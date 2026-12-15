"""Audit the P3 Android Chrome touch route on the staged local game."""
import hashlib,json,subprocess
from pathlib import Path
src=Path('work/parity/android/results')
out=Path('evidence/parity/integration/android')
out.mkdir(exist_ok=True,parents=True)
checks={}
def observe(name,scene=None,mode=None):
 record=json.loads((src/(name+'.json')).read_text())
 assert not record.get('error') and not record['errors'],name
 state=record['state']
 if scene:assert state['scene']==scene,(name,state)
 if mode:assert state['state']==mode,(name,state)
 source=src/(name+'.png')
 target=out/(name+'.jpg')
 subprocess.run(['magick',str(source),'-quality','85',str(target)],check=True)
 checks[name]={k:record.get(k) for k in ('css','dpr','browser','fullscreen','state','token','errors','visible','target','fallback')}
 checks[name].update(image=target.name,sha256=hashlib.sha256(target.read_bytes()).hexdigest())
 return record
def room(name,mode=9):return observe(name,'3rdfloor',mode)
def menu(name,mode=19):return observe(name,'marelle_4',mode)
for orientation in ['portrait','landscape']:
 chooser=observe('choose-'+orientation)
 assert len(set(chooser['visible'])-{'graphics','full'})==12
 assert all(lang+'-x-p3' in chooser['visible'] for lang in ['de','fr','en-GB'])
 assert menu('name-'+orientation)['state']['name']=='AVA'
for name in ['menu-landscape','stable-menu']:menu(name,9)
for name in ['long-confirm','book-voice','book-quiet','ready-basic','edit-active']:menu(name)
assert checks['edit-active']['state']['editing']
observe('intro-portrait','intro',9)
for name in ['room-arrival','room-portrait','room-landscape','room-walk','room-full']:room(name)
assert checks['room-walk']['state']['position'][1]<checks['room-landscape']['state']['position'][1]
for name in ['inventory-hold','inventory','close-bag','bag-settled','quickbag','quicksettle']:
 r=room(name,37)
 assert {'bag','use','stick'}<=set(r['visible']) and 'run' not in r['visible']
assert checks['close-bag']['token']
for name in ['bag-returned','multi','release','room-full-portrait','after-diamond','quickclosed','resumed','room-again','bars-landscape','turned','room-finish']:room(name)
assert set(checks['multi']['state']['keys'])=={200,42}
assert checks['release']['state']['keys']==[]
assert checks['room-full']['fullscreen'] and not checks['bars-landscape']['fullscreen']
for name in ['pause-portrait','pause-clear','quickpause','menu2','menu3','main-highlight']:room(name,15)
for name in ['saved','loaded-menu']:menu(name,9)
for name in ['saves-list','file-retained','oldselect','highlighted','slot-ready']:menu(name)
room('restored-touch')
room('move-again')
assert checks['restored-touch']['state']['position']!=checks['move-again']['state']['position']
report=dict(scope='Disposable Android emulator with Chrome and synthetic touch input. Raw device screenshots converted to JPEG. Stage-credits. No microphone or physical device.',checks=checks)
(out/'report.json').write_text(json.dumps(report,indent=2)+'\n')
print(len(checks),'samples')
