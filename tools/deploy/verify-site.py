"""Public unauthenticated site checks. Use only a verified local release manifest."""
from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
import os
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
            if name.endswith('.js'):
                assert 'javascript' in r.headers['Content-Type'], name
            if name.endswith('.json'):
                assert 'application/json' in r.headers['Content-Type'], name
            if name.startswith(('assets/packs/', 'assets/prefetch/')) and name.endswith('.bin'):
                assert 'immutable' in r.headers['Cache-Control'], name
            elif name.endswith(('.html', '.json', '.js')) or not name:
                assert 'no-cache' in r.headers['Cache-Control'], name
            if name.endswith('.bin'):
                assert not r.headers.get('Content-Encoding'), name
            # The full response is hashed first, so a retained block can also
            # serve as its own trusted reference even when absent from dist.
            return len(r.content), r.content[19:515]
        except (AssertionError, KeyError, requests.RequestException):
            if attempt == 2:
                raise
            time.sleep(1)


def verify_group(executor, files, ranges):
    samples = set()
    for prefix in ('assets/packs/', 'assets/prefetch/', 'game/'):
        sample = next((name for name, row in files.items() if name.startswith(prefix)
                       and name.endswith('.bin') and row['size'] >= 515), None)
        if sample:
            samples.add(sample)
    total = 0
    for name, (size, reference) in zip(files, executor.map(get, files), strict=True):
        total += size
        if name in samples:
            r = request(url + name, headers={'Range': 'bytes=19-514', 'Accept-Encoding': 'identity'})
            assert r.status_code == 206 and r.content == reference, name
            assert all(r.headers.get(k) == v for k, v in headers.items()), name
            assert r.headers.get('Content-Range') == f'bytes 19-514/{size}', name
            ranges[name] = r.headers['Content-Range']
    return total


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
        assert request(url + private).status_code == 404, private
    ranges = {}
    with ThreadPoolExecutor(max_workers=workers) as executor:
        total = verify_group(executor, tree, ranges)
        retained = verify_group(executor, legacy, ranges)
    data = dict(url=url, version=version, runtime_manifest_sha256=digest, hashes_checked=len(tree),
                bytes=total, retained_hashes_checked=len(legacy), retained_bytes=retained,
                compatibility=coverage(tree), all_match=True, headers=headers,
                redirect=redirect.headers['Location'], range=next(iter(ranges.values())),
                ranges=ranges, private_paths=404)
    print(data)
    (output / 'public-integrity.json').write_text(json.dumps(data, indent=2) + '\n')


if __name__ == '__main__':
    main()
