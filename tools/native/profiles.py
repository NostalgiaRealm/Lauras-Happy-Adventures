"""Reconcile native evidence with disc bytes and derive cross-release lookup maps."""
import csv
import hashlib
import json
from collections import Counter
import pefile
from analyze import NATIVE, ROOT, discover

PROFILE = NATIVE / 'profiles.json'
ROLES = ('Direct3D game', 'Glide game', 'Game sound')
DATA_IMPORTS = {'_acmdln', '__mb_cur_max', '_adjust_fdiv', '_pctype', '_iob'}
READERS = {r'%s\Fix.sna',r'%s\%s\%s.sna',r'%s\%s\FixLvl.rtb',r'%s\%s\%s.dlg',
           r'%s\%s\%s.gpt','SND_CPA.INI',r'GameData\Game.pgb',r'GameData\Game.dsc',
           r'gamedata\gamedsc.bin',r'/UbiSoft/Ubi.ini',r'%c:\LangData\%s\World\Sound_Memory',
           r'%c:\LangData\%s\World\Sound_Stream','PrincipalActor','StandardCamera','EXEFRAMEEVT','EXITEVT',
           'GLI.ini',r'gamedata\savedgames.ini',r'gamedata\credits.ini'}
HOOK_NAMES = {'IPT_fn_vReadInput', 'GLI_vInit_Projections', 'GLI_xSetCameraAspectAndRatio',
              'GLI_xGetCameraAspectAndRatio','GLI_vInitGliD3D', 'GLI_vInitTextureModule',
              'DLG_fn_vSNALoadInLevel','DLG_fn_vSNALoadInFix','MNU_fn_vSnaMultilanguageLoading',
              'INV_fn_vSnaMultilanguageLoading','_SND_fn_bTestSnd_WinNT@0'}


def rows(filename, sep=','):
    with filename.open(newline='') as f:
        yield from csv.DictReader(f, delimiter=sep)


def relative(path):
    return str(path.relative_to(ROOT))


def write(path, data):
    path.write_text(json.dumps(data, indent=2, ensure_ascii=False)+'\n')


def compare(inputs):
    left,right=[pefile.PE(str(inputs[family]),fast_load=True) for family in ('efg','esus')]
    changes={}
    for s,t in zip(left.sections,right.sections,strict=True):
        assert s.Name==t.Name and s.VirtualAddress==t.VirtualAddress
        x,y=s.get_data(),t.get_data()
        diff={i for i,(l,r) in enumerate(zip(x,y,strict=True)) if l!=r}
        name=s.Name.rstrip(b'\0').decode()
        va=left.OPTIONAL_HEADER.ImageBase+s.VirtualAddress
        records=[]
        while diff:
            n=min(diff)
            if name=='.text':
                if x[n-6:n] == bytes.fromhex('c705dc666200'):
                    detail='MOV [0x6266dc], line number'
                else:
                    assert x[n-1]==0x68 and bytes.fromhex('6800235b00') in x[n+4:n+14]
                    detail='PUSH line number, paired with Texture.c at 0x5b2300'
                assert int.from_bytes(x[n:n+4],'little')-int.from_bytes(y[n:n+4],'little')==6
                count=4
            elif name=='.rdata':
                assert va+n in (0x58c444,0x58c460,0x58c47c,0x58f0c4)
                detail='debug or export timestamp'
                count=4
            else:
                assert name=='.data' and x[n:n+4]==b'cpa\\' and y[n:n+4]==b'Cpa\\'
                detail='case in original source path'
                count=1
            records.append(dict(address=hex(va+n),efg=x[n:n+count].hex(),esus=y[n:n+count].hex(),kind=detail))
            diff.difference_update(range(n,n+count))
        changes[name]=records
    return changes


def common_d3d(p):
    def checked(va, pre):
        op=bytes.fromhex(pre)
        assert p.get_data(va-0x400000,len(op))==op, hex(va)
        return hex(int.from_bytes(p.get_data(va-0x400000+len(op),4),'little'))
    d=dict(frame_event=checked(0x4012f3,'a1'), exit_event=checked(0x4012f8,'8b0d'),
           loaded_input_table=checked(0x402de7,'68'), principal_actor=checked(0x4040fa,'a3'),
           motor_state=checked(0x4052e0,'a1'), current_map=checked(0x405d60,'b8'),
           standard_camera=checked(0x431093,'893d'))
    assert checked(0x405680,'a0')==d['motor_state']
    return d


def handlers(folder, tables):
    where={}
    for path in ('functions.csv','supplement/functions.tsv','dispatch/functions.tsv'):
        if (folder/path).exists():
            for r in rows(folder/path,'\t' if path.endswith('tsv') else ','):
                if r['status'].startswith('decompiled') and r['body_ranges']:
                    where[r.get('address') or r['entry']]=path
    targets={}
    for category,table in tables.items():
        for op in table['entries']:
            for target in op['handlers']:
                if not target or int(target,16)==0:
                    continue
                targets.setdefault(target,[]).append(f"{category}[{op['id']}].{op['name']}")
    incomplete=sorted(set(targets)-set(where))
    with (folder/'ai-handler-index.tsv').open('w',newline='') as f:
        writer=csv.writer(f, delimiter='\t')
        writer.writerow(['entry','source_index','table_entries'])
        for target in sorted(targets):
            writer.writerow([target,where.get(target,'unresolved'),', '.join(targets[target])])
    return dict(unique_targets=len(targets),missing=incomplete)


def main():
    grouped=discover()
    catalog={r['sha256']:r for r in map(json.loads,(NATIVE/'native-files.jsonl').read_text().splitlines())}
    opcodes=json.loads((NATIVE.parent/'openspace/native-opcodes.json').read_text())['modules']
    inputs={}
    profiles={}
    for key,paths in sorted(grouped.items()):
        r=catalog[key]
        src=paths[0]
        if not r['role'].startswith(ROLES):
            continue
        folder=NATIVE/'modules'/key
        pe=json.loads((folder/'pe.json').read_text())
        data=src.read_bytes()
        assert hashlib.sha256(data).hexdigest()==key
        p=pefile.PE(data=data,fast_load=True)
        for res in pe['resources']:
            assert hashlib.sha256(data[res['offset']:res['offset']+res['size']]).hexdigest()==res['sha256']
        relocations=Counter(str(e['type']) for e in pe['base_relocations'])
        out=dict(role=r['role'],inputs=[relative(x) for x in paths],entry=hex(pe['entry_va']),
                 image_base=hex(pe['image_base']),image_end=hex(pe['image_base']+p.OPTIONAL_HEADER.SizeOfImage),
                 relocations=dict(relocations),exports=len(pe['exports']),resources_verified=len(pe['resources']),
                 iat_slots=sum(len(x['entries']) for x in pe['imports']),
                 data_iat={e['name']:hex(e['iat_va']) for lib in pe['imports'] for e in lib['entries'] if e['name'] in DATA_IMPORTS})
        profiles[key]=out
        if src.suffix.casefold()=='.dll':
            assert set(relocations)<={'0','3'}
            assert all(e['rva']+4<=p.OPTIONAL_HEADER.SizeOfImage for e in pe['base_relocations'] if e['type']==3)
            continue
        if r['role'].startswith('Direct3D') and 'p3' not in src.parts:
            out['verified_operands']=common_d3d(p)
            for path in paths:
                inputs[path.relative_to(ROOT/'working-media/discs').parts[0]]=path
        out['selected_exports']={e['name']:hex(pe['image_base']+e['rva']) for e in pe['exports'] if e['name'] in HOOK_NAMES}
        out['reader_references']=[dict(va=x['address'],literal=x['value'],functions=x['referenced_from_functions'].split(';')) for x in rows(folder/'strings.csv') if x['value'] in READERS]
        out['startup_calls']=[x for x in rows(folder/'calls.csv') if x['caller']==f"{pe['entry_va']:08x}"]
        out['ai_handlers']=handlers(folder,opcodes[key]['tables'])
        raw=data[0x8da22:0x8da2a]
        out['fixroseeuro2']=dict(offset='0x8da22',bytes=raw.hex(),accepted=raw[:4]==bytes.fromhex('81f90078'))
        print(key[:9],out['ai_handlers'])
    write(PROFILE,dict(loaded_section_comparison_efg_esus=compare(inputs),profiles=profiles))


if __name__=='__main__':
    main()
