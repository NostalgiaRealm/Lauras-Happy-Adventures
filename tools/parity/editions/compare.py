"""Pair stock Wine captures with the same locale and state in the port.

Camera and animation timing can differ. The image residual is descriptive,
not a pass threshold. The top 72 px are excluded from the residual to avoid
including the port toolbar. All crops for comparison use the full-width scene.
"""
from pathlib import Path
from PIL import Image,ImageChops,ImageStat
import hashlib,json
from summary import root,dest,write,profiles,tiles
retail=Path('work/parity/retail')
comparison=[('menu','menu'),('notebook','notebook'),('intro','intro'),('bedroom','idle-0'),('pause','pause-1'),('resume','idle-1')]
rows=[];sheet=[]
for p in profiles+[{'locale':'en-BR'}]:
 locale=p['locale']
 source=retail/('probe' if locale=='en-GB' else locale)/'shots'
 port=root/'maps'/('en-GB'if locale=='en-BR'else locale)
 if not all((source/(s+'.png')).exists()and(port/(t+'.png')).exists()for s,t in comparison):continue
 run={'locale':locale,'checks':[]};rows.append(run)
 frames=[[],[]]
 for label,local in comparison:
  f=source/(label+'.png');g=port/(local+'.png')
  if locale=='en-GB' and label=='menu':f=retail/'menus/shots/menu.png'
  if locale=='en-GB' and label=='bedroom':f=source/'walk.png'
  original=Image.open(f).convert('RGB');game=Image.open(g).convert('RGB')
  assert original.size==game.size==(640,480),(locale,label,original.size,game.size)
  diff=ImageChops.difference(original,game).crop((0,72,640,480))
  delta=round(sum(ImageStat.Stat(diff).mean)/3,3)
  run['checks'].append({'state':label,'retailSource':str(f.relative_to(retail)),'portSource':str(g.relative_to(root)),'retailSha256':hashlib.sha256(f.read_bytes()).hexdigest(),
      'portSha256':hashlib.sha256(g.read_bytes()).hexdigest(),'meanAbsoluteRGB':delta})
  frames[0].append((locale+' PC '+label,f));frames[1].append((port.name+' port '+label,g))
 print(locale,[p['meanAbsoluteRGB']for p in run['checks']],flush=True)
 sheet.extend(frames[0]+frames[1])
if rows:
 if rows[-1]['locale']=='en-BR':
  write('en-BR-retail.json',rows.pop())
  tiles(dest/'en-BR.webp',sheet[-12:],6,256,192)
  del sheet[-12:]
 out=dest if len(rows)==len(profiles) else root
 for i in range(0,len(sheet),36):
  tiles(out/('retail-'+str(i//36+1)+'.webp'),sheet[i:i+36],6,256,192)
 if out==dest:write('retail.json',rows)
