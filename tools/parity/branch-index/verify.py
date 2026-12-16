"""Integrity checks and a compact exception list across all installed language profiles."""
from collections import Counter, defaultdict
from functools import lru_cache
import re
from layout import OUT, PROFILES, ROOT, read, save


@lru_cache(maxsize=10)
def load(name):
    return read(OUT/(name+'.json'))


def reason(key):
    short=key.partition('/')[2]
    if short in ('mapples_identify','mbananas_identify','mcarrots_identify','mstatuette_identify','mkim_nutswerestolen'):
        return 'copy of a line with a path on another map'
    if short=='lumina_statuetterepeat':return 'no incoming pointer to mLumina.Rule[25]'
    if short=='mpere_remercielaurarepete':return 'mPere.Rule[26] and Rule[27] form an isolated cycle'
    if short=='lbvillage_introlait':return 'unresolved by original lbvillage_introbouteille, corrected in basket.js'
    if short.startswith('lbjardin_intro'):return 'basket introduction with no script caller'
    return 'no path identified in scripts or DLG'


def check(code):
    index=load('index')[code]
    g=load('scripts/'+index['scripts'])
    flow=load('flow/'+index['flow'])
    loc=load('layouts/'+code)
    records=loc['records']
    direct=load('direct/'+code)
    assert not index['unbound']
    assert all(v.get('event') for v in direct.values())
    assert all(v.get('voice') for k,v in direct.items() if g['sites'][k]['ref']=='LipsSynchroRef')
    assert all(q.get('mode',1)==1 for q in g['sites'].values())
    assert set(direct)=={k for k,q in g['sites'].items() if 'direct' in q}
    calls={k for k,v in g['sites'].items() if 'dialogue' in v}
    mapped=set()
    unreachable=defaultdict(list)
    by_name=defaultdict(list)
    seen=set()
    counts=Counter()
    for scene,rows in flow['scenes'].items():
        for k,r in rows['entries'].items():
            assert k in records and k.startswith(scene+'/')
            seen.add(k)
            for site in r['calls']:
                assert g['sites'][site]['dialogue']==k.split('/')[1]
                mapped.add(site)
            if r['status']!='path found':unreachable[reason(k)].append(k)
            else:by_name[k.split('/')[1]].append(k)
            for n in range(1,records[k]['answers']+1):
                slot=k+'#'+str(n)
                seen.add(slot)
                ans=records[slot]
                if 'next' in ans:
                    assert slot in rows['entries'][ans['next']]['after']
                else:assert slot in rows['rules'][ans['rule']]['after']
        for k,r in rows['rules'].items():
            for site in r['calls']:assert g['sites'][site]['target']==k
    assert seen==set(records)
    for k in unreachable['copy of a line with a path on another map']:assert by_name[k.split('/')[1]]
    assert calls-mapped==set(k[0] for k in flow['missing'])
    for k,v in g['sites'].items():
        for cond in v['guards']:
            guard=g['guards'][k.split('/')[0]+'/'+cond[1:]]
            for candidates in guard.get('possibleDraws',{}).values():
                assert all('draw' in g['sites'][p] for p in candidates)
        if 'dialogue' in v:
            counts['drawConditioned']+=any(g['guards'][k.split('/')[0]+'/'+p[1:]].get('possibleDraws') for p in v['guards'])
    for k,aliases in loc['aliases'].items():
        assert len(aliases)>1
        assert all(records[a]==records[aliases[0]] for a in aliases)
    f=flow['scenes']['grenier']['rules']
    assert not f['mPere.Rule[26]']['after']
    assert [g['sites'][site]['rule'] for site in f['mPere.Rule[26]']['calls']]==['mPere.Rule[27]']
    assert not f['mPere.Rule[27]']['calls']
    assert f['mPere.Rule[27]']['after']==['grenier/mpere_remercielaurarepete#1']
    assert flow['scenes']['caverne']['rules']['mLumina.Rule[25]']=={'calls':[],'after':[]}
    return dict(boundCalls=len(mapped),**counts,
                answersSharingAddress=sum(map(len,loc['aliases'].values())),
                unresolved=unreachable)


def plans():
    replay=read(ROOT/'tools/parity/branch-index/replay.json')
    for rev,matrix in load('choices').items():
        seen=set()
        for key,h in replay['helpers'].items():
            for route,items in replay['routes'].items():
                menu='A'
                for step in items+(replay['baby'][route] if key=='mother' else []):
                    letter,idx=step
                    assert letter==menu
                    row=h['scene']+'/'+h['menus'][letter]+'#'+idx
                    assert matrix['choices'][row]['actor']==h['actor']
                    seen.add(row)
                    if letter in ('D','E'):menu='E' if idx=='2' else None
                    elif idx=='1':menu='D' if key=='mother' else None
                    else:menu='B' if idx=='3' else 'C'
                assert menu is None
        assert seen==set(matrix['choices'])


if __name__=='__main__':
    plans()
    report={}
    for code in PROFILES:
        report[code]=check(code)
        print(code,report[code]['boundCalls'],report[code]['drawConditioned'])
    save(OUT/'review.json',report,1)
