"""Verify cellar-independent UK P3 attic telescope input, speech and crop bounds."""
import json,sys,hashlib
from pathlib import Path
src=Path('work/parity/telescope')
out=Path('evidence/parity/telescope')
records=[json.loads(line) for line in (src/'run.jsonl').read_text().splitlines()]
data=[r for r in records if 'label' in r]
files={}
for row in data:
 if row['command'].startswith('shot:'):
  name=row['command'][5:]
  p=out/(name+'.jpg')
  files[name]=dict(step=row['label'],state=row['state'],image=p.name,sha256=hashlib.sha256(p.read_bytes()).hexdigest())
def test(phase,mode):
 item=files[phase]
 assert item['state']['s']=='grenier' and item['state']['k']==mode,phase
 return item['state']['p']
for step in ('jumpseat','landed'):
 assert test(step,9)[2]>8
assert test('jumpseat2',9)[2]<8
for phase in ('scope','opening','east','north','west','south','view2','view3','touchscope','toucheast2','touchnorth2','padonce','padright','paddown','padleft','padup','again-scope','scope-skipped','rightedge','topedge','leftedge','bottomedge'):
 test(phase,25)
for phase in ('confirm','use','escape','touchclose','padback','edge-exit'):
 test(phase,9)
voices=[dict(step=r['label'],mode=r['state']['k'],entry=a[2],cue=a[3]) for r in data for a in r['audio'] if a[3] in ['400008','400009']]
assert any(r['cue']=='400008' and r['mode']==9 for r in voices)
assert sum(r['cue']=='400009' and r['entry']==4 and r['mode']==25 for r in voices)>=6
assert not files['scope-skipped']['state']['t']
scopes=[r['scope'] for r in records if 'scope' in r]
first=scopes[0]['samples'][0]
assert [first[k] for k in ('width','height','rx','ry','x','y')]==[800,670,90,90,400,335]
measurements={}
for check in scopes[1:]:
 key,frames=check['key'],check['samples']
 axis='x' if key in ['ArrowRight','ArrowLeft'] else 'y'
 pos=[f[axis] for f in frames]
 assert len(set(pos[-4:]))==1 and len(set(pos))>2
 assert pos==sorted(pos,reverse=key in ('ArrowLeft','ArrowUp'))
 assert all((p-pos[0])%2==0 for p in pos)
 assert all(f['rx']<=f['x']<f['width']-f['rx'] and f['ry']<=f['y']<f['height']-f['ry'] for f in frames)
 low,high=first['r'+axis],first['width' if axis=='x' else 'height']-first['r'+axis]-1
 nextpos=pos[-1]+(2 if pos[-1]>pos[0] else -2)
 assert not low<=nextpos<=high
 measurements[key]=dict(start=pos[0],end=pos[-1],nextOutside=nextpos,samples=len(pos),unique=len(set(pos)),range=[low,high],observed=pos)
assert len(measurements)==4
report=dict(scope='UK P3 after two helpers. Actual browser input, state and crop sampled from the running game. Failure records retained in the route ledger. Crop limits from the P3 native routines 0041ca70 through 0041cae0.',opened=first,limits=measurements,voices=voices,captures=files)
(out/'scope.json').write_text(json.dumps(report,indent=2)+'\n')
print(len(files),'captures',len(voices),'requests', {k:v['end'] for k,v in measurements.items()})
