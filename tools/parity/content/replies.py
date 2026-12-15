"""Reconcile local dialogue sites with speech requests and identify untested responses."""
from collections import Counter,defaultdict
import re
from maps import OUT, read, save


def reconcile(edition, locale):
    profile=read(OUT/(edition+'-objectives.json'))
    definitions=read(OUT/'speech-catalog.json')['profiles'][locale]
    observations=read(OUT/'speech-observed.json')['sessions']
    calls=defaultdict(list)
    calls_by_model=defaultdict(set)
    for scene in profile:
        rules=read(OUT/'branches'/edition/(scene+'.json'))
        for label,target in rules.items():
            for script in target['scripts']:
                for site,line in re.findall(r"([0-9a-f]{6}) RunDialog\('([^']+)",str(script['program'])):
                    calls[scene,line].append([label,site])
    for scene,section in profile.items():
        for model,data in section['models'].items():
            for line in data.get('lines',[]):
                calls_by_model[scene,line].add(model)
    graph=read(OUT/'dialogue.json')
    if edition=='p3':
        variants=read(OUT/'dialogue-variants.json')['p3/English']
        for scene,delta in variants.items():
            for absent in delta['absent']:del graph[scene][absent]
            graph[scene].update(delta['different'])
    # Follow the DLG answer links, including shared response tails. Keep the
    # list of immediate predecessors so a reader can trace the association.
    predecessors=defaultdict(list)
    for scene,questions in graph.items():
        for question,answers in questions.items():
            for idx,answer in enumerate(answers,1):
                dest=answer.get('dialogue')
                if dest:predecessors[scene,dest].append([question,idx])
    pending=list(calls_by_model)
    while pending:
        scene,question=pending.pop()
        for answer in graph.get(scene,{}).get(question,[]):
            dest=answer.get('dialogue')
            if not dest:continue
            via=calls_by_model[scene,question]
            incoming=calls_by_model[scene,dest]
            if not via.issubset(incoming):
                incoming.update(via)
                pending.append((scene,dest))
    first=defaultdict(dict)
    alias=defaultdict(dict)
    known=defaultdict(dict)
    for tag,session in observations.items():
        if session['locale']!=locale:continue
        system=tag.split('/')[0]
        for resource,at,scope,labels in session['matches']:
            known[resource].setdefault(system,[tag,at[0],scope])
            for label in labels:
                table=first if len(scope)==len(labels)==1 else alias
                table[label].setdefault(system,[tag,at[0]])
    records={}
    totals={k:Counter() for k in ('port','retail')}
    for key,definition in sorted(definitions.items()):
        scene,line=key.split('/',1)
        name=line.split('#')[0]
        models=sorted(calls_by_model[scene,name])
        resource=definition[2]
        row=dict(resource=resource,models=models)
        if predecessors[scene,name]:row['fromAnswers']=predecessors[scene,name]
        if calls[scene,name]:row['sites']=calls[scene,name]
        if calls['shared',name]:row['sharedSites']=calls['shared',name]
        for system in totals:
            if not resource:status=['no resource']
            elif system in first[key]:status=['single',*first[key][system]]
            elif system in alias[key]:status=['ambiguous',*alias[key][system]]
            elif system in known[resource]:status=['other scene',*known[resource][system]]
            else:status=['unobserved']
            totals[system][status[0]]+=1
            row[system]=status
        records[key]=row
    gaps=defaultdict(list)
    for key,row in records.items():
        if row['port'][0]!='unobserved' or not row['models']:continue
        scene=key.split('/')[0]
        for model in row['models']:gaps[scene+'/'+model].append(key)
    return dict(locale=locale,counts=totals,retailOnly=[k for k,v in records.items()
                if v['retail'][0]=='single' and v['port'][0]=='unobserved'],
                unmatchedByModel=dict(sorted(gaps.items())),records=records)


if __name__=='__main__':
    for edition,locale in [('uk','en-GB'),('p3','en-GB-p3')]:
        table=reconcile(edition,locale)
        save(OUT/(edition+'-replies.json'),table)
        print(edition,table['counts'],'stock only',len(table['retailOnly']))
