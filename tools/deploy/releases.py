"""Check frozen downloads locally or verify both public releases without credentials."""
import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
import datetime
import hashlib
import json
import os
import re
import subprocess
import sys
import tempfile
import time
import zipfile

import requests

from compatibility import coverage, prior_payloads, release_version, root, runtime, validate_deployment

version = release_version()
tag = 'v' + version
github = 'https://github.com/NostalgiaRealm/Lauras-Happy-Adventures'
gitlab = 'https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures'
labapi = 'https://gitlab.com/api/v4/projects/90343255'
hubapi = 'https://api.github.com/repos/NostalgiaRealm/Lauras-Happy-Adventures'
site = 'https://games.nostalgiarealm.com/playmobil_laura/'
sources = {
    'github': github + '/archive/refs/tags/' + tag + '.zip',
    'gitlab': gitlab + f'/-/archive/{tag}/Lauras-Happy-Adventures-{tag}.zip',
}
tree, digest = runtime(version)
registry = f'{labapi}/packages/generic/laura-{digest[:12]}/{version}/'
build = root / 'release' / version
checksums = 'SHA256SUMS.txt'
archives = [f'Lauras-Happy-Adventures-{version}-' + platform for platform in
            ('linux-x64.tar.gz', 'mac-arm64.zip', 'mac-x64.zip', 'win-x64.zip')]
names = sorted(archives + [checksums])
notes_path = f'docs/release-{version}.md'
notes = (root / notes_path).read_text()
research = 'original-game-decompiled/'
manifest = research + 'MANIFEST.jsonl'


def local_assets(hash_archives=True):
    assert not build.is_symlink() and sorted(p.name for p in build.iterdir()) == names
    for name in names:
        assert not (build / name).is_symlink() and (build / name).is_file()
        assert (build / name).stat().st_size > 0
    assert all(link in notes for link in (site, *sources.values())), notes_path
    raw = (build / checksums).read_bytes()
    hashes = {checksums: hashlib.sha256(raw).hexdigest()}
    for line in raw.decode('ascii').splitlines():
        match = re.fullmatch(r'([a-f0-9]{64})  ([-a-zA-Z0-9.]+)', line)
        assert match and match[2] in archives and match[2] not in hashes, line
        hashes[match[2]] = match[1]
    assert sorted(hashes) == names
    if hash_archives:
        for name in archives:
            with (build / name).open('rb') as f:
                assert hashlib.file_digest(f, 'sha256').hexdigest() == hashes[name], name
    return hashes


def gitlab_body():
    local_assets(hash_archives=False)
    links = [dict(name=n, url=registry + n, link_type='package', direct_asset_path='/downloads/' + n)
             for n in names]
    return dict(name='Laura’s Happy Adventures ' + version, tag_name=tag, description=notes,
                assets=dict(links=links))


def git(*args):
    return subprocess.check_output(['git', *args], cwd=root, text=True).strip()


def public_refs(repo):
    # Avoid account-specific URL rewrites, credential helpers, askpass and
    # local repository configuration even on the authenticated publishing host.
    with tempfile.TemporaryDirectory(dir=root / 'work') as folder:
        env = dict(PATH=os.environ['PATH'], HOME=folder, GIT_CONFIG_GLOBAL=os.devnull,
                   GIT_CONFIG_NOSYSTEM='1', GIT_CEILING_DIRECTORIES=str(root),
                   GIT_TERMINAL_PROMPT='0', GIT_ASKPASS='/bin/false')
        lines = subprocess.check_output(['git', '-c', 'credential.helper=', 'ls-remote',
                                         repo + '.git', 'refs/heads/main', 'refs/tags/' + tag + '*'],
                                        cwd=folder, env=env, text=True)
    return {line.split()[1]: line.split()[0] for line in lines.splitlines()}


def fetch(url, output=None):
    for attempt in range(4):
        try:
            with requests.Session() as session:
                session.trust_env = False
                with session.get(url, stream=True, timeout=(30, 420)) as r:
                    if r.status_code != 200 or not r.url.startswith('https://'):
                        raise ValueError((url, r.status_code))
                    if output is None:
                        return r.content
                    h = hashlib.sha256()
                    size = 0
                    with open(output, 'wb') as f:
                        for chunk in r.iter_content(1024 * 1024):
                            h.update(chunk)
                            size += len(chunk)
                            f.write(chunk)
                    return dict(url=url, bytes=size, sha256=h.hexdigest())
        except (ValueError, requests.RequestException) as exc:
            print('Retry', attempt + 1, url, type(exc).__name__, flush=True)
            if attempt == 3:
                raise RuntimeError('failed ' + url) from None
            time.sleep(3 * (attempt + 1))


def artifact(key, url, expected):
    row = fetch(url, os.devnull)
    assert row['sha256'] == expected and row['bytes'] == (build / key).stat().st_size, row
    print('Verified', url, flush=True)
    return row


def verify_tagged_files(path, revision):
    # research-manifest.py verifies all decompiled hashes and the manifest
    # itself. Reconcile *every* member name with the tag and verify each other
    # Git blob, so an export exclusion or stale compiler/guide fails as well.
    expected = {}
    for line in git('ls-tree', '-r', '-z', revision).split('\0'):
        if not line:
            continue
        info, name = line.split('\t', 1)
        mode, kind, oid = info.split()
        assert kind == 'blob', name
        expected[name] = oid
    prefix = None
    count, total = 0, 0
    with zipfile.ZipFile(path) as z:
        for member in z.infolist():
            if member.is_dir():
                continue
            folder, _, name = member.filename.partition('/')
            if prefix is None:
                prefix = folder
            assert folder and prefix == folder and name in expected, name
            oid = expected.pop(name)
            if name.startswith(research):
                continue
            h = hashlib.new('sha1' if len(oid) == 40 else 'sha256')
            h.update(f'blob {member.file_size}\0'.encode())
            with z.open(member) as f:
                while data := f.read(1024 * 1024):
                    h.update(data)
            assert h.hexdigest() == oid, name
            total += member.file_size
            count += 1
    assert not expected, sorted(expected)[:10]
    return dict(files=count, bytes=total, verified=True)


def archive(which, url):
    path = root / 'work' / f'{which}-{tag}.zip'
    assert not path.is_symlink()
    row = fetch(url, path)
    row['decompilation'] = json.loads(subprocess.check_output(
        [sys.executable, '-B', 'tools/research-manifest.py', '--archive', path], cwd=root))
    assert row['decompilation']['verified']
    row['other_tagged_files'] = verify_tagged_files(path, tag)
    print('Verified', url, row['decompilation'], row['other_tagged_files'], flush=True)
    return row


def verify_host(key, repo, page, api, oid, commit):
    ref = 'refs/tags/' + tag
    refs = public_refs(repo)
    assert refs[ref] == oid and refs[ref + '^{}'] == refs['refs/heads/main'] == commit, refs
    html = fetch(page)
    assert b'Lauras-Happy-Adventures' in html and b'<title>Sign in' not in html
    data = json.loads(fetch(api))
    assert data['tag_name'] == tag
    text = data.get('description') or data['body']
    assert text.strip().replace('\r', '') == notes.strip().replace('\r', '')
    if key == 'github':
        assets = data['assets']
        urls = {a['name']: a['browser_download_url'] for a in assets}
        assert not data['draft'] and not data['prerelease']
        assert all(url == github + '/releases/download/' + tag + '/' + n for n, url in urls.items())
    else:
        assets = data['assets']['links']
        urls = {a['name']: a['url'] for a in assets}
        assert all(url == registry + n for n, url in urls.items())
    assert len(assets) == len(names) and sorted(urls) == names
    return dict(release=page, refs=refs, source=sources[key], downloads=urls)


def site_evidence(hosting):
    website = json.loads((root / hosting / 'deployment.json').read_text())
    validate_deployment(website, version, digest, tree)
    integrity = json.loads((root / hosting / 'public-integrity.json').read_text())
    retained = prior_payloads(tree)
    assert website['url'] == integrity['url'] == site and integrity['all_match']
    assert integrity['version'] == version and integrity['runtime_manifest_sha256'] == digest
    assert integrity['hashes_checked'] == len(tree) and integrity['bytes'] == website['bytes']
    assert integrity['retained_hashes_checked'] == len(retained)
    assert integrity['retained_bytes'] == sum(meta['size'] for meta in retained.values())
    assert integrity['compatibility'] == coverage(tree)
    cache = integrity['cacheChecks']
    assert cache['ok'] and set(cache['protocols']) == {'1.1', '2'}
    assert cache['sha256'] == hashlib.sha256((root / hosting / 'cache-live.json').read_bytes()).hexdigest()
    return website, integrity


def verify(hosts_only=False):
    hashes = local_assets()
    commit = git('rev-parse', tag + '^{commit}')
    assert git('cat-file', '-t', tag) == 'tag'
    oid = git('rev-parse', tag)
    assert git('rev-parse', 'HEAD') == git('rev-parse', 'refs/heads/main') == commit
    hosting = f'evidence/hosting/{tag}'
    desktop = f'evidence/desktop/{tag}'
    for path in (manifest, notes_path, desktop + '/runtime.json'):
        assert git('hash-object', '--no-filters', path) == git('rev-parse', tag + ':' + path), path
    (root / 'work').mkdir(exist_ok=True)
    if not hosts_only:
        website, integrity = site_evidence(hosting)
    hosts = {
        'github': verify_host('github', github, github + '/releases/tag/' + tag,
                              hubapi + '/releases/tags/' + tag, oid, commit),
        'gitlab': verify_host('gitlab', gitlab, gitlab + '/-/releases/' + tag,
                              labapi + '/releases/' + tag, oid, commit),
    }
    print('Anonymous release pages, tags and asset inventories verified', flush=True)
    checks = ['docs/desktop.md', 'docs/action.md', 'docs/android-touch.md', 'docs/loading.md',
              'docs/mobile-performance.md', 'docs/heap.md', 'docs/functional-parity.md',
              'docs/dialogue-parity.md', 'docs/dialogue-audio.md', notes_path, desktop]
    record = dict(tag=tag, commit=commit, tag_object=oid, hosts=hosts, checks=checks)
    if not hosts_only:
        # The site switches only after publication. This evidence is post-tag.
        record.update(website=website, integrity=integrity)
        checks.append(hosting)
    scope = 'verification-hosts' if hosts_only else 'verification'
    result = root / 'release' / f'{scope}-{tag}.json'
    workers = int(os.getenv('LAURA_VERIFY_WORKERS', '6'))
    assert 1 <= workers <= 8
    with ThreadPoolExecutor(max_workers=workers) as pool:
        tasks = {pool.submit(archive, k, h['source']): (k, 'source') for k, h in hosts.items()}
        for name in names:
            for k, h in hosts.items():
                tasks[pool.submit(artifact, name, h['downloads'][name], hashes[name])] = (k, name)
        for task in as_completed(tasks):
            k, name = tasks[task]
            row = task.result()
            if name == 'source':
                hosts[k]['source'] = row
            else:
                hosts[k]['downloads'][name] = row
            (root / 'work' / f'{scope}-progress-{tag}.json').write_text(json.dumps(record, indent=2) + '\n')
    record['verified_utc'] = datetime.datetime.now(datetime.UTC).isoformat()
    result.write_text(json.dumps(record, indent=2) + '\n')
    print(result)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    action = parser.add_mutually_exclusive_group()
    action.add_argument('--preflight', action='store_true', help='only check local assets, hashes and note links')
    action.add_argument('--gitlab-body', action='store_true', help='print GitLab release JSON without publishing')
    action.add_argument('--hosts-only', action='store_true', help='verify both public releases before site deployment')
    args = parser.parse_args()
    if args.gitlab_body:
        print(json.dumps(gitlab_body()))
    elif args.preflight:
        print(json.dumps(dict(tag=tag, registry=registry, sources=sources, checksums=local_assets()), indent=2))
    else:
        verify(hosts_only=args.hosts_only)
