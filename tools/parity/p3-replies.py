"""Reconcile four P3 conversations first seen in the Windows captures."""
import json
from pathlib import Path
base=Path('evidence/parity')
pairs=[
 ('refusep3',51,52,'p3-scope','grenier',['2700fa','240023']),
 ('visits628',102,102,'p3-gems-628','caverne',['2f0027']),
 ('gp1048',28,30,'p3-gems-628','2etage',['270075','2a0017']),
 ('florist1336',66,66,'p3-artist','jardin',['270118','26000d'])]
data={}
for browser,start,end,retail,scene,expected in pairs:
 log=[json.loads(line) for line in (base/browser/'progress.jsonl').read_text().splitlines()]
 observed=[r for r in log if start<=int(r['step'])<=end]
 assert all(r['scene']==scene and r['held']==0 for r in observed)
 voice=[(r['step'],v) for r in observed for v in r['sound']]
 assert [v for _,v in voice]==expected,voice
 stock=json.loads((base/'retail'/(retail+'.json')).read_text())
 sounds=[(t,v[2:].lower()) for t,v in stock['voices']]
 matches=[sounds[i:i+len(expected)] for i in range(len(sounds)) if [v for t,v in sounds[i:i+len(expected)]]==expected]
 assert matches, (retail,expected)
 for seq in matches:
  for t,v in seq:
   _,location,mode=next(x for x in reversed(stock['transitions']) if x[0]<=t)
   assert location==scene and mode==9,(location,mode,scene,t,v)
 data[browser]=dict(scene=scene,emptyHand=True,portSteps=voice,retail=retail,originalMs=matches)
report=dict(scope='Same scene and speech sequence. These sessions have different movement, start times and intervening actions. The florist was visited during different errands. See functional-parity.md.',pairs=data)
(base/'integration/p3-replies.json').write_text(json.dumps(report,indent=2)+'\n')
print(len(data),'P3 conversations,',sum(len(p['portSteps']) for p in data.values()),'paired requests')
