"""Condense the earned route without including its save data or test profile."""
from pathlib import Path
import json,shutil,sys
src=Path(sys.argv[1] if len(sys.argv)>1 else 'work/parity/earned')
out=Path('evidence/parity')/src.name
out.mkdir(parents=True,exist_ok=True)
records=[];g={};peak=0;gap=10**10;keys=[];log=[];held=0;names={};scenes={}
remaining=None
images={}
for line in (src/'run.jsonl').read_text().splitlines():
 r=json.loads(line)
 if 'label' not in r:
  if 'remaining' in r:remaining=r['remaining']
  if 'key' in r or 'stuck' in r or 'device' in r or 'target' in r or 'missed' in r:keys.append(r)
  if 'issue' in r or r.get('kind')=='error':records.append(r)
  continue
 d=r['delta']
 g.update(d.get('Global',{}).get('diff',{}))
 h=r['heap'];gap=min(gap,h['gap']);peak=max(peak,h['peak'])
 s=r['state']
 changed={n:v['r'] for n,v in d.items() if n not in ['StdCamer','Kim','Global','iDummyDJ'] and len(d)<40}
 cmd=r['command']
 held=d.get('Kim',{}).get('diff',{}).get('18',held)
 if keys:
  log.append({'step':r['label'],'input':keys})
 blocked=any(x.get('stuck') for x in keys)
 keys=[]
 info=scenes.setdefault(s['s'],{'steps':0,'min_gap_bytes':10**10,'max_live_bytes':0})
 info['steps']+=1
 info['min_gap_bytes']=min(h['gap'],info['min_gap_bytes'])
 info['max_live_bytes']=max(h['bytes'],info['max_live_bytes'])
 rec=dict(step=r['label'],time=r['time'],tick=r['tick'],command=cmd,scene=s['s'],mode=s['k'],position=s['p'],rule=s['r'],selected=d.get('Kim',{}).get('diff',{}).get('18'),actor_changes=changed,story=g.get('46'),remaining=g.get('54'),complete=[g.get(str(k)) for k in range(47,52)],sound=[a[3] for a in r['audio'] if a[2] not in (0,1)],heap=h)
 rec.update(held=held,blocked=blocked,task_flags=[g.get(str(k)) for k in range(23,46)])
 if remaining is not None:
  rec['helper_indices']=remaining
  remaining=None
 rec['transitions']=[row[1:5] for row in r['history']]
 if cmd.startswith('shot:'):
  name=cmd[5:]+'.jpg'
  if name in images:
   old=images[name]
   alt=cmd[5:]+'-'+old['step']+'.jpg'
   if (src/alt).is_file():
    shutil.copyfile(src/alt,out/alt)
    old['image']=alt
   else:
    # Old recordings before duplicate screenshot names were disambiguated.
    # Preserve the input and state, never attribute a later image to it.
    old.pop('image',None)
    old['imageUnavailable']='same name reused at '+r['label']
  images[name]=rec
  if (src/name).exists():
   shutil.copyfile(src/name,out/name)
   rec['image']=name
 records.append(rec)
if (src/'decor.jsonl').exists():
 shutil.copyfile(src/'decor.jsonl',out/'decor.jsonl')
 for f in src.glob('*.jpg'):
  if f.stem.startswith(('finalview-','wandview-')) or '-choice' in f.stem or f.stem.endswith(('-exit','-result')):
   shutil.copyfile(f,out/f.name)
(out/'progress.jsonl').write_text(''.join(json.dumps(r,separators=(',',':'))+'\n' for r in records))
(out/'inputs.jsonl').write_text(''.join(json.dumps(r,separators=(',',':'))+'\n' for r in log))
(out/'heap.json').write_text(json.dumps(dict(highest_frame_live_bytes=peak,lowest_frame_gap_bytes=gap,by_observation=scenes),indent=2)+'\n')
shutil.copyfile(src/'route.txt',out/'route.txt')
print(len(records),'observations',peak,'peak live bytes',gap,'min gap',list(dict.fromkeys(r['scene'] for r in records if 'scene' in r)))
