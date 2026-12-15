"""Append warm ranges measured in the three additional profiles."""
from pathlib import Path
import argparse, json, hashlib
args=argparse.ArgumentParser(description=__doc__)
args.add_argument('--baseline',type=Path,help='Output a first-pass profile without P3 preloads')
args.add_argument('--capture',type=Path,default=Path('work/parity/p3/capture'))
opt=args.parse_args()
root=Path('build')
profiles=json.loads(Path('tools/reads.json').read_text())
for name in ['de-p3','en-GB-p3','fr-p3']:
    if opt.baseline:
        profiles['profiles'][name]={}
        continue
    directory=opt.capture/name
    events=json.loads((directory/'events.json').read_text())
    assert not any(e['kind']=='error' for e in events)
    assert any(e.get('scene')=='3rdfloor' and e.get('state')==15 for e in events)
    pages=json.loads((directory/'blocks.json').read_text())
    used=set()
    ranges=profiles['profiles'][name]={}
    for stage,group in zip(('menu','intro','room'),pages,strict=True):
        runs=ranges[stage]=[]
        for n in sorted(set(group)-used):
            if runs and sum(runs[-1])==n:runs[-1][1]+=1
            else:runs.append([n,1])
        used.update(group)
    print(name,len(used)*1024, [len(a) for a in ranges.values()])
# The original whole-file offsets stay fixed; the new files extend the last chunk.
data=json.loads((root/'assets/editions/nl.json').read_text())
extended=data['chunks']
# This many bytes are documented for the standard v1.0.0 intermediate pack.
size=json.loads(Path('evidence/storage/packing.json').read_text())['unique_bytes']
whole,tail=divmod(size,data['chunkBytes'])
original=extended[:whole]
if tail:
    final=(root/'assets'/extended[whole]).read_bytes()[:tail]
    original.append('packs/'+hashlib.sha256(final).hexdigest()+'.bin')
def digest(paths):
    return hashlib.sha256(''.join(paths).encode()).hexdigest()
assert digest(original)==profiles['pack']
profiles['pack']=digest(extended)
(opt.baseline or Path('tools/reads-p3.json')).write_text(json.dumps(profiles,separators=(',',':'))+'\n')
