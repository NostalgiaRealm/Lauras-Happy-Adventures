"""Verify every staged runtime file in each offline archive and extract
Linux and Windows into fresh, isolated roots for manual X11 input."""
from pathlib import Path
import hashlib,json,tarfile,zipfile,subprocess
root=Path('work/parity/editions')
reports=Path('evidence/parity/editions')
release=Path('release/1.0.0')
files=sorted(p for p in Path('dist').rglob('*') if p.is_file())
def digest(path):
    with open(path,'rb') as stream:return hashlib.file_digest(stream,'sha256').hexdigest()
staged={p.relative_to('dist').as_posix():digest(p) for p in files}
checks=[(sha,release/name)for sha,name in (r.split('  ') for r in (release/'SHA256SUMS.txt').read_text().splitlines())]
report={'stagedFiles':len(staged),'sortedPathsAndDigestsSha256':hashlib.sha256(json.dumps(staged,sort_keys=True).encode()).hexdigest(),
        'locales':sorted(Path(k).stem for k in staged if k.startswith('assets/editions/')),'artifacts':[]}
def check(name,stream):
    rel=name.split('/game/playmobil_laura/',1)[1]
    sha=hashlib.file_digest(stream,'sha256').hexdigest()
    assert rel not in found
    found[rel]=sha
for expected,artifact in sorted(checks,key=lambda t:('-mac-'in t[1].name,t[1].name)):
    assert expected==digest(artifact),artifact
    found={}
    if artifact.suffix=='.gz':
        with tarfile.open(artifact,'r|gz') as archive:
            for m in archive:
                if '/game/playmobil_laura/' in m.name and m.isfile():check(m.name,archive.extractfile(m))
    else:
        with zipfile.ZipFile(artifact) as archive:
            for m in archive.infolist():
                if '/game/playmobil_laura/' in m.filename and not m.is_dir():check(m.filename,archive.open(m))
    delta=[k for k in found.keys()|staged.keys() if staged.get(k)!=found.get(k)]
    report['artifacts'].append({'file':artifact.name,'sha256':expected,'files':len(found),'differences':sorted(delta)})
    print(artifact.name,len(found),'different',delta[:5],flush=True)
    (reports/'packages.json').write_text(json.dumps(report,indent=1)+'\n')
    assert found and len(found)==len(staged)
    if '-mac-'in artifact.name:continue
    dest=root/('linux'if 'linux'in artifact.name else 'win')/'game'
    if not dest.exists():
        dest.mkdir(parents=True)
        if artifact.suffix=='.gz':subprocess.run(['tar','--strip-components=1','-C',dest,'-xf',artifact],check=True)
        else:subprocess.run(['unzip','-q',artifact,'-d',dest],check=True)
