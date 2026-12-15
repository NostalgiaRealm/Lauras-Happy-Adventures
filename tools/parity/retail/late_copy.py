"""Private copies of one stock UK test checkpoint for EFG regional comparisons.

Every new run starts with a fresh installation and the game's own notebook.
Use a checkpoint only after checking that its name refers to the intended scene.
"""
from pathlib import Path
import hashlib
import json
import subprocess
import sys
from checkpoints import ACTOR, BASE, SAVE

TOOL=Path(__file__).resolve().parent


def prepare(locale,checkpoint):
    assert locale in ('fr','de','en-GB')
    assert checkpoint in ('caverne','before-credits')
    tag='resume-'+checkpoint+'-'+locale
    root=BASE/tag
    source=BASE/'checkpoints'/checkpoint
    assert source.resolve()==source and source.is_dir()
    info=json.loads((source/'checkpoint.json').read_text())
    assert info['source']=='probe' and info['sourceLocale']=='en-GB' and info['sceneCandidate']==checkpoint
    root.mkdir()
    with (root/'prepare.log').open('w') as log:
        subprocess.run([sys.executable,str(TOOL/'install.py'),str(root),locale],check=True,stdout=log)
    original=json.loads((BASE/'probe/install.json').read_text())
    installed=json.loads((root/'install.json').read_text())
    assert installed['locale']==locale
    assert all(original[k]==installed[k] for k in ('disc','iso','exe'))
    dest=root/'install'/SAVE/ACTOR
    assert dest.resolve()==dest
    dest.mkdir()
    for name,digest in info['sha256'].items():
        assert name==Path(name).name and name.lower().endswith(('.sav','.ubi'))
        path=source/name
        assert path.resolve()==path and path.is_file()
        data=path.read_bytes()
        assert hashlib.sha256(data).hexdigest()==digest
        (dest/name).write_bytes(data)
        assert hashlib.sha256((dest/name).read_bytes()).hexdigest()==digest
    (root/'checkpoint.json').write_text(json.dumps(info,indent=2)+'\n')
    print(tag)


if __name__=='__main__':prepare(*sys.argv[1:])
