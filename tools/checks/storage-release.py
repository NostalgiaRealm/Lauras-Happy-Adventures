"""Measure distinct compressed blocks vs identical copies per profile.

Takes a staged dist and the same release's build/reports/packing.json.
Optional --previous points at an unmodified previous release export.
"""
import argparse
import collections
import gzip
import hashlib
import json
from pathlib import Path
import resource
import time


def facts(root):
    tree = {file.relative_to(root).as_posix():file.stat().st_size for file in root.rglob('*') if file.is_file()}
    manifest = json.loads((root/'game/engines.json').read_text())
    common = {f for f in tree if not f.startswith(('assets/','game/'))} | {'game/engines.json'}
    baseline = manifest['baseline']
    rows, bundles = {}, collections.Counter()
    for edition in sorted((root/'assets/editions').glob('*.json')):
        entry = json.loads(edition.read_text())
        data = {'assets/packs/'+b[0]+'.bin' for b in entry['blocks']}
        bundles.update(data)
        engines = {'game/'+part['blob'][0] for family in {baseline,entry['family']}
                   for part in manifest['families'][family].values() if isinstance(part,dict) and part.get('blob')}
        full = common | engines | data | {edition.relative_to(root).as_posix()}
        def length(names):return sum(tree[name] for name in names)
        def totals(stage):
            ids = entry['warm'][stage]
            return {'requests':len(ids),'bytes':sum(entry['blocks'][i][1] for i in ids)}
        rows[edition.stem] = {'assets':length(data), 'engines':length(engines), 'total':length(full),
                              'preloads':{stage:totals(stage) for stage in entry['warm']}}
    groups = collections.Counter()
    for name,n in bundles.items():
        groups[n] += tree[name]
    total = sum(tree.values())
    separate = sum(r['total'] for r in rows.values())
    assert len(rows)==12 and sum(groups.values())==sum(v for k,v in tree.items() if k.startswith('assets/packs/'))
    return {'exportFiles':len(tree),'exportBytes':total,'profiles':rows,'assets':sum(groups.values()),
            'copiesByProfile':sum(r['assets'] for r in rows.values()),'bytesByNumberOfConsumers':dict(sorted(groups.items())),
            'separateExportBytes':separate,'savedBytes':separate-total,'bundleCount':len(bundles)}


def sample(root):
    # For every data group compare the largest menu and background downloads
    # and two smaller objects. Count common packs only once.
    names = set()
    for file in sorted((root/'assets/editions').glob('*.json')):
        m = json.loads(file.read_text())
        for ids in m['warm'].values():
            ordered=sorted((m['blocks'][i] for i in ids),key=lambda b:b[1])
            for i in (0,len(ordered)//2,-1):
                names.add(ordered[i][0])
    levels={n:collections.Counter() for n in [1,5,7,9]}
    def cpu():return time.process_time_ns()
    for name in sorted(names):
        packed=(root/'assets/packs'/(name+'.bin')).read_bytes()
        assert hashlib.sha256(packed).hexdigest()==name
        plain=gzip.decompress(packed)
        for level,data in levels.items():
            body=gzip.compress(plain,compresslevel=level,mtime=0)
            if level==7:assert body==packed
            data['inputBytes']+=len(plain)
            data['storedBytes']+=len(body)
            before=cpu()
            raw=gzip.decompress(body)
            elapsed=cpu()-before
            data['decodeNs']+=elapsed
            data['maxDecodeNs']=max(data['maxDecodeNs'],elapsed)
            data['maxBlock']=max(data['maxBlock'],len(raw))
            assert raw==plain
    return {'blocks':len(names),'levels':dict(levels),'pythonPeakRssKiB':resource.getrusage(resource.RUSAGE_SELF).ru_maxrss,
            'method':'Linux process CPU time per gzip decode. This is a sample, not Android or browser frame timing.'}


parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('--previous',type=Path)
parser.add_argument('--sample',action='store_true')
args=parser.parse_args()
out={'current':facts(Path('dist'))}
pack=json.loads(Path('build/reports/packing.json').read_text())
assert pack['stored_bytes']==out['current']['assets']
out['beforeCompression']=pack['before_gzip']
out['gzipSavings']=pack['before_gzip']-pack['stored_bytes']
if args.previous:out['previous']=facts(args.previous)
if args.sample:out['compression']=sample(Path('dist'))
print(json.dumps(out,indent=2))
