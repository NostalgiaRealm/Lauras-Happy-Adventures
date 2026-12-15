"""Fingerprint a local staging tree and check its exposed source over loopback."""
import hashlib,json,urllib.request,sys,os
from summary import root,digest
from pathlib import Path
corrected=os.getenv('LAURA_LANGUAGE_STAGE')=='1'
basedir=Path('work/parity/langstage/dist' if corrected else 'dist')
base='http://127.0.0.1:%s/playmobil_laura/'%(18955 if corrected else 18954)
if os.getenv('LAURA_STREAM_STAGE')=='1':
 basedir=Path('work/parity/streamstage/dist')
 base='http://127.0.0.1:18958/playmobil_laura/'
files={p.relative_to(basedir).as_posix():digest(p.read_bytes()) for p in sorted(basedir.rglob('*')) if p.is_file()}
checks={k:sha for k,sha in files.items() if k.startswith('source/') or k in ('index.html','game/engines.json') or k.startswith('assets/editions/')}
for k,sha in checks.items():
 with urllib.request.urlopen(base+k) as f:assert digest(f.read())==sha,k
data={'base':base,'runtimeCount':len(files),'sortedPathsAndDigestsSha256':digest(json.dumps(files,sort_keys=True).encode()),'servedChecks':checks}
target=Path(sys.argv[1])if len(sys.argv)>1 else root/'retested-build.json'
assert target.resolve().is_relative_to(root.resolve()) or (target.name=="build.json" and target.resolve().parent.parent==root.resolve().parent)
target.write_text(json.dumps(data,indent=1)+'\n')
print(data['runtimeCount'],data['sortedPathsAndDigestsSha256'])
