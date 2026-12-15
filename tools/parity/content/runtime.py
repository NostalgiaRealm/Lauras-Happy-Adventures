"""Cross-reference local player recordings with the authored region and task tables.

Observed state and position are evidence of a visit, not proof that every associated
instruction ran. The handwritten observations table tracks reviewed outcomes.
"""
import json
import hashlib
from collections import defaultdict
from maps import OUT,ROOT,read,save


def ascending(a,b):
    if a is None:return [b,b]
    a[1]=b
    return a


def samples(platform,log):
    for line,raw in enumerate(log.splitlines(),1):
        row=json.loads(raw)
        if platform=='port':
            if 'command' not in row:continue
            state=row['state']
            # A command can span the automatic introduction, transitions or a
            # whole ending. Preserve the observed scene crossings in order.
            history=row.get('history',[])
            for j,frame in enumerate(history):
                tick,area,mode,rule,token,xyz=frame
                later=history[j+1][1] if j+1<len(history) else state['s']
                if area.casefold()!=later.casefold():
                    yield area.casefold(),row['label'],mode,xyz,{}
            yield state['s'].casefold(),row['label'],state['k'],state['p'],row
        elif isinstance(row.get('state'),dict):
            state=row['state']
            yield state['s'].casefold(),line,state['k'],state['p'],{}
        elif row.get('scene'):
            yield row['scene'].casefold(),line,row['state'],row.get('position'),{}


def region_index(source,key,goals):
    # Reuse the identical byte prefix even if a recording was appended to since.
    with (ROOT/source['source']).open('rb') as f:raw=f.read(source['bytes'])
    assert hashlib.sha256(raw).hexdigest()==source['sha256']
    platform=key.partition('/')[0]
    visits=[]
    modes=defaultdict(set)
    actions=defaultdict(lambda:defaultdict(list))
    states=defaultdict(lambda:defaultdict(dict))
    positions=defaultdict(list)
    awards=defaultdict(list)
    prev=''
    for scene,step,mode,point,row in samples(platform,raw):
        if scene not in goals:continue
        if prev!=scene:
            visits.append(dict(scene=scene,first=step,last=step))
        prev=scene
        visits[-1]['last']=step
        modes[scene].add(mode)
        if point and len(point)>=3 and int(mode)==9:positions[scene].append(point[:3])
        action=row.get('command','').partition(':')[0]
        if action in ('Space','KeyZ','Tab','Escape','bag','checkpoint','tap','pad','stick'):
            actions[scene][action].append(step)
        for actor,record in row.get('delta',{}).items():
            if actor=='Global':
                for i,v in record.get('diff',{}).items():
                    if i in ('46','47','48','49','50','51','54'):
                        awards['G'+i].append([step,v])
            r=record.get('r')
            if r is not None:
                cells=states[scene][actor]
                cells[r]=ascending(cells.get(r),step)
    lines=defaultdict(dict)
    for event,ref,scenes,keys in source['matches']:
        if len(keys)!=1 or len(scenes)!=1:continue
        tag=keys[0].partition('/')[2].partition('#')[0]
        if not tag:continue
        lines[scenes[0]][tag]=ascending(lines[scenes[0]].get(tag),ref[0])
    result={}
    for scene in sorted(modes):
        xyz=positions.get(scene)
        result[scene]=dict(modes=sorted(modes[scene]),samples=len(xyz or []),
            bounds=[[round(min(axis),3),round(max(axis),3)] for axis in zip(*(xyz or []))],
            actions=actions[scene],changedActorStates=states[scene],speech=lines[scene])
    return dict(locale=source['locale'],sha256=source['sha256'],visits=visits,flags=awards,regions=result)


def review(profile,table,edition):
    index={}
    sessions={k:v for k,v in table.items() if v['locale'].endswith('-p3')==(edition=='p3')}
    alternate=read(OUT/'alternate/observations.json')
    for scene,goals in profile.items():
        sampled={k:v['regions'][scene] for k,v in sessions.items() if scene in v['regions']}
        observed=defaultdict(set)
        for key,data in sampled.items():
            for line in data['speech']:
                observed[line].add(key)
        objectives={}
        for goal,target in goals['objectives'].items():
            signals=set()
            actors=set()
            for model in target.get('models',[]):
                row=goals['models'].get(model,{})
                actors.update(row.get('actors',[]))
                signals.update(row.get('lines',[]))
            lines={line:sorted(observed[line]) for line in sorted(signals) if observed.get(line)}
            instances={k:sorted(set(data['changedActorStates'])&actors) for k,data in sampled.items()}
            row=dict(modelSpeech=lines,unmatchedModelSpeech=sorted(signals-lines.keys()),
                     actorChanges={k:a for k,a in instances.items() if a})
            if edition=='uk' and goal in alternate:
                proof=alternate[goal]
                row['reviewedAlternate']=[proof['start'],proof['end']]
            objectives[goal]=row
        exits={}
        for ident,record in goals.get('transitions',{}).items():
            dest=record['args'][0].casefold() if record['args'] else None
            pairs=[]
            for key,session in sessions.items():
                visits=session['visits']
                for prev,nxt in zip(visits,visits[1:]):
                    if prev['scene']==scene and nxt['scene']==dest:
                        pairs.append([key,prev['last'],nxt['first']])
            exits[ident]=dict(destination=dest,adjacentVisits=pairs,
                sharedEndingRule=record['behaviors']==['Kim1.Rule[64]'],
                source=record['site'],call=record['call'])
        index[scene]=dict(visits=sorted(sampled),objectives=objectives,exits=exits)
    return index


def main():
    source=read(OUT/'speech-observed.json')['sessions']
    standard=read(OUT/'uk-objectives.json')
    p3=read(OUT/'p3-objectives.json')
    table={}
    for key,session in source.items():
        profile=p3 if session['locale'].endswith('-p3') else standard
        table[key]=region_index(session,key,profile)
    save(OUT/'runtime-regions.json',table)
    for key,profile in [('uk',standard),('p3',p3)]:
        save(OUT/(key+'-review.json'),review(profile,table,key))


if __name__=='__main__':main()
