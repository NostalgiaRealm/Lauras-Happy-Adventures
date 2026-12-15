"""Measure sharing from staged byte ranges independently of the packing pass."""
from collections import defaultdict, Counter
import json
from pathlib import Path

root=Path('dist')
out=Path('evidence/parity/integration')
def load(p):
    return json.loads(p.read_text())

indices={p.stem: load(p) for p in (root/'assets/editions').glob('*.json')}
engines=load(root/'game/engines.json')['families']
verified=load(out/'verified-warm.json')
packing=load(out/'packing.json')
assert indices.keys()==verified['outputs'].keys()
programs=defaultdict(list)
storage={}
users=defaultdict(set)
offsets=defaultdict(set)
files=defaultdict(set)
scenes=defaultdict(dict)
raw=paths=0
for lang,index in sorted(indices.items()):
    programs[index['family']].append(lang)
    blocks=index['blocks']
    names=defaultdict(list)
    for path,size,start in index['files']:
        if start<0:
            continue
        paths+=1
        names[start].append((path,size))
        offsets[start,size].add(lang)
    assert sum(map(len,names.values()))==verified['outputs'][lang]['paths']
    assert len(names)==verified['outputs'][lang]['unique']
    assert sum(entries[0][1] for entries in names.values())==verified['outputs'][lang]['total']
    raw+=verified['outputs'][lang]['total']
    pieces=defaultdict(list)
    for start,length,b,pos,key,*delta in index['pieces']:
        assert 0<length and pos+length<=blocks[b][2]
        piece=(blocks[b][0],pos,length)
        users[piece].add(lang)
        pieces[start].append((piece,key,delta))
        if delta:
            ref,at=delta
            assert at+length<=blocks[ref][2]
            users[blocks[ref][0],at,length].add(lang)
    for start,entries in names.items():
        name,size=entries[0]
        assert all(n==size for _,n in entries)
        cursor=start
        for_left=[]
        while cursor<start+size:
            part,=pieces[cursor]
            piece,key,delta=part
            for_left.append((cursor-start,piece,key,bool(delta)))
            cursor+=piece[2]
        assert cursor==start+size
        folder='/world/levels/'
        installed=[p.lower().split(folder)[-1] for p,n in entries if folder in p.lower() and p.lower().endswith(('.sna','.cnt','.rtb'))]
        for short in set(installed):
            assert short not in scenes or lang not in scenes[short]
            scenes[short][lang]=(start,size,for_left)
    for digest,compressed,expanded in blocks:
        assert (root/'assets/packs'/(digest+'.bin')).stat().st_size==compressed
        if digest in storage:assert storage[digest]==(compressed,expanded)
        storage[digest]=compressed,expanded
        files[digest].add(lang)
assert set(programs)==engines.keys()
assert len(offsets)==verified['uniquePayloads']==packing['unique_files']
assert sum(size for start,size in offsets)==packing['unique_bytes']
assert raw==packing['before_sharing'] and len(storage)==packing['stored_blocks']
assert sum(row[1] for row in storage.values())==packing['before_gzip']
assert sum(row[0] for row in storage.values())==packing['stored_bytes']
report={}
for short,profiles in sorted(scenes.items()):
    per={}
    for lang,(start,size,pieces) in profiles.items():
        shared=sum(p[2] for _,p,k,d in pieces if len(users[p])>1)
        xored=sum(p[2] for _,p,k,d in pieces if d)
        per[lang]=dict(size=size,identicalFile=sorted(offsets[start,size]-{lang}),
                       sharedPrimaryPieceBytes=shared,regionalDeltaBytes=xored)
    report[short]=per
totals=Counter()
for digest,langs in files.items():
    category=('purple only' if all(x.endswith('-p3') for x in langs) else
              'standard only' if not any(x.endswith('-p3') for x in langs) else 'both')
    totals[category]+=storage[digest][0]
summary=dict(scope='One occurrence per canonical file per locale. A shared primary range may be a base for another locale or require a container key. Regional differences are counted separately. Windows paths without data are excluded.',programs=programs,paths=paths,
             logicalBytes=raw,uniqueFileBytes=sum(size for start,size in offsets),
             packedBytesByUse=dict(totals),files=report)
(out/'sharing.json').write_text(json.dumps(summary,indent=2)+'\n')
print(programs,paths,totals,len(report))
