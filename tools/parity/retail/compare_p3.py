"""Reconcile P3 UK NPC speech and wardrobe actions using only retained traces."""
from math import dist
import json
from check import OUT, read

BROWSER=OUT.parent/'purpleplay/progress.jsonl'
WARD=('atticwardrobe','wardopen','wardclose','atticwardend','wardtry','wardcloser',
      'wardtry2','wardright','closewardrobe1','closewardrobe2')
ORDERS=('iArmoireAttic','iArmoireAtticRight')
EXPECTED={
    'artist':('martiste_intro#1','martiste_pere'),
    'meetchild':('lbvillage_bonjour#1','lbvillage_histpere'),
}


def compare():
    data,shots=read('p3-artist')
    groups={}
    current={}
    events=[]
    with BROWSER.open() as stream:
        for line in stream:
            row=json.loads(line)
            current.update(row.get('actor_changes',{}))
            if row.get('story')!=4:continue
            if row['scene']=='village':
                events.extend((row['step'],v.zfill(8)) for v in row.get('sound',[]))
            if row['command'].startswith('shot:'):
                groups[row['command'][5:]]=(row,{k:current[k] for k in ORDERS if k in current})
    out=dict(scope=('The browser earned the first two facets. The Pentium III original restored '
                    'that slot before Father. Both opened the attic wardrobe and visited the village. '
                    'The original took the northern road without first sending the pigeon. '
                    'Actor rules are compared at corresponding shots. Voice numbers are matched '
                    'to the UK P3 catalog for the first conversation at each named character.'),
             original='p3-artist.json',browser='../purpleplay/progress.jsonl',
             catalog='../content/speech-catalog.json',wardrobe=[],conversations={})
    for key in WARD:
        (port,expected),(r,g,a)=groups[key],shots[key]
        actual={k:a[k]['r'] for k in ORDERS}
        assert actual==expected and r['s']==port['scene']=='grenier' and r['k']==port['mode']==9
        assert port['story']==g['task']==4 and port['complete']==g['facets']==[1,1,0,0,0]
        out['wardrobe'].append(dict(label=key,browserStep=port['step'],retailMs=r['ms'],
                                    positionDistance=round(dist(r['p'][:3],port['position'][:3]),4),
                                    matchingRules=actual))
    catalog=json.loads((OUT.parent/'content/speech-catalog.json').read_text())['profiles']['en-GB-p3']
    for start,finish,actor in [('artist','artist-end','iArtiste2'),('meetchild','childreply','iLBVillage')]:
        port=groups[start][0]
        r,g,a=shots[start]
        assert r['s']==port['scene']=='village' and r['k']==port['mode']==9
        assert port['story']==g['task']==4 and port['complete']==g['facets']==[1,1,0,0,0]
        assert g['remaining']==port['remaining']==3
        assert actor in a and a[actor]['p']
        p0,p1=int(port['step']),int(groups[finish][0]['step'])
        r0,r1=r['ms'],shots[finish][0]['ms']
        ids={k:catalog['village/'+k][2] for k in EXPECTED[start]}
        browser=[[step,v] for step,v in events if p0<int(step)<=p1]
        stock=[[ms-r0,v] for ms,v in data['voices'] if r0<ms<=r1]
        assert list(ids.values())==[v for _,v in browser if v in ids.values()],browser
        assert list(ids.values())==[v for _,v in stock if v in ids.values()],stock
        out['conversations'][actor]=dict(start=start,finish=finish,browserSteps=[p0,p1],
                                         retailMs=[r0,r1],retailPosition=r['p'],retailActor=a[actor]['p'],
                                         browserPosition=port['position'],matchingLines=ids,
                                         browserVoicesByStep=browser,retailVoicesElapsedMs=stock)
    (OUT/'p3-conversations.json').write_text(json.dumps(out,indent=2)+'\n')
    print(len(out['wardrobe']),'wardrobe comparisons and',len(out['conversations']),'P3 conversations')


if __name__=='__main__':compare()
