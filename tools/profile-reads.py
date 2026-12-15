"""Convert the route checker’s actual requested 1 KiB intervals into prefetch priorities."""
import json,sys,hashlib
from pathlib import Path
src=Path('build/assets/editions')
d={'profiles':{}}
for f in sorted(src.glob('*.json')):
    index=json.loads(f.read_text())
    folder=Path(sys.argv[1])/f.stem
    events=json.loads((folder/'events.json').read_text())
    assert any(e.get('scene')=='3rdfloor' for e in events) and not any(e['kind']=='error' for e in events)
    phases=json.loads((folder/'blocks.json').read_text())
    data=d['profiles'][f.stem]={}
    accessed=set()
    for name,pages in zip(('menu','intro','room'),phases):
        ranges=[]
        for p in sorted(set(pages)-accessed):
            if ranges and ranges[-1][0]+ranges[-1][1]==p:ranges[-1][1]+=1
            else:ranges.append([p,1])
        data[name]=ranges
        accessed.update(pages)
    print(f.stem,len(accessed)*1024, [len(a) for a in data.values()])
d['pack']=hashlib.sha256(''.join(index['chunks']).encode()).hexdigest()
Path('tools/reads-p3.json' if 'en-GB-p3' in d['profiles'] else 'tools/reads.json').write_text(json.dumps(d,separators=(',',':'))+'\n')
