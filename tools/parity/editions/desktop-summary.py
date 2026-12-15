"""Authenticated local archive checks from packages.py and X11 checkpoints."""
from PIL import Image
from summary import root,dest,digest,read,write,tiles
from pathlib import Path
import subprocess
archives=read(dest/'packages.json')['artifacts']
platforms={
 'linux':('nl',(448,216,1600,984),[
  ('chooser','chooser'),('play','menu'),('new','notebook'),('name','Els'),
  ('intro','intro'),('active-two','bedroom'),('walk','movement'),('pause','pause'),
  ('options','options'),('quality','volume'),('changed-music-left','music down'),('changed-volume-reset','default'),
  ('quality-menu','controls'),('resume','resume'),('saved','relaunch'),('loaded-idle','continue')]),
 'win':('pt-BR',(452,246,1596,980),[
  ('choose-br','chooser'),('menu-late','menu'),('newslot','notebook'),('typed','Ana'),
  ('intro','intro'),('room','bedroom'),('step','movement'),('pause-delay','pause'),
  ('options-confirm2','options'),('controls-grid','controls'),('pause-out','return'),('resume-delay','resume'),
  ('relaunch','relaunch'),('replay','menu'),('saved-check','saved slot'),('loaded-idle','continue')])
}
output=[]
def crop(platform,label):
 source=root/platform/'shots'/(label+'.png')
 target=root/'desktop'/platform/(label+'.png')
 target.parent.mkdir(exist_ok=True,parents=True)
 frame=Image.open(source).convert('RGB')
 assert frame.size==(2048,1200)
 frame.crop(platforms[platform][1]).save(target)
 return target
for platform,(locale,box,names) in platforms.items():
 base=root/platform
 if not (base/'resume-status').exists():continue
 artifact=next(x for x in archives if '-'+platform+'-' in x['file'])
 view=[];checks=[]
 for file,label in names:
  shot=crop(platform,file)
  checks.append({'label':label,'shot':file,'originalSha256':digest((base/'shots'/(file+'.png')).read_bytes())})
  view.append((locale+' '+label,shot))
 tiles(dest/(platform+'.webp'),view,4,375,250)
 sessions={}
 for mode in ('fresh','resume'):
  status=int((base/(mode+'-status')).read_text())
  interfaces=(base/(mode+'-interfaces')).read_text().splitlines()
  assert len(interfaces)==1 and interfaces[0].strip().startswith('lo ')and status==0
  log=(root/'logs'/(platform+'-'+mode)).read_bytes()
  sessions[mode]={'exitCode':status,'interfaces':interfaces,'logSha256':digest(log)}
 route=[row.split('\t')for row in (base/'route.tsv').read_text().splitlines()]
 item={'platform':platform,'locale':locale,'archive':artifact['file'],'sha256':artifact['sha256'],'checks':checks,'route':route,'sessions':sessions}
 if platform=='win':item['wine']=subprocess.check_output(['wine','--version']).decode().strip()
 output.append(item)
if len(output)==2:write('desktop.json',output)
retail=Path('work/parity/retail/nl/shots')
options=[('options-ret','options-next-up','Volume'),('options-after-up','options-next-up-long','Up'),('options-after-enter','quality-menu','Enter')]
tiles(dest/'options.webp',[('NL PC '+n,retail/(f+'.png'))for f,g,n in options]+
     [('NL Linux '+n,crop('linux',g))for f,g,n in options],3,400,300)
