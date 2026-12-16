"""Conservative baseline speech request links. No branch credit from a shared voice."""
from collections import Counter, defaultdict
from layout import OUT, BASE, PROFILES, read, save


def reconcile(code,runs):
    layout=read(OUT/f'layouts/{code}.json')['records']
    direct=read(OUT/f'direct/{code}.json')
    reverse=defaultdict(list)
    records={}
    for key,v in layout.items():
        if 'voice' not in v:continue
        resource=v['voice'][2]
        records[key]={'resource':resource}
        if resource:reverse[resource].append(key)
    for site,v in direct.items():
        resource=v['resource']
        if resource:reverse[resource].append(site)
    stats=Counter()
    for tag,run in runs.items():
        if run['locale']!=code:continue
        source=tag.split('/')[0]
        for resource,at,scope,labels in run.get('matches',[]):
            candidates=[k for k in reverse[resource] if k.split('/')[0] in scope
                        or (k.startswith('shared/') and any(s!='marelle_4' for s in scope))]
            extra=sorted(set(candidates)-set(labels))
            ambiguous=len(scope)!=1 or len(labels)!=1 or bool(extra)
            for k in labels:
                rec=records[k]
                assert rec['resource']==resource,(tag,k,rec,resource)
                previous=rec.get(source)
                if previous and (previous['ambiguous'] is False or ambiguous):continue
                match=dict(run=tag,location=at,ambiguous=ambiguous)
                if ambiguous:
                    match.update(scenes=scope,labels=labels)
                    if extra:match['otherSites']=extra
                rec[source]=match
    for side in ['port','retail']:
        for k,r in records.items():
            state='no resource' if not r['resource'] else 'absent' if side not in r else 'ambiguous' if r[side]['ambiguous'] else 'single'
            stats[side+'/'+state]+=1
    return dict(counts=stats,records=records)


if __name__=='__main__':
    source=read(BASE/'speech-observed.json')['sessions']
    summary={}
    for code in PROFILES:
        data=reconcile(code,source)
        summary[code]=data['counts']
        save(OUT/f'witness/{code}.json',data)
    save(OUT/'witness.json',summary,1)
    for code in ('en-GB','en-GB-p3'):print(code,summary[code])
