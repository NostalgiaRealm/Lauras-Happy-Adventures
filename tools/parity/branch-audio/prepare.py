"""Plan independent disc→pack reads and resolve all DLG, LCB and BNM links."""
import gzip, json, struct
from collections import defaultdict
from scan import (WORK,OUT,LANGS,PLAYER,ENGINE,INSTALL,paths,tables,xid,
                  source,scene_index,event_record,sha,write)


def archive(name,value):
    raw=json.dumps(value,ensure_ascii=False,separators=(',',':'),sort_keys=True).encode()
    OUT.mkdir(exist_ok=True,parents=True)
    (OUT/(name+'.json.gz')).write_bytes(gzip.compress(raw,compresslevel=6,mtime=0))


def plan_profile(profile,decoded,fixtures):
    root,levels,script,shared,localized,chosen,names=paths(profile)
    disc,lang=LANGS[profile].split('/')
    assert decoded['profile']==profile and not decoded['warnings']
    files={}
    for path in sorted(levels.rglob('*')):
        if path.is_file() and path.suffix.lower() in ('.lng','.dlg','.snd','.rtg','.rtd','.rts'):
            files[path]='levels/'+path.relative_to(levels).as_posix().lower()
    files[script]='sound/'+script.name.lower()
    for n,path in sorted(chosen.items()):
        prefix='sound/'+(lang.lower()+'/' if n in localized and disc=='p3' else '')
        files[path]=prefix+path.name.lower()
    assert len(set(files.values()))==len(files)
    probes=defaultdict(set)
    events={}
    by_slot={v['slot']:r for r,v in decoded['samples'].items()}
    groups={v['slot']:v for v in decoded['groups']}
    reached=set()
    for k,label in sorted(names['Resource'].items()):
        if not label.lower().startswith('v_'):continue
        n,i=divmod(k,65536)
        bank=chosen[n]
        h,_,resources=tables(bank)
        data=resources[i]
        assert label.endswith(':'+str(data[0]&65535))
        probes[bank].add(('resource',h[3]+92*i,92,xid(k)))
        if data[1]==10:
            probes[bank].add(('choice',h[3]+92*h[4]+data[4],data[3],xid(k)))
            assert groups[xid(k)]['resource']==xid(data[0])
            continue
        key=xid(data[0])
        clip=decoded['samples'][key]
        assert clip['name']==label and clip['slot']==xid(k)
        assert clip['bank']==bank.relative_to(root).as_posix()
        probes[bank].add(('payload',clip['at'],clip['bytes'],key))
    for k,label in sorted(names['Event'].items()):
        if not label.lower().startswith('v_'):continue
        n,i=divmod(k,65536)
        bank=chosen[n]
        w=tables(bank)[1][i]
        assert label.endswith(':'+str(w[0])) and w[1] in (1,2)
        probes[bank].add(('event',44+i*32,32,xid(k)))
        item=dict(name=label,type=w[1],target=xid(w[2]))
        if w[1]==1:
            slot=xid(w[2])
            targets=([xid(row[0]) for row in groups[slot]['entries']] if slot in groups else [slot])
            item['samples']=[by_slot[t] for t in targets]
            reached.update(item['samples'])
        events[xid(k)]=item
    assert reached==decoded['samples'].keys()
    fixture=None
    if profile.endswith('-p3'):
        fixture=fixtures[profile]=dict(profile=profile,scenes={})
    records,sites=scene_index(profile,fixture)
    unresolved=[]
    for key,r in records.items():
        scene=key.split('/')[0]
        if 'speech' not in r:continue
        if not r['event']:
            assert profile=='de-p3'
            before=r['speech']
            after='1400+'+format(int(before.split('+')[1],16)+0xec,'06x')
            event=sites[scene][after]
            unresolved.append(dict(key=key,field=r['field'],before=before,after=after,
                                   event=event,raw=r['raw'],speechVA=r['speechVA']))
            continue
        snd=r['snd']
        snd_file=next(path for path in files if path.stem.lower()==snd and path.suffix.lower()=='.snd')
        probes[snd_file].add(('snd',r['offset'],8,r['event']))
        result=event_record(chosen,names,r['event'])
        if result['status']=='sentinel':
            r['sentinel']=True
            assert profile in ('en-US','es') and r['event']=='fffe0000'
            continue
        rid=result['resource']
        assert events[r['event']]['samples']==[rid]
        clip=decoded['samples'][rid]
        for field in ('slot','index','source','codec','format','at','bytes','streamed'):
            assert result[field]==clip[field],(profile,key,field)
        assert clip['name']==result['resourceName']
        r['resource']=rid
    plans=[]
    for path,name in files.items():
        raw=path.read_bytes()
        checks=[]
        for kind,start,size,k in sorted(probes[path],key=lambda t:(t[1],t[0],t[3])):
            part=raw[start:start+size]
            assert len(part)==size
            digest=sha(part)
            if kind=='payload':assert digest==decoded['samples'][k]['sha256']
            if kind=='snd':assert xid(struct.unpack_from('<I',part)[0])==k
            checks.append([kind,start,size,k,digest])
        plans.append(dict(path=INSTALL+name,discFile=path.relative_to(root).as_posix(),
                          bytes=len(raw),sha256=sha(raw),ranges=checks))
    print(profile,len(records),len(events),len(plans),sum(len(s['ranges'])for s in plans),
          'unresolved',len(unresolved),flush=True)
    return dict(player=profile in PLAYER,disc=disc,language=lang,family=ENGINE[disc],files=plans),records,events,unresolved


def main():
    (WORK/'fixtures').mkdir(parents=True,exist_ok=True)
    plans={};fixtures={};links={};samples={};fixes={}
    for p in LANGS:
        d=json.loads((WORK/'decoded'/(p+'.json')).read_text())
        plan,records,events,unresolved=plan_profile(p,d,fixtures)
        plans[p]=plan
        links[p]=records
        samples[p]=dict(**d,events=events)
        if unresolved:fixes[p]=unresolved
    assert list(fixes)==['de-p3'] and len(fixes['de-p3'])==18
    for hit in fixes['de-p3']:
        k=hit['key']
        matches=[links[p][k]for p in ('fr-p3','en-GB-p3')]
        assert all(m['event']==hit['event'] for m in matches)
        rid,=samples['de-p3']['events'][hit['event']]['samples']
        assert all(m['resource']==rid for m in matches)
        hit['resource']=rid
    archive('links',links)
    archive('samples',samples)
    write(WORK/'plan.json',plans,True)
    write(WORK/'fixtures'/'index.json',fixtures,True)
    write(OUT/'german-fields.json',fixes['de-p3'])


if __name__=='__main__':main()
