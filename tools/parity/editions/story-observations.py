"""Condense a recorded keyboard story. Raw browser profiles stay under work/."""
import hashlib,json,re,sys
from collections import Counter
from datetime import datetime
from pathlib import Path
from held import offsets

def digest(file):
 return hashlib.sha256(file.read_bytes()).hexdigest()

def lines(file):
 return [json.loads(line)for line in file.read_text().splitlines() if line]

def handchanges(d,events):
 if not (d/'held.jsonl').is_file():return []
 readings=[]
 seen=None
 bytick={}
 for s in events:bytick.setdefault((s['scene'],s['tick']),[]).append(s)
 for row in lines(d/'held.jsonl'):
  refs=bytick.get((row['scene'],row['tick']),[])
  matches=[s for s in refs if s['position']==row['position'] and s['held']==row['handRef']]
  if not matches:continue
  current=min(matches,key=lambda s:abs(datetime.fromisoformat(s['time'].replace('Z','+00:00')).timestamp()-row['modifiedNs']/1e9))
  p,b=current['held'],row['fixedBase']
  name=(offsets.get(p-b,p)if b else p)if p else None
  if seen==name:continue
  readings.append(dict(step=current['step'],tick=row['tick'],scene=row['scene'],held=name,address=p,fixedListBase=b))
  seen=name
 return readings

def fresh_notebook(raw):
 # play.mjs fresh performs the notebook interaction before its first labelled
 # observation. The equivalent queued command labels its final record fresh.
 end=next((i for i,row in enumerate(raw) if row.get('command')=='fresh'),None)
 if end is None:
  end=next((i for i,row in enumerate(raw) if row.get('label')=='0001'),None)
 if end is None or any(row.get('checkpoint') for row in raw[:end+1]):return False
 opened=raw[:end+1]
 states=[(i,r['scene'],r['state']) for i,r in enumerate(opened) if r.get('kind')=='state']
 if [s[1:]for s in states]!=[('marelle_4',9),('marelle_4',19),('intro',9),('3rdfloor',9)]:return False
 keys=[r['key'] for r in opened[states[1][0]:states[2][0]] if 'key'in r]
 return keys[-4:]==['l','i','v','Enter'] and opened[-1].get('state',{}).get('s')=='3rdfloor'

def report(tag):
 assert re.fullmatch('[a-z0-9-]+',tag)
 src=Path('work/parity')/tag
 dst=Path('evidence/parity')/tag
 raw=lines(src/'run.jsonl')
 manifest=json.loads((src/'build.json').read_text())
 meta=next(r for r in raw if 'locale'in r)
 assert meta['base']==manifest['base'] in ('http://127.0.0.1:18954/playmobil_laura/','http://127.0.0.1:18955/playmobil_laura/','http://127.0.0.1:18958/playmobil_laura/')
 events=[r for r in lines(dst/'progress.jsonl')if 'step'in r]
 assert events and sum('label'in r for r in raw)==len(events)
 records=[r for r in events if 'pressure'in r['heap']]
 def reading(step,which,key):return step['heap']['pressure'][which][key]
 high=max(records,key=lambda s:reading(s,'peak','live'))
 low=min(records,key=lambda s:reading(s,'minimum','freeContiguous'))
 gems={name:step['label'] for step in raw if 'label'in step for name,change in step['delta'].items() if name.startswith('iGem')and change['diff'].get('0')==1}
 summary=dict(profile=meta['locale'],browser=meta['version'],localBuild=manifest['sortedPathsAndDigestsSha256'],
  fromFreshNotebook=fresh_notebook(raw),
  start=events[0]['time'],end=events[-1]['time'],progressFileSHA256=digest(dst/'progress.jsonl'),
  steps=len(events),inputCommands=sum('key'in r for r in raw),blockedMoves=sum(bool(r['blocked'])for r in events),
  pressureIntervals=len(records),highestFrameBytes=max(r['heap']['peak']for r in events),lowestFrameGap=min(r['heap']['gap']for r in events),
  peak={'step':high['step'],'live':reading(high,'peak','live')},minimum={'step':low['step'],'freeContiguous':reading(low,'minimum','freeContiguous'),'safeGapAtSample':reading(low,'minimum','safeGap')},
  issues=[r for r in raw if 'issue'in r or r.get('kind')=='error'],gemCollectedFlagSet=gems,
  observedSoundsByGroup=dict(Counter(g for s in raw if 'label'in s for _,_,g,_ in s['audio'])),
  stateEvents=[[r['time'],r['scene'],r['state']]for r in raw if r.get('kind')=='state'],
  checkpoints={},heldChangesRecorded=handchanges(src,events),visits=[],milestones=[])
 if meta.get('checkpoint'):
  # Save the source digest as observed at launch, without shipping the data.
  recorded=(src/'start.sha256').read_text().split()
  assert recorded[1]==meta['checkpoint'] and digest(Path(recorded[1]))==recorded[0]
  summary['startedFrom']={'path':recorded[1],'sha256':recorded[0]}
 summary['globalChanges']=[]
 summary['frontGate']=[]
 for i,s in enumerate(raw):
  state=s.get('state')
  if not isinstance(state,dict) or state['s']!='jardin' or s.get('command')!='Space':continue
  x,y=state['p'][:2]
  if not (-3.5<x<1.6 and 3.2<y<6.4):continue
  before=next((v for v in reversed(raw[:i]) if 'label'in v),None)
  after=next((v for v in raw[i+1:] if 'label'in v),None)
  if not before or not after:continue
  summary['frontGate'].append({'step':s['label'],'positionBefore':before['state']['p'],
   'during':s['history'],'nextStep':after['label'],'nextCommand':after['command'],
   'following':after['history'],'positionAfter':after['state']['p']})
 # The common ledger's task_flags start at slot 23, omitting earlier tasks
 # such as the first mailbox and the mushrooms. Include their deltas too.
 for row in raw:
  if 'label' not in row:continue
  change={i:v for i,v in row['delta'].get('Global',{}).get('diff',{}).items()if 6<=int(i)<=54 or i=='59'}
  if change:summary['globalChanges'].append([row['label'],row['state']['s'],change])
 for row in events:
  if row['command'].startswith('checkpoint:'):
   name=row['command'][11:]
   assert re.fullmatch('[a-z0-9-]+',name)
   summary['checkpoints'][name]={'step':row['step'],'sha256':digest(src/(name+'.json'))}
  if not summary['visits']or summary['visits'][-1][1]!=row['scene']:
   summary['visits'].append([row['step'],row['scene']])
  keys=('step','command','scene','story','complete','remaining')
  if not summary['milestones']or any(row[k]!=summary['milestones'][-1][k]for k in keys[-3:]):
   summary['milestones'].append({k:row[k]for k in keys})
 for file in sorted(dst.glob('*/frames.json')):
  frames=json.loads(file.read_text())
  summary.setdefault('sequences',{})[file.parent.name]={'samples':frames['samples'],'phases':frames['phases'],'sha256':digest(file)}
 (dst/'observations.json').write_text(json.dumps(summary,indent=2)+'\n')
 print(tag,summary['steps'],'steps',len(summary['visits']),'visits',len(summary['heldChangesRecorded']),'item changes',len(summary['issues']),'issues')
if __name__=='__main__':report(sys.argv[1])
