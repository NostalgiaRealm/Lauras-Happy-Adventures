"""Audit captured Android Chrome touch events and settled scene sizes."""
import json
from pathlib import Path
import sys

root=Path(sys.argv[1] if len(sys.argv)>1 else 'evidence/parity/repairs/android')

def read(name):
    result=json.loads((root/(name+'.json')).read_text())
    assert result['errors']==[] and not result.get('error')
    return result

def size(name,native,scale):
    result=read(name)
    t=result['target']
    assert result['fallback'] and result['dpr']==2
    assert native==[x*2 for x in result['css']]==[t['nativeWidth'],t['nativeHeight']]
    assert [t['width'],t['height']]==[round(x*scale) for x in native]
    assert not t['allocationFailed'] and not t['samples']
    assert not result['state']['keys']
    return result

for angle in ('portrait','landscape'):
    assert len(set(read('choose-'+angle)['visible'])-{'graphics','full'})==12
    name=read('name-'+angle)['state']
    assert name['state']==19 and name['editing'] and name['name']=='AVA'
assert read('intro-portrait')['state']['scene']=='intro'
base=size('room-portrait',[720,1440],1)
scaled=size('scaled-portrait',[720,1440],1.5)
walk=size('room-walk',[1600,560],1.5)
for check in (base,scaled,walk):
    assert check['state']['scene']=='3rdfloor' and check['state']['state']==9
    assert check['state']['actor']==base['state']['actor']
assert scaled['visible']==base['visible']
assert base['state']['position']==scaled['state']['position']
assert abs(walk['state']['position'][1]-base['state']['position'][1])>.4
assert 'graphics' not in read('reopened')['visible']
assert 'show-cog' in read('recovery-panel')['visible']
assert 'graphics' in read('cog-recovered')['visible']
before=size('post-title',[720,1440],1.5)
after=size('post-reset',[720,1440],1)
assert before['state']['scene']==after['state']['scene']=='marelle_4'
assert 'graphics' in after['visible'] and not after['fullscreen']
print('Android Chrome',after['browser'],'passed name, touch, rotation, 1.5x, walk, restart, cog and reset')
