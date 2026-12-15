"""Install a clean reference copy into a dedicated Wine prefix."""
from pathlib import Path
import json,shutil,sys,os
from media import ROOT, OUT, DISCS
cfg=json.loads((OUT/'runtime'/f'{sys.argv[1]}.json').read_text())
wine=ROOT/'work/retail-wine'
cd=wine/'dosdevices/d:'
disc=DISCS/cfg['disc_tree']
if cd.is_symlink(): cd.unlink()
cd.symlink_to(disc)
raw=wine/'dosdevices/d::'
if raw.is_symlink(): raw.unlink()
raw.symlink_to(ROOT/'working-media/images'/json.loads((OUT/'summary.json').read_text())['discs'][cfg['disc_tree']]['iso'])
inst=wine/'drive_c/UbiSoft/Laura'
for key,r in cfg['install'].items():
    p=inst/key
    p.parent.mkdir(parents=True,exist_ok=True)
    shutil.copyfile(disc/r['original_path'],p)
(inst/'gamedata/savegame').mkdir(exist_ok=True)
shutil.copyfile(next(disc.glob('??e/DLL MFC/Mfc42.dll')),inst/'mfc42.dll')
ini=wine/'drive_c/windows/UbiSoft/ubi.ini'
ini.parent.mkdir(exist_ok=True)
ini.write_bytes(cfg['ini'].encode('cp1252'))
