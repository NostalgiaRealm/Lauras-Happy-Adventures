"""Audit extracted optical discs, create a deduplicated source tree and full D3D installs."""
from pathlib import Path
import hashlib, json, shutil
ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'original-game-decompiled/media'
DISCS=ROOT/'working-media/discs'
IMAGES=ROOT/'working-media/images'
LANGS={'p3':{'English':'en-GB-p3','French':'fr-p3','German':'de-p3'},'efg':{'English':'en-GB','French':'fr','German':'de'},'nlit':{'Dutch':'nl','Italian':'it'},'esus':{'Spanish':'es','US':'en-US'},'br':{'Portuguese':'pt-BR','English':'en-BR'},'pt':{'Greek':'pt-PT'}}
def digest(file):
    with file.open('rb') as f: return hashlib.file_digest(f,'sha256').hexdigest()
def save(name,data):
    (OUT/name).write_text(json.dumps(data,ensure_ascii=False,indent=2,sort_keys=True)+'\n')
def profile(lang,volume,disc):
    product="LAURA P3" if disc=="p3" else "LAURA"
    return f"""[SYSTEM]
3DFX (Glide3X)=0
Memory=255
MMX=1
Windows colors=34

[INSTALLED PRODUCTS]
{product}

[{product}]
SoundStream=0
SoundOnHD=1
MaxRAMForAGP=AUTO
MipMapping=AUTO
LowGraphicMode=0
DDDriver=0
ChangeMapMusic=1
Complete=1
ExecutableType=D3D
Language={lang}
Configuration=0
VolumeName={volume}
SrcDataPath=\\
Directory=C:\\UbiSoft\\Laura\\

[OSD]
Valid=TRUE
""".replace('\n','\r\n')
def install(disc,info,files,lang,locale):
    mapping={}
    overlays=[]
    for layer in (0,1):
        for f in files:
            path=f['original_path'].lower()
            key=path
            if layer==0:
                if path.startswith(('exe/d3d/','exe/ubiconfig/','exe/vidselect/')) or path in ('exe/gli.ini','exe/polices.tga'):
                    key=path.split('/')[-1]
                elif not path.startswith(('gamedata/','dll/','instdata/')) and path not in ('dsetup.dll','dsetup16.dll','dsetup32.dll','laura.ico'):
                    continue
            else:
                base='langdata/'+lang.lower()+'/world/'
                if path.startswith(base+'levels/'): key='gamedata/world/'+path[len(base):]
                elif path.startswith(base+'sound_memory/'):key='gamedata/world/sound/'+path[len(base+'sound_memory/'):]
                else: continue
                # The older Portuguese overlay has two unrelated event tables.
                # The 2001 base versions match the disc's playmo_r.lcb.
                if disc=='pt' and key in ('gamedata/world/sound/bnk_7.bnm','gamedata/world/sound/bnk_12.bnm'):
                    assert key in mapping
                    continue
                overlays.append({'to':key,'replaces':mapping.get(key,{}).get('original_path'),'from':f['original_path']})
            mapping[key]={k:f[k] for k in ('sha256','tree_id','original_path')}
    assert 'laura.exe' in mapping and 'gamedata/world/levels/fix.lng' in mapping and (disc=='p3' or any('sound/' in o['to'] for o in overlays))
    folder='hardware' if disc=='p3' else 'runtime'
    (OUT/folder).mkdir(exist_ok=True)
    save(folder+'/'+locale+'.json',dict(edition=disc,disc_tree=disc,language=locale,language_value=lang,install=mapping,
        ini=profile(lang,info['label'],disc),volumeLabel=info['label'],discBytes=info['size'],overlays=overlays))
    print(locale,len(mapping),'files',len(overlays),'localized')
def build():
    (OUT/'runtime').mkdir(parents=True,exist_ok=True)
    ref=json.loads((ROOT/'docs/media-comparison.json').read_text())
    alex={r['sha256'] for r in ref['alexBvr']}
    other=ROOT.parent/'Alex on the Farm/original-game-decompiled/native/native-files.jsonl'
    if other.exists():
        a=[json.loads(l) for l in other.read_text().splitlines()]
        assert alex=={r['sha256'] for r in a if r['name'].lower().endswith('bvr.dll')}
    objects={}; discs={}; modules=[]; comparisons=[]
    with (OUT/'files.jsonl').open('w') as stream,(OUT/'directories.jsonl').open('w') as dirs:
        for disc in [*LANGS,'notes']:
            base=DISCS/disc if disc!='notes' else IMAGES/disc
            files=[]; info={}
            if disc in LANGS:
                iso,=[p for p in (IMAGES/disc).rglob('*') if p.suffix.lower()=='.iso']
                with iso.open('rb') as fd:
                    fd.seek(16*2048); pvd=fd.read(2048)
                assert pvd[:7]==b'\1CD001\1'
                info=dict(iso=str(iso.relative_to(IMAGES)),label=pvd[40:72].decode('ascii').strip(),size=iso.stat().st_size,sha256=digest(iso))
                discs[disc]=info
                assert sorted(LANGS[disc])==sorted(p.name for p in (base/'LangData').iterdir())
            for p in sorted(base.rglob('*')):
                rel=p.relative_to(base).as_posix()
                row=dict(tree_id=disc,original_path=rel)
                if p.is_dir():
                    print(json.dumps(row,ensure_ascii=False),file=dirs);continue
                sha=digest(p); obj=OUT/'objects'/sha[:2]/sha
                if sha not in objects:
                    obj.parent.mkdir(exist_ok=True,parents=True)
                    if not obj.exists(): shutil.copyfile(p,obj)
                    if digest(obj)!=sha: raise ValueError(f'Corrupt object {obj}')
                    objects[sha]=p.stat().st_size
                row.update(sha256=sha,object=obj.relative_to(OUT).as_posix(),size=p.stat().st_size)
                files.append(row); print(json.dumps(row,ensure_ascii=False),file=stream)
                if rel.lower().endswith(('/laura.exe','bvr.dll')):
                    data=p.read_bytes()
                    pe=int.from_bytes(data[60:64],'little')
                    sig=data[pe:pe+6].hex()
                    assert sig=='504500004c01'
                    m=dict(disc=disc,path=rel,size=len(data),sha256=sha,signature=sig,exactAlexBvrMatch=sha in alex)
                    if rel.lower().endswith('laura.exe'):
                        m.update(patchBytes=data[0x8da22:0x8da2a].hex(),xpPatchMatches=data[0x8da22:0x8da26].hex()=='81f90078')
                    modules.append(m)
            if disc=='notes':continue
            if disc in ('efg','nlit','esus'):
                expected=next(r for r in ref['laura'] if r['disc']==iso.name)
                assert info['sha256']==expected['sha256'] and info['size']==expected['bytes']
                assert sorted(expected['languageFolders'])==sorted(LANGS[disc])
                for e in expected['modules']:
                    assert any(m['disc']==disc and e.items()<=m.items() for m in modules),e
                comparisons.append(disc)
            for lang,locale in LANGS[disc].items(): install(disc,info,files,lang,locale)
    save('summary.json',dict(discs=discs,modules=modules,checkedAgainstBrief=comparisons,objects=len(objects),uniqueBytes=sum(objects.values())))
    print(discs,len(objects),sum(objects.values()))
if __name__=='__main__':build()
