"""Summarize the unmodified QA save files observed through Playwright."""
from pathlib import Path
import json
src=Path('work/parity/autotime/autotime.jsonl')
out=Path('evidence/parity/autotime')
out.mkdir(exist_ok=True,parents=True)
rows=[json.loads(line) for line in src.open()]
prior={};changes=[];timeline=[]
for row in rows:
 now=row['files']
 delta={k:v for k,v in now.items() if prior.get(k)!=v}
 deleted=sorted(set(prior)-set(now))
 if delta or deleted:
  changes.append(dict(observedMs=row['ms'],time=row['time'],files=delta,deleted=deleted))
 timeline.append([row['ms'],row['frames'],row['state']['s'],row['state']['k'],row['state']['p']])
 prior=now
assert rows[-1]['ms']>=779000 and len(rows)==157
assert all(t[2:4]==['3rdfloor',9] for t in timeline)
assert all(t[4]==timeline[0][4] for t in timeline)
assert all(a[1]<b[1] for a,b in zip(timeline,timeline[1:]))
assert len(changes)==2 and not changes[1]['deleted']
assert set(changes[1]['files'])=={'3rdfloor.sav','general.sav','general000.sav','level000.sav','liv#1.ubi'}
assert changes[1]['files']['3rdfloor.sav']['size']==5348
report=dict(label='en-GB clean slot, no input while sampling',source='tools/parity/autotime.mjs',
            sampleIntervalMs=5000,observations=len(rows),changes=changes,
            generalSaveDeltaSeconds=changes[1]['files']['general.sav']['modified']-changes[0]['files']['general.sav']['modified'],
            columns=['elapsedMs','frames','scene','mode','position'],timeline=timeline)
(out/'idle.json').write_text(json.dumps(report,indent=1)+'\n')
print(report['observations'],report['generalSaveDeltaSeconds'],changes[1]['observedMs'])
