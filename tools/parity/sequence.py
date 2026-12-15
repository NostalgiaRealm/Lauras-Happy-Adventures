"""Publish local, passive finale samples with image checksums and a contact sheet."""
import hashlib,json,shutil,sys,re
from pathlib import Path
from PIL import Image,ImageDraw
src=Path(sys.argv[1])
tag=sys.argv[2]
assert src.parent==Path('work/parity') and re.fullmatch('[a-z0-9-]+',tag)
dest=Path('evidence/parity')/src.name/tag
dest.mkdir(exist_ok=True,parents=True)
frames=[]
phases=[]
for line in (src/(tag+'-sequence.jsonl')).read_text().splitlines():
 f=json.loads(line)
 filename=f['label']+'.jpg'
 assert filename==tag+'-%03d.jpg'%len(frames)
 dst=dest/filename
 shutil.copyfile(src/filename,dst)
 f['image']=filename
 f['sha256']=hashlib.sha256(dst.read_bytes()).hexdigest()
 phase=[f['state']['s'],f['state']['k']]
 if not phases or phase!=phases[-1]['state']:phases.append(dict(state=phase,at=f['label'],ms=f['elapsed']))
 frames.append(f)
assert frames and all(x['elapsed']<y['elapsed'] for x,y in zip(frames,frames[1:]))
out=dict(samples=len(frames),phases=phases,peakLive=max(f['heap'] for f in frames),
         minGap=min(f['free'] for f in frames),frames=frames)
(dest/'frames.json').write_text(json.dumps(out,separators=(',',':'))+'\n')
print(dest, len(frames), 'samples',phases[:10])
w,h=216,185
sheet=Image.new('RGB',(5*w,h*((len(frames)+4)//5)),(21,24,31))
draw=ImageDraw.Draw(sheet)
for n,f in enumerate(frames):
 x,y=(n%5)*w,(n//5)*h
 with Image.open(dest/f['image']) as im:
  im.thumbnail((w-3,h-23))
  sheet.paste(im,(x,y))
 draw.text((x+4,y+h-20),f"{n:03}  {f['elapsed']/1000:5.1f}s  {f['state']['s']}  {f['state']['k']}",fill=(249,251,255))
sheet.save(dest/'contact.jpg',quality=84)
