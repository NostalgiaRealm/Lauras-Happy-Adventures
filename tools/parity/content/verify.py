"""Verify the stored coverage against the indexed assemblies without a running game."""
import gzip
import hashlib
import json
from collections import defaultdict
from maps import OUT,read
from speech import PROFILES,catalog


def speech():
    data=read(OUT/'speech-observed.json')['sessions']
    summary=read(OUT/'speech-summary.json')
    catalogs=read(OUT/'speech-catalog.json')['profiles']
    for lang,profile in PROFILES.items():
        lines,records,other=catalog(profile)
        assert catalogs[lang]=={k:[row['speech'],row['event'],row['resource'],row['filename']]
                                for k,row in records.items()}
        unique=defaultdict(set)
        extra=defaultdict(set)
        for key,row in data.items():
            if row['locale']!=lang:continue
            platform=key.partition('/')[0]
            identified=set()
            ambiguous=set()
            for resource,ref,scope,targets in row['matches']:
                assert len(ref)==4 and targets
                actual={k for s in scope for k in lines.get(s,{}).get(resource,())}
                assert sorted(actual)==targets,(key,ref,actual)
                if len(scope)==len(targets)==1:
                    identified.update(targets)
                else:ambiguous.update(targets)
            assert len(identified)==row['uniqueRecords']
            assert len(ambiguous-identified)==row['ambiguousOnly']
            unique[platform].update(identified)
            for resource,ref,scope,sites in row['otherGroup2']:
                assert ref[3]==2 and all(resource not in lines.get(s,{}) for s in scope)
                assert sites=={s:other[s][resource] for s in scope if resource in other.get(s,{})}
                if len(scope)==1 and sites:extra[platform].add(scope[0]+'/'+resource)
        p=unique['port']
        r=unique['retail']
        check=summary[lang]
        assert check['port']==len(p) and check['retail']==len(r) and check['both']==len(p&r)
        assert check['common']==sorted(p&r)
        assert check['unconfirmed']==sorted(set(records)-(p&r))
        assert check['otherGroup2Common']==sorted(extra['port']&extra['retail'])
    print('Checked speech against',len(PROFILES),'profiles and',len(data),'recorded sessions')


def run_check(name):
    path=OUT/name
    index=read(path/'index.json')
    trace=read(path/'trace.json')
    observations=read(path/'observations.json') if name=='alternate' else {}
    raw=gzip.decompress((path/'run.jsonl.gz').read_bytes())
    assert hashlib.sha256(raw).hexdigest()==index['sha256']
    commands=[row for row in map(json.loads,raw.splitlines()) if 'command' in row]
    assert len(commands)==len(trace)==index['commands']+1
    for cmd,step in zip(commands,trace):
        assert cmd['label']==step['id'] and cmd['command']==step['command']
        assert cmd['state']['s']==step['scene'] and cmd['state']['p']==step['p']
        if 'image' in step:assert (path/step['image']).is_file()
    objectives=read(OUT/'uk-objectives.json')
    for goal,observed in observations.items():
        assert goal in objectives[observed['scene']]['objectives']
        for test in observed['verified']:
            flag,value=test['test'].split('=')
            assert test['at']==[s['id'] for s in trace if observed['start']<=s['id']<=observed['end']
                               and s.get('flags',{}).get(flag)==int(value)%2**32]
    print('Checked',index['commands'],'commands and',len(observations),'reviewed objectives')


def regions():
    from runtime import review
    samples=read(OUT/'runtime-regions.json')
    source=read(OUT/'speech-observed.json')['sessions']
    assert source.keys()==samples.keys()
    for key,session in samples.items():
        assert session['sha256']==source[key]['sha256']
        assert session['locale']==source[key]['locale']
        for visit in session['visits']:
            assert visit['first']<=visit['last']
            assert visit['scene'] in session['regions']
        for scene,data in session['regions'].items():
            for xyz in data['bounds']:assert xyz[0]<=xyz[1]
            for action,steps in data['actions'].items():assert steps==sorted(steps)
            for name,(first,last) in data['speech'].items():
                assert first<=last
    for edition in ('uk','p3'):
        profile=read(OUT/(edition+'-objectives.json'))
        expected=review(profile,samples,edition)
        assert expected==read(OUT/(edition+'-review.json'))
    print('Checked region and objective links across',len(samples),'recorded sessions')


if __name__=='__main__':
    speech()
    regions()
    from replies import reconcile
    from offers import offers
    from by_language import compare
    from gaps import classify
    for edition,locale in [('uk','en-GB'),('p3','en-GB-p3')]:
        assert reconcile(edition,locale)==read(OUT/(edition+'-replies.json'))
        assert compare(edition)==read(OUT/(edition+'-languages.json'))
        assert classify(edition)==read(OUT/(edition+'-gaps.json'))
        assert offers(edition)==read(OUT/(edition+'-offers.json'))
    from exclusive import exclusive
    assert exclusive()==read(OUT/"p3-exclusive.json")
    from wander import observations
    assert observations()==read(OUT/"p3-child.json")
    import tommy
    assert tommy.compare()==read(OUT/"tommy.json")
    import gates
    assert gates.report()==read(OUT/"p3-gate.json")
    from provenance import report
    known=read(OUT/"provenance.json")
    assert report(known["saved"])==known
    from reviewed import reports
    assert reports()==read(OUT/"reviewed.json")
    import channels
    assert channels.summarize()==read(OUT/"dialogue-channels.json")
    import lumina
    lumina.check(read(OUT/"lumina.json"))
    from endings import inspect
    for edition,stored in read(OUT/'endings.json').items():
        assert stored==json.loads(json.dumps(inspect(edition)))
    from editions_index import matrix
    assert matrix(read(OUT.parent/'editions/tours.json'))==read(OUT/'edition-coverage.json')
    from handoffs import summarize,passive
    data=read(OUT/'handoffs.json')['sessions']
    from review_runs import SOURCES
    for name in SOURCES:
        if not (OUT/name/'index.json').is_file():continue
        run_check(name)
        entry=data.get('port/'+name)
        if entry:
            log=gzip.decompress((OUT/name/'run.jsonl.gz').read_bytes())
            source=read(OUT/'speech-observed.json')['sessions']['port/'+name]
            log=log[:source['bytes']]
            assert hashlib.sha256(log).hexdigest()==entry['sha256']
            for k,v in summarize(entry['edition'],log).items():assert entry[k]==v
            if 'passive' in entry:
                assert passive('port/'+name,log)==entry['passive']
