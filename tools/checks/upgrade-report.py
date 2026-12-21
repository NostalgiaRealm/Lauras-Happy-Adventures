"""Publishable evidence from the isolated website checks, without copying profiles."""
import argparse
import gzip
from hashlib import sha256
import json
from pathlib import Path
import re
from urllib.parse import urlparse

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('source', type=Path, help='Private OUT folder from upgrade.mjs')
mode = parser.add_mutually_exclusive_group()
mode.add_argument('--live', action='store_true', help='Use the real three-case switch records')
mode.add_argument('--rehearsal', action='store_true', help='Keep the preliminary WebKit build evidence separately')
args = parser.parse_args()
assert args.source.resolve().is_relative_to(Path('work').resolve())
side = 'live' if args.live else 'rehearsal' if args.rehearsal else 'local'
folder = Path('evidence/hosting/v1.1.2') / ('upgrade-' + side)
folder.mkdir(parents=True, exist_ok=True)
baseline = Path('evidence/desktop/v1.1.1/runtime.json')
candidate = Path('evidence/desktop/v1.1.2/runtime.json')
summary = {}
digests = set()


def sha(data):
    return sha256(data).hexdigest()


def export(name, data):
    raw = json.dumps(data, ensure_ascii=False, separators=(',', ':')).encode()
    assert not any(token in raw.lower() for token in
                   [b'cookie', b'authorization', b'password', b'/home/', b'private key', b'userdata'])
    (folder / name).write_bytes(gzip.compress(raw, mtime=0))


for case in (['prepare', 'open', 'clean'] if args.live else ['ranges', 'returning', 'open', 'clean', 'root']):
    src = args.source / case
    report = json.loads((src / 'result.json').read_text())
    assert report['status'] == 'passed' and report['scenario'] == case
    assert report['environment'] == ('public HTTPS' if args.live else 'isolated HTTPS')
    url = urlparse(report['url'])
    assert url.scheme == 'https' and url.hostname == ('games.nostalgiarealm.com' if args.live else '127.0.0.1')
    assert url.path == ('/' if case == 'root' else '/playmobil_laura/') and not url.query
    if case not in ('clean', 'root'):
        assert report['before'] == sha(baseline.read_bytes())
    digests.add(report['after'])
    if args.rehearsal:
        assert report['after'] == '51ccde17e024aa7557cdda75d8d6ef38c60cdd41e42869a9073b1e2432b77b0c'
    elif candidate.exists() or args.live:
        assert report['after'] == sha(candidate.read_bytes()), 'Different runtime. Re-run the affected checks.'
    name = 'returning' if case == 'prepare' else case
    row = summary[name] = {k: v for k, v in report.items()
                           if k in ('url', 'status', 'before', 'after', 'environment',
                                    'oldWorkerFetched', 'validatorChange', 'probes', 'splitProbes',
                                    'errorCaching')}
    row['sessions'] = []
    for session in report['sessions']:
        assert not session['errors'] and not session['summary']['repeatTransfers']
        assert session['summary']['responses'] == len(session['net'])
        assert all(r['status'] == 200 and r['sha256'] for r in session['net'])
        data = {k: session[k] for k in ('version', 'browser', 'worker', 'engine', 'setting', 'summary')}
        data['ticks'] = [{k: v for k, v in step.items() if k != 'saves'} for step in session['steps']
                         if step.get('action') in ('title', 'scale reset', 'FPS with F9 twice', 'new room', 'resumed',
                                                   'bottle in inventory', 'selected original bottle', 'normal exit')]
        data['screens'] = []
        for screen in session['screens']:
            fn = screen['file']
            assert re.fullmatch(r'[a-z-]+\.jpg', fn)
            image = (src / fn).read_bytes()
            assert sha(image) == screen['sha256']
            target = name + '-' + fn
            (folder / target).write_bytes(image)
            data['screens'].append(target)
        row['sessions'].append(data)
    if case != 'ranges':
        assert row['sessions'][-1]['ticks'][-2]['action'] == 'selected original bottle'
    if not args.live:
        traffic = [json.loads(line) for line in (src / 'server.jsonl').read_text().splitlines()]
        row['server'] = dict(responses=len(traffic), bytes=sum(t['bodyBytes'] for t in traffic),
                             revalidations=sum(t['status'] == 304 for t in traffic))
        if case != 'ranges':
            browser = [request for session in report['sessions'] for request in session['net']]
            assert all(t['status'] in (200, 304) and not t['range'] for t in traffic)
            for entry in traffic:
                assert any(r['name'] == entry['name'] and r['sha256'] == entry['representation']
                           for r in browser), (case, entry)
            downloaded = [t for t in traffic if t['name'].endswith('.bin') and t['bodyBytes']]
            assert len(downloaded) == len({t['name'] for t in downloaded})
            events = [r for r in browser if r['name'].endswith('.bin') and r['networkBody']]
            assert {r['name'] for r in events} == {t['name'] for t in downloaded}
            row['server']['downloadedBlocks'] = len(downloaded)
            row['server']['blockBytes'] = sum(t['bodyBytes'] for t in downloaded)
        report['server'] = traffic
    row['trace'] = name + '.json.gz'
    export(row['trace'], report)
assert len(digests) == 1, 'Mixed builds. Repeat with the same candidate.'
(folder / 'results.json').write_text(json.dumps(summary, indent=2) + '\n')
print(folder, list(summary), digests.pop())
