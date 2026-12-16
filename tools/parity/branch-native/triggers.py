#!/usr/bin/env python3
"""Check every literal RunDialog invocation through the original AI dispatch routine."""
import sys
sys.dont_write_bytecode=True
from inputs import Input
from native import BASE, OUTDIR, OUT, ROOT, INDEX, LOCALES, json, sha, blocks, u32

def check(profile):
    info=json.loads((INDEX/(profile+'.json')).read_bytes())
    scripts=INDEX.parent/'scripts'/(info['family']+'.json')
    calls={k:v for k,v in json.loads(scripts.read_bytes())['sites'].items() if 'dialogue' in v}
    cpu=Input(profile)
    fix=blocks((ROOT/cpu.fix).read_bytes(),cpu.p3)[0x1100]
    fault=[]
    rows=[]
    source={}
    for scene,scene_id in info['scenes'].items():
        if scene=='marelle_4':
            assert not any(k.startswith(scene+'/') for k in calls)
            continue
        cpu.scene(scene)
        inputs=json.loads((OUT/'scenes'/scene_id/'scene.json').read_bytes())['inputs']
        rel=next(n for n in inputs if n.lower().endswith('/'+scene+'.sna'))
        data=(ROOT/rel).read_bytes()
        assert sha(data)==inputs[rel]
        source[rel]=inputs[rel]
        local=blocks(data,cpu.p3)[0x1101]
        for b,key in ((fix,'1100'),(local,'1101')):
            assert len(b.data)<0x100000
            cpu.uc.mem_write(BASE[key],bytes(b.data))
        for site,call in calls.items():
            context,ref=site.split('/')
            if context not in ('shared',scene):continue
            block=fix if context=='shared' else local
            base=BASE[ref[:4]]
            offset=int(ref[5:],16)
            pc=base+offset
            assert cpu.word(pc)==316+int(cpu.p3)
            assert cpu.byte(pc+7)==4 and cpu.byte(pc+15)==20
            assert cpu.byte(pc+23)==12 and cpu.word(pc+16)==call['mode']==1
            text=base+u32(block.data,offset+8)-block.base
            assert base<=text<base+len(block.data)
            # Relocate the literal; the bytes at its target come directly from
            # this disc's Fix.sna or level .sna including the original case.
            cpu.put(pc+8,text)
            name=cpu.string(text)
            assert name==call['dialogue']
            key=scene+'/'+name
            missing=key not in info['records']
            if missing:
                assert cpu.p3 and site=='village/1101+03a9d8' and name=='lbvillage_introbouteille'
                alternate='village/lbvillage_introlait'
            else:
                alternate=key
            destination=info['records'][alternate]
            actor=cpu.actors[destination['speaker']]
            cpu.key=key
            cpu.requests=[]
            cpu.expectedOwner=actor
            cpu.put(cpu.l['current'],0)
            try:
                resume=cpu.execute('dialog',actor,pc+8)
            except RuntimeError:
                if not missing:raise
                faultAt,access,bad,size=cpu.last
                assert bad=='0x10' and size==4 and not cpu.word(cpu.l['current'])
                fault.append(dict(site=site,name=key,pc=faultAt,write=bad,bytes=size,control=alternate))
                # Repeat from the original call node with a single in-memory
                # literal substitution matching the basket repair.
                cpu.uc.mem_write(text,alternate.split('/')[1].encode()+b'\0')
                resume=cpu.execute('dialog',actor,pc+8)
                cpu.uc.mem_write(text,name.encode()+b'\0')
            else:
                assert not missing
            obj=cpu.call('get')
            assert resume==pc+24 and cpu.label(obj)==alternate
            assert obj==BASE['1500']+int(destination['address'][5:],16)
            assert cpu.word(obj+cpu.l['item']['speaker'])==actor
            assert cpu.word(obj+cpu.l['item']['mode'])==1
            cpu.key=alternate
            cpu.call('draw')
            if cpu.suspended:cpu.drain(True)
            cpu.call('end',1)
            rows.append([scene,site,alternate, cpu.requests[0][1] if cpu.requests else None])
    assert len(set(v[1] for v in rows))==len(calls)
    assert len(fault)==int(cpu.p3)
    assert not cpu.bad
    result=dict(binary=cpu.digest,index=sha(scripts.read_bytes()),inputs=source,fix=cpu.fixhash,
                literalSites=len(calls),shared=sum(k.startswith('shared/') for k in calls),
                instantiations=len(rows),unresolved=fault,matched=len(rows)-len(fault),firstLines=cpu.tally['skip'],
                schema=['scene','site','resolved entry or repaired control','first event or null'],
                rows=rows)
    print(profile,len(calls),len(rows),len(fault),cpu.tally['skip'],flush=True)
    return result

def main():
    profiles=sys.argv[1:]
    runs={p:check(p) for p in (profiles or LOCALES)}
    if not profiles:
        (OUTDIR/'triggers.json').write_text(json.dumps(runs,separators=(',',':'))+'\n')
if __name__=='__main__':main()
