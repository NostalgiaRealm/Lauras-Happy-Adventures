"""Trace each last helper from the earned reward to the credits, using local script tables."""
import re
from maps import OUT,read,save

def program(book,rule):
    return book[rule]['scripts'][0]['program']

def inspect(edition):
    folder=OUT/'branches'/edition
    maps=read(OUT/('p3-maps.json' if edition=='p3' else 'maps.json'))
    rewards={}
    for story,scene in enumerate(('2etage','2etage','3rdfloor','grenier','1etage'),1):
        book=read(folder/(scene+'.json'))
        completed=f'Global.d[{46+story}] = 1'
        [(name,script)]=[(name,s) for name,v in book.items() for s in v['scripts']
                         if any(isinstance(x,str) and x.endswith(completed) for x in s['program'])]
        p=script['program']
        [dec]=[i for i,line in enumerate(p) if str(line).endswith('MinusMinusAffect(Global.d[54])')]
        [end]=[i for i,line in enumerate(p) if str(line).endswith('ChangeComport(MainActor, Kim1.Rule[49])') and i>dec]
        [gate]=[x for x in p[dec:end] if isinstance(x,dict) and x['guard']=='If((Global.d[54] == 0))']
        [ref]=re.findall(r'WayPointRef\(([^)]+)\)',str(gate))
        point=next(v for k,v in maps[scene]['waypoints'].items() if k.split('@')[0]==ref.split('@')[0])
        sequence=list(map(int,re.findall(r'ChangeComport\(MainActor, Kim1.Rule\[(\d+)\]',str(gate))))
        assert sequence==([24,10,25] if story in (3,5) else [24,25])
        assert 'Global.d[46] = -1' in str(p[dec:end]) and completed in str(p[dec:end])
        rewards[story]=dict(scene=scene,rule=name,start=script['start'],lastOnly=gate['site'],waypoint=ref,
                             xyz=point['xyz'],rules=sequence+[49],instructions=p[dec-3:end+1])
    shared=read(folder/'shared.json')
    outer=program(shared,'Kim1.Rule[49]')[1]
    inner=outer['no'][0]
    assert outer['guard']=='If((d[48] != -1))' and inner['guard']=='If((Global.d[54] != 0))'
    assert inner['no'][0].endswith('ChangeMyComport(Kim1.Rule[64])')
    transfer=program(shared,'Kim1.Rule[64]')
    assert transfer[-1].endswith("ChangeMap('fin')")
    level=read(folder/'fin.json')
    reads=[k for k,v in level.items() if 'Global.d[' in str(v)]
    assert not reads,reads
    [credits]=[dict(rule=k,site=line.split()[0]) for k,v in level.items() for s in v['scripts']
               for line in s['program'] if isinstance(line,str) and line.endswith('ActivateCreditsMotorMode')]
    return dict(rewards=rewards,kim49=dict(guards=[[x['site'],x['guard'],False] for x in [outer,inner]],
            then=inner['no']),kim64=transfer,dj7=program(shared,'mDummyDJ.Rule[7]'),
            fin=dict(levelRules=len(level),globalReads=reads,credits=credits))

if __name__=='__main__':
    data={edition:inspect(edition) for edition in ('uk','esus','nlit','p3')}
    save(OUT/'endings.json',data)
    for k,v in data['uk']['rewards'].items():print(k,v['xyz'])
