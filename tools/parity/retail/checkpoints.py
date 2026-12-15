"""Archive test saves from our isolated UK campaign and US first-reward profile."""
from pathlib import Path
import hashlib
import json
import time

ROOT=Path(__file__).resolve().parents[3]
BASE=ROOT/'work/parity/retail'
SAVE=Path('drive_c/UbiSoft/Laura/gamedata/savegame')
ACTOR='Liv#1'
SCENES=('3rdfloor','1etage','2etage','grenier','village','jardin','cave','caverne','fin')


def snapshot(tag,known=None):
    root=BASE/tag
    source=root/'home/.wine'/SAVE/ACTOR
    if not source.exists():return None
    locale=json.loads((root/'install.json').read_text())['locale']
    assert source.resolve()==source and root.resolve().parent==BASE
    assert locale=='en-GB' or (locale==tag=='en-US' and known=='us-after-tommy')
    assert not known or known==Path(known).name
    def stats():
        return {p.name:p.stat().st_mtime_ns for p in sorted(source.iterdir())
                if p.resolve()==p and p.is_file() and p.suffix.lower() in ('.sav','.ubi')}
    a=stats()
    if not a or time.time_ns()-max(a.values())<1200000000:return None
    scenes={k:v for k,v in a.items() if k[:-4].lower() in SCENES}
    if not scenes:return None
    scene=known or max(scenes,key=scenes.get)[:-4].lower()
    target=BASE/'checkpoints'/scene
    if target.exists():return None
    files={k:(source/k).read_bytes() for k in a}
    if stats()!=a:return None
    assert set(('General.sav','General000.sav','Level000.sav',ACTOR+'.UBI'))<=files.keys()
    label={'source':tag,'sourceLocale':locale,'sceneCandidate':scene,
           'run':len((root/'starts').read_text().splitlines()),
           'sha256':{k:hashlib.sha256(v).hexdigest() for k,v in files.items()}}
    target.mkdir(parents=True)
    for k,data in files.items():(target/k).write_bytes(data)
    (target/'checkpoint.json').write_text(json.dumps(label,indent=2)+'\n')
    print(tag,scene,label['run'],len(files),flush=True)
    return scene


def watch():
    for tag,scene in [('autosave','3rdfloor'),('apple','village'),('milkside','jardin')]:snapshot(tag,scene)
    while True:
        snapshot('probe')
        if (BASE/'checkpoints/stop').exists():break
        time.sleep(1)


if __name__=='__main__':watch()
