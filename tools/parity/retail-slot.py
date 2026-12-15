"""Use the copies produced by retail/checkpoints.py in disposable browser profiles."""
import base64,hashlib,json,re,sys
from pathlib import Path

scene=sys.argv[1]
assert re.fullmatch('[a-z0-9-]+',scene)
src=Path('work/parity/retail/checkpoints')/scene
info=json.loads((src/'checkpoint.json').read_text())
destinations={'en-GB':['en-GB','fr','de'],'en-US':['en-US','es']}
assert info['sourceLocale'] in destinations and info['sceneCandidate']==scene
root=r'C:\UbiSoft\Laura\GameData\SaveGame\Liv#1'
rows=[dict(key=root.lower(),value=dict(name=root,directory=True,readOnly=False,size=0,mtime=946684800))]
for name,digest in sorted(info['sha256'].items()):
 assert Path(name).name==name and Path(name).suffix.lower() in ['.sav','.ubi']
 path=src/name
 data=path.read_bytes()
 assert digest==hashlib.sha256(data).hexdigest()
 full=root+'\\'+name
 v=dict(name=full,data=dict(ta=dict(b=base64.b64encode(data).decode(),k='ui8')),
        directory=False,readOnly=False,size=len(data),mtime=int(path.stat().st_mtime))
 rows.append(dict(key=full.lower(),valueEncoded=dict(o=[dict(k=k,v=x) for k,x in v.items()],id=1)))
assert 'liv#1.ubi' in [name.lower() for name in info['sha256']]
out=Path('work/parity/xlang')
out.mkdir(exist_ok=True)
for dest in destinations[info['sourceLocale']]:
 db=dict(name='playmobil_laura/saves/'+dest,version=1,
         stores=[dict(name='files',autoIncrement=False,records=rows,indexes=[])])
 origin=dict(origin='http://127.0.0.1:18954',localStorage=[],indexedDB=[db])
 p=out/('stock-'+scene+'-'+dest.lower()+'.json')
 p.write_text(json.dumps(dict(cookies=[],origins=[origin])))
 saved=json.loads(p.read_text())['origins'][0]['indexedDB'][0]['stores'][0]['records'][1:]
 for row in saved:
  fields={x['k']:x['v'] for x in row['valueEncoded']['o']}
  digest=hashlib.sha256(base64.b64decode(fields['data']['ta']['b'],validate=True)).hexdigest()
  assert info['sha256'][fields['name'].split('\\')[-1]]==digest
 print(p,len(saved),'verified files')
record=Path('evidence/parity/xlang')
record.mkdir(exist_ok=True,parents=True)
(record/('stock-'+scene+'.json')).write_text(json.dumps(info,indent=2)+'\n')
