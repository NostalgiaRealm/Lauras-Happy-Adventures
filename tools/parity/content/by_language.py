"""Combine authored dialogue keys by game revision, preserving per-locale evidence."""

from collections import Counter, defaultdict
from maps import OUT, read, save


def compare(edition):
    records=read(OUT/(edition+'-replies.json'))['records']
    profiles=read(OUT/'speech-catalog.json')['profiles']
    sessions=read(OUT/'speech-observed.json')['sessions']
    languages=[lang for lang in profiles if lang.endswith('-p3')==(edition=='p3')]
    # Some variants use other resource numbers for the same dialogue slot.
    # A match is looked up in its own local catalogue by speech.py before
    # comparing authored identifiers. No request is transferred to another locale.
    for lang in languages:assert profiles[lang].keys()==records.keys()
    samples=defaultdict(lambda:defaultdict(dict))
    for tag,session in sorted(sessions.items()):
        lang=session['locale']
        if lang not in languages:continue
        side=tag.split('/')[0]
        for resource,at,scope,labels in session['matches']:
            for key in labels:
                assert profiles[lang][key][2]==resource
                status='single' if len(labels)==len(scope)==1 else 'ambiguous'
                seen=samples[key][side].get(lang)
                if not seen or seen[0]=='ambiguous' and status=='single':
                    samples[key][side][lang]=[status,tag,at[0]]
    grouped=defaultdict(list)
    unmet=defaultdict(list)
    output={}
    totals=defaultdict(Counter)
    for key,site in records.items():
        scene,dialogue=key.split('/')
        models=site['models']
        row=dict(models=models)
        if 'sites' in site:row['sites']=site['sites']
        if 'fromAnswers' in site:row['fromAnswers']=site['fromAnswers']
        resources={lang:profiles[lang][key][2] for lang in languages}
        if len(set(resources.values()))>1:row['resourceByLanguage']=resources
        else:row['resource']=resources[languages[0]]
        for side in ('port','retail'):
            captures=samples[key][side]
            truth=set(hit[0] for hit in captures.values())
            status=('single' if 'single' in truth else 'ambiguous' if truth else
                    'unobserved' if any(resources.values()) else 'no resource')
            row[side]=dict(status=status,firstByLanguage=captures)
            totals[side][status]+=1
        if row['port']['status']=='unobserved':
            for model in models:unmet[scene+'/'+model].append(key)
        grouped[row['port']['status']+'/'+row['retail']['status']].append(key)
        output[key]=row
    return dict(languages=languages,counts=totals,comparisons=dict(sorted(grouped.items())),
                outstandingByModel=dict(sorted(unmet.items())),records=output)


if __name__=='__main__':
    for edition in ('uk','p3'):
        result=compare(edition)
        save(OUT/(edition+'-languages.json'),result)
        print(edition,result['counts'])
