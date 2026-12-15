"""Compare stock and browser Grandpa-last recordings without relying on fixed frame rates."""
import json
from itertools import groupby

from statistics import median
from math import dist
from summarize import OUT

ROUTES={
    'en-GB':('probe','earned/grandpa'),
    'fr':('resume-before-credits-fr','finalfr/french'),
    'de':('resume-before-credits-de','finalde/german'),
}


def inputs(name):
    trace=json.loads((OUT/(name+'.json')).read_text())
    times={s['view']:s['afterSpaceMs'] for s in trace['endingCaptures']}
    g={}
    actors={}
    scene=None
    started=False
    clicks=[]
    for r in trace['observations']:
        if scene!=r.get('s'):
            scene=r.get('s')
            actors.clear()
        if 'Global' in r:g=r['Global']
        for k in r.get('actorDepartures',[]):actors.pop(k,None)
        actors.update(r.get('actorChanges',{}))
        action=r['input']
        if action in ('shot:earned-handover','shot:late-handover'):
            assert g['remaining']==1
            if g['task']==1:assert actors['playerObjects']['18']=='iMusicBox'
            elif g['task']==2:assert '18' not in actors['playerObjects']
            elif g['task']==4:assert actors['playerObjects']['18']=='iSheetMusic'
            elif g['task']==5:assert actors['playerObjects']['18']=='iBottleOfMilk'
            elif name in ('pt-handoff','br-handoff','enbr-handoff'):
                assert g['task']==3 and '18' not in actors['playerObjects'] and 40 in g['set']
            else:assert g['task']==3 and actors['playerObjects']['18']=='iBinocularsWithCase' and 40 in g['set']
            started=True
        if not started:continue
        if not action.startswith('shot:'):
            clicks.append(action)
            continue
        key=action[5:]
        if key not in times:continue
        assert 'view' in r
        row=dict(label=key,elapsed=times[key],state=[scene,r['k']],flags=g['facets'],remaining=g['remaining'])
        if scene=='fin' and r['k']==9:
            row.update(rules={k:v['r'] for k,v in actors.items() if isinstance(v,dict) and 'r' in v},
                       camera=actors.get('StdCamer',{}).get('p'))
        yield row
        if key.endswith('-title'):break
    assert started and clicks==['Space:165:260'],clicks


def browser(route):
    data=json.loads((OUT.parent/route/'frames.json').read_text())
    for r in data['frames']:
        row={k:r[k] for k in ('label','elapsed','flags','remaining')}
        row['state']=[r['state']['s'],r['state']['k']]
        if row['state']==['fin',9]:
            row.update(rules={k:v[0] for k,v in r['actors'].items()},camera=r['actors']['StdCamer'][1:])
        yield row


def summary(samples):
    phases=[]
    for state,stream in groupby(samples,key=lambda r:r['state']):
        a=next(stream)
        phases.append({k:a[k] for k in ('label','elapsed','state','flags','remaining')})
    first_level=phases[0]['state'][0]
    assert first_level in ('1etage','2etage','3rdfloor','grenier')
    assert [s['state'] for s in phases]==[[first_level,9],['fin',9],['fin',22],['marelle_4',9]],phases
    first=next(r for r in samples if r['remaining']==0 and r['flags']==[1]*5)
    assert first['state']==[first_level,9]
    party=[r for r in samples if r['state']==['fin',9]]
    assert all(r['flags']==[1]*5 and r['remaining']==0 for r in party)
    names=sorted({k for r in party for k in r['rules']
                  if k.startswith(('iConclusion','iFireworks')) or k=='iDummyDJ'})
    return dict(samples=len(samples),phases=phases,
                firstComplete={k:first[k] for k in ('elapsed','label')},
                partyMs=phases[2]['elapsed']-phases[1]['elapsed'],
                creditsMs=phases[3]['elapsed']-phases[2]['elapsed'],
                rulesSeen={k:sorted({r['rules'][k] for r in party if k in r['rules'] and r['rules'][k] is not None})
                           for k in names})


def sound(name,route):
    trace=json.loads((OUT/(name+'.json')).read_text())
    def start(part):
        valid={'shot:'+p+'-'+part for p in ('late','earned')}
        return next(r['ms'] for r in trace['observations'] if r['input'] in valid)
    begin,end=start('fin'),start('credits')
    sampled=[[t-begin,v] for t,v in trace['voices'] if begin<t<=end]
    path=OUT.parent/route.split('/')[0]/'progress.jsonl'
    with path.open() as f:
        marker='ending:'+route.split('/')[1]+':'
        item,=[r for r in map(json.loads,f) if r.get('command','').startswith(marker)]
    events=item['sound']
    first,last=events.index('3e0003'),events.index('3e0006')
    browser_ids=[s.zfill(8) for s in events[first+1:last]]
    return dict(browserSource='../'+str(path.relative_to(OUT.parent)),step=item['step'],
                browserBetweenMusicCues=browser_ids,retailChannel2Ms=sampled,
                match=browser_ids==[v for _,v in sampled])


def compare(name,route):
    stock=list(inputs(name))
    replay=list(browser(route))
    a,b=summary(stock),summary(replay)
    # Different capture intervals and language durations. Use the nearest
    # timestamp within Fin for each camera pair, excluding other scenes.
    pairs=[]
    for s in stock:
        if not s.get('camera'):continue
        t=s['elapsed']-a['phases'][1]['elapsed']
        target=t+b['phases'][1]['elapsed']
        other=min((r for r in replay if r.get('camera')),key=lambda r:abs(r['elapsed']-target))
        x,y=s['camera'],other['camera']
        pairs.append(dict(retail=s['label'],browser=other['label'],partyMs=t,
                          browserOffsetMs=other['elapsed']-target,
                          cameraDistance=round(dist(x[:3],y[:3]),4),
                          headingDifference=round(abs((x[3]-y[3]+180)%360-180),3)))
    assert pairs
    return dict(retailSource=name+'.json',browserSource='../'+route+'/frames.json',
                retail=a,browser=b,partySound=sound(name,route),
                sameStatesAndRewards=[(r['state'],r['flags'],r['remaining']) for r in a['phases']]==
                                     [(r['state'],r['flags'],r['remaining']) for r in b['phases']],
                sameActorNames=list(a['rulesSeen'])==list(b['rulesSeen']),
                medianCameraDistance=round(median(p['cameraDistance'] for p in pairs),4),
                medianHeadingDifference=median(p['headingDifference'] for p in pairs),
                pairedCameras=pairs)


if __name__=='__main__':
    data={'scope':'UK original earned. French and German original runs loaded a copy of that UK save. Browser runs compared by language and final errand. Times are first sampled phases, not exact frame boundaries. Retail elapsed time includes capture time and a two-second wait at title. Camera deltas use nearest sampled time since entry to Fin. Actor rule samples need not include short transient states.'}
    for lang,(name,route) in ROUTES.items():
        data[lang]=compare(name,route)
        row=data[lang]
        print(lang,row['sameStatesAndRewards'],row['sameActorNames'],
              [(r['elapsed'],r['label']) for r in row['retail']['phases']])
    (OUT/'endings.json').write_text(json.dumps(data,indent=2)+'\n')
