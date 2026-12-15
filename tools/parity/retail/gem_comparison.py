"""Cross-check collected stones, the cart and Grandpa's music box with real browser play."""
from math import dist
import json
from check import read
from summarize import OUT, WORK, rows, summarize

CASES={'p3-gems-628':'purpleplay','nl-gems-583':'nlstory'}
DIRECT=('f1caverne','cartstart','cartin','cartpass','cartdown','cartbelow','cartback','cartland','cartafter',
        'greenfairy','greenfairyzero')
PAIRS={'faerygate':('faerygate','ladder-base'),'luminaafter':('luminaafter','lumina-first'),
       'luminalast':('purplewand','lumina-reward'),'wandfinal':('wandcheck','wand-reward'),
       'musicfull':('boxcheck','music-slot'),'treeexit':('treeexit','tree-return'),
       'grandpa-reward':('boxresult','grandpa-reward')}
GEMS=('iGemBlue','iGemBlue2','iGemGreen','iGemGreen2','iGemPurple','iGemPurple2')


def controls(family):
    p3=family=='purpleplay'
    timeline=list(rows(OUT.parent/family/'progress.jsonl'))
    begin=next(i for i,r in enumerate(timeline) if r.get('command')=='shot:f1caverne' and r.get('scene')=='caverne')
    end=next(i for i,r in enumerate(timeline) if r.get('command')=='shot:'+PAIRS['grandpa-reward'][int(not p3)])
    points=timeline[begin:end+1]
    assert points[0]['story']==1 and points[-1]['remaining']==4
    changes={}
    for r in points:
        if r.get('scene')!='caverne':continue
        for key,value in r.get('actor_changes',{}).items():
            if key in GEMS and value==0:
                assert key not in changes
                changes[key]=dict(step=r['step'],position=r['position'][:3])
    assert len(changes)==6
    return changes,points


def compare(tag,family):
    summarize(tag)
    src,shots=read(tag)
    assert src['exitCodes'][-1]==0
    assert len(src['checkpoint']['sha256'])==10
    changes,ledger=controls(family)
    names={r['command'][5:]:r for r in ledger if r.get('command','').startswith('shot:')}
    targets={key:key for key in DIRECT}
    targets.update({key:v[int(family=='nlstory')] for key,v in PAIRS.items()})
    if 'cartgo' in shots:
        targets.pop('cartstart')
        targets.pop('cartin')
        targets['cartgo']='cartstart'
        targets['cartmoving']='cartin'
    if 'luminalive' in shots:
        targets['luminalive']=targets.pop('luminaafter')
    comparisons=[]
    for key,label in targets.items():
        if key not in shots or label not in names:continue
        r,g,a=shots[key]
        b=names[label]
        same=(g['remaining']==b['remaining'] and g['facets']==b['complete'] and
              g['task']==(-1 if b['story']==0xffffffff else b['story']))
        comparisons.append(dict(stock=key,step=b['step'],browser=label,stockScene=r['s'],browserScene=b['scene'],
                                modes=[r['k'],b['mode']],rules=[r['r'],b['rule']],sameStory=same,
                                xyzDifference=round(dist(r['p'][:3],b['position'][:3]),4)))
    pos=next(r for r in rows(WORK/tag/'actors.jsonl') if r['command']=='shot:f1caverne')['actors']
    stone_sites={k:pos[k]['p'][:3] for k in GEMS}
    seen={}
    for onset in src['gemSoundStarts']:
        xyz=onset['position']
        key=min(GEMS,key=lambda k:dist(xyz,stone_sites[k]))
        assert key not in seen
        seen[key]=dict(stockMs=onset['ms'],stockPosition=xyz,stone=stone_sites[key],browser=changes[key])
    assert set(seen)==set(GEMS)
    assert all(shots['luminalast'][2][k]['d0']==1 for k in GEMS)
    assert shots['luminalast'][2]['iLumina']['d2']==1
    assert shots['luminalast'][2]['iPortal_Exit']['r']==1
    assert shots['musicready'][2]['playerObjects']['18']=='iMusicBox'
    assert shots['grandpa-reward'][1]['facets']==[1,0,0,0,0]
    assert shots['grandpa-reward'][1]['remaining']==4
    # Channel 2 is sampled periodically. Additional effects and menu cues
    # in the browser trace are outside the comparison of voice requests.
    start=shots['f1caverne'][0]['ms']
    end=shots['grandpa-reward'][0]['ms']
    stock=[[ms-start,v] for ms,v in src['voices'] if start<=ms<end]
    browser=[[r['step'],v.zfill(8)] for r in ledger for v in r.get('sound',[])]
    voices={v for _,v in stock}
    requested={v for _,v in browser}
    paired=[dict(sound=v,stockMs=[t for t,k in stock if k==v],browserSteps=[t for t,k in browser if k==v])
            for v in sorted(voices&requested)]
    return dict(test=tag+'.json',source='../'+family+'/progress.jsonl',paired=shares(comparisons),
                positions=comparisons,stockOrder=list(seen),browserOrder=list(changes),pickups=seen,
                matchingVoiceRequests=paired,stockRequestsNotPaired=sorted(voices-requested))


def shares(items):
    return sum(x['sameStory'] and x['modes'][0]==x['modes'][1] and x['stockScene']==x['browserScene'] for x in items)


def main():
    data={'scope':('Original cellar checkpoint from each isolated browser campaign. Only ten original game files '
                   'copied for each test. Stock continued by keyboard. Browser steps use the first campaign, '
                   'including normal cellar descent. A stock pickup uses the nearest crystal when 003a001f '
                   'starts. Browser order comes from the respective gem actors changing to rule 0. '
                   'Repeated dialogue and route order can differ. The voice list compares resource numbers only.'),
          'runs':{}}
    for tag,family in CASES.items():
        status=WORK/tag/'status'
        if not status.exists() or status.read_text().splitlines()[-1]!='0':continue
        result=compare(tag,family)
        print(tag,result['paired'],len(result['positions']),result['stockOrder'],len(result['matchingVoiceRequests']))
        data['runs'][tag]=result
    assert data['runs']
    (OUT/'gem-collection.json').write_text(json.dumps(data,indent=2)+'\n')


if __name__=='__main__':main()
