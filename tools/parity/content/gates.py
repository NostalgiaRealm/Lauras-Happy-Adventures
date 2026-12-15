"""Distinguish the three calls sharing one Pentium III gate warning."""
import gzip
import json
from maps import OUT, read, save
from samples import ActorFields
from tommy import instructions


def gate_trace(stream):
    tracking=ActorFields({'Global':(40,46,54),'iCrimeScene':(2,),'iCheckPoint2':(0,1,2),
                          'iWorldJardin':(6,),'iJardinDollyCamera':()})
    rule=read(OUT/'branches/p3/jardin.json')['mCheckPoint2.Rule[0]']
    sites=instructions(rule)
    result=[]
    prev={}
    for line in stream:
        obs=json.loads(line)
        if 'command' not in obs:continue
        actors=tracking.apply(obs)
        state=obs['state']
        current=dict(step=obs['label'],tick=obs['tick'],kim=state['r'],position=state['p'],actors=actors)
        if state['s'].casefold()=='jardin':
            for tick,_,group,sound in obs['audio']:
                if group!=2 or sound not in ('27007f','270082'):continue
                before=prev['actors']
                flags=actors['iCheckPoint2']
                assert flags['rule']==2 and actors['Global']['46']==3
                if sound=='270082':
                    site='031490'
                    assert flags['1']==1 and actors['Global']['40']==1
                elif before['iCrimeScene']['2']==1:
                    site='031538'
                    assert actors['iCrimeScene']['2']==0 and flags['0']==0
                else:
                    reverse=actors['iWorldJardin']['6']
                    assert before['iCheckPoint2']['0']==0 and flags['0']==1 and flags['2']==0
                    site='0316a0' if reverse else '031618'
                    if reverse:assert before['iJardinDollyCamera']['rule']==8
                event='founditems' if sound=='270082' else 'notfounditems'
                assert sites[site]==f"RunDialog('mcheckpoint2_{event}', 1)"
                result.append(dict(resource=sound,tick=tick,matchingSite=site,before=prev,after=current))
        prev=current
        if len(result)==4:break
    assert {row['matchingSite'] for row in result}=={'031490','031538','031618','0316a0'}
    return dict(note='Script addresses inferred from observed request and actor fields. The camera collision test itself was not traced.',
                source='second3/run.jsonl.gz',rule='mCheckPoint2.Rule[0]',sites=sites,requests=result)


def report():
    with gzip.open(OUT/'second3/run.jsonl.gz','rt') as stream:return gate_trace(stream)


if __name__=='__main__':save(OUT/'p3-gate.json',report())
