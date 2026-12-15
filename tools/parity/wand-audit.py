"""Reconcile the earned wand input runs with the observed original texture lists."""
from pathlib import Path
import json,re
root=Path('evidence/parity/wand')
observations=[json.loads(line) for line in (root/'decor.jsonl').read_text().splitlines()]
rows={r['label']:r for r in observations}
assert rows['parents-2-Right']['column']==0
sizes=[r for r in observations if r['label'].startswith('finalview-')]
assert len(sizes)==7
for r in sizes:
 assert r['active'] and not r['visible'] and r['mode']=='decoration'
 assert r['stick'][1]+r['stick'][3]<=r['window'][1]*.62
for tag,value in [('reloadedcolors',1),('cleared',0)]:
 assert [v for v,n in rows[tag]['choices']]==4*[value]
report={'rooms':{},'viewports':[r['window'] for r in sizes],
        'saved':rows['reloadedcolors']['choices'],'reset':rows['cleared']['choices']}
route=(root/'route.txt').read_text().split()
for cmd in route:
 if not cmd.startswith('palette:'):continue
 _,tag,device=cmd.split(':')
 if tag=='parents':continue # known failed first touch before fix
 start=rows[tag+'-start']
 limits=[n for v,n in start['choices']]
 seen=[set() for _ in limits]
 n=0
 for r in observations:
  m=re.fullmatch(tag+r'-(\d+)-(Left|Right|Up|Down)',r['label'])
  if not m:continue
  n+=1
  assert n==int(m[1])
  if r['active']:
   assert r['mode']=='decoration' and r['available']==1 and not r['visible']
   assert [limit for v,limit in r['choices']]==limits
   for i,(v,_) in enumerate(r['choices']):seen[i].add(v)
 assert all(s==set(range(limit)) for s,limit in zip(seen,limits,strict=True))
 assert n==sum(limits)+4*len(limits)+4
 assert rows[f'{tag}-{n-1}-Right']['choices']==[[1,k] for k in limits]
 close=rows[tag+'-closed']
 assert close['active']==0 and close['mode']=='play'
 report['rooms'][tag]=dict(input=device,scene=start['state']['s'],steps=n,options=limits,
                             entries=sum(map(len,seen)),commit=True)
assert len(report['rooms'])>=7
report['total_entries']=sum(i['entries'] for i in report['rooms'].values())
report['total_presses']=sum(i['steps'] for i in report['rooms'].values())
print(report['total_entries'],report['total_presses'])
(root/'cycles.json').write_text(json.dumps(report,indent=2)+'\n')
