"""Feed the actual installed SND values into the retail lookup function in isolation."""
import json, sys
from scan import ROOT, WORK, OUT, write, paths, ci, source, blocks, u32

sys.path.insert(0,str(ROOT/'tools/parity/branch-native'))
from native import Cpu


def run():
    report=json.loads((WORK/'silent.json').read_text())
    for locale,rel in [('es',0x392c),('en-US',0x3fb8)]:
        row=report['profiles'][locale]
        root=paths(locale)[1]
        blob=source(ci(root,'caverne'),'caverne','lng').read_bytes()
        block=blocks(blob)[0x1401]
        assert block.base+rel+12==int(row['address'],16)
        assert u32(block.data,rel+16)==0xfffe0000
        row['speech']=f'1401+{rel:06x}'
        row['unchangedCaptionMarker']='fffe0000'
        cpu=Cpu(locale)
        for side in ('before','after'):
            event=int(row[side],16)
            cpu.errors.clear()
            ptr=cpu.request(event)
            assert ptr==0
            errors=list(cpu.errors)
            assert [e['code']for e in errors]==(['42','42'] if side=='before' else [])
            row[side+'Lookup']=dict(pointer=ptr,diagnostics=errors)
        row['executable']=cpu.digest
        row['lookupPC']=f'{cpu.audio["event"]:08x}'
        print(locale,row['beforeLookup'],row['afterLookup'])
    write(OUT/'silent.json',report)


if __name__=='__main__':run()
