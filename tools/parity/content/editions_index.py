"""Cross-reference authored objectives to individual journey and edition records."""
from maps import OUT,read,save

def matrix(tours):
    regions=read(OUT/'runtime-regions.json')
    speech=read(OUT/'speech-summary.json')
    reviews={name:read(OUT/(name+'-review.json')) for name in ('uk','p3')}
    results={}
    for locale,info in speech.items():
        review=reviews['p3' if locale.endswith('-p3') else 'uk']
        sessions={k:v for k,v in regions.items() if v['locale']==locale}
        profile=next((x for x in tours if x['profile']==locale),{})
        scenes={}
        for scene,section in review.items():
            port={k for k in sessions if k.startswith('port/') and scene in sessions[k]['regions']}
            retail={k for k in sessions if k.startswith('retail/') and scene in sessions[k]['regions']}
            tour=[x['step'] for x in profile.get('visits',[]) if x['scene'].casefold()==scene]
            tasks={}
            for key,goal in section['objectives'].items():
                paired=[]
                matches={}
                for line,names in goal['modelSpeech'].items():
                    here=sorted(set(names).intersection(sessions))
                    if not here:continue
                    matches[line]=here
                    if port.intersection(here) and retail.intersection(here):paired.append(line)
                tasks[key]=dict(modelSpeech=matches,modelSpeechOnBoth=paired,
                    actorChanges={k:names for k,names in goal['actorChanges'].items() if k in sessions})
                if locale=='en-GB' and 'reviewedAlternate' in goal:
                    tasks[key]['reviewedAlternate']=goal['reviewedAlternate']
            scenes[scene]=dict(port=sorted(port),retail=sorted(retail),portTour=tour,objectives=tasks)
        results[locale]=dict(profile=info['profile'],tourStockTag=profile.get('stockTag'),
            portAndRetail=[k for k,v in scenes.items() if (v['port'] or v['portTour']) and v['retail']],
            withoutPortVisit=[k for k,v in scenes.items() if not (v['port'] or v['portTour']) and k!='shared'],
            withoutRetailVisit=[k for k,v in scenes.items() if not v['retail'] and k!='shared'],scenes=scenes)
    return results

if __name__=='__main__':
    data=matrix(read(OUT.parent/'editions/tours.json'))
    save(OUT/'edition-coverage.json',data)
    for k,v in data.items():print(k,len(v['portAndRetail']),v['withoutPortVisit'][:4],v['withoutRetailVisit'][:4])
