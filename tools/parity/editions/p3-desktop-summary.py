"""Log local package wrapper tests without touching the 1.0.0 baseline report."""
from PIL import Image
from summary import root,dest,digest,read,write,tiles
import subprocess,os
variant=os.environ.get('EDITION_CANDIDATE','p3')
assert variant in ('p3','latest','language','stream')
candidate=read(dest/(variant+'-candidate.json'))
platforms={
 variant+'linux':('en-GB-p3',(448,216,1600,984),[
  'chooser','menu','notebook','typed','intro','idle','walk','pause','return','saved','confirm','closed']),
 variant+'win':('de-p3',(452,246,1596,980),[
  'chooser','menu','notebook','typed','intro','idle','walk','pause','return','saved','confirm','closed'])
}
result={}
for platform,(locale,box,names) in platforms.items():
 base=root/platform
 if not (base/'fresh-status').exists():continue
 checks=[]
 target=base/'views'
 target.mkdir(exist_ok=True)
 view=[]
 for n in names:
  shot=base/'shots'/(n+'.png')
  checks.append({'label':n,'sha256':digest(shot.read_bytes())})
  frame=Image.open(shot).convert('RGB')
  assert frame.size==(2048,1200)
  dst=target/(n+'.png')
  frame.crop(box).save(dst)
  view.append((locale+' '+n,dst))
 tiles(dest/(platform+'.webp'),view,4,375,250)
 sessions={}
 for mode in ('fresh','resume'):
  if not (base/(mode+'-status')).exists():continue
  status=int((base/(mode+'-status')).read_text())
  interfaces=(base/(mode+'-interfaces')).read_text().splitlines()
  assert len(interfaces)==1 and interfaces[0].strip().startswith('lo ')and status==0
  log=(root/'logs'/(platform+'-'+mode)).read_bytes()
  sessions[mode]={'exitCode':status,'interfaces':interfaces,'logSha256':digest(log)}
 route=[row.split('\t')for row in (base/'route.tsv').read_text().splitlines()]
 item={'locale':locale,'candidate':candidate['sortedPathsAndDigestsSha256'],'checks':checks,'route':route,'sessions':sessions}
 if platform==variant+'win':item['wine']=subprocess.check_output(['wine','--version']).decode().strip()
 result[platform]=item
write(variant+'-desktop.json',result)
