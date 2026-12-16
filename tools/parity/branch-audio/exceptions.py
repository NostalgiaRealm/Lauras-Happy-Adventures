"""Audit duplicate speech, regional omissions, and candidate replacements on disc."""
from collections import defaultdict
import gzip, json, struct
from scan import LANGS,OUT,MEDIA,paths,tables,sha,write,xid


def summary(clip):
    return {k:clip[k]for k in ('source','bank','subsong','at','bytes','pcmSha256','sha256','frames','format')} | {
        'seconds':round(clip['frames']/clip['format'][0],6)}


def gap(bank):
    header,_,rows=tables(bank)
    intervals=[]
    for row in rows:
        rid,kind,present,size,offset=row[:5]
        assert kind==1 and present and not row[11] and row[17] in (2,4)
        start=header[5 if row[17]==2 else 8]+offset
        intervals.append((start,start+size))
    pos=header[3]+92*header[4]
    gaps=[]
    for start,end in sorted(intervals):
        assert pos<=start
        gaps.append(start-pos)
        pos=end
    gaps.append(bank.stat().st_size-pos)
    assert 0<=min(gaps)<=max(gaps)<=8
    return dict(events=header[2],resources=header[4],maxUnindexedBytes=max(gaps))


def scan_banks(disc,ids,names):
    root=MEDIA/disc
    count=0;hits=[]
    for path in sorted(root.rglob('*.[bB][nN][mM]')):
        h,_,rows=tables(path)
        count+=1
        for item in rows:
            name=struct.pack('<5I',*item[18:]).split(b'\0')[0].decode('cp1252')
            if xid(item[0]) not in ids and name.lower() not in names:continue
            assert item[1]==1 and item[17]==2
            streamed=bool(item[11]&1)
            offset=item[4] if streamed else h[5]+item[4]
            with path.open('rb') as f:
                f.seek(offset)
                data=f.read(item[3])
            assert len(data)==item[3]
            hits.append(dict(bank=path.relative_to(root).as_posix(),source=name,resource=xid(item[0]),
                             streamed=streamed,bytes=len(data),sha256=sha(data)))
    return dict(disc=disc,banks=count,matches=hits)


def run():
    with gzip.open(OUT/'samples.json.gz')as f:samples=json.load(f)
    with gzip.open(OUT/'links.json.gz')as f:links=json.load(f)
    clips={p:d['samples'] for p,d in samples.items()}
    duplicates={};shared=defaultdict(list)
    for p,s in clips.items():
        by_hash=defaultdict(list)
        for rid,c in s.items():
            by_hash[c['pcmSha256']].append(rid)
            if c['codec']==2:shared[c['pcmSha256']].append([p,rid])
        duplicates[p]=[dict(pcmSha256=h,ids=v)for h,v in by_hash.items()if len(v)>1]
    between=[]
    for digest,uses in shared.items():
        if len({p.removesuffix('-p3').replace('en-BR','en-GB')for p,rid in uses})<=1:continue
        row=dict(pcmSha256=digest,uses=uses)
        row['dlgKeys']=sorted({k for p,rid in uses for k,v in links[p].items()if v.get('resource')==rid})
        between.append(row)
    assert [r['dlgKeys'] for r in between if r['dlgKeys']]==[['2etage/mgrandpere_aidesurpigeon2']]
    gift='caverne/lumina_diamantportebonneheure_intro#1'
    regional=scan_banks('esus',{'00270074'},{'lawwhg12.mpu'})
    assert not regional['matches']
    regional['directFiles']=[p.name for p in (MEDIA/'esus').rglob('*') if p.name.lower()=='lawwhg12.mpu']
    assert not regional['directFiles']
    regional['case']=gift
    regional['adjacent']={}
    for p in ('en-GB','es','en-US'):
        _,_,_,_,_,chosen,names=paths(p)
        key=42 if p=='en-GB' else 8
        voices={}
        for typ,suffix,num in (('Resource','Resource',116),('Event','Event',112)):
            ids={label:int(i) for i,label in names[typ].items()}
            lookup=[xid(ids.get(f'V_la_Laura.csb^Snd{suffix}M:{j}')) for j in range(num-1,num+2)]
            assert lookup[0] and lookup[2] and bool(lookup[1])==(p=='en-GB')
            voices[typ]=dict(numbers=[num-1,num,num+1],slots=lookup)
        regional['adjacent'][p]=dict(lookup=voices,record=links[p][gift],
            bank=gap(chosen[key]),samples={rid:summary(clips[p][rid]) for rid in
            ('002f001f','00270073','002f0020','00270074','002f0022','002f0023') if rid in clips[p]})
    portuguese=scan_banks('pt',{'002a000d'},{'gawwha02.mpu'})
    assert len(portuguese['matches'])==2
    assert {m['sha256']for m in portuguese['matches']}=={clips['en-GB']['002a000d']['sha256']}
    portuguese['available']={key:summary(clips[key]['002a000d'])for key in ('en-GB','pt-PT','pt-BR')}
    _,_,_,base,localized,chosen,_=paths('pt-PT')
    portuguese['preexistingBankSelection']={}
    for index in (7,12):
        assert chosen[index]==base[index]
        portuguese['preexistingBankSelection'][str(index)]={key:dict(events=tables(f)[0][2],resources=tables(f)[0][4],
            path=f.relative_to(MEDIA/'pt').as_posix())for key,f in [('installed',chosen[index]),('olderOverlay',localized[index])]}
    offsets=[]
    for before in ('1400+00057c','1400+000774','1400+000900','1400+000af8'):
        affected=[r for r in json.loads((OUT/'german-fields.json').read_text())if r['before']==before]
        first=affected[0]
        rid=first['resource']
        assert all(r['resource']==rid and r['event']==first['event'] and r['after']==first['after'] for r in affected)
        offsets.append(dict(before=before,after=first['after'],delta=236,event=first['event'],resource=rid,
            keys=[v['key']for v in affected],candidate=summary(clips['de-p3'][rid]),
            identicalStandardGerman=clips['de-p3'][rid]['pcmSha256']==clips['de'][rid]['pcmSha256']))
    identical={p:dict(common=len(clips[p].keys() & clips[base].keys()),
        samePCM=sum(clips[p][rid]['pcmSha256']==clips[base][rid]['pcmSha256']
            for rid in clips[p].keys() & clips[base].keys()),comparedWith=base)
        for p,base in [('en-BR','en-GB'),('en-GB-p3','en-GB'),('fr-p3','fr'),('de-p3','de')]}
    assert identical['en-BR']['samePCM']==identical['en-BR']['common']==594
    write(OUT/'exceptions.json',dict(germanP3=offsets,missingGift=regional,portuguese=portuguese,
          withinProfileDuplicates=duplicates,sharedMPEGAcrossRegions=between,overlap=identical))
    print('US/ES',regional['banks'],'PT',portuguese['banks'],'regional MPEG duplicates',len(between))


if __name__=='__main__':run()
