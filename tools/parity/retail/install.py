"""Populate a dedicated comparison prefix from the stock install map."""
import hashlib
import json
from pathlib import Path
import shutil
import sys
ROOT = Path(__file__).resolve().parents[3]
MEDIA = ROOT/'original-game-decompiled/media'
session = Path(sys.argv[1]).resolve()
assert session.parent == ROOT/'work/parity/retail'
profile = json.loads((MEDIA/('hardware' if sys.argv[2].endswith('-p3') else 'runtime')/f'{sys.argv[2]}.json').read_text())
disc_id = profile['disc_tree']
disc = ROOT/'working-media/discs'/disc_id
info = json.loads((MEDIA/'summary.json').read_text())['discs'][disc_id]
iso = ROOT/'working-media/images'/info['iso']
wine = session/'install'
dest = wine/'drive_c/UbiSoft/Laura'
if (session/"install.json").exists():
    manifest = json.loads((session/'install.json').read_text())
    assert manifest['locale']==sys.argv[2] and manifest['exe']==profile['install']['laura.exe']['sha256']
    assert hashlib.sha256((dest/'laura.exe').read_bytes()).hexdigest()==manifest['exe']
else:
    with iso.open('rb') as f:
        assert hashlib.file_digest(f,'sha256').hexdigest()==info['sha256']
    for name,row in profile['install'].items():
        src = disc/row['original_path']
        with src.open('rb') as f:
            assert hashlib.file_digest(f,'sha256').hexdigest()==row['sha256'],name
        p = dest/name
        p.parent.mkdir(parents=True,exist_ok=True)
        shutil.copyfile(src,p)
    (dest/'gamedata/savegame').mkdir(exist_ok=True)
    shutil.copyfile(next(disc.glob('??e/DLL MFC/Mfc42.dll')),dest/'mfc42.dll')
    ini = wine/'drive_c/windows/UbiSoft/ubi.ini'
    ini.parent.mkdir(exist_ok=True,parents=True)
    content=profile['ini']
    if disc_id=='p3':
        # The P3 executable at 005df028 queries [LAURA P3]. A baseline
        # key is ignored and falls back to English regardless of the overlay.
        legacy=session.name in ('tour-fr-p3','tour-de-p3','tour-en-GB-p3',
                                'p3fr','p3de','p3uk','p3-artist','p3-ending',
                                'p3-telescope','p3-scope','p3-scope-fr')
        section='LAURA' if legacy else 'LAURA P3'
        content=content.replace('[LAURA P3]','[LAURA]').replace('[LAURA]',f'[{section}]')
        assert f'[{section}]' in content and 'Language='+profile['language_value'] in content
    ini.write_bytes(content.encode('cp1252'))
    manifest={'locale':sys.argv[2],'disc':disc_id,'iso':info['sha256'],
              'exe':profile['install']['laura.exe']['sha256'],'verifiedFiles':len(profile['install'])}
    (session/'install.json').write_text(json.dumps(manifest,indent=2)+'\n')
print(iso)
