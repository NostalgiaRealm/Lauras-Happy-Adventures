"""Conservatively check waits for an absent dialogue. Do not equate paths with live failures."""
from layout import BASE,OUT,read,save
from index import statements


def uncovered(body):
    """List a shortest path without a preceding RunDialog for each wait."""
    result={}
    def branch(program,trail):
        for j,node in enumerate(program):
            if trail is None:break
            if isinstance(node,dict):
                a=branch(node['yes'],trail+['+'+node['site']])
                b=branch(node.get('no',[]),trail+['-'+node['site']])
                trail=min((v for v in [a,b] if v is not None),key=len,default=None)
            elif 'RunDialog(' in node:trail=None
            elif 'ChangeComport(MainActor, Kim1.Rule[8])' in node:
                result[node[:6]]=dict(path=trail,following=program[j+1][:70] if j+1<len(program) and isinstance(program[j+1],str) else None)
        return trail
    return result,branch(body,[])


def scan(family):
    sites=read(OUT/f'scripts/{family}.json')['sites']
    count=sum(x.get('target')=='Kim1.Rule[8]' for x in sites.values())
    inspect={}
    for path in sorted((BASE/f'branches/{family}').glob('*.json')):
        for rule,r in read(path).items():
            for n,code in enumerate(r['scripts']):
                tree=code['program']
                if 'ChangeComport(MainActor, Kim1.Rule[8])' not in str(tree):continue
                for offset,item in uncovered(tree)[0].items():
                    key=path.stem+'/'+code['start'].split(':')[1][:5]+offset
                    if item['following'] and 'RunDialog(' in item['following']:
                        item['review']='next statement starts the dialogue'
                    elif n>0 and not item['path']:
                        prev=r['scripts'][n-1]['program']
                        q=uncovered(prev)[1]
                        item['previous']=r['scripts'][n-1]['start']
                        item['review']='preceding script covers all arms' if q is None else 'preceding script has an uncovered arm'
                        item['path']=q
                    else:item['review']='needs review'
                    if item['path']:
                        tests={p:text for sc in r['scripts'] for p,text,g,is_guard in statements(sc['program']) if is_guard}
                        item['conditions']=[(p,tests[p[1:]]) for p in item['path']]
                        if rule=='mGrandPere.Rule[1]':
                            if 'd[7] == 0' in item['conditions'][-1][1]:
                                item['review']='contradictory guard, prior true arm starts mgrandpere_introlaura'
                                assert ('-',item['conditions'][-1][1]) in [(p[0],t) for p,t in item['conditions']]
                            else:
                                assert 'iMusicBox' in item['conditions'][-1][1]
                                item['review']='held music box transfers to Rule[17] and starts mgrandpere_recoitlaboite'
                        elif rule=='mBaby.Rule[11]':
                            item['review']='all four allowed items tested, lack of match would contradict earlier crib guard'
                        elif rule=='mClairevoyante.Rule[1]':
                            item['review']='would require holding the bracelet after translation with d[12] clear, outside ordinary progression'
                        elif rule=='mBonne3.Rule[5]':
                            item['review']='all outcomes 1 to 4 of RandomInt(1,5) covered'
                        elif rule=='mMNP.Rule[3]':
                            item['review']='both outcomes of RandomInt(1,d[6]) covered, instance d[6] starts at 3 and only assigned 3'
                        elif rule=='mMadameParapluie.Rule[3]':
                            item['review']='remaining branch transfers to Rule[4], which covers all arms'
                        elif rule=='mLBJardin.Rule[3]':
                            item['review']='confirmed missing fallback, see parity-basket.md for the correction'
                    assert item['review']!='needs review'
                    inspect[key]=dict(rule=rule,**item)
    return dict(waitTransitions=count,isolatedScriptFlags=inspect)


if __name__=='__main__':
    data={name:scan(name) for name in ('uk','esus','nlit','p3')}
    for name,row in data.items():
        print(name,row['waitTransitions'],len(row['isolatedScriptFlags']))
    save(OUT/'waits.json',data,1)
