"""Preserve only immutable payloads for sessions started before an update."""
import hashlib
import json
import re
from functools import lru_cache
from pathlib import Path

root = Path(__file__).resolve().parents[2]
# Frozen desktop manifests also pin the exact production directories. 1.0.0
# predates the version subdirectories. Never treat an interim stage as final.
HISTORY = {
    '1.0.0': 'da493372a67c9eeaa3c3c55efd7dc44a1cabfabf94c6fc003cfdf2c023ec01d2',
    '1.1.0': '1babb4b899d999d7ac42496b2686a4165959eb5beb4395ad0e45886b5b60776e',
    '1.1.1': 'ddbc26938b44b51e028cacf755bb0aa1706ed6310cb8d8c5ae0adbd12dbcb250',
    '1.1.2': '302826a82feaecf1d26bdab7fcf7e65e96907ef5816138f31de677496758001b',
    '1.1.3': 'e173b28d6ec83ba21b4b26e705c33169a130a10df874e46c961103aec450e833',
}
TARGETS = {v: 'releases/v' + v + '-' + digest[:12] for v, digest in HISTORY.items()}
PREVIOUS_BASE, PREVIOUS = list(HISTORY)[-2:]
IMMUTABLE = re.compile(r'(?:assets/(?:packs|prefetch)|game)/([0-9a-f]{64})\.bin')


def release_version():
    if not __debug__:
        raise RuntimeError('Release checks require Python assertions')
    version = json.loads((root / 'package.json').read_text())['version']
    if version != '1.1.4':
        raise ValueError('Set package.json to the new release version first')
    return version


def immutable_entries(tree):
    for path, meta in tree.items():
        match = IMMUTABLE.fullmatch(path)
        if not match:
            continue
        if match[1] != meta['sha256'] or meta['size'] <= 0:
            raise ValueError('Invalid content-addressed payload ' + path)
        yield path, meta


@lru_cache(maxsize=1)
def inventories():
    prior = {}
    for version, digest in HISTORY.items():
        relative = '' if version == '1.0.0' else 'v' + version
        raw = (root / 'evidence/desktop' / relative / 'runtime.json').read_bytes()
        manifest = json.loads(raw)
        deployment = json.loads((root / 'evidence/hosting' / relative / 'deployment.json').read_text())
        if not (hashlib.sha256(raw).hexdigest() == digest == deployment['runtime_manifest_sha256']
                and deployment['version'] == manifest['version'] == version
                and deployment['current'] == TARGETS[version]):
            raise ValueError('Prior runtime and deployment disagree for ' + version)
        prior[version] = dict(immutable_entries(manifest['tree']))
    return prior


def prior_payloads(current):
    keep = {}
    for entries in inventories().values():
        for path, meta in entries.items():
            previous = current.get(path, keep.get(path))
            if previous is not None and previous != meta:
                raise ValueError('Immutable payload collision ' + path)
            if path not in current:
                keep[path] = meta
    return keep


def coverage(current):
    # Counts are per edition and overlap. prior_payloads() is the deduplicated union.
    return {
        version: dict(target=TARGETS[version], total=len(items),
                      reused=len(items.keys() & current.keys()),
                      retained=len(items.keys() - current.keys()),
                      bytes=sum(meta['size'] for meta in items.values()))
        for version, items in inventories().items()
    }


def runtime(version):
    if version != release_version():
        raise ValueError('Unexpected release version')
    raw = (root / f'evidence/desktop/v{version}/runtime.json').read_bytes()
    manifest = json.loads(raw)
    if manifest['version'] != version:
        raise ValueError('Frozen runtime version mismatch')
    tree = manifest['tree']
    if 'index.html' not in tree:
        raise ValueError('Missing entry point')
    for path, meta in tree.items():
        if (not re.fullmatch(r'(?:index\.html|(?:assets|game|media|source)/[a-zA-Z0-9._/-]+)', path)
                or any(not part or part.startswith('.') for part in path.split('/'))
                or not re.fullmatch('[a-f0-9]{64}', meta['sha256']) or meta['size'] < 0):
            raise ValueError('Invalid runtime file ' + path)
    if not dict(immutable_entries(tree)):
        raise ValueError('Missing immutable files')
    return tree, hashlib.sha256(raw).hexdigest()


def preserve_validators(old, stage):
    """Run on a verified private stage. Nginx validators use whole seconds and size."""
    import os
    from pathlib import Path

    def hashes(directory):
        return {name: digest for digest, name in
                (line.split('  ', 1) for line in (Path(directory) / 'SHA256SUMS').read_text().splitlines())}

    previous = hashes(old)
    for name, digest in hashes(stage).items():
        target = Path(stage) / name
        info = target.lstat()
        if info.st_nlink != 1 or target.is_symlink() or not target.is_file():
            raise ValueError(f'Linked or non-regular file in stage: {name}')
        if name not in previous:
            continue
        reference = (Path(old) / name).stat()
        # Even when a changed file has the same size, an old If-Modified-Since
        # or If-Range must never select the stale representation.
        desired = (reference.st_mtime_ns if digest == previous[name] else
                   max(info.st_mtime_ns, reference.st_mtime_ns + 1_000_000_000))
        if desired != info.st_mtime_ns:
            os.utime(target, ns=(info.st_atime_ns, desired), follow_symlinks=False)
        same_second = target.stat().st_mtime_ns // 10**9 == reference.st_mtime_ns // 10**9
        if same_second != (digest == previous[name]):
            raise ValueError(f'Validator mismatch: {name}')


def validate_deployment(record, version, digest, entries):
    assert record['version'] == version
    assert record['runtime_manifest_sha256'] == digest
    assert record['current'] == f'releases/v{version}-{digest[:12]}'
    assert record['rollback'] == TARGETS[PREVIOUS]
    assert record['files'] == len(entries)
    assert record['bytes'] == sum(meta['size'] for meta in entries.values())
    assert record['prior_payloads'] == len(prior_payloads(entries))
    assert record['compatibility'] == coverage(entries)
