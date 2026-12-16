"""Static dialogue/callback graph and cross-language direct-voice crosswalk."""
from collections import defaultdict, Counter, deque
from functools import lru_cache
import re
from layout import BASE, OPEN, OUT, PROFILES, add, read, save

# Stable original script labels. The same 1100 block is shared by ten maps.
CALL=re.compile(r"RunDialog\('([^']+)', (\d+)\)")
CHANGE=re.compile(r'Change(?:My)?Comport(?:Reflex)?\(')
DEST=re.compile(r'([^ ,()]+\.(?:Rule|Reflex)\[\d+\])')
DIRECT=re.compile(r'(\w+)\((LipsSynchroRef|SoundEventRef)\[')
NUMBER=re.compile(r'RandomInt\((-?\d+), (-?\d+)\)')
DRAW=re.compile(r'^([^=]+?) = RandomInt\(')


def statements(nodes,guards=()):
    for item in nodes:
        if isinstance(item,str):
            yield item[:6],item[7:],guards,False
        else:
            p=item['site']
            yield p,item['guard'],guards,True
            for sign,arm in [('+','yes'),('-','no')]:
                yield from statements(item.get(arm,[]),(*guards,sign+p))


def graph(family):
    sites={}
    predicates={}
    by_rule=defaultdict(list)
    draws=defaultdict(list)
    for path in sorted((BASE/f'branches/{family}').glob('*.json')):
        scene=path.stem
        for label,behavior in read(path).items():
            owner=scene+'/'+label
            for n,code in enumerate(behavior['scripts']):
                src=code['start'].split(':')[1].split('@')[0]
                block=src[:5]
                for pos,line,guards,is_guard in statements(code['program']):
                    args={}
                    if is_guard:
                        predicates[(scene,pos)]=line
                    if m:=CALL.search(line):
                        args.update(dialogue=m[1],mode=int(m[2]))
                    if CHANGE.search(line):
                        found=DEST.findall(line)
                        if not found and "ComportRef(" in line:found=["external:"+line.split("ComportRef(")[1].split(")")[0]]
                        assert len(found)==1,line
                        args.update(target=found[0],change=line)
                    if 'RandomInt(' in line:
                        args.update(draw=line)
                        if m:=NUMBER.search(line):
                            a,b=map(int,m.groups())
                            args['bounds']=[a,b]
                        if m:=DRAW.search(line):
                            draws[owner.split('.')[0],m[1]].append(scene+'/'+block+pos)
                    if m:=DIRECT.search(line):
                        args.update(direct=m[1],ref=m[2],expression=line)
                    if not args:continue
                    ident=scene+'/'+block+pos
                    assert ident not in sites,ident
                    sites[ident]=dict(rule=label,index=n,script=src,guards=guards,**args)
                    by_rule[owner].append(ident)
    # A variable can be assigned in another script or in a predecessor rule.
    # Record possible writers, without claiming these are the last writers.
    conditions={}
    for site,s in sites.items():
        scene=site.split('/')[0]
        scope=scene+'/'+s['rule'].split('.')[0]
        for g in s['guards']:
            row=conditions.setdefault(scene+'/'+g[1:],dict(test=predicates[scene,g[1:]]))
            deps=sorted(set(x for x in re.findall(r'(?<!\.)\bd\[\d+\]',row['test']) if (scope,x) in draws))
            if deps:row['possibleDraws']={x:draws[scope,x] for x in deps}
    result=dict(sites=sites,guards=conditions,owners=by_rule)
    save(OUT/f'scripts/{family}.json',result)
    return result


@lru_cache(maxsize=80)
def roots(scene_id):
    x=read(OPEN/'scenes'/scene_id/'scene.json')
    names={p:v['label'] for p,v in x['behaviors'].items()}
    init=defaultdict(set)
    for actor in x['actors'].values():
        for key in ('intelligence','reflex'):
            if key not in actor:continue
            for link in ('initial','current'):
                if label:=names.get(actor[key].get(link)):
                    init[label].add(actor['names'][-1])
    return set(names.values()),{k:sorted(v) for k,v in sorted(init.items())}


def reach(loaded,edges):
    seen=dict.fromkeys(loaded)
    q=deque(loaded)
    while q:
        cur=q.popleft()
        for dst in edges[cur]:
            if dst in seen:continue
            seen[dst]=cur
            q.append(dst)
    return seen


def links(layout,g):
    # Link script transitions within the actual scene. Do not globalize a
    # local behavior label or count an identical 1100 site ten times.
    flow={}
    gaps=[]
    records=layout['records']
    for scene,scene_id in layout['scenes'].items():
        rules,init=roots(scene_id)
        calls=defaultdict(list)
        arrivals=defaultdict(list)
        callbacks=defaultdict(list)
        edges=defaultdict(list)
        for k,r in records.items():
            if not k.startswith(scene+'/'):continue
            if 'answers' in r:
                edges[k].extend(k+f'#{i}' for i in range(1,r['answers']+1))
            elif 'next' in r:
                edges[k].append(r['next'])
                arrivals[r['next']].append(k)
            else:
                assert r['rule'] in rules
                edges[k].append(r['rule'])
                callbacks[r['rule']].append(k)
        incoming=defaultdict(list)
        for scope in ((scene,) if scene=='marelle_4' else (scene,'shared')):
            for rule in sorted(rules):
                for ident in g['owners'].get(scope+'/'+rule,[]):
                    site=g['sites'][ident]
                    if 'dialogue' in site:
                        dest=scene+'/'+site['dialogue']
                        if dest not in records:
                            gaps.append([ident,rule,dest])
                            continue
                        calls[dest].append(ident)
                    elif 'target' in site:
                        dest=site['target']
                        if dest.startswith("external:"):continue
                        assert dest in rules,(scene,dest,ident)
                        incoming[dest].append(ident)
                    else:continue
                    edges[rule].append(dest)
        seen=reach(init,edges)
        labels={}
        for k,v in sorted(records.items()):
            if not k.startswith(scene+'/') or 'answers' not in v:continue
            row=dict(calls=calls.get(k,[]),after=arrivals.get(k,[]))
            if k in seen:row['via']=seen[k]
            if not row['calls'] and not row['after']:row['status']='no static caller'
            elif k not in seen:row['status']='outside entry graph'
            else:row['status']='path found'
            labels[k]=row
        functions={}
        for rule in sorted(rules):
            row=dict(calls=incoming.get(rule,[]),after=callbacks.get(rule,[]))
            if rule in init:row['initial']=init[rule]
            if rule in seen:row['via']=seen[rule]
            functions[rule]=row
        flow[scene]=dict(entries=labels,rules=functions)
    return dict(scenes=flow,missing=gaps)


def raw_sites(edition,scene):
    path=OPEN/f'sound-sites/{edition}/{scene}.json'
    return {f"{s['block']}+{s['offset']:06x}":s['event'] for s in read(path)['sites']}


def sounds(layout,g):
    edition=layout['profile']
    fixed=raw_sites(edition,'fix')
    events=read(OPEN/f'sound-sites/{edition}/events.json')
    direct={}
    shared=None
    for scene in [*layout['scenes'],'shared']:
        common=scene=='shared'
        events_at=fixed if common else {**fixed,**raw_sites(edition,scene)}
        if not common:
            r=read(OPEN/f'dialogue/{edition}/{scene}.json')['rtg']
            if scene!='marelle_4':
                same={v:r[add(k,4)] for k,v in r.items() if k.startswith('14') and v.startswith('1100+')}
                if shared is None:shared=same
                else:assert shared==same
            refs={v:r[add(k,4)] for k,v in r.items() if k.startswith('14') and v.startswith('1101+')}
        else:refs=shared
        for ident,s in g['sites'].items():
            if not ident.startswith(scene+'/') or not s.get('direct'):continue
            ptr=ident.split('/')[1]
            lip=s['ref']=='LipsSynchroRef'
            addr=add(ptr,24 if '.'+s['direct']+'(' in s['expression'] else 8)
            voice=refs.get(addr) if lip else None
            event=events_at.get(add(voice,12)) if voice else events_at.get(addr)
            row=dict(argument=addr,event=event,resource=events.get(event,{}).get('resource_id'))
            if lip:row['voice']=voice
            direct[ident]=row
    return direct


def main():
    counts={}
    prior={}
    graphs={}
    for code in PROFILES:
        layout=read(OUT/f'layouts/{code}.json')
        family=layout['family']
        if family not in graphs:graphs[family]=graph(family)
        g=graphs[family]
        graph_rows=links(layout,g)
        direct=sounds(layout,g)
        save(OUT/f'direct/{code}.json',direct)
        identity=next((k for k,v in prior.items() if v==graph_rows),None)
        if not identity:
            prior[code]=graph_rows
            identity=code
            save(OUT/f'flow/{code}.json',graph_rows)
        labels=Counter(row['status'] for s in graph_rows['scenes'].values() for row in s['entries'].values())
        counts[code]=dict(scripts=family,flow=identity,entries=labels,sites=len(g['sites']),
            calls=sum('dialogue' in x for x in g['sites'].values()),guards=len(g['guards']),
            draws=sum('draw' in x for x in g['sites'].values()),direct=len(direct),
            missing=graph_rows['missing'],unbound=[k for k,v in direct.items() if not v['event']])
        print(code,identity,dict(labels),len(counts[code]['unbound']),len(graph_rows['missing']))
    save(OUT/'index.json',counts,1)


if __name__=='__main__':main()
