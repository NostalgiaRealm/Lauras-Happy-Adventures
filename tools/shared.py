"""Lossless cross-edition packing. Reconstruct the native file layout on demand."""
import hashlib, gzip, json, struct, zlib
from collections import defaultdict, Counter
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
root=Path(__file__).resolve().parents[1]
src=root/'build/assets'
out=root/'build/shared'
dest=out/'packs'
catalog=root/'original-game-decompiled/resources'
PAGE=131072
MAX_BLOCK=2*1024*1024
SMALL_BLOCK=16*1024
stages=['menu','intro','room','other']
def sha(b):return hashlib.sha256(b).hexdigest()
def xor(a,b):
    return (int.from_bytes(a,'little')^int.from_bytes(b,'little')).to_bytes(len(a),'little')

def records(data,ext):
    if ext=='cnt':
        index=catalog/(sha(data)+'.jsonl')
        # On the purple disc the size-only fix.cnt is also installed.
        # This is the disc lookup table, not a graphics container.
        if not index.exists() and json.loads((catalog/'catalog.json').read_text())[index.stem]['type']=='disc index':
            return
        for rec in map(json.loads,index.open()):
            yield rec['offset'],rec['length'],int.from_bytes(bytes.fromhex(rec['key']),'little'),rec['sha256']
    elif ext=='bnm':
        version,start,events,resources,num,mpu=struct.unpack_from('<6I',data)
        assert version==0 and start==44 and resources==44+32*events
        for i in range(num):
            at=resources+92*i
            rid,kind,pres,size,off=struct.unpack_from('<5I',data,at)
            stream=struct.unpack_from('<I',data,at+44)[0]&1
            if kind!=1 or not pres or size==0:continue
            yield off if stream else mpu+off,size,0,None

def pieces(data,ext):
    pos=0
    for at,n,key,digest in sorted(set(records(data,ext))):
        assert at+n<=len(data)
        if pos<at:yield pos,data[pos:at],0
        if at<pos:
            key=0;digest=None
            if at+n<=pos:continue
            at,n=pos,at+n-pos
        part=data[at:at+n]
        if key:
            aligned=n&~3
            part=xor(part[:aligned],key.to_bytes(4,'little')*(n//4))+part[aligned:]
        if digest:assert sha(part)==digest
        yield at,part,key
        pos=at+n
    if pos<len(data):yield pos,data[pos:],0

def runtime_bytes(index,start,n):
    buf=bytearray()
    while len(buf)<n:
        i,j=divmod(start+len(buf),index['chunkBytes'])
        with (src/index['chunks'][i]).open('rb') as f:
            f.seek(j)
            part=f.read(n-len(buf))
            assert part
            buf.extend(part)
    return bytes(buf)

class Piece:
    def __init__(self,data,ext):
        self.data=data
        self.ext=ext
        self.users={}
        self.loc=None
    def mark(self,locale,phase):
        self.users[locale]=min(phase,self.users.get(locale,3))

def run(read_profile=None, report=None):
    dest.mkdir(exist_ok=True,parents=True)
    (out/'editions').mkdir(exist_ok=True)
    reads=json.loads((read_profile or root/'tools/reads.json').read_text())
    indices={p.stem:json.loads(p.read_text()) for p in sorted((src/'editions').glob('*.json'))}
    sample=next(iter(indices.values()))
    assert sha(''.join(sample['chunks']).encode())==reads['pack']
    access={k:{n:stages.index(stage) for stage,ids in groups.items() for a,count in ids for n in range(a,a+count)} for k,groups in reads['profiles'].items()}
    files=defaultdict(set)
    unique={}
    logical={}
    for lang,index in indices.items():
        seen=set()
        for path,size,offset in index['files']:
            if offset<0 or not size:continue
            seen.add((offset,size))
            ext=path.lower().rsplit('.',1)[-1]
            files[offset].add(lang)
            unique[offset]=size,ext,path.lower().split('gamedata/')[-1]
        logical[lang]=sum(n for o,n in seen)
    pool={};recipes=defaultdict(list);baseline={}
    joined=Counter();reused=Counter();delta=Counter()
    def intern(b,ext):
        digest=sha(b)
        if digest in pool:
            reused[ext]+=len(b)
            return pool[digest]
        item=Piece(b,ext)
        pool[digest]=item
        return item
    for at,langs in sorted(files.items()):
        n,ext,name=unique[at]
        joined[ext]+=n
        data=runtime_bytes(sample,at,n)
        consumed=0
        for off,raw,key in pieces(data,ext):
            limit=PAGE if ext in ('sna','rtb','lng','lcb') else 4*PAGE
            for i in range(0,len(raw),limit):
                chunk=raw[i:i+limit]
                start=at+off+i
                length=len(chunk)
                assert start==at+consumed
                consumed+=length
                original=None
                # Preserve regional pointer fixups and offsets as sparse byte differences.
                if ext in ('sna','rtb','lng','lcb') and length>2048 and sha(chunk) not in pool:
                    identifier=(name,i)
                    if identifier in baseline:
                        b=baseline[identifier]
                        if len(b.data)>=length:
                            diff=xor(b.data[:length],chunk)
                            if len(zlib.compress(diff,1))<len(zlib.compress(chunk,1))*.83:
                                original=b
                                chunk=diff
                                delta[ext]+=length
                obj=intern(chunk,ext)
                if ext in ('sna','rtb','lng','lcb') and not original:
                    baseline.setdefault((name,i),obj)
                for k in sorted(langs):
                    stage=min(access[k].get(p,3) for p in range(start//1024,(start+length-1)//1024+1))
                    obj.mark(k,stage)
                    if original:original.mark(k,stage)
                    recipes[k].append((start,length,obj,key,original))
        assert consumed==len(data)
    groups=defaultdict(list)
    for obj in pool.values():
        members=tuple(sorted(obj.users))
        phase=tuple(obj.users[l] for l in members)
        groups[(members,phase)].append(obj)
    tasks=[]
    # Tiny tails often have exactly the same set of consumers, but a
    # different first-use scene. Put just those tails together. This keeps
    # all language boundaries and shares one download across the scenes.
    tails={}
    def finish(block,size):
        if size>SMALL_BLOCK:
            tasks.append(block)
            return
        key=tuple(sorted(block[0].users))
        target,used=tails.get(key,(None,0))
        if target is None or used+size>MAX_BLOCK:
            target,used=[],0
            tasks.append(target)
        target.extend(block)
        tails[key]=target,used+size
    for (_,phase),items in sorted(groups.items()):
        block=[];size=0
        for obj in items:
            if block and size+len(obj.data)>MAX_BLOCK:
                finish(block,size);block=[];size=0
            block.append(obj);size+=len(obj.data)
        if block:finish(block,size)
    print(len(pool),'unique sections',len(tasks),'bundles',flush=True)
    def encode(block):
        b=b''.join(obj.data for obj in block)
        packed=gzip.compress(b,compresslevel=7,mtime=0)
        digest=sha(packed)
        path=dest/(digest+'.bin')
        if not path.exists():path.write_bytes(packed)
        assert gzip.decompress(path.read_bytes())==b
        return [digest,len(packed),len(b)]
    blocks=[]
    with ThreadPoolExecutor(max_workers=6) as executor:
        for i,rec in enumerate(executor.map(encode,tasks)):
            pos=0
            blocks.append(rec)
            for obj in tasks[i]:
                obj.loc=(i,pos)
                pos+=len(obj.data)
    keep={x[0] for x in blocks}
    for path in dest.glob('*.bin'):
        if path.stem not in keep:path.unlink()
    sizes={}
    for k,index in indices.items():
        for key in ['chunkBytes','chunks','warm']:index.pop(key,None)
        selected={i:len_ for len_,i in enumerate(i for i,block in enumerate(tasks) if k in block[0].users)}
        index.update(version=2,blocks=[blocks[i] for i in selected],pieces=[],warm={s:[] for s in stages[:3]})
        for i,local in selected.items():
            phase=min(obj.users[k] for obj in tasks[i])
            if phase<3:index['warm'][stages[phase]].append(local)
        for start,n,obj,key,base in recipes[k]:
            i,p=obj.loc
            row=[start,n,selected[i],p,key]
            if base:
                j,b=base.loc;row.extend((selected[j],b))
            index['pieces'].append(row)
        counts={}
        for s,indices_ in index['warm'].items():
            indices_.sort(key=lambda i:-index['blocks'][i][1])
            counts[s]=[len(indices_),sum(index['blocks'][i][1] for i in indices_),sum(index['blocks'][i][2] for i in indices_)]
        sizes[k]=counts
        print(k,counts)
        (out/'editions'/(k+'.json')).write_text(json.dumps(index,ensure_ascii=False,separators=(',',':'))+'\n')
    summary={'selected_bytes_by_locale':logical,'before_sharing':sum(logical.values()),'unique_files':len(unique),
      'unique_bytes':sum(joined.values()),'unique_by_type':dict(joined),'identical_subfiles_reused':dict(reused),
      'regional_xor_lengths':dict(delta),'stored_blocks':len(blocks),'stored_bytes':sum(x[1] for x in blocks),
      'before_gzip':sum(x[2] for x in blocks),'preloads':sizes}
    audit=report or root/'evidence/storage'
    audit.mkdir(exist_ok=True,parents=True)
    (audit/'packing.json').write_text(json.dumps(summary,indent=2)+'\n')
    print(summary['before_sharing'],summary['unique_bytes'],summary['before_gzip'],summary['stored_bytes'])
if __name__=='__main__':
    import argparse
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--build',type=Path,default=root/'build')
    parser.add_argument('--reads',type=Path)
    parser.add_argument('--report',type=Path)
    args=parser.parse_args()
    src=args.build/'assets'
    out=args.build/'shared'
    dest=out/'packs'
    run(args.reads,args.report)
