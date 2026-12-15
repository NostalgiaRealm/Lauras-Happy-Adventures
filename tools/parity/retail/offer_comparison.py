"""Align object-specific spoken responses with observable stock and browser states."""
import json
from check import read
from summarize import OUT,WORK,rows,summarize


OFFERS={
    'p3-offers':('offerchanges',[
        ('petal','maid-petal','maid-repeat','iPetal1',22,26,'27008b 27008b'),
        ('case','case','case-repeat','iEmptyCase',63,72,'35000b 40005f 35000c 40005f'),
        ('bottle','bottle','bottle-again','iEmptyBottle',80,85,'35000d 40005f 35000e'),
        ('florist','florist','florist-again','iEmptyCase',116,123,'270087 260007 270087 260008 40005f'),
    ]),
    'p3-milkflower':('realflower',[
        ('milkman','milkflower','milkrepeat','iFlower1',89,95,'2700a1 2c000b 40005f 2700a1 2c000c'),
    ]),
    'p3-flower':('realflower',[
        ('damagedFlower','actualflower','response2','iFlower1',34,41,'2700b5 280009 2700b5 28000a'),
    ]),
}


def offers(tag):
    target,tests=OFFERS[tag]
    doc,shots=read(tag)
    lines={int(r['step']):r for r in rows(OUT.parent/target/'progress.jsonl') if 'step' in r and 'command' in r}
    result=dict(source=tag+'.json',browser='../'+target+'/progress.jsonl',responses={})
    assert doc['exitCodes'][-1]==0 and doc['p3Language']['effective']=='English'
    assert doc['checkpoint']['sourceLocale']=='en-GB-p3'
    for name,start,end,item,lo,hi,cues in tests:
        if name=='case' and 'repeat-case-result' in shots:end='repeat-case-result'
        if name=='florist' and end not in shots:end='florist-repeat'
        r,g,a=shots[start]
        s,h,b=shots[end]
        assert g['task']==h['task']==lines[lo]['story']==lines[hi]['story']==3
        assert g['facets']==h['facets']==lines[lo]['complete']==lines[hi]['complete']
        assert r['s']==s['s']==lines[lo]['scene']==lines[hi]['scene']
        assert lines[lo]['held'] and lines[lo]['held']==lines[hi]['held']
        assert b['playerObjects']['18']==item,(end,b['playerObjects'])
        expected=[v.zfill(8) for v in cues.split()]
        events=[[t,v] for t,v in doc['voices'] if r['ms']<=t<=s['ms']]
        browser=[[i,v.zfill(8)] for i in range(lo,hi+1) for v in lines[i]['sound'] if v.zfill(8) in expected]
        matched=[v for t,v in events if v in expected]==[v for i,v in browser]==expected
        result['responses'][name]=dict(start=start,end=end,scene=r['s'],held=item,facets=g['facets'],
                                       originalMs=events,browserSteps=browser,sequence=expected,matched=matched)
        print(name,matched,events,flush=True)
    return result


def boy():
    tag='p3-boy'
    doc,shots=read(tag)
    source=OUT.parent/'content/p3-child.json'
    browser={int(o['id']):o for o in json.loads(source.read_text())['runs']['childclues']}
    player=shots['boyfront']
    assert player[1]['task']==3 and player[1]['d73']==0 and 40 in player[1]['set']
    assert player[2]['playerObjects']['18']=='iEmptyBottle'
    timing=[]
    for row in rows(WORK/tag/'actors.jsonl'):
        a=row['actors']
        if 'iLBJardin' not in a:continue
        item=[a['iGarconBrouette']['v'][4],a['iDieu']['v'][0],a['Global']['v'][73],a['iLBJardin']['r']]
        if timing and timing[-1][1:]==item:continue
        timing.append([row['state']['tick'],*item])
    result=dict(source=tag+'.json',browser='../content/p3-child.json',browserRun='childclues',
                cycleColumns=['tick','wheelbarrow4','iDieu0','global73','iLBJardinRule'],cycle=timing)
    end='boywait' if 'boywait' in shots else 'offer-milk-done'
    events=[[t,v] for t,v in doc['voices'] if player[0]['ms']<=t<=shots[end][0]['ms']]
    result['stockVoiceRequestsMs']=events
    result['browserVoiceRequests']=[[i,v.zfill(8)] for i in range(334,342) for v in browser[i].get('group2',[])]
    result['greetingMatched']=any(v=='0040005b' for _,v in events) and result['browserVoiceRequests']==[[336,'0040005b']]
    result['objectBits']={}
    for label in ('seeking','bottleheld','wait-north','boyactive','boyfront','offer-milk-done','boysecond','boyreply','boywait','try-pause'):
        if label not in shots:continue
        r,g,a=shots[label]
        result['objectBits'][label]=dict(tick=r['tick'],bits=a.get('customBits'),player=a.get('playerObjects'))
    result['observed']={}
    for label,step in [(end,341),('try-move',345),('try-bag',347),('try-pause',352),('boystill',358)]:
        if label not in shots:continue
        r,g,a=shots[label]
        same=(r['r']==browser[step]['actors']['Kim']['rule'] and
              a['iLBJardin']['r']==browser[step]['actors']['iLBJardin']['rule'])
        result['observed'][label]={'browserStep':step,'sameRules':same,'tick':r['tick'],
                                  'player':r['r'],'iLBJardin':a['iLBJardin']['r'],'position':r['p'],
                                  'references':a['playerObjects'],'nonzero':a['gardenReferences']}
    print('Garden basket carrier',result['greetingMatched'],[r['sameRules'] for r in result['observed'].values()])
    return result


if __name__=='__main__':
    report={'scope':('UK Pentium III, Tommy active. Test files came from the UK Pentium III browser '
                     'profiles. Each stock attempt starts in the notebook. The paired browser requests '
                     'use the same item and mission. The garden basket carrier can be at a different point '
                     'on the path. Only dialogue requests and rule states are compared. '
                     'The captures do not establish an exact frame or waveform match.'),
            'runs':{}}
    for tag in ('p3-boy',*OFFERS):
        path=WORK/tag/'status'
        if not path.exists() or path.read_text().splitlines()[-1]=='255':continue
        summarize(tag)
        report['runs'][tag]=boy() if tag=='p3-boy' else offers(tag)
    assert report['runs']
    (OUT/'offer-comparison.json').write_text(json.dumps(report,indent=2)+'\n')
