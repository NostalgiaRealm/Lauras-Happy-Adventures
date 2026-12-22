"""Audit loopback traces and keep only release checks and measurements.

Usage: python3 tools/checks/web-report.py work/v113/{old-chromium-*,chromium-*,firefox-normal,webkit-normal}
Each directory must contain the result.json and requests.json from web-route.mjs.
No profile or save is copied.
"""
import argparse
from collections import Counter
import gzip
import json
from hashlib import sha256
from pathlib import Path
import shutil

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('paths', nargs='+', type=Path)
parser.add_argument('--previous', type=Path, default=Path('work/v113/stale-111/dist'))
parser.add_argument('--candidate', type=Path, default=Path('dist'))
args = parser.parse_args()
version = json.loads(Path('package.json').read_text())['version']
out = Path('evidence/checks') / ('v'+version) / 'web'
out.mkdir(parents=True, exist_ok=True)
seen = set()
reports = {}
for path in args.paths:
    row = json.loads((path/'result.json').read_text())
    records = json.loads((path/'requests.json').read_text())
    assert row['status'] in {'passed', 'reproduced'}, path
    old = row['version'] == '1.1.1'
    assert old or row['version'] == version
    assert old or row['status'] == 'passed', path
    key = row['platform']+'-'+row['scenario']
    if old:
        key = 'old-'+key
    elif row['scenario']=='clean' and row.get('entry',{}).get('initial',1)!=1:
        key += '-camera'
        assert row['entry']['rule']==1 and row['entry']['extraMs']>0
    elif row['scenario']=='clean' and row.get('profile')=='disposable persistent':
        key += '-disk'
        assert row['total']['packRequests'] == row['total']['uniquePacks']
    elif row.get('screenshots') is False:
        key += '-no-shots'
        assert row['policyWarnings']==[]
    assert key not in seen
    seen.add(key)
    root = args.previous if old else args.candidate
    assert sha256((root/'source/web/worker.js').read_bytes()).hexdigest() == row['worker'], path
    delivered = Counter()
    damaged = []
    digest_count = 0
    for r in records:
        name = r['name']
        assert name[0] != '/' and '..' not in name
        if r['status'] >= 400:
            continue
        if r.get('stale'):
            assert row['scenario']=='stale' and r['stale']==sha256((args.previous/name).read_bytes()).hexdigest()
            damaged.append(name)
            continue
        if not r.get('sha256'):
            assert row['scenario'] == 'damaged'
            damaged.append(name)
            continue
        file = root/name
        assert file.stat().st_size == r['bytes'] and sha256(file.read_bytes()).hexdigest() == r['sha256'], (key, name)
        digest_count += 1
        if name.endswith('.bin'):
            delivered[name] += 1
    assert all(any(e['name']==name and e.get('sha256') for e in records) for name in damaged)
    if row['scenario'] == 'damaged' and not old:
        assert len(damaged)==3
    if row['scenario'] == 'stale':
        assert sorted(damaged)==['assets/editions/en-GB.json','game/engines.json']
        assert any(s['label']=='recovered-chooser' for s in row['steps'])
        assert sorted(r['status'] for r in records if r['status']>=400)==[404,416]
    assert row['total']['requests'] == len(records)
    assert row['total']['refused'] == sum(r['status']>=400 for r in records)
    if row['status']=='reproduced':
        assert old and row['total']['refused']
        row['error'] = row['error'].splitlines()[0][:220]
    elif row['scenario']!='switch':
        assert row['slots'] and any(s['label']=='saved' for s in row['steps'])
        if row['scenario']!='normal':
            assert any(s['label']=='downstairs' and s['scene']=='2etage' for s in row['steps'])
        else:
            assert any(s['label']=='restored' for s in row['steps'])
        if not old and row['scenario'] in {'rate','seconds','date','manual','worker','deferred'}:
            assert row['total']['refused'] > 0
            refused = {r['name'] for r in records if r['status']>=400}
            assert refused <= {r['name'] for r in records if r.get('sha256')}, key
    row['successfulResponsesVerified'] = digest_count
    row['launcher'] = sha256((root/'source/web/main.js').read_bytes()).hexdigest()
    row['repeatedBinaryRequests'] = sum(delivered.values()) - len(delivered)
    row['damaged'] = damaged
    row['trace'] = key+'.json.gz'
    (out/row['trace']).write_bytes(gzip.compress(json.dumps(records,separators=(',',':')).encode(),mtime=0))
    for image in ['waiting','downstairs','restored','error']:
        if (path/(image+'.png')).exists() and (row['scenario'] in {'manual','seconds','normal'}):
            shutil.copyfile(path/(image+'.png'),out/(key+'-'+image+'.png'))
    print(key,row['status'],len(records),'requests',row['total']['refused'],'refusals',row['repeatedBinaryRequests'],'repeated')
    if key=='chromium-clean-disk':
        (out/'disk-cache.json').write_text(json.dumps(row,indent=2,ensure_ascii=False)+'\n')
    reports[key]=row

(out/'results.json').write_text(json.dumps(reports,indent=2,ensure_ascii=False)+'\n')
