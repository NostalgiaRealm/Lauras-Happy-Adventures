"""Start two test installs from the untouched third-mushroom retail checkpoint."""
import hashlib
import json
from pathlib import Path
import subprocess
import sys

ROOT=Path(__file__).resolve().parents[3]
BASE=ROOT/'work/parity/retail'
SAVE=Path('drive_c/UbiSoft/Laura/gamedata/savegame')
TAGS=('apple','carrot')


def branch():
    src=BASE/'probe'
    starts=(src/'starts').read_text().splitlines()
    status=(src/'status').read_text().splitlines()
    if not starts or len(starts)!=len(status) or status[-1]!='0':
        raise RuntimeError('Close the UK test game via its own menu before branching')
    last=int(starts[-1])
    events=[json.loads(line) for line in (src/'commands.jsonl').read_text().splitlines()]
    steps={e['command'] for e in events if e['ms']>=last}
    if not {'shot:allshrooms','shot:fruitmenu'}<=steps:
        raise RuntimeError('Expected the third-mushroom session to be the last completed run')
    origin=json.loads((src/'install.json').read_text())
    assert origin['locale']=='en-GB'
    source=src/'home/.wine'/SAVE
    assert source.resolve()==source and {p.name for p in source.iterdir()}=={'Liv#1'}
    files={}
    for path in sorted((source/'Liv#1').iterdir()):
        assert path.resolve()==path and path.is_file() and path.suffix.lower() in ('.sav','.ubi')
        files[path.name]=path.read_bytes()
    assert {'village.sav','cave.sav','Liv#1.UBI'}<=set(files)
    hashes={name:hashlib.sha256(data).hexdigest() for name,data in files.items()}
    manifest={'source':'probe','run':len(starts),'checkpoint':'fruitmenu','sha256':hashes}
    if any((BASE/t).exists() for t in TAGS):
        raise FileExistsError('Refusing to overwrite an existing fruit branch')
    for t in TAGS:
        target=BASE/t
        subprocess.run([sys.executable,str(Path(__file__).with_name('install.py')),str(target),'en-GB'],
                       check=True,stdout=subprocess.DEVNULL)
        assert json.loads((target/'install.json').read_text())==origin
        dest=target/'install'/SAVE/'Liv#1'
        dest.mkdir()
        for name,data in files.items():
            (dest/name).write_bytes(data)
            assert hashlib.sha256((dest/name).read_bytes()).hexdigest()==hashes[name]
        (target/'checkpoint.json').write_text(json.dumps(manifest,indent=2)+'\n')
        print(t,'verified',len(files),'test files')


if __name__=='__main__':branch()
