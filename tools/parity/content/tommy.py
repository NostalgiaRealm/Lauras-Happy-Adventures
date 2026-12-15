"""Align stock Dutch actor samples and saved meta-actions with the shipped third floor scripts."""
from maps import OUT, read, save
import gzip
from samples import ActorFields
import json


def instructions(rule):
    def visit(steps):
        for item in steps:
            if isinstance(item,str):
                address,_,text=item.partition(' ')
                yield address,text
            else:
                yield item['site'],item['guard']
                for arm in ('yes','no'):
                    yield from visit(item.get(arm,[]))
    return dict(pair for script in rule['scripts'] for pair in visit(script['program']))


def observations(log,program):
    states=[]
    actions=[]
    state={}
    for i,rec in enumerate(log['observations']):
        if rec.get('s','').lower()!='3rdfloor':
            state={}
            continue
        changed=rec.get('actorChanges',{})
        for name in ('iGameIntroKim','iTommy','tommyWalk'):
            if name in changed:state[name]=changed[name]
        if not state:continue
        row=dict(index=i,tick=rec.get('tick'),command=rec['input'],heading=rec['p'][3],kim=rec.get('r'),
                 tommy=state.get('iTommy',{}).get('r'),intro=state.get('iGameIntroKim',{}).get('r'),
                 flags=state.get('tommyWalk'),remaining=rec.get('Global',{}).get('remaining'))
        if 'view' in rec:row['view']=rec['view']
        states.append(row)
    start=int(next(iter(program)),16)
    for act in log.get('scriptOffsets',{}).get('iTommy',[]):
        if act.get('actor')!=4:continue
        delta=act.get('relative',{}).get('0x70')
        if not delta:continue
        site=f'{start+int(delta,16):06x}'
        actions.append(dict(tick=act['tick'],kim=act['player'],offset=delta,site=site,
                            instruction=program.get(site)))
    return dict(states=states,tommyRule4=actions,requests=log.get('voices',[]))


def browser(path):
    tracked=ActorFields({'iGameIntroKim':(),'iTommy':(),'i3etageDollyCamera':(),
                         'Global':(54,),'Kim':(14,15,18,28,29,34)})
    result=[]
    with gzip.open(path,'rt') as stream:
        for line in stream:
            sample=json.loads(line)
            if 'command' not in sample:continue
            state=sample['state']
            actors=tracked.apply(sample)
            if state['s'].casefold()!='3rdfloor':continue
            role=lambda k:actors.get(k,{}).get('rule')
            data=dict(step=sample['label'],tick=sample['tick'],command=sample['command'],
                      heading=state['p'][3],kim=state['r'],intro=role('iGameIntroKim'),
                      camera=role('i3etageDollyCamera'),tommy=role('iTommy'),
                      remaining=actors.get('Global',{}).get('54'),
                      flags={k:v for k,v in actors.get('Kim',{}).items() if k in ('14','15','18','28','29','34')})
            data['history']=[[t,r] for t,s,mode,r,*_ in sample.get('history',[]) if s.lower()=='3rdfloor']
            result.append(data)
    return result


def compare():
    scenes={scene:read(OUT/'branches'/'nlit'/(scene+'.json')) for scene in ('shared','3rdfloor')}
    sites={}
    for scene,targets in (('shared',('Kim1.Rule[11]','Kim1.Rule[24]','Kim1.Rule[31]')),
                          ('3rdfloor',('mGameIntroKim.Rule[1]','mTommy.Rule[4]',
                          'm3etageDollyCamera.Rule[6]','m3etageDollyCamera.Rule[7]','m3etageDollyCamera.Rule[8]'))):
        for target in targets:sites[target]=instructions(scenes[scene][target])
    result={}
    for name in ('tommy-dutch','tommy-retry','tommy-nl','tommy-nl-return'):
        f=OUT.parent/'retail'/(name+'.json')
        if not f.is_file() and name=='tommy-nl-return':continue
        result[f.name]=observations(read(f),sites['mTommy.Rule[4]'])
    assert any(step['instruction']=='Action_WaitBoolean(MainActor.d[28], 1)'
               for step in result['tommy-retry.json']['tommyRule4'])
    return dict(index='Zero-based observations in evidence/parity/retail. Offsets relative to the first node of Tommy rule 4.',
                sites=sites,stock=result,port={nm:browser(OUT/nm/'run.jsonl.gz')
                    for nm in ['nltommy','nlreturn'] if (OUT/nm/'run.jsonl.gz').is_file()})


if __name__=='__main__':
    data=compare()
    for name,test in data['stock'].items():
        print(name,len(test['states']),[step['site'] for step in test['tommyRule4']])
    save(OUT/'tommy.json',data)
