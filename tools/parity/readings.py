"""Audit the fortune teller's selected indices and requests in actual keyboard runs."""
from pathlib import Path
import json
base=Path('evidence/parity')
dlg=json.loads((base/'content/uk-replies.json').read_text())['records']
readings={'%x'%int(row['resource'],16):name.rsplit('future',1)[1] for name,row in dlg.items()
 if 'clairevoyante_readfuture' in name and name[-1] in 'ab' and name[-2].isdigit()}
assert len(readings)==12
data=[]
for name in ['earned','fatherfeather','readings']:
 p=Path('work/parity')/name/'run.jsonl'
 if not p.exists():continue
 teller={};n=None;flags={};steps=[]
 for line in p.read_text().splitlines():
  r=json.loads(line)
  if 'remaining' in r:
   obs=r['remaining']
   assert obs['type']==22 and sorted(obs['slots'])==list(range(1,6))
   if name=='readings':assert obs['count']==5 and obs['slots']==list(range(1,6))
  if 'label' not in r:continue
  label=r['label'];delta=r['delta']
  if r['state']['s']!='jardin':teller={}
  teller.update(delta.get('iClairevoyante',{}).get('diff',{}))
  flags.update(delta.get('Global',{}).get('diff',{}))
  for audio in r['audio']:
   if audio[2]!=2 or audio[3] not in readings:continue
   n=flags['54']
   index,variant=teller['3'],teller['4']
   answer=readings[audio[3]]
   assert variant in (1,2) and answer[-1]=='ab'[variant-1]
   if name=='readings':assert n==5 and int(answer[0])==index
   data.append(dict(run=name,step=label,remaining=n,index=index,variant=variant,answer=answer,resource=audio[3]))
seen=sorted(set(x['answer'] for x in data))
missing=sorted(set(readings.values())-set(seen))
summary=dict(scope="Keyboard play, same browser profile restored between trials. Random generator unmodified. First five pairs correspond to a match in the helper list. The sixth pair is the fallback when no index matches.",trials=data,observed=seen,noObservation=missing)
(base/'integration/readings.json').write_text(json.dumps(summary,indent=2)+'\n')
print(len(data),seen,missing)
