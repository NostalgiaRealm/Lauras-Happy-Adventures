"""Re-read Laura's original DLG, relocations, SND links and bank tables.

The audit does not start the game. No previously generated dialogue catalogue
or event list is an input. Run from the checkout with the extracted CDs.
"""
from pathlib import Path
from functools import lru_cache
import hashlib, json, re, struct, sys

ROOT = Path(__file__).resolve().parents[3]
sys.dont_write_bytecode = True
sys.path.insert(0, str(ROOT / 'tools'))
from openspace import blocks, ci, relocation, source, u32

MEDIA = ROOT / 'working-media/discs'
WORK = ROOT / 'work/parity/branch-audio'
OUT = ROOT / 'evidence/parity/branch-audio'
LANGS = {
    'en-GB':'efg/English','fr':'efg/French','de':'efg/German',
    'nl':'nlit/Dutch','it':'nlit/Italian','pt-PT':'pt/Greek',
    'pt-BR':'br/Portuguese','en-BR':'br/English',
    'en-US':'esus/US','es':'esus/Spanish',
    'en-GB-p3':'p3/English','fr-p3':'p3/French','de-p3':'p3/German',
}
PLAYER = [p for p in LANGS if p!='en-BR']
ENGINE = {'efg':'efg','nlit':'nlit','esus':'esus','p3':'p3','br':'nlit','pt':'nlit'}
INSTALL = 'C:/UbiSoft/Laura/gamedata/world/'


def write(path, data, compact=False):
    path.parent.mkdir(parents=True,exist_ok=True)
    path.write_text(json.dumps(data,ensure_ascii=False,indent=None if compact else 1,
                               separators=(',',':') if compact else None)+'\n')


def sha(data):
    return hashlib.sha256(data).hexdigest()


def xid(x):
    return None if x is None else f'{x:08x}'


def ref(k, p):
    return f'{k:04x}+{p:06x}'


def read_scene(root, folder, p3, fixtures=None):
    """Resolve the ring and follow links to records outside its numbered list."""
    scene=folder.name.lower()
    chunks={}
    for d, name in [(root,'fix'),(folder,scene)]:
        for key,b in blocks(source(d,name,'lng').read_bytes(),p3).items():
            if b.data:
                assert key not in chunks
                chunks[key]=b
    ptr={}
    for file in [source(root,'fix','rtg'),source(folder,scene,'rtg'),ci(folder,'fixlvl.rtg')]:
        if not file:continue
        for key,table in relocation(file.read_bytes(),p3):
            if key not in chunks:continue
            base=chunks[key]
            for at,mod,index in struct.iter_unpack('<IBB',table):
                target=mod*256+index
                if target not in chunks:continue
                value=u32(base.data,at-base.base)
                ptr[at]=(target,value)
    sites={}
    for d,name in [(root,'fix'),(folder,scene)]:
        snd=source(d,name,'snd').read_bytes()
        for i,(event,address) in enumerate(struct.iter_unpack('<II',snd)):
            sites[address]=(event,name,8*i)
    mem=chunks[0x1500]
    def offset(address):
        i=address-mem.base
        if not 0<=i<len(mem.data):raise ValueError((folder,address))
        return i
    def text(address):
        if address is None:return
        i=offset(address)
        return mem.data[i:i+256].split(b'\0')[0].decode('cp1252','replace')
    def target(address):
        if address not in ptr:return
        block,value=ptr[address]
        assert block==0x1500,(folder,hex(address),hex(block))
        return value
    def sound(site):
        if site not in ptr:return {}
        key,value=ptr[site]
        assert key in (0x1400,0x1401),(folder,hex(site),hex(key))
        rel=value-chunks[key].base
        event,name,at=sites.get(value+12,(None,None,None))
        row={'field':ref(0x1500,offset(site)),'speech':ref(key,rel),'event':xid(event)}
        if name:
            count,rate,lip,_,stored=struct.unpack_from('<5I',chunks[key].data,rel)
            assert p3 or stored==event,(folder,hex(value),hex(event),hex(stored),hex(lip))
            row.update(snd=name,offset=at,lipFrames=count,lipRate=rate,lipDelta=lip-value)
        else:row.update(raw=chunks[key].data[rel:rel+24].hex(),speechVA=xid(value))
        return row
    dlg=source(folder,scene,'dlg').read_bytes()
    node=tail=u32(dlg,4)
    seen=set()
    ids={}
    while node and node not in seen:
        seen.add(node)
        node,index,address,_=struct.unpack_from('<4I',mem.data,offset(node))
        assert address not in ids
        ids[address]=index
    assert node==tail and sorted(ids.values())==list(range(len(ids)))
    queue=list(ids)
    rows={}
    def enqueue(other):
        if other is not None and other not in ids:
            ids[other]=None
            queue.append(other)
    for address in queue:
        i=offset(address)
        key=scene+'/'+text(address+(0x3c if p3 else 0x34c))
        assert key not in rows,(folder,key)
        count=u32(mem.data,i) if p3 else mem.data[i+0x320]
        assert count<=3,(scene,key,hex(address),count,ids[address])
        rows[key]={'address':ref(0x1500,i),'id':ids[address],'count':count,
                   **sound(address+(0x30 if p3 else 0x560))}
        if not p3:enqueue(target(address+0x33c))
        if not count:continue
        first=target(address+4) if p3 else address+0x330
        for j in range(count):
            answer=target(first+4*j)
            assert answer
            follow=target(answer+(0x18 if p3 else 0x1ac))
            enqueue(follow)
            label=text(target(answer+0x24) if p3 else answer+0x1bc)
            rows[key+'#'+str(j+1)]={'address':ref(0x1500,offset(answer)),'label':label,
                **sound(answer+(0x3c if p3 else 0x3d0))}
    sounds={}
    for block in (0x1400,0x1401):
        m=chunks.get(block)
        if not m:continue
        for address,(event,name,at) in sites.items():
            pos=address-m.base-12
            if 0<=pos<len(m.data)-12:sounds[ref(block,pos)]=xid(event)
    if fixtures is not None:
        # Relocate the actual dialogue and lip records on a compact heap,
        # without executing any game code. SND rows point to surrogate
        # event objects carrying the original event number for inspection.
        keys=[key for key in (0x1500,0x1400,0x1401) if key in chunks]
        heap=bytearray()
        bases={}
        for key in keys:
            bases[key]=0x10000+len(heap)
            heap.extend(chunks[key].data)
            heap.extend(bytes((-len(heap))%4))
        for key in keys:
            chunk=chunks[key]
            def patch(site,target):
                struct.pack_into('<I',heap,bases[key]-0x10000+site-chunk.base,target)
            for site,(k,value) in ptr.items():
                if k in keys and chunk.base<=site<chunk.base+len(chunk.data):
                    patch(site,bases[k]+value-chunks[k].base)
            if key!=0x1500:
                for site,(event,name,at) in sites.items():
                    if chunk.base<=site<chunk.base+len(chunk.data):
                        patch(site,0x10000+len(heap))
                        heap.extend(struct.pack('<II',event,at))
        filename=fixtures['profile']+'-'+scene+'.bin'
        (WORK/'fixtures'/filename).write_bytes(heap)
        fixtures['scenes'][scene]=dict(bank=filename,ring=(bases[0x1500]+offset(tail) if tail else 0),
            sha256=sha(heap),bases={f'{k:04x}':v for k,v in bases.items()},
            slots={name:r['field'] for name,r in rows.items() if 'field' in r})
    return rows,sounds


def scene_index(profile,fixtures=None):
    disc,lang=LANGS[profile].split('/')
    root=MEDIA/disc/'LangData'/lang/'World'/'Levels'
    records={}; sites={}
    for folder in sorted(x for x in root.iterdir() if x.is_dir()):
        subset,scene_sites=read_scene(root,folder,disc=='p3',fixtures)
        assert not records.keys() & subset.keys()
        records.update(subset)
        sites[folder.name.lower()]=scene_sites
    assert len(sites)==11
    return records,sites

def paths(profile):
    disc,lang=LANGS[profile].split('/')
    root=MEDIA/disc
    levels=root/'LangData'/lang/'World'/'Levels'
    sound=root/'GameData'/'World'/'Sound'
    lang_banks=ci(sound,lang) if disc=='p3' else ci(levels.parent,'sound_memory')
    def banks(folder):
        return {int(p.stem.split('_')[1]):p for p in folder.iterdir()
                if p.suffix.lower()=='.bnm' and p.name.lower().startswith('bnk_')}
    shared=banks(sound)
    localized=banks(lang_banks)
    chosen=shared|localized
    if disc=='pt':
        for n in (7,12):chosen[n]=shared[n]
    # The LCB names the bank addresses. Derive event and resource paths from
    # their indices, not from the source spelling of individual .MPU names.
    script=ci(sound,'playmo_r.lcb')
    names={'Event':{},'Resource':{}}
    for typ,identifier,index,num in re.findall(rb'Set(Event|Resource)\(([^,\r\n]+),(\d+),(\d+)\)',script.read_bytes()):
        slot=int(index)*65536+int(num)
        names[typ.decode()][slot]=identifier.decode('cp1252')
    return root,levels,script,shared,localized,chosen,names


@lru_cache(maxsize=256)
def tables(path):
    with path.open('rb') as f:
        header=struct.unpack('<11I',f.read(44))
        version,base,n,res,count=header[:5]
        assert version==0 and base==44 and res==base+32*n,(path,header)
        event=list(struct.iter_unpack('<8I',f.read(32*n)))
        resource=list(struct.iter_unpack('<23I',f.read(92*count)))
        assert len(event)==n and len(resource)==count
    return header,event,resource


def event_record(chosen,names,index):
    event=int(index,16)
    if event in (0xfffe0000,0xffffffff):return dict(status='sentinel')
    event_bank,ei=divmod(event,65536)
    path=chosen[event_bank]
    words=tables(path)[1][ei]
    assert words[1]==1 and words[2]!=0xffffffff,(path,index,words)
    slot=words[2]
    loc,ri=divmod(slot,65536)
    bank=chosen[loc]
    header,_,resources=tables(bank)
    record=resources[ri]
    rid,kind,present,size,offset=record[:5]
    assert kind==1 and present and size>0,(path,index,record)
    name=struct.pack('<5I',*record[18:]).split(b'\0')[0].decode('cp1252')
    sample_rate,shape,codec=record[15:18]
    bits,channels=shape&65535,shape>>16
    stream=record[11]&1
    if stream:
        assert name.casefold()==bank.name.casefold(),(path,name)
        at=offset
    else:
        at=header[{2:5,1:7,4:8}[codec]]+offset
    assert at+size<=bank.stat().st_size,(bank,index,at,size)
    return dict(status='sample',eventName=names['Event'].get(event),resourceName=names['Resource'].get(slot),
                slot=xid(slot),resource=xid(rid),index=ri+1,source=name,codec=codec,
                format=[sample_rate,bits,channels],at=at,bytes=size,streamed=bool(stream),
                tableAt=header[3]+92*ri,eventAt=44+ei*32)


def voice_resources(profile):
    root,_,_,_,_,chosen,names=paths(profile)
    result={}; composites=[]
    for slot,label in sorted(names['Resource'].items()):
        if not label.lower().startswith('v_'):continue
        n,i=divmod(slot,65536)
        bank=chosen[n]
        h,_,rows=tables(bank)
        data=rows[i]
        rid,kind,present,size,offset=data[:5]
        if kind==10:
            with bank.open('rb') as f:
                f.seek(h[3]+92*len(rows)+offset)
                links=list(struct.iter_unpack('<3I',f.read(size)))
            composites.append(dict(resource=xid(rid),name=label,slot=xid(slot),entries=links))
            continue
        assert kind==1 and present and size>0
        codec=data[17];stream=data[11]&1
        name=struct.pack('<5I',*data[18:]).split(b'\0')[0].decode('cp1252')
        if stream:assert name.lower()==bank.name.lower()
        at=offset if stream else h[{2:5,1:7,4:8}[codec]]+offset
        assert at>=h[3]+92*h[4] and at+size<=bank.stat().st_size
        with bank.open('rb') as f:
            f.seek(at);payload=f.read(size)
        key=xid(rid)
        assert len(payload)==size and key not in result,(profile,key)
        result[key]=dict(name=label,slot=xid(slot),source=name,bank=bank.relative_to(root).as_posix(),
           index=i+1,at=at,bytes=size,codec=codec,streamed=bool(stream),
           format=[data[15],data[16]&65535,data[16]>>16],sha256=sha(payload))
    return result,composites
