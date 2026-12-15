"""Verify hashes, completion flags and passive phases from the exported UI runs."""
from pathlib import Path
import hashlib,json

root=Path('evidence/parity')
def review(directory,tags):
 out=root/directory
 data=[]
 for tag in tags:
  summary=json.loads((out/tag/'frames.json').read_text())
  for f in summary['frames']:
   assert f['sha256']==hashlib.sha256((out/tag/f['image']).read_bytes()).hexdigest()
   assert f['free']>0
   data.append(f)
 def first(cond):
  return next((i for i,f in enumerate(data) if cond(f)),None)
 award=first(lambda f:f['flags']==[1]*5 and f['remaining']==0)
 party=first(lambda f:f['state']['s'].lower()=='fin' and f['state']['k']==9)
 credits=first(lambda f:f['state']['s'].lower()=='fin' and f['state']['k']==22)
 menu=first(lambda f:f['state']['s'].lower()=='marelle_4' and f['state']['k']==9)
 assert None not in [award,party,credits,menu],directory
 assert award<=party<credits<menu
 assert all(f['flags']==[1]*5 and f['remaining']==0 for f in data[party:credits+1])
 return dict(sequences=tags,frames=len(data),firstAllFive=data[award]['label'],
     firstParty=data[party]['label'],firstCredits=data[credits]['label'],
     menu=data[menu]['label'],peakLive=max(f['heap'] for f in data),
     minimumGap=min(f['free'] for f in data))

result={}
for directory in sorted(root.iterdir()):
 if not directory.is_dir():continue
 for frames in sorted(directory.glob('*/frames.json')):
  tag=frames.parent.name
  if tag=='maid-credits':continue
  seq=[tag,'maid-credits'] if tag=='maid-ending' else [tag]
  if 'fin' not in [x['state'][0].lower() for x in json.loads(frames.read_text())['phases']]:continue
  result[directory.name+'/'+tag]=review(directory.name,seq)
progress=[json.loads(line) for line in (root/'earned/progress.jsonl').read_text().splitlines()]
repeats=[r for r in progress if r.get('command','') in ['shot:repeat1','shot:repeat2','shot:repeat3']]
assert len(repeats)==3
assert all(r['complete']==[1]*5 and r['remaining']==0 and r['scene']=='2etage' for r in repeats)
samples=[dict(step=r['step'],image=r['image'],memory=r['heap']['pressure']['end']) for r in repeats]
assert len({(r['memory']['live'],r['memory']['freeContiguous']) for r in samples})==1
p3=[json.loads(line) for line in (root/'finalretake/progress.jsonl').read_text().splitlines()]
returns=[r for r in p3 if r['command'].startswith('shot:repeat')]
assert [r['command'] for r in returns]==['shot:repeat'+str(i) for i in range(1,4)]
assert all(r['complete']==[1]*5 and r['remaining']==0 and r['scene']=='3rdfloor' and r['mode']==9 for r in returns)
p3_samples=[dict(step=r['step'],image=r['image'],memory=r['heap']['pressure']['end']) for r in returns]
assert len({(r['memory']['live'],r['memory']['freeContiguous']) for r in p3_samples})==1
report=dict(passiveSamples=result,repeatLoads=samples,p3RepeatLoads=p3_samples)
(root/'integration/ending-review.json').write_text(json.dumps(report,indent=2)+'\n')
print(len(result),'ending sequences and three repeated loads each for standard and Pentium III verified')
