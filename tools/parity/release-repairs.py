"""Audit captured player inputs on private test copies. No modification of game state."""
from pathlib import Path
import math, json, shutil, gzip, hashlib, sys

base=Path('work/parity')
report=Path('evidence/parity/repairs')
def load(p): return json.loads(p.read_bytes())
def rows(p): return list(map(json.loads,p.read_bytes().splitlines()))
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,obj): p.write_text(json.dumps(obj,indent=2,ensure_ascii=False)+'\n')

def audit(name):
    src=base/name
    out=report/name
    out.mkdir(exist_ok=True,parents=True)
    data=rows(src/'run.jsonl')
    assert not any('issue' in r for r in data)
    actual=load(src/'live.json')
    commands={r['command']:r for r in data if 'command' in r}
    profile=next(r for r in data if 'checkpoint' in r)
    receipts=dict(profile=profile['locale'],checkpoint=profile['checkpoint'],sha256=sha(Path(profile['checkpoint'])),
                  chromium=profile['version'],final=actual['state'])
    if name.startswith('arrive'):
        r=next(r['arrival'] for r in data if 'arrival' in r)
        assert r['helper']==0 and r['step']==1
        assert r['idle']==r['expectedIdle'] and r['control']==r['expectedControl']
        receipts['liveRelease']=r
    if name=='arriveuk':
        reply=commands['settle:24600']
        sounds=[r[3] for r in reply['audio'] if r[2]>1]
        assert sounds==['24000e','24000f','240019','27005a']
        assert actual['actors']['Global']['v'][30]==1
        receipts.update(reply=sounds,noteReceived=True)
        pos=commands['shot:father-pause']['state']['p']
    else:
        sequence=next(src.glob('*-sequence.jsonl'))
        states=rows(sequence)
        first=states[0]
        assert first['flags']==[1,1,0,1,1] and first['remaining']==1
        assert any(r['state']['s'].lower()=='fin' and r['flags']==[1]*5 and r['remaining']==0 for r in states)
        assert states[-1]['state']['s']=='marelle_4'
        phases=[]
        for r in states:
            key=[r['state']['s'],r['state']['k']]
            if not phases or phases[-1]['phase']!=key:
                phases.append(dict(phase=key,ms=r['elapsed'],image=r['label']+'.jpg'))
                shutil.copyfile(src/phases[-1]['image'],out/phases[-1]['image'])
        assert [p['phase'] for p in phases][-3:]==[['fin',9],['fin',22],['marelle_4',9]]
        camp=next(r for r in data if r.get('command','').startswith('ending:'))
        heap=camp['heap']['pressure']
        assert heap['minimum']['safeGap']>0
        receipts.update(phases=phases,samples=len(states),peakBytes=heap['peak']['live'],
                        minimumGapBytes=heap['minimum']['safeGap'],earnedAllFive=True)
        shutil.copyfile(sequence,out/'sequence.jsonl')
    if name=='creditrepair':
        clock=load(src/'scroll.json')['rows']
        changes=[(a,b) for a,b in zip(clock,clock[1:]) if b[2]!=a[2]]
        assert len(changes)==2549 and all((b[2]-a[2])%10==1 for a,b in changes)
        avg=(clock[-1][0]-clock[0][0])/len(changes)
        assert 40.9<=avg<44
        assert actual['actors']['Global']['v'][47:52]==[1]*5 and actual['actors']['Global']['v'][54]==0
        pos=commands['shot:completed-restored']['state']['p']
        receipts.update(meanStepMs=round(avg,4),creditSteps=len(changes),skippedPositions=0,
                        clockFrames=len(clock),completedSlot=True)
        shutil.copyfile(src/'scroll.json',out/'scroll.json')
    if name!='arrivenl':
        delta=math.dist(actual['state']['p'][:3],pos[:3])
        assert actual['state']['r']==1 and delta>.2
        receipts['movement']=round(delta,4)
    for file in src.glob('*.jpg'):
        if not file.stem.split('-')[-1].isdigit():shutil.copyfile(file,out/file.name)
    shutil.copyfile(src/'route.txt',out/'route.txt')
    (out/'run.jsonl.gz').write_bytes(gzip.compress((src/'run.jsonl').read_bytes(),mtime=0))
    save(out/'results.json',receipts)
    print(name,'passed')

for name in sys.argv[1:] or ('arriveuk','arrivenl','creditrepair'):
    assert name in ['arriveuk','arrivenl','creditrepair']
    audit(name)
