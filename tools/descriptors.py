"""Decode the compiled directory table, index the CNT archives and source parser records."""
import hashlib,struct,json
from media import ROOT, OUT
target=OUT.parent/'resources'
target.mkdir(exist_ok=True)
def descriptor(b):
    pos=0
    fields={}
    for name in ('dll data world levels sound save textures gfx vignette options vignetteCnt texturesCnt '
                 'params defaults current start').split():
        if name=='params':
            fields[name]=struct.unpack_from('<IBB',b,pos); pos+=6
        else:
            n=b[pos];pos+=1
            assert b[pos+n-1]==0
            fields[name]=b[pos:pos+n-1].decode('cp1252')
            pos+=n
    assert pos==len(b)
    return fields

def unpack_cnt(b,source):
    folders,entries,xor,check,seed=struct.unpack_from('<IIBBB',b)
    key=bytes(i^(seed if xor else 0) for i in range(256))
    pos=11; dirs=[]; checksum=0
    def name():
        nonlocal pos
        n=struct.unpack_from('<I',b,pos)[0];pos+=4
        assert n<4096 and pos+n<len(b)
        s=b[pos:pos+n].translate(key)
        pos+=n
        return s
    for _ in range(folders):
        d=name();checksum+=sum(d)
        dirs.append(d.decode('latin1'))
    assert not check or checksum%256==b[pos]
    pos+=1
    data=[]
    for i in range(entries):
        record=pos
        parent=struct.unpack_from('<i',b,pos)[0];pos+=4
        leaf=name().decode('latin1')
        path=(dirs[parent]+'/' if parent>=0 else '')+leaf
        k,cs,at,size=struct.unpack_from('<4sIII',b,pos); pos+=16
        assert at+size<=len(b)
        raw=b[at:at+size]
        # Only complete 32-bit words participate in the transformation.
        n=size&~3
        decoded=(int.from_bytes(raw[:n],'little')^int.from_bytes(k*(n//4),'little')).to_bytes(n,'little')+raw[n:]
        data.append(dict(record=record,path=path.replace(chr(92),'/'),offset=at,length=size,
                          key=k.hex(),storedChecksum=cs,sha256=hashlib.sha256(decoded).hexdigest(),
                          header=decoded[:16].hex()))
    assert min(f['offset'] for f in data)>=pos
    return data

def parse_scr(b):
    pos=0; records=[]
    for line in b.splitlines(keepends=True):
        text=line.decode('cp1252','replace').strip()
        if text and not text.startswith(';'):
            records.append([pos,text])
        pos+=len(line)
    assert pos==len(b)
    return records

def progress(b):
    pos=0
    names=[]
    for base,slope in [(7,3),(11,6)]:
        n,=struct.unpack_from('<I',b,pos)
        pos+=4
        names.append(bytes((v-base+i*slope)&255 for i,v in enumerate(b[pos:pos+n])).decode('cp1252'))
        pos+=n
    values=struct.unpack('<4I24f5I',b[pos:])
    return dict(vignette=names[0],bar=names[1],position=values[:4],colors=[
        [round(x*255) for x in values[start:start+4]] for start in range(4,28,4)],
        bounds=values[-5:-1],steps=values[-1])

def disc_table(raw):
    # Compare Alex's tools/openspace_catalog.py disc_index. All three
    # counters are 16-bit in this version, including the total byte length.
    key=bytes.fromhex('e00aeaae')
    b=bytes(byte^key[i%4] for i,byte in enumerate(raw))
    size,nd,nf=struct.unpack_from('<HHH',b)
    pos=6
    dirs=[]
    for _ in range(nd):
        n=b[pos];pos+=1
        dirs.append(b[pos:pos+n].decode('cp1252'))
        pos+=n
    files=[]
    for _ in range(nf):
        d,n=struct.unpack_from('<HB',b,pos);pos+=3
        name=b[pos:pos+n].decode('cp1252');pos+=n
        length,=struct.unpack_from('<I',b,pos);pos+=4
        files.append([dirs[d]+name,length])
    assert size==pos
    return dict(type='disc index',extent=size,files=files,trailerSha256=hashlib.sha256(raw[pos:]).hexdigest())

def main():
    decoded={};refs={}
    for line in (OUT/'files.jsonl').open():
        f=json.loads(line);rel=f['original_path']; low=rel.lower()
        if not low.startswith('gamedata/') and low not in ('exe/gli.ini','dll/snd_cpa.ini'):continue
        ext=low.split('.')[-1]
        if ext not in 'cnt bin dsc ini tex lvl vmt pgb shw mem fix sif'.split():continue
        key=f['sha256']
        refs.setdefault(key,[]).append([f['tree_id'],rel])
        if key in decoded:continue
        data=(OUT/f['object']).read_bytes()
        if low.endswith('pgb.bin'):decoded[key]=dict(type='progress',fields=progress(data))
        elif low.endswith('fix.cnt'):decoded[key]=disc_table(data)
        elif ext=='cnt':
            listing=unpack_cnt(data,key)
            print(f['tree_id'],rel,len(listing),listing[0]['path'])
            (target/(key+'.jsonl')).write_text(''.join(json.dumps(r,ensure_ascii=False)+'\n' for r in listing))
            decoded[key]=dict(type='container',index=key+'.jsonl',entries=len(listing))
        elif ext=='bin':decoded[key]=dict(type='gamedsc',fields=descriptor(data))
        else:decoded[key]=dict(type='source',records=parse_scr(data))
    for k,item in decoded.items():item['paths']=refs[k]
    (target/'catalog.json').write_text(json.dumps(decoded,ensure_ascii=False,indent=2,sort_keys=True)+'\n')
    print(len(decoded),'distinct sources and containers',sum(map(len,refs.values())),'references')
if __name__=='__main__':main()
