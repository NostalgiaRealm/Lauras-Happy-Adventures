"""Diagnostic compatibility only. Use intact UK saves while the isolated test is at the title."""
import hashlib
import json
from pathlib import Path
import sys
import time
from checkpoints import BASE,SAVE,ACTOR,SCENES
from drive import Retail


def replace(game,scene,attempt=None):
    if attempt is None:
        assert scene in SCENES
    else:
        assert game.base.name in ('resume-reading1','resume-reading2','resume-reading3','resume-reading4')
        assert scene in ('before-reading','near-reader')
        assert 0<=attempt<100
    base=game.base
    assert base.name.startswith('resume-') and base.parent==BASE
    assert game.state()['s']=='marelle_4' and game.state()['k']==9
    source=BASE/'checkpoints'/scene
    dest=base/'home/.wine'/SAVE
    assert dest.resolve()==dest and dest.is_dir() and source.resolve()==source
    meta=json.loads((source/'checkpoint.json').read_text())
    assert meta['sceneCandidate']==scene
    assert meta['sourceLocale']=='en-GB'
    if attempt is None:
        assert meta['source'] in ('probe','apple','milkside','autosave')
    else:
        assert meta['source']==('feather' if scene=='before-reading' else 'resume-reading1')
    assert all(p.name==ACTOR and p.is_dir() and not p.is_symlink() for p in dest.iterdir())
    test=base/'restores'/scene
    if attempt is not None:test=test.with_name(scene+'-'+str(attempt))
    elif test.exists():test=test.with_name(scene+'-relaunch')
    test.mkdir(parents=True)
    load=test/'next'
    load.mkdir()
    for name,digest in meta['sha256'].items():
        assert name==Path(name).name and name.lower().endswith(('.sav','.ubi'))
        data=(source/name).read_bytes()
        assert hashlib.sha256(data).hexdigest()==digest
        (load/name).write_bytes(data)
    if (dest/ACTOR).exists():(dest/ACTOR).rename(test/'prior')
    load.rename(dest/ACTOR)
    for name,digest in meta['sha256'].items():assert hashlib.sha256((dest/ACTOR/name).read_bytes()).hexdigest()==digest
    (test/'checkpoint.json').write_text(json.dumps(meta,indent=2)+'\n')
    game.record('test-copy:'+scene)


def resume(tag,scenes):
    deadline=time.monotonic()+120
    while True:
        try:game=Retail(tag);break
        except (FileNotFoundError,AssertionError):
            if time.monotonic()>deadline:raise
            time.sleep(.5)
    run=lambda actions:game.route(actions.split())
    for scene in scenes:
        game.until(lambda s:s.get('s')=='marelle_4' and s['k']==9 and s['tick']>35,90)
        run('wait:1200 shot:menu-'+scene)
        replace(game,scene)
        run('Enter:165:1200 mode:19 wait:950 Down:165:800 shot:select-'+scene+' Enter:165:2200')
        actual=game.until(lambda s:s.get('s') not in ('marelle_4','') and s.get('k')==9,25)['s']
        run('wait:4800 ready shot:resume-'+scene)
        assert scene==actual,(scene,actual)
        run('Escape mode:15 wait:700 shot:pause-'+scene+' Down:150:820 Down:150:820 Enter:150:3600 scene:marelle_4')
        print('RESUMED',scene,flush=True)


if __name__=='__main__':resume(sys.argv[1],sys.argv[2:])
