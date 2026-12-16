#!/usr/bin/env python3
"""Check selected original Wine voice observations against complete retail x86 branch paths."""
import json, sys
from pathlib import Path
sys.dont_write_bytecode=True
from native import LOCALES, OUTDIR, ROOT, sha

RETAIL=ROOT/'evidence/parity/retail'
# Hand-picked original sessions. Zero-based observed voice positions, not expected resource IDs.
# Separate x86 paths represent a second invocation after an actor script resumes.
PAIR=['3rdfloor/mtommy_introrecoitbinoculars#1','3rdfloor/mtommy_recoitbinoculars#1']
MAID=['1etage/bonne_introrecoitlelait#1','1etage/bonne_recoitlelait#1']
MUSIC=['2etage/mgrandpere_recoitlamusicbox#1 2etage/mgrandpere_discoursmusicbox#1']
HINT=['3rdfloor/mtommy_introavecindice#1 3rdfloor/mtommy_avecindice#1']
TRIALS=[
 ('probe',[10,11,12,13,14],['3rdfloor/mtommy_oui#1 3rdfloor/mtommy_acceptehistoire#1 3rdfloor/mtommy_acceptehistoire2#1']),
 ('probe',[152,153,154,155],['2etage/mere_introrepetehistoire#1 2etage/mere_repetehistoire#2 2etage/mere_intrononhistoire#1 2etage/mere_refusehistoire#1']),
 ('probe',[160,161,162,163,164],['2etage/mere_intrononbebe#1 2etage/mere_nonbebe#1 2etage/mere_introouibebe#1 2etage/mere_continuebebe#1']),
 ('resume-before-credits-fr',[6,8],MUSIC),
 ('resume-before-credits-de',[10,12],MUSIC),
 ('en-US',[28,29,30],['village/mfruitiere_introemptybottle#1 village/mfruitiere_introemptybottlebeta#1 village/mfruitiere_emptybottle#1']),
 ('maid-us',[2,3],MAID),
 ('maid-es',[0,1],MAID),
 ('nl-gems-583',[26,27],MUSIC),
 ('tommy-it',[0,1],PAIR),
 ('pt-handoff',[4,5],PAIR),
 ('br-handoff',[4,5],PAIR),
 ('enbr-handoff',[0,1],PAIR),
 ('p3-milkflower',[10,11,12],['village/mlaitier_introflower#1 village/mlaitier_flower#1']),
 ('p3-offers',[14,15,16],['jardin/mfleuriste_introbinocularcaserep#1 jardin/mfleuriste_binocularcaserep#1']),
 ('p3-late-fr',[0,1],HINT),
 ('p3-late-de',[0,1],HINT),
]

def witness(tag,indices,labels):
    source=RETAIL/(tag+'.json')
    live=json.loads(source.read_bytes())
    profile=live['media']['locale']
    language=LOCALES[profile].split('/')[1]
    if profile.endswith('-p3'):
        assert live['p3Language']['effective']==language and not live['p3Language']['defaulted']
        assert live['privateCpuCompatibility']['PECodeUnchanged']
    cpu=json.loads((OUTDIR/(profile+'.json')).read_bytes())
    meta=json.loads((OUTDIR/(profile+'.meta.json')).read_bytes())
    assert meta['exeSha256']==live['media']['exe']
    resource={e:r for e,r,count in meta['samples']}
    records=[next(i for i,row in enumerate(cpu) if row['path']==label.split()) for label in labels]
    observed=[live['voices'][i] for i in indices]
    scene=labels[0].split('/')[0]
    nearby=[]
    for ms,sound in observed:
        entry=min((x for x in live['observations'] if x.get('s')==scene),key=lambda x: abs(ms-x['ms']))
        assert abs(entry['ms']-ms)<25000,(tag,entry['ms'],ms)
        nearby.append(entry['ms'])
    requests=[(key,event,resource[event]) for i in records for key,event in cpu[i]['requests']]
    assert [a[2] for a in requests]==[a[1] for a in observed],tag
    return dict(profile=profile,source=str(source.relative_to(ROOT)),sha256=sha(source.read_bytes()),
                scene=scene,x86PathIndices=records,paths=[cpu[i]['path'] for i in records],
                voiceIndices=indices,observed=observed,nearbySceneMs=nearby,x86Requests=requests,
                interleaved=[p for i,p in enumerate(live['voices']) if indices[0]<i<indices[-1] and i not in indices])

def main():
    matches=[witness(*t) for t in TRIALS]
    assert set(r['profile'] for r in matches)==set(LOCALES)
    data=dict(evidence='Selected voice IDs observed in existing Wine sessions. Other characters can use the same resources. '
                       'These are independent checks of sample order, not claims about which callbacks ran.',
              units='Index references are zero-based. Observations use [ms, resource], requests [key, event, resource].',
              profiles=len(LOCALES),trials=len(matches),requests=sum(len(v['observed']) for v in matches),matches=matches)
    (OUTDIR/'wine.json').write_text(json.dumps(data,indent=1)+'\n')
    print(data['profiles'],data['trials'],data['requests'])

if __name__=='__main__': main()
