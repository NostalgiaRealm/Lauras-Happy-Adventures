"""Audit all selected original and browser endings, including their provenance."""
import argparse
import json
from summarize import OUT


def digest(part,job,which,source):
    profile=json.loads((OUT/part['retailSource']).read_text())
    locale=profile['media']['locale']
    if locale.endswith('-p3'):
        assert profile['p3Language']['effective']==profile['p3Language']['configured']
    assert profile['exitCodes'][-1]==0
    assert part['sameStatesAndRewards'] and part['sameActorNames'] and part['partySound']['match'],locale
    assert part['partySound']['browserBetweenMusicCues']==[
        '002c0005','002a000b','00250006','002d0003','00280005','00350003','0027004a']
    assert len(part['retail']['rulesSeen'])==21
    phases={}
    for key in ('retail','browser'):
        row=part[key]
        first,party,credits,title=row['phases']
        assert first['remaining']==1 and party['flags']==[1]*5 and party['remaining']==0
        assert [r['state'] for r in (party,credits,title)]==[['fin',9],['fin',22],['marelle_4',9]]
        phases[key]={'firstCompleteMs':row['firstComplete']['elapsed'],'partyAtMs':party['elapsed'],
                     'creditsAtMs':credits['elapsed'],'titleAtMs':title['elapsed'],
                     'partyMs':row['partyMs'],'creditsMs':row['creditsMs'],'samples':row['samples']}
    return locale,dict(finalHelper=job,source=source,stock=part['retailSource'],browser=part['browserSource'],
                       comparison=which,sameSceneModeAndRewards=True,namedActors=21,matchedVoiceRequests=7,
                       medianCameraDistance=part['medianCameraDistance'],medianHeadingDifference=part['medianHeadingDifference'],
                       samples=phases)


def main():
    parser=argparse.ArgumentParser()
    parser.add_argument('--partial',action='store_true',help='allow an interim report while more trials are running')
    args=parser.parse_args()
    reports={}
    def add(part,job,source,which):
        locale,record=digest(part,job,which,source)
        assert locale not in reports
        reports[locale]=record
    first=json.loads((OUT/'endings.json').read_text())
    for name in ('en-GB','fr','de'):
        add(first[name],'Grandpa','original UK playthrough' if name=='en-GB' else 'UK original files copied to '+name,'endings.json')
    for comparisons,job in [('tommy-endings.json','Tommy'),('maid-endings.json','Maid')]:
        path=OUT/comparisons
        if not path.exists():continue
        for tag,item in json.loads(path.read_text())['runs'].items():
            if 'comparison' not in item:continue
            profile=json.loads((OUT/item['comparison']['retailSource']).read_text())
            checkpoint=profile['checkpoint']
            src=checkpoint['sourceLocale']
            dest=profile['media']['locale']
            origin=src+' browser files'+(' copied to '+dest if src!=dest else '')
            add(item['comparison'],job,origin,comparisons)
    if not args.partial:
        assert set(reports)=={'en-GB','fr','de','en-GB-p3','fr-p3','de-p3','nl','it','pt-PT','pt-BR','en-US','es'}
    extra={}
    parent=OUT/'parent-endings.json'
    if parent.exists():
        for job,item in json.loads(parent.read_text())['runs'].items():
            locale,entry=digest(item['comparison'],job,'parent-endings.json','en-GB browser files')
            assert locale=='en-GB'
            extra[job]=entry
        if not args.partial:assert set(extra)=={'Mother','Father'}
    export=dict(scope=('Matched final handoffs, party, credits and automatic title returns. Each source indicates '
                       'whether the original started from a test checkpoint. A repeated save transfer is a diagnostic '
                       'of the selected interaction. All durations use first observations and include different '
                       'capture intervals. Browser and original clocks may begin at different times around Space. '
                       'Voice checks compare requested resource IDs on the sampled original dialogue channel '
                       'with browser requests between the two party music cues. Actor checks compare names.'),
                count=len(reports),runs=reports,extraRuns=extra)
    print(json.dumps({tag:[v['finalHelper'],v['samples']['retail']['partyMs'],v['samples']['browser']['partyMs']] for tag,v in reports.items()}))
    (OUT/'profile-endings.json').write_text(json.dumps(export,indent=2)+'\n')


if __name__=='__main__':main()
