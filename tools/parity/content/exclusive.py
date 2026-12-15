"""Index the Pentium III-only voice slots and the local predicates guarding them."""
from collections import Counter, defaultdict
from maps import OUT, read, save
import re


def guarded(program, path=()):
    for item in program:
        if isinstance(item,str):
            call=re.match(r"^([0-9a-f]{6}) RunDialog\('([^']+)",item)
            if call:yield call[1],call[2],list(path)
        elif 'guard' in item:
            for arm in ('yes','no'):
                branch=[item['site'],item['guard'],arm]
                yield from guarded(item.get(arm,[]),path+(branch,))


def exclusive():
    primary=read(OUT/'uk-languages.json')['records']
    extra=read(OUT/'p3-languages.json')['records']
    atlas=read(OUT/'p3-maps.json')
    graph=read(OUT/'dialogue.json')
    variants=read(OUT/'dialogue-variants.json')['p3/English']
    for scene,delta in variants.items():
        for absent in delta['absent']:del graph[scene][absent]
        graph[scene].update(delta['different'])
    calls=defaultdict(list)
    for f in sorted((OUT/'branches/p3').glob('*.json')):
        for behavior,record in read(f).items():
            for script in record['scripts']:
                for site,key,path in guarded(script['program']):
                    calls[f.stem,key].append(dict(scene=f.stem,behavior=behavior,
                                                   site=site,guards=path))
    # Retain shortest inbound routes when an answer starts another dialogue.
    links={}
    for scene,questions in graph.items():
        queue=[]
        for key in questions:
            roots=calls[scene,key]+calls['shared',key]
            if roots:
                links[scene,key]=dict(dialogues=[key],calls=roots)
                queue.append(key)
        for key in queue:
            trail=links[scene,key]
            for answer in questions.get(key,[]):
                nxt=answer.get('dialogue')
                if nxt and (scene,nxt) not in links:
                    links[scene,nxt]=dict(dialogues=trail['dialogues']+[nxt],calls=trail['calls'])
                    queue.append(nxt)
    slots={}
    counts=Counter()
    for key,record in extra.items():
        if key in primary:continue
        scene,line=key.split('/')
        name=line.partition('#')[0]
        actors=[dict(name=a['name'],model=a['model'],initial=a['xyz'])
                for a in atlas.get(scene,{}).get('actors',[]) if a['model'] in record['models']]
        item=dict(actors=actors,port=record['port'],retail=record['retail'])
        for field in ('resource','resourceByLanguage'):
            if field in record:item[field]=record[field]
        if (scene,name) in links:item['origin']=links[scene,name]
        slots[key]=item
        counts[record['port']['status']]+=1
    return dict(counts=counts,slots=slots)


if __name__=='__main__':
    data=exclusive()
    print('Pentium III-only slots',data['counts'])
    save(OUT/'p3-exclusive.json',data)
