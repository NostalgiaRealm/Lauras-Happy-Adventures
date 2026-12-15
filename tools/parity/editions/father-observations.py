"""Pair recorded hand references with ledger steps and the actual build."""
from held import offsets, root
from datetime import datetime
import json
from hashlib import sha256
from pathlib import Path
out=Path('evidence/parity')/root.name
def lines(path):
 return [json.loads(row)for row in path.read_text().splitlines() if row.strip()]
def sec(text):
 return datetime.fromisoformat(text.replace('Z','+00:00')).timestamp()
def digest(path):
 return sha256(path.read_bytes()).hexdigest()
raw=lines(root/'run.jsonl')
profile=next(r for r in raw if 'locale'in r)
assert profile['base']=='http://127.0.0.1:18954/playmobil_laura/' and profile['locale']=='en-GB'
source=Path(profile['checkpoint'])
assert source.name=='afterthree.json'and digest(source)==(root/'start.sha256').read_text().split()[0]
events=lines(out/'progress.jsonl')
assert not any('issue'in r or r.get('kind')=='error' for r in events)
log=lines(root/'held.jsonl')
seen=None
handEvents=[]
for row in log:
 held=row['held']
 if held==seen:continue
 seen=held
 matches=[step for step in events if step.get('tick')==row['tick'] and step.get('scene')==row['scene'] and step.get('position')==row['position']]
 if not matches:continue
 step=min(matches,key=lambda s:abs(sec(s['time'])-row['modifiedNs']/1e9))
 if step['held']!=row['handRef']:continue
 base=row['fixedBase']
 if held and base:
  name=offsets.get(step['held']-base)
  if isinstance(held,str):assert name==held
  if name:held=name
 handEvents.append(dict(step=step['step'],tick=row['tick'],scene=row['scene'],held=held,address=step['held'],fixedListBase=base))
intervals=[r for r in events if 'pressure'in r['heap']]
def measured(step,kind,key):
 return step['heap']['pressure'][kind][key]
high=max(intervals,key=lambda s:measured(s,'peak','live'))
low=min(intervals,key=lambda s:measured(s,'minimum','freeContiguous'))
gems={name:step['label'] for step in raw if 'label'in step for name,change in step['delta'].items() if name.startswith('iGem')and change['diff'].get('0')==1}
assert len(gems)==6 and len(set(gems.values()))==6
drawer=[]
for step in raw:
 if 'label'not in step or step['state']['s']!='1etage':continue
 changes={n:actor for n,actor in step['delta'].items() if n in ('tiroir2','iBirdCallerTiroir','iBirdCaller')}
 if changes:drawer.append(dict(step=step['label'],tick=step['tick'],command=step['command'],changed=changes))
milestones=[]
for name,flags in [('shot:resume',[0,1,1,0,1]),('shot:gp-facet-award',[1,1,1,0,1]),('shot:prefather-restored',[1,1,1,0,1]),('shot:score-restored',[1,1,1,0,1])]:
 step=next(row for row in events if row.get('command')==name)
 assert step['complete']==flags and step['remaining']==5-sum(flags)
 milestones.append({k:step[k]for k in ('step','command','scene','complete','remaining')})
summary={'profile':profile['locale'],'browser':profile['version'],'localBuild':json.loads((root/'build.json').read_text())['sortedPathsAndDigestsSha256'],
'priorCheckpointSHA256':digest(source),'confirmedCheckpointSHA256':digest(root/'prefather.json'),
'finalMusicCheckpointSHA256':digest(root/'scoremenu.json'),
'start':events[0]['time'],'end':events[-1]['time'],'progressFileSHA256':digest(out/'progress.jsonl'),
'pressureStarted':[r['step']for r in events if r['command']=='pressure'],'sampledIntervals':len(intervals),'peak':{'step':high['step'],'live':measured(high,'peak','live')},'minimum':{'step':low['step'],'freeContiguous':measured(low,'minimum','freeContiguous'),'safeGapAtSample':measured(low,'minimum','safeGap')},
'milestones':milestones,'drawerDeltas':drawer,'gemCollectedFlagSet':gems,'heldChangesRecorded':handEvents}
(out/'observations.json').write_text(json.dumps(summary,indent=2)+'\n')
print(len(handEvents),'item changes sampled across',len(log),'readings')
