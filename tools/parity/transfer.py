"""Copy a genuine test slot into an otherwise empty language-specific QA profile."""
import base64, hashlib, json, re, sys
from pathlib import Path

source=Path(sys.argv[1])
assert re.fullmatch(r'work/parity/[a-z0-9-]+/[a-z0-9-]+\.json',str(source))
test=json.loads(source.read_text())
origin,=test['origins']
assert origin['origin'].startswith('http://127.0.0.1:')
db,=origin['indexedDB']
src=db['name'].removeprefix('playmobil_laura/saves/')
families={'en-GB':['fr','de'],'en-GB-p3':['fr-p3','de-p3'],
          'en-US':['es'],'nl':['it','pt-PT','pt-BR']}
assert src in families
store,=db['stores']
assert store['name']=='files'
store['records']=[row for row in store['records'] if '\\savegame\\liv#1' in row['key']]

def hashes(rows):
 files={}
 for row in rows:
  if row.get('value',{}).get('directory'):continue
  fields={x['k']:x['v'] for x in row['valueEncoded']['o']}
  if fields['directory']:continue
  assert row['key']==fields['name'].lower()
  data=base64.b64decode(fields['data']['ta']['b'],validate=True)
  assert len(data)==fields['size']
  files[row['key'].split('\\')[-1]]=dict(size=len(data),sha256=hashlib.sha256(data).hexdigest())
 assert 'general.sav' in files and 'level000.sav' in files
 return files

files=hashes(store['records'])
out=Path('work/parity/xlang')
out.mkdir(exist_ok=True)
for dest in sys.argv[2:]:
 assert dest in families[src]
 db['name']='playmobil_laura/saves/'+dest
 name=source.stem+'-'+dest.lower()
 profile=out/(name+'.json')
 profile.write_text(json.dumps(dict(cookies=[],origins=[dict(origin=origin['origin'],localStorage=[],indexedDB=[db])])))
 assert files==hashes(json.loads(profile.read_text())['origins'][0]['indexedDB'][0]['stores'][0]['records'])
 report=Path('evidence/parity/xlang')
 report.mkdir(exist_ok=True)
 (report/(name+'.json')).write_text(json.dumps(dict(checkpoint=str(source),source=src,destination=dest,files=files),indent=2)+'\n')
 print(profile,len(files),'identical files')
