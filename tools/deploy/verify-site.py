"""Public unauthenticated site checks. Use only a verified local release manifest."""
from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
import os
import subprocess
import threading
import time

import requests

from compatibility import coverage, prior_payloads, release_version, root, runtime, validate_deployment

version = release_version()
tree, digest = runtime(version)
legacy = prior_payloads(tree)
served = tree | legacy
output = root / f'evidence/hosting/v{version}'
url = 'https://games.nostalgiarealm.com/playmobil_laura/'
headers = {'Cross-Origin-Opener-Policy': 'same-origin',
           'Cross-Origin-Embedder-Policy': 'require-corp',
           'Cross-Origin-Resource-Policy': 'same-origin'}
pool = threading.local()


def request(address, **kwargs):
    if not hasattr(pool, 'session'):
        pool.session = requests.Session()
        pool.session.trust_env = False
    pool.session.cookies.clear()
    return pool.session.get(address, timeout=(15, 60), allow_redirects=False, **kwargs)


def get(name):
    for attempt in range(3):
        try:
            r = request(url + name)
            assert r.status_code == 200 and r.url == url + name, (name, r.status_code)
            assert all(r.headers.get(k) == v for k, v in headers.items()), name
            check = served[name or 'index.html']
            assert len(r.content) == check['size'], name
            assert hashlib.sha256(r.content).hexdigest() == check['sha256'], name
            if name.endswith(('.js', '.mjs')):
                assert 'javascript' in r.headers['Content-Type'], name
            if name.endswith('.css'):
                assert 'text/css' in r.headers['Content-Type'], name
            if name.endswith('.wasm'):
                assert 'application/wasm' in r.headers['Content-Type'], name
            if name.endswith('.json'):
                assert 'application/json' in r.headers['Content-Type'], name
            if name.startswith(('assets/packs/', 'assets/prefetch/')) and name.endswith('.bin'):
                assert 'immutable' in r.headers['Cache-Control'], name
            elif name.endswith(('.html', '.json', '.js', '.mjs', '.css')) or not name:
                assert 'no-cache' in r.headers['Cache-Control'], name
            if name.endswith('.bin'):
                assert not r.headers.get('Content-Encoding'), name
            # The full response is hashed first, so a retained block can also
            # serve as its own trusted reference even when absent from dist.
            return len(r.content), r.content[19:515], r.headers.get('ETag'), r.headers.get('Last-Modified')
        except (AssertionError, KeyError, requests.RequestException):
            if attempt == 2:
                raise
            time.sleep(1)


def verify_group(executor, files, ranges, validators):
    samples = set()
    for prefix in ('assets/packs/', 'assets/prefetch/', 'game/'):
        sample = next((name for name, row in files.items() if name.startswith(prefix)
                       and name.endswith('.bin') and row['size'] >= 515), None)
        if sample:
            samples.add(sample)
    total = 0
    for name, (size, reference, etag, modified) in zip(files, executor.map(get, files), strict=True):
        total += size
        if name in samples:
            assert etag and not etag.startswith('W/') and modified, name
            interval = {'Range': 'bytes=19-514', 'Accept-Encoding': 'identity'}
            r = request(url + name, headers={**interval, 'If-Range': etag})
            assert r.status_code == 206 and r.content == reference, name
            assert all(r.headers.get(k) == v for k, v in headers.items()), name
            assert r.headers.get('Content-Range') == f'bytes 19-514/{size}', name
            assert r.headers.get('ETag') == etag and r.headers.get('Last-Modified') == modified
            assert r.headers.get('Content-Length') == '496', name
            ranges[name] = r.headers['Content-Range']
            stale = request(url + name, headers={**interval, 'If-Range': '"laura-stale-validator"'})
            assert stale.status_code == 200 and 'Content-Range' not in stale.headers, name
            assert len(stale.content) == size and hashlib.sha256(stale.content).hexdigest() == files[name]['sha256']
            validators[name] = dict(etag=etag, modified=modified, match=r.status_code,
                                    stale=stale.status_code, fullBytes=len(stale.content))
    return total


def cache_checks():
    # Keep both observations tied to the exact export under verification.
    # Retained samples use content hashes from prior release manifests.
    stage_raw = (output / 'cache-stage.json').read_bytes()
    stage = json.loads(stage_raw)
    assert stage['stage'] and stage['ok'] and stage['protocols'] == ['1.1']
    assert stage['version'] == version and stage['manifest'] == digest
    target = output / 'cache-live.json'
    subprocess.run(['node', 'tools/deploy/check-cache.mjs', '--url', url, '--http2',
                    '--manifest', f'evidence/desktop/v{version}/runtime.json',
                    '--retained-stdin', '--output', str(target)],
                   check=True, input=json.dumps(legacy).encode(), cwd=root)
    live_raw = target.read_bytes()
    live = json.loads(live_raw)
    assert not live['stage'] and live['ok'] and live['url'] == url
    assert live['version'] == version and live['manifest'] == digest
    assert stage['samples'] == [sample for sample in live['samples'] if not sample['legacy']]
    assert live['protocols'] == ['1.1', '2']
    for report in (stage, live):
        for protocol in report['protocols']:
            observed = {(row['accept'], row['status']) for row in report['requests']
                        if row['protocol'] == protocol}
            assert all((mode, code) in observed for mode in ('identity', 'gzip')
                       for code in (200, 206, 404, 416))
    return dict(ok=True, protocols=live['protocols'], samples=len(live['samples']),
                requests=len(live['requests']), stageSha256=hashlib.sha256(stage_raw).hexdigest(),
                sha256=hashlib.sha256(live_raw).hexdigest())


def main():
    record = json.loads((output / 'deployment.json').read_text())
    validate_deployment(record, version, digest, tree)
    assert record['url'] == url
    workers = int(os.getenv('LAURA_VERIFY_WORKERS', '8'))
    assert 1 <= workers <= 8
    get('')
    redirect = request(url[:-1] + '?laura=1')
    assert redirect.status_code in (301, 308) and redirect.headers['Location'] == url + '?laura=1'
    for private in ['.git/config', 'docs/request.txt', 'original-game-decompiled/README.md',
                    'tools/build.py', 'release/', 'missing.laura']:
        response = request(url + private)
        assert response.status_code == 404, private
        assert response.headers.get('Cache-Control') == 'no-store', private
        assert 'Expires' not in response.headers, private
    checks = cache_checks()
    ranges, validators = {}, {}
    with ThreadPoolExecutor(max_workers=workers) as executor:
        total = verify_group(executor, tree, ranges, validators)
        retained = verify_group(executor, legacy, ranges, validators)
    data = dict(url=url, version=version, runtime_manifest_sha256=digest, hashes_checked=len(tree),
                bytes=total, retained_hashes_checked=len(legacy), retained_bytes=retained,
                compatibility=coverage(tree), all_match=True, headers=headers,
                redirect=redirect.headers['Location'], range=next(iter(ranges.values())),
                ranges=ranges, validators=validators, private_paths=404,
                cacheChecks=checks)
    print(data)
    (output / 'public-integrity.json').write_text(json.dumps(data, indent=2) + '\n')


if __name__ == '__main__':
    main()
