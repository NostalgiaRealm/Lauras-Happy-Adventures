"""Add the release tools beside the verified shared catalogue, preserving its files."""
import shutil,json,hashlib
from pathlib import Path
root=Path(__file__).resolve().parents[1]
folder=Path("/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/Tools")
dest=folder/'Laura-1.0'
sha=lambda p: hashlib.sha256(p.read_bytes()).hexdigest()
original={r['file']:r['sha256'] for r in json.loads((folder/'manifest.json').read_text())['files']}
assert all(sha(folder/f)==d for f,d in original.items())
files=[p for p in (root/'tools').rglob('*') if p.is_file() and not set(p.parts).intersection({'__pycache__','out','deploy','desktop','checks'})]
files.extend([root/'tools/desktop/icons.py',*(root/'tools/checks'/name for name in ('shared.mjs','voices.py','print.py','wardrobe.mjs','wardrobe-audio.py','language-audio.mjs','route.mjs'))])
files.extend((root/'source/host'/n) for n in ('inflate.js','fflate-LICENSE.txt','vfs.js'))
files.append(root/'source/web/engines.js')
files.append(root/'docs/file-tools.md')
rows=[]
for p in sorted(files):
    n=p.relative_to(root).as_posix()
    if original.get(n)==sha(p):continue
    if n=='docs/file-tools.md':n='README.md'
    target=dest/n
    target.parent.mkdir(parents=True,exist_ok=True)
    if not target.is_file() or sha(target)!=sha(p):shutil.copy2(p,target)
    rows.append({'file':n,'sha256':sha(target)})
(dest/'manifest.json').write_text(json.dumps({'format':1,'files':rows},indent=2)+'\n')
print(len(rows),'additional files',dest)
