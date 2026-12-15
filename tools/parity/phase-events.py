"""Measure the party at mode changes, excluding time spent loading the scene.

The passive observer timestamps each request before the worker replies.
The browser's normal state event, by comparison, records the rendered mode.
Use the Windows game state change, not the timestamp of a reference image.
"""
import json
from datetime import datetime
from pathlib import Path
dest=Path('evidence/parity')
def read(name):return json.loads((dest/name).read_text())
sequences=read('integration/ending-review.json')['passiveSamples']
pairs=read('retail/profile-endings.json')
results={}

def as_ms(t):
    return round(datetime.fromisoformat(t.replace('Z','+00:00')).timestamp()*1000)

for key,entry in sequences.items():
    directory,tag=key.split('/')
    path=Path('work/parity')/directory/'run.jsonl'
    events=[json.loads(line) for line in path.open() if '"kind":"state"' in line]
    i,=[index for index,r in enumerate(events) if r['scene']=='fin' and r['state']==9]
    first,credits,title=events[i:i+3]
    assert (credits['scene'],credits['state'])==('fin',22)
    assert (title['scene'],title['state'])==('marelle_4',9)
    stamps=[{k:e.get(k) for k in ('time','scene','state','frames','live')} for e in events[i:i+3]]
    f,c,m=[as_ms(s['time']) for s in stamps]
    phases=read(key+'/frames.json')['phases']
    seen={p['at']:p['ms'] for p in phases}
    party=seen[entry['firstCredits']]-seen[entry['firstParty']]
    assert c>f and m>c and party>0
    results[key]=dict(portEvents=stamps,portPartyMs=c-f,portCreditsToTitleMs=m-c,
                   passiveObserverPartyMs=party,observerMinusEventMs=party-(c-f))

for group in ('runs','extraRuns'):
    for name,pair in pairs.get(group,{}).items():
        key=pair['browser'].removeprefix('../').removesuffix('/frames.json')
        record=results[key]
        path='retail/'+pair['stock']
        transitions=read(path)['transitions']
        i,=[i for i,(_,scene,state) in enumerate(transitions) if (scene,state)==('fin',9)]
        f=transitions[i]
        c=next(e for e in transitions[i+1:] if e[1:]==['fin',22])
        assert c[1:]==['fin',22]
        m=next(e for e in transitions[i+2:] if e[1:]==['marelle_4',9])
        assert record['passiveObserverPartyMs']==pair['samples']['browser']['partyMs']
        party=c[0]-f[0]
        record.update(original=path,originalTransitions=[f,c,m],originalPartyMs=party,
            originalCreditsToTitleMs=m[0]-c[0],partyDifferenceMs=record['portPartyMs']-party,
            creditsToTitleDifferenceMs=record['portCreditsToTitleMs']-(m[0]-c[0]))
        print(name,record['portPartyMs'],party,record['partyDifferenceMs'],record['creditsToTitleDifferenceMs'])
scope=('Times in milliseconds. Browser mode changes come from notifyGame wall times, recorded separately from screenshot requests. Original timestamps come from polling the running game. Credits to title includes the return and loading the title. No independent clock for the last painted line of text.')
report=dict(scope=scope,runs=results,paired=sum('original' in r for r in results.values()))
(dest/'integration/phase-events.json').write_text(json.dumps(report,indent=2)+'\n')
