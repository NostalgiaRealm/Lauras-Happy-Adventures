"""Rebase dialogue and sound images for the actual translated engine. No gameplay saves."""
import json, struct, hashlib, sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[2]))
from openspace import blocks,ROOT,OUT

def read(p): return json.loads(p.read_bytes())
def files(profile):
    info=read(ROOT/'evidence/parity/branch-index/layouts'/f'{profile}.json')
    lang=info['profile']
    base=ROOT/'work/parity/branch-wasm'/profile
    base.mkdir(exist_ok=True,parents=True)
    for scene in info['scenes']:
        source=read(OUT/'dialogue'/lang/f'{scene}.json')
        if not source['items']: continue
        chunks={}
        for k in ('1200','1300','1400','1401','1500'):
            if k not in source['block_sources']:continue
            path=source['block_sources'][k]
            raw=(ROOT/path).read_bytes()
            assert hashlib.sha256(raw).hexdigest()==source['inputs'][path]
            chunks[k]=blocks(raw,lang.startswith('p3/'))[int(k,16)]
        keys=sorted(set(source['block_sources'])|{v[:4] for v in source['rtg'].values()})
        addrs={k:0x3000000+0x800000*i for i,k in enumerate(keys)}
        assert max(addrs.values())<0xd000000
        def ptr(value): return addrs[value[:4]]+int(value[5:],16)
        images={k:bytearray(b.data) for k,b in chunks.items()}
        for k,v in source['rtg'].items():
            if k[:4] in images:
                struct.pack_into('<I', images[k[:4]], int(k[5:],16),ptr(v))
        # Substitute small event records for the BNM manager, preserving
        # NULLs and non-events including the corrupt German offsets.
        events={}
        for name in ('fix',scene):
            sites=read(OUT/'sound-sites'/lang/f'{name}.json')
            event_file=(ROOT/sites['snd']).read_bytes()
            assert hashlib.sha256(event_file).hexdigest()==sites['snd_sha256']
            for row in sites['sites']:
                if row['block'] not in ('1400','1401'):continue
                event,site=struct.unpack_from('<II',event_file,row['snd_offset'])
                assert event==int(row['event'],16)
                val=0
                if event!=0xfffe0000:
                    val=events.setdefault(event,0xe000000+16*len(events))
                struct.pack_into('<I',images[row['block']],row['offset'],val)
        # Ring header is stored separately from the language image.
        dlg=next(x for x in source['inputs'] if x.lower().endswith('.dlg'))
        d=(ROOT/dlg).read_bytes()
        assert hashlib.sha256(d).hexdigest()==source['inputs'][dlg]
        ring=struct.unpack_from('<I',d,4)[0]-chunks['1500'].base+addrs['1500']
        assert any(ring==addrs['1500']+r['node_offset'] for r in source['items'])
        for k,image in images.items():
            assert len(image)<0x800000
            (base/f'{scene}.{k}').write_bytes(image)
        (base/f'{scene}.json').write_text(json.dumps(dict(bases=addrs,images=list(images),events=events,ring=ring)))
    print(profile,len(info['scenes']))
if __name__=='__main__':
    for profile in sys.argv[1:] or [p.stem for p in (ROOT/'evidence/parity/branch-index/layouts').glob('*.json')]: files(profile)
