"""Private Wine matrix using untouched copies of test saves. No writes to the original profile."""
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import time
from checkpoints import ACTOR,BASE,SAVE,SCENES,ROOT
from drive import Retail
from resume import resume
from quit_no import is_no

TOOL=Path(__file__).resolve().parent
LOCALES=tuple(x.stem for x in (ROOT/'original-game-decompiled/media/runtime').glob('*.json'))


def close(tag):
    game=Retail(tag)
    game.route('scene:marelle_4 wait:1600 Down:145:1450 Down:145:1450 Right:145:1450 Enter:155:6200 mode:15 shot:close-menu'.split())
    if is_no(game.base/'shots/close-menu.png'):game.run('Left:165:920')
    game.run('shot:confirmed')
    assert not is_no(game.base/'shots/confirmed.png')
    game.run('Enter:165:240')


def launch(locale,screen,scenes,batch):
    assert locale in LOCALES and 941<=screen<990
    assert batch.isalnum() and all(s in SCENES for s in scenes)
    tag='resume-'+batch+'-'+locale
    root=BASE/tag
    root.mkdir()
    with (root/'launch.log').open('w') as log:
        subprocess.run([sys.executable,str(TOOL/'install.py'),str(root),locale],check=True,stdout=log)
        # Retail discovers profile names on startup, not when opening the notebook.
        target=root/'install'/SAVE/ACTOR
        target.mkdir()
        source=BASE/'checkpoints'/scenes[0]
        for name,digest in json.loads((source/'checkpoint.json').read_text())['sha256'].items():
            assert Path(name).name==name and name.lower().endswith(('.sav','.ubi'))
            data=(source/name).read_bytes()
            assert hashlib.sha256(data).hexdigest()==digest
            (target/name).write_bytes(data)
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(screen)],stdout=log,stderr=log)
        resume(tag,scenes)
        close(tag)
        assert proc.wait(timeout=45)==0
        print('CLOSED',tag,flush=True)


if __name__=='__main__':
    screen,batch,scenes,*locales=sys.argv[1:]
    for locale in locales:launch(locale,int(screen),scenes.split(','),batch)
