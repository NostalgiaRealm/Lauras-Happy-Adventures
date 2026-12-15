"""Group dialogue entries lacking a sampled port request, without inferring reachability."""
from collections import defaultdict, Counter
from maps import OUT, read, save


def classify(edition):
    coverage=read(OUT/(edition+'-languages.json'))
    rows=coverage['records']
    locales=coverage['languages']
    profiles=read(OUT/'speech-catalog.json')['profiles']
    links=read(OUT/(edition+'-replies.json'))['records']
    event_hits=defaultdict(list)
    for name,row in rows.items():
        for locale,sample in row['port']['firstByLanguage'].items():
            code=profiles[locale][name][2]
            if code:event_hits[locale,code].append([name,*sample])

    # Dialogue without a directly requested voice can still lead to an
    # answer. Follow edges from RunDialog calls through such intermediates.
    graph=read(OUT/'dialogue.json')
    if edition=='p3':
        for scene,delta in read(OUT/'dialogue-variants.json')['p3/English'].items():
            for absent in delta['absent']:del graph[scene][absent]
            graph[scene].update(delta['different'])
    import re
    calls=defaultdict(list)
    for source in sorted((OUT/'branches'/edition).glob('*.json')):
        for behavior,script in read(source).items():
            for part in script['scripts']:
                for site,line in re.findall(r"([0-9a-f]{6}) RunDialog\('([^']+)",str(part['program'])):
                    calls[source.stem,line].append([source.stem,behavior,site])
    origins={}
    for scene,questions in graph.items():
        paths={}
        frontier=[]
        for question in questions:
            sources=calls[scene,question]+calls['shared',question]
            if sources:
                paths[question]=dict(path=[question],calls=sources)
                frontier.append(question)
        for question in frontier:
            for answer in questions.get(question,[]):
                nxt=answer.get('dialogue')
                if not nxt or nxt in paths:continue
                origin=paths[question]
                paths[nxt]=dict(path=origin['path']+[nxt],calls=origin['calls'])
                frontier.append(nxt)
        for name,path in paths.items():origins[scene+'/'+name]=path

    result={}
    counts=Counter()
    for name,row in rows.items():
        if row['port']['status']!='unobserved':continue
        origin=origins.get(name.split('#')[0])
        entry=dict(models=row['models'],retail=row['retail']['status'])
        if origin:entry['fromScript']=origin
        if 'sharedSites' in links[name]:entry['sharedSites']=links[name]['sharedSites']
        matches={}
        for locale in locales:
            code=profiles[locale][name][2]
            found=event_hits.get((locale,code))
            if found:matches[locale]=found[0]
        if matches:entry['sameResourceElsewhere']=matches
        category=('other context' if matches else 'script path' if origin else 'no located script path')
        entry['category']=category
        counts[category]+=1
        result[name]=entry
    assert sum(counts.values())==coverage['counts']['port']['unobserved']
    return dict(counts=dict(counts),outstanding=result)


if __name__=='__main__':
    for edition in ('uk','p3'):
        result=classify(edition)
        save(OUT/(edition+'-gaps.json'),result)
        print(edition,result['counts'])
