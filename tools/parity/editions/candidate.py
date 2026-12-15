"""Measure the two isolated local desktop copies of the repaired browser game."""
from pathlib import Path
import hashlib,json,os
from summary import root,dest,digest,write
def files(d):
 return {p.relative_to(d).as_posix():digest(p.read_bytes())for p in sorted(d.rglob('*'))if p.is_file()}
variant=os.environ.get('EDITION_CANDIDATE','p3')
assert variant in ('p3','latest','language','stream')
staged=files(Path({'language':'work/parity/langstage/dist','stream':'work/parity/streamstage/dist'}.get(variant, 'dist')))
if variant=='stream':
 manifest=Path('evidence/parity/integration/verified/stage-stream.sha256')
 desired={filename.removeprefix('dist/'):sha for sha,filename in (line.split(None,1) for line in manifest.read_text().splitlines())}
 assert staged==desired
assert len([p for p in staged if p.startswith('assets/editions/')])==12
result={'fileCount':len(staged),'sortedPathsAndDigestsSha256':digest(json.dumps(staged,sort_keys=True).encode()),'wrappers':[]}
for platform in ('linux','win'):
 old=root/platform/'game'
 new=root/(variant+platform)/'game'
 installed=files(new/'resources/game/playmobil_laura')
 assert installed==staged
 wrapper={}
 for p in sorted(old.rglob('*')):
  if not p.is_file()or p.is_relative_to(old/'resources/game'):continue
  name=p.relative_to(old)
  h=digest(p.read_bytes())
  assert digest((new/name).read_bytes())==h
  wrapper[name.as_posix()]=h
 result['wrappers'].append({'platform':platform,'wrapperFilesUnchanged':len(wrapper),
  'wrapperPathsAndDigestsSha256':digest(json.dumps(wrapper,sort_keys=True).encode()),
  'appAsar':wrapper['resources/app.asar'],'runtimeFilesIdentical':len(installed)})
print(result)
write(variant+'-candidate.json',result)
