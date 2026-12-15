"""Decompile the table-addressed routines confirmed while exercising the engine."""
import concurrent.futures
import csv
import json
import os
import re
import subprocess
from collections import defaultdict
from analyze import DB, LOCAL, NATIVE, ROOT, SCRIPTS, discover

ASSIGN = re.compile(r'^([0-9a-f]{8})\s+[0-9a-f]+\s+MOV dword ptr \[0x([0-9a-f]+)\],0x([0-9a-f]+)$', re.M)
INVOKE = re.compile(r'^[0-9a-f]{8}\s+[0-9a-f]+\s+(?:CALL|JMP) dword ptr \[0x([0-9a-f]+)\]$', re.M)


# The executable has no base relocations. Identify runs of adjacent pointers
# and named script records in mapped .data before considering operands in code.
FUNCTION_IMMEDIATE = re.compile(r'^([0-9a-f]{8})\s+[0-9a-f]+\s+(?:MOV [^\n]*,|PUSH )0x([0-9a-f]{6,8})$',re.M)

def callback_operands(path, rows, directory, assigned, is_game):
    import pefile
    import struct
    image=pefile.PE(str(path),fast_load=True)
    data=image.get_memory_mapped_image()
    base=image.OPTIONAL_HEADER.ImageBase
    sections={s.Name.split(b'\0')[0]:s for s in image.sections}
    text=sections[b'.text']
    def function(va):
        start=base+text.VirtualAddress
        return start<=va<start+text.Misc_VirtualSize and va%16==0
    # MOV EDI,0x4e1d90 is reused by multiple sound slots. Looking only at
    # absolute stores or call operands misses these short default handlers.
    for source,target in FUNCTION_IMMEDIATE.findall(rows):
        va=int(target,16)
        if function(va) and data[va-base] in (0xc3,0xc2):
            assigned[va].add(f'RET callback immediate at {source}')
        if function(va) and is_game and data[int(source,16)-base]==0x68:
            assigned[va].add(f'pushed callback immediate at {source}')
    if not is_game:
        return
    sec=sections[b'.data']
    start=sec.VirtualAddress
    end=start+sec.SizeOfRawData
    def ptr(offset):
        return struct.unpack_from('<I',data,offset)[0]
    groups={}
    span=[]
    for offset in range(start,end,4):
        if function(ptr(offset)):
            span.append(offset)
            continue
        if len(span)>=10:
            key={114:'events',37:'input'}.get(len(span),f'table_{span[0]+base:08x}')
            groups[key]=span
        span=[]
    assert len(groups['events'])==114 and len(groups['input'])==37
    keyword=data.index(b'KeyWord\0',start,end)
    graph=data.index(b'GraphRef\0',start,end)
    groups['nodePrinter']=range(keyword+24,graph+25,28)
    field=data.index(b'ShadowScaleY\0',start,end)+36
    groups['fieldAccess']=[field+12*i+j for i in range(5) for j in (0,4)]
    with (directory/'fixed-dispatch.tsv').open('w') as stream:
        stream.write('family\tordinal\tslot\ttarget\n')
        for category,slots in groups.items():
            for n,offset in enumerate(slots):
                va=ptr(offset)
                assert function(va), (category,path,hex(offset+base),hex(va))
                assigned[va].add(f'{category}[{n}] via {offset+base:08x}')
                stream.write(f'{category}\t{n}\t{offset+base:08x}\t{va:08x}\n')


def process(args):
    directory, tables, path = args
    assigned = defaultdict(set)
    if tables:
        for category, table in tables.items():
            for row in table['entries']:
                for handler in row['handlers']:
                    if handler:
                        assigned[int(handler,16)].add(f'{category}[{row["id"]}].{row["name"]}')
    listing = (directory / 'disassembly.asm').read_text()
    if tables or path.suffix.lower()=='.dll':
        callback_operands(path,listing+(directory/'supplement/disassembly.asm').read_text(),directory,assigned,bool(tables))
    calls = set(INVOKE.findall(listing))
    for insn, slot, target in ASSIGN.findall(listing):
        if slot in calls:
            assigned[int(target,16)].add(f'callback slot {slot} assigned at {insn}')
    image = json.loads((directory / 'pe.json').read_text())
    text = next((s for s in image['sections'] if s['name']=='.text'), None)
    if not text:
        return
    lo = image['image_base'] + text['rva']
    hi = lo + text['virtual_size']
    known = set()
    for name, delim in [('functions.csv',','),('supplement/functions.tsv','\t')]:
        if not (directory/name).exists():
            continue
        with (directory/name).open() as stream:
            for r in csv.DictReader(stream,delimiter=delim):
                if r['body_ranges']:
                    known.add(int(r.get('address') or r['entry'],16))
    seeds = [f'{pc:08x}\t' + ', '.join(sorted(refs)) for pc,refs in sorted(assigned.items()) if lo<=pc<hi and pc not in known]
    if not seeds:
        return
    output = directory / 'dispatch'
    output.mkdir(exist_ok=True)
    seedfile = output/'seeds.tsv'
    source = 'address\tsource\n'+'\n'.join(seeds)+'\n'
    if ((output/'complete').is_file() and seedfile.read_text()==source
        and 'unresolved' not in (output/'functions.tsv').read_text()):
        return
    seedfile.write_text(source)
    with (output/'ghidra.log').open('w') as log:
        subprocess.run([os.environ.get('GHIDRA_HEADLESS', str(LOCAL)),str(DB),directory.name,
                        '-process','-noanalysis','-max-cpu','2','-scriptPath',str(SCRIPTS),
                        '-postScript','ExportSupplement.java',str(output),'dispatch'],stdout=log,stderr=subprocess.STDOUT,check=True)
    if 'SUPPLEMENT COMPLETE' not in (output/'ghidra.log').read_text():
        raise ValueError(f'Ghidra export incomplete: {directory}')
    (output/'complete').touch()
    print(directory.name[:12],len(seeds),flush=True)


if __name__ == '__main__':
    data=json.loads((ROOT/'original-game-decompiled/openspace/native-opcodes.json').read_text())['modules']
    sources=discover()
    jobs=[(d,data.get(d.name,{}).get('tables',{}),sources[d.name][0]) for d in (NATIVE/'modules').iterdir() if (d/'supplement/complete').is_file()]
    with concurrent.futures.ThreadPoolExecutor(max_workers=5) as pool:
        list(pool.map(process,jobs))
