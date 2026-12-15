"""Index observed sound requests against local dialogue speech records by scene."""
from collections import defaultdict
import json
import hashlib
from pathlib import Path
from maps import OPEN,OUT,ROOT,WORK,read,save

PROFILES={
    'en-GB':'efg/English','fr':'efg/French','de':'efg/German','en-US':'esus/US','es':'esus/Spanish',
    'nl':'nlit/Dutch','it':'nlit/Italian','pt-PT':'pt/Greek','pt-BR':'br/Portuguese','en-BR':'br/English',
    'en-GB-p3':'p3/English','de-p3':'p3/German','fr-p3':'p3/French',
}


def catalog(profile):
    scenes={}
    record={}
    other={}
    p3=profile.startswith('p3/')
    resources=OPEN/'sound-sites'/profile
    bank=read(resources/'events.json')
    indirect=defaultdict(list)
    for row in read(OUT/'dialogue-indirect.json'):
        path=Path(row['source'])
        if path.parent.as_posix()=='dialogue/'+profile:
            indirect[path.stem].append(row)
    for path in sorted((OPEN/'dialogue'/profile).glob('*.json')):
        scene=path.stem
        scenes[scene]=defaultdict(list)
        sites={}
        for snd in ('fix',scene):
            for entry in read(resources/(snd+'.json'))['sites']:
                if entry['block'] in ('1400','1401') and entry['offset']>=12:
                    site=f"{entry['block']}+{entry['offset']-12:06x}"
                    sites[site]=entry['event']
        data=read(path)
        pointers=data['rtg']

        def register(key,speech):
            event=sites.get(speech)
            info=bank.get(event,{})
            resource=info.get('resource_id')
            if resource:scenes[scene][resource].append(key)
            if speech:
                record[key]=dict(speech=speech,event=event,resource=resource,filename=info.get('filename'))

        def off(p,n):
            return f"1500+{int(p[5:],16)+n:06x}"

        for row in data['items']+indirect[scene]:
            key=scene+'/'+row['name']
            speech=row.get('speech')
            if speech and row.get('event'):
                assert row['event']==sites.get(speech),(profile,scene,row)
            register(key,speech)
            refs=row['answer_refs']
            if p3 and refs:
                refs=[pointers[off(refs[0],4*i)] for i in range(row['answer_count'])]
            for i,ref in enumerate(refs,1):
                voice=pointers.get(off(ref,0x3c if p3 else 0x3d0))
                register(key+'#'+str(i),voice)
        by_resource=defaultdict(list)
        for ref,event in sites.items():
            entry=bank.get(event,{})
            resource=entry.get('resource_id')
            if resource and resource not in scenes[scene]:
                by_resource[resource].append([ref,event,entry.get('filename')])
        other[scene]=by_resource
    return scenes,record,other

def observed(platform,source):
    seen=set()
    for i,raw in enumerate(source.splitlines(),1):
        row=json.loads(raw)
        if platform=='port':
            if 'command' not in row:continue
            scene=row['state']['s'].casefold()
            scenes={scene}|{item[1].casefold() for item in row.get('history',[]) if item[1]}
            for tick,handle,category,event in row.get('audio',[]):
                ref=[row['label'],tick,handle,category]
                yield sorted(scenes),event.zfill(8),ref
        else:
            if isinstance(row.get('state'),dict):
                row=row['state']
                scene=row['s'].casefold()
            else:
                scene=row['scene'].casefold()
            for handle,category,event in row.get('sounds',[]):
                k=handle,event
                if k in seen:continue
                seen.add(k)
                ref=[i,row['tick'],handle,category]
                yield [scene],event.zfill(8),ref


def inputs():
    for path in sorted(WORK.parent.glob('*/run.jsonl')):
        yield 'port',path
    for path in sorted((WORK.parent/'retail').glob('*/state.jsonl')):
        if path.parent.name.endswith('-nodisc') or path.parent.name=='nomedia':continue
        yield 'retail',path
        p3=path.with_name('p3-actors.jsonl')
        if p3.is_file():yield 'retail',p3


def main():
    sources=list(inputs())
    if not sources:raise SystemExit('No local test recordings. Check the existing evidence with verify.py instead.')
    lookup={lang:catalog(profile) for lang,profile in PROFILES.items()}
    # Several editions reuse exactly the same speech IDs. A compact per-profile
    # table preserves local offsets while keeping matches individually auditable.
    catalogues={}
    for locale,(_,record,_) in lookup.items():
        catalogues[locale]={name:[row['speech'],row['event'],row['resource'],row['filename']]
                            for name,row in sorted(record.items())}
    save(OUT/'speech-catalog.json',dict(schema=['speech','event','resource','filename'],profiles=catalogues))
    outside=defaultdict(lambda:defaultdict(set))
    unique=defaultdict(lambda:defaultdict(set))
    by_locale={}
    results={}
    for platform,path in sources:
        # A concurrent recorder can be midway through the last line.
        data=path.read_bytes()
        data=data[:data.rfind(b'\n')+1]
        if not data:continue
        source=path.relative_to(ROOT).as_posix()
        locale=(next(row['locale'] for row in map(json.loads,data.splitlines()) if 'locale' in row)
                if platform=='port' else read(path.with_name('install.json'))['locale'])
        scenes,record,other=lookup[locale]
        session=platform+'/'+path.parent.name
        if path.name=='p3-actors.jsonl':session+='-actors'
        found=[]
        others=[]
        single=set()
        aliases=set()
        total=0
        for scope,event,ref in observed(platform,data):
            total+=1
            targets=sorted(set(k for scene in scope for k in scenes.get(scene,{}).get(event,[])))
            if not targets:
                if ref[3]==2:
                    matches={scene:other[scene][event] for scene in scope if scene in other and event in other[scene]}
                    if len(scope)==1 and matches:
                        outside[locale][platform].add(scope[0]+'/'+event)
                    others.append([event,ref,scope,matches])
                continue
            if len(targets)==1 and len(scope)==1:
                single.update(targets)
                unique[locale][platform].update(targets)
            else:aliases.update(targets)
            found.append([event,ref,scope,targets])
        if platform=='retail' and total==0:
            status='no sound telemetry'
        else:status='sampled'
        results[session]=dict(locale=locale,status=status,source=source,sha256=hashlib.sha256(data).hexdigest(),
                              bytes=len(data),requests=total,matchedRequests=len(found),uniqueRecords=len(single),
                              ambiguousOnly=len(aliases-single),matches=found,otherGroup2=others)
        print(session,locale,total,len(found),len(single),len(aliases-single))
    for locale,(_,record,_) in lookup.items():
        p=unique[locale]['port']
        r=unique[locale]['retail']
        by_locale[locale]=dict(profile=PROFILES[locale],authored=len(record),withResource=sum(bool(v["resource"]) for v in record.values()),
            port=len(p),retail=len(r),both=len(p&r),common=sorted(p&r),portOnly=sorted(p-r),retailOnly=sorted(r-p),
            otherGroup2Common=sorted(outside[locale]['port']&outside[locale]['retail']),
            missingResource={k:v for k,v in record.items() if not v['resource']},
            unconfirmed=sorted(set(record)-(p&r)))
    save(OUT/'speech-observed.json',dict(schema=['resource','[command ID or sample line, tick, handle, category]',
        'scenes in observation','matching dialogue keys'],otherGroup2Schema=['resource','[command ID or sample line, tick, handle, category]',
        'scenes in observation','other matching SND sites by scene as [speech, event, filename]'],sessions=results))
    save(OUT/'speech-summary.json',by_locale)


if __name__=='__main__':main()
