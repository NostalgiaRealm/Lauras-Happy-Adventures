"""Preserve action state changes around the final handoff of each browser run.

The rule numbers and coordinates come from the read-only player sampler. Paths
into the ending map and changes to the counters are kept separately since a
level reload may replace the actor before a command samples its variables.
"""
import json
import hashlib
from collections import deque
from math import dist
from maps import OUT,ROOT,read,save


def summarize(edition,log):
    expected=read(OUT/'endings.json')[edition]['rewards']
    history=deque(maxlen=32)
    count=None
    scene=None
    story=None
    checkpoints=[]
    earned=[]
    entries=[]
    final=None
    for row in map(json.loads,log.splitlines()):
        cmd=row.get('command')
        if not cmd:continue
        step=row['label']
        state=row['state']
        target=state['s'].casefold()
        for tick,area,mode,rule,token,xyz in row.get('history',[]):
            marker=(area.casefold(),mode,rule)
            if history and tuple(history[-1][2:5])==marker:continue
            if len(xyz)<3:continue
            entry=[step,tick,*marker,xyz]
            history.append(entry)
            if marker[0]=='fin' and final and final.get('entered') is None:
                final['entered']=step
                final['firstFinFrame']=entry
            if mode!=9 or rule!=64 or not story:continue
            helper=expected.get(str(story))
            if not helper or marker[0]!=helper['scene']:continue
            rulePath=helper['rules']+[64]
            same=[h for h in history if h[2]==marker[0] and h[3]==mode]
            path=same[-len(rulePath):]
            # The movement and item rules may themselves return to 10 or 1
            # between explicit dispatches from the helper's reward script.
            seen=iter(f[4] for f in same[-14:])
            in_order=all(n in seen for n in rulePath)
            milestones=iter(f[4] for f in same[-14:])
            final=dict(story=story,scene=marker[0],rule64=step,history=same[-14:],
                       mainRulesInOrder=all(n in milestones for n in (24,25,49,64)),
                       expected=rulePath,pathMatches=[f[4] for f in path]==rulePath,
                       dispatchesInOrder=in_order,
                       waypoint=helper['xyz'],distanceAt64=round(dist(xyz[:3],helper['xyz']),5))
            entries.append(final)
        if cmd.startswith('checkpoint:'):checkpoints.append([step,cmd.partition(':')[2]])
        values=row.get('delta',{}).get('Global',{}).get('diff',{})
        remain=values.get('54')
        # A scene load can re-report all five flags. Require a decrement, a
        # single active quest and its complete flag in the same scene.
        if (scene==target and isinstance(remain,int) and count==remain+1
                and story in range(1,6) and values.get(str(story+46))==1):
            earned.append(dict(step=step,scene=scene,story=story,remaining=remain))
        if remain is not None:count=remain
        if '46' in values and values['46'] in range(1,6):story=values['46']
        if scene!=target and target=='fin':
            if final and final.get('entered') is None:final['entered']=step
            if not final:entries.append(dict(entered=step))
        scene=target
    return dict(checkpoints=checkpoints,decrements=earned,endings=entries)


def passive(key, log):
    """Keep passive samples separate from command-end counters."""
    result={}
    for row in map(json.loads, log.splitlines()):
        cmd=row.get('command','')
        if not cmd.startswith('ending:'):continue
        tag=cmd.split(':')[1]
        filename=OUT.parent/key.split('/')[1]/tag/'frames.json'
        if not filename.is_file():continue
        data=filename.read_bytes()
        archive=json.loads(data)
        assert archive['samples']==len(archive['frames'])
        states=[]
        last=None
        for frame in archive['frames']:
            # The observer also records the title's new-session default flags.
            state=frame['state']
            fields=[state['s'],state['k'],state['r'],frame['remaining'],frame['flags']]
            if fields!=last:
                states.append([frame['label'],frame['elapsed'],*fields])
                last=fields
        result[row['label']]=dict(path=filename.relative_to(ROOT).as_posix(),
                sha256=hashlib.sha256(data).hexdigest(),phases=archive['phases'],
                samples=archive['samples'],changes=states)
    return result


def tables():
    sessions={}
    for key,source in read(OUT/'speech-observed.json')['sessions'].items():
        if not key.startswith('port/'):continue
        with (ROOT/source['source']).open('rb') as f:raw=f.read(source['bytes'])
        assert hashlib.sha256(raw).hexdigest()==source['sha256']
        edition={'nl':'nlit','it':'nlit','pt-PT':'nlit','pt-BR':'nlit','en-BR':'nlit','es':'esus','en-US':'esus'}.get(source['locale'],'uk')
        if source['locale'].endswith('-p3'):edition='p3'
        sample=summarize(edition,raw)
        footage=passive(key,raw)
        if footage:sample['passive']=footage
        if any(sample.values()):sessions[key]=dict(edition=edition,sha256=source['sha256'],**sample)
    return dict(schema=['command','tick','scene','mode','rule','XYZ and yaw'],passiveSchema=['sample','elapsed ms','scene','mode','rule','G54','G47-G51'],sessions=sessions)


if __name__=='__main__':
    data=tables()
    save(OUT/'handoffs.json',data)
    for k,v in data['sessions'].items():
        print(k,[r['story'] for r in v['decrements']],[(e.get('story'),e.get('entered')) for e in v['endings']])
