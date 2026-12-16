"""Read-only live QA retail dialogue ring observer for use alongside live.py."""
from pathlib import Path
import json,sys
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'retail'))
from drive import Retail
tag=sys.argv[1]
assert tag.startswith('branch-')
g=Retail(tag)
s=g.state()
data={'profile':g.profile,'scene':s,'dialogues':{}}
p3=g.profile['disc']=='p3'
actors=g.actors(s['s'])
data['actors']={k:{i:v.get(i) for i in ('p','r','playerObjects')} for k,v in actors.items() if k in ('Kim','iLumina','iClairevoyante')}
data['errands']=actors['Global']['v'][46:56]
w=g.w
ring=w(0x7ea0d0 if p3 else 0x6d19f8)
node=ring
for n in range(512):
    item=w(node+8)
    name=g.string(item+(0x3c if p3 else 0x34c),85)
    if name in ('mkim_tissueandpetal2','lumina_petal','lumina_torntissue','lumina_flower','lumina_diamantportebonneheure_intro') or name.startswith('clairevoyante_readfuture'):
        answer=w(w(item+4)) if p3 else w(item+0x330)
        speech=w(item+(0x30 if p3 else 0x560)) if name.startswith('mkim_') or name.startswith('claire') else w(answer+(0x3c if p3 else 0x3d0))
        data['dialogues'][name]=dict(item=item,answer=answer,speech=speech,header=[w(speech+k) for k in range(0,20,4)],event=w(w(speech+12)))
        if p3:
            alt=speech+236
            data['dialogues'][name].update(alternate=[w(alt+k) for k in range(0,20,4)],alternateEvent=w(w(alt+12)))
    node=w(node)
    if node==ring:break
else:raise AssertionError('open ring')
data['ringSize']=n+1
print(json.dumps(data,indent=2))
