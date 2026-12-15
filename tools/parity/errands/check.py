"""Recheck the compact gate and ad observations without loading a game."""
from pathlib import Path
import json

root=Path('evidence/parity/errands')
def run(tag):
    return json.loads((root/tag/'events.json').read_text())
def openings(test):
    return [(e['leaf'],e['outside'],e['degrees']) for e in test['gateTransitions']
            if e['rule']==(2 if e['leaf']=='right' else 3)]
def aligned(entries):
    return all(abs(angle-(-152 if leaf=='right' else 28))<.2 for leaf,side,angle in entries)
def clears(test):
    transition=test['benchTransitions']
    start=next(i for i,v in enumerate(transition) if v.get('K13') and v['kim']==11 and v['man']==9)
    ad=transition[start]['K13']
    assert ad==transition[start]['G3']==transition[start]['K18'] and transition[start]['K34']==1
    spoken=next(i for i,v in enumerate(transition) if i>start and v['kim']==8 and v['man']==3)
    assert all(v.get('K34',1)==0 and not(v['K13'] or v['G3'] or v['K18']) for v in transition[spoken:])
    assert any(v['kim']==1 and v['man']==14 and v['G31'] for v in transition[spoken:])
    assert test['shots']['postad']['k'] in (31,37)
    assert test['shots']['backincontrol']['r']==1
    return (transition[start]['tick'],transition[spoken]['tick'])

old,pt,us=map(run,('egr1','egr2','egr3'))
assert pt['checkpoint']==old['checkpoint']
assert ('right',1,-90) in openings(old)
assert {(leaf,side)for leaf,side,_ in openings(pt)}=={(l,s)for l in ['left','right']for s in [0,1]}
assert aligned(openings(pt)) and aligned(openings(us))
assert us['shots']['restored-again']['s']=='jardin' and us['shots']['againoutside']['p'][0]>4
assert us['inspected'][:3]==us['inspected'][3:6]
print('Regular runs, both leaves both ways, US reload and PT ad verified',clears(pt))

oldstress,newstress=map(run,('egr4','egr5'))
assert oldstress['checkpoint']==newstress['checkpoint']==pt['checkpoint']
for name in ['actors.js','errands.js']:
    assert oldstress['hostSha256'][name]==newstress['hostSha256'][name]
for i,r in enumerate([oldstress,newstress]):
    assert [(s['which'],s['delayMs']) for s in r['stress']]==[('still',400),('slow',3600)]
    assert r['stress'][0]['patched']==bool(i)
assert ('right',1,-90) in openings(oldstress)
assert oldstress['shots']['stresswalk']['p'][0]==-.69
assert aligned(openings(newstress)) and newstress['shots']['stresswalk']['p'][0]<-5
blocked=oldstress['benchTransitions'][-1]
assert (blocked['kim'],blocked['man'],blocked['G31'],blocked['K34'])==(10,14,1,0)
assert blocked['K13']==blocked['K18']==blocked['G3']!=0
assert oldstress['shots']['backincontrol']['r']==10
print('Forced missed turn and delayed handover reproduced and resolved',clears(newstress))

p3,uk=map(run,('egr6','egr7'))
assert p3['shots']['postad']['k']==37 and uk['shots']['postad']['k']==31
assert [int(a['pointer'],16)<0xf0000 for a in p3['inspected']]==[False,False,True]
assert [int(a['pointer'],16)<0xf0000 for a in uk['inspected']]==[True,True,True]
assert aligned(openings(uk))
assert {r['language']['family']for r in [pt,uk,p3,us]}=={'efg','nlit','p3','esus'}
print('UK and UK Pentium III ad verified',clears(uk),clears(p3))
