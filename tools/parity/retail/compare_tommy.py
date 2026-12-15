"""Cross-check intact late test saves, actor identifiers and passive endings."""
import argparse
import json
from pathlib import Path
import re
from compare_endings import inputs, summary, compare as pair
from summarize import actor_state, rows, WORK, OUT, summarize
from tommy import compare as roles
from wand_branch import P3_LATE, TOMMY, TARGETS

TAGS=('p3-ending',*P3_LATE,*TOMMY)


def shots(tag):
    return {r['command'][5:]:r for r in rows(WORK/tag/'actors.jsonl') if r['command'].startswith('shot:')}


def collect(tag,route):
    if not (WORK/tag/'ending.jsonl').exists():return None
    status=(WORK/tag/'status').read_text().splitlines() if (WORK/tag/'status').exists() else []
    if not status or status[-1]!='0':return None
    summarize(tag)
    info=json.loads((OUT/(tag+'.json')).read_text())
    assert info['media']['locale']==TARGETS[tag]
    samples=shots(tag)
    handover=samples['late-handover']
    original=roles(tag,handover)
    saved=json.loads((WORK/tag/'tommy-check.json').read_text())
    if tag=='p3-ending' and 'sameFilesAsDutch' in saved:
        assert saved.pop('sameFilesAsDutch') is False
        saved['sameSaveAsControl']=False
    assert original==saved
    state=actor_state(handover)
    assert state['task']==3 and state['facets']==[1,1,0,1,1] and state['remaining']==1
    assert actor_state(samples['stockrestore'])['facets']==state['facets']
    assert actor_state(samples['late-fin'])['facets']==[1]*5
    held=[label for label,s in samples.items() if label.startswith('late-reward') and
          s['actors'].get('Kim',{}).get('playerObjects',{}).get('18')=='iBinocularsWithCase']
    assert held
    lo,hi=(next(r['ms'] for r in info['observations'] if r['input']=='shot:'+stage)
           for stage in ('late-fin','late-credits'))
    dialogue=[[ms-lo,v] for ms,v in info['voices'] if lo<=ms<hi]
    result=dict(source=tag+'.json',sourceLocale=info['checkpoint']['sourceLocale'],
                targetLocale=TARGETS[tag],exitCodes=info['exitCodes'],handoverCheck=original,
                sceneOnLoad=samples['stockrestore']['state']['s'],firstHeld=held[0],
                before=state,partyChannel2ElapsedMs=dialogue)
    if tag in ('pt-handoff','br-handoff','enbr-handoff'):
        assert handover['actors']['iGameIntroKim']['r']==0
        assert '18' not in handover['actors']['Kim']['playerObjects']
        assert '18' not in samples['final-boy']['actors']['Kim']['playerObjects']
        assert samples[held[0]]['actors']['Kim']['playerObjects']['18']=='iBinocularsWithCase'
        before=next(r['ms'] for r in info['observations'] if r['input']=='shot:late-handover')
        assert all(handover['actors']['Kim']['v'][i]==0 for i in (14,18,28))
        rec=next(r for r in info['endingCaptures'] if r['view']==held[0])
        result['automaticCase']={'before':handover['actors']['Kim']['playerObjects'],
                                 'beforeFlags':{str(i):handover['actors']['Kim']['v'][i] for i in (14,18,28)},
                                 'firstHeldMs':rec['afterSpaceMs'],
                                 'introOnReload':samples['stockrestore']['actors']['iGameIntroKim']['r'],
                                 'introAtSpace':handover['actors']['iGameIntroKim']['r'],
                                 'whenHeld':samples[held[0]]['actors']['Kim']['playerObjects'],
                                 'voices':[v for ms,v in info['voices'] if before<ms<lo]}
    if tag in P3_LATE or tag=='tommy-it':
        control_tag='p3-ending' if tag in P3_LATE else 'tommy-nl-return'
        baseline=shots(control_tag)
        comparisons={}
        for label in ('stockrestore','late-handover','late-fin'):
            def ids(s):return {tuple(v['ids']) for v in s[label]['actors'].values()}
            control,actual=ids(baseline),ids(samples)
            comparisons[label]=dict(control=len(control),loaded=len(actual),missing=sorted(control-actual),
                                    extra=sorted(actual-control),sameStory=actor_state(baseline[label])==actor_state(samples[label]))
        result['comparedWith']=control_tag
        result['comparedActors']=comparisons
    if 'empty-reply' in samples:
        answer=actor_state(samples['empty-reply'])
        before,after=(next(r['ms'] for r in info['observations'] if r['input']=='shot:'+stage)
                      for stage in ('final-boy','empty-reply'))
        result['emptyHand']={'reply':answer,'voices':[v for ms,v in info['voices'] if before<ms<=after]}
        assert answer['facets']==[1,1,0,1,1] and answer['task']==3
    if route:
        assert re.fullmatch(r'[a-zA-Z0-9-]+/[a-zA-Z0-9-]+',route)
        result['comparison']=pair(tag,route)
    else:
        result['retail']=summary(list(inputs(tag)))
    return result


if __name__=='__main__':
    parser=argparse.ArgumentParser()
    parser.add_argument('pairs',nargs='*',help='optional tag=browserRun/sequence pairs')
    args=parser.parse_args()
    pairs=dict(p.split('=',1) for p in args.pairs)
    assert set(pairs)<=set(TAGS)
    result={'scope':('Late diagnostic checkpoints earned in browser tests. P3 uses its own UK save. '
                     'Dutch and Italian runs use the Dutch save. Portuguese runs use separate local slots. '
                     'All control after restoring the slot uses ordinary keyboard actions. '
                     'One final Space starts passive sampling through the title return. '
                     'Durations use sampled phase changes. Actor counts can include moving props.'),
            'runs':{}}
    for tag in TAGS:
        record=collect(tag,pairs.get(tag))
        if record:
            result['runs'][tag]=record
            print(tag,record['sceneOnLoad'],record['firstHeld'],len(record['partyChannel2ElapsedMs']))
    assert result['runs']
    (OUT/'tommy-endings.json').write_text(json.dumps(result,indent=2)+'\n')
