"""Cross-check keyboard reloads against the Windows game with identical save data."""
import json, math, hashlib, base64
from pathlib import Path
src=Path('work/parity')
dst=Path('evidence/parity')
def read(path):
 return json.loads(path.read_text())
def rows(path):
 return [json.loads(x) for x in path.read_text().splitlines()]

def scene(actors):
 return dict(globals=actors['Global']['v'][41:55],portal=actors['iPortal_Exit']['r'],
   lumina=actors['iLumina']['v'][2],crystals={k:v['v'][0] for k,v in actors.items() if k.startswith('iGem')})

def compare(original,profile,source,slot):
 key=(original+'-gems-'+str(slot)) if isinstance(slot,int) else original+'-cart'
 retail=src/'retail'/key
 run='gallery-'+profile.lower()
 folder=dst/run
 first=next(r for r in rows(retail/'actors.jsonl') if r['command']=='shot:stockrestore')
 assert first['state']['s']=='caverne' and first['state']['k']==9
 shot=read(src/run/'live.json')
 build=read(folder/'build.json')
 assert build['sortedPathsAndDigestsSha256']==read(dst/'editions/stream-candidate.json')['sortedPathsAndDigestsSha256']
 saved=read(retail/'checkpoint.json')['sha256']
 if isinstance(slot,int):
  hashes=read(dst/'integration/autosaves'/f'{source}-{slot}.json')
 else:
  hashes={}
  for item in read(src/source/(slot+'.json'))['origins'][0]['indexedDB'][0]['stores'][0]['records']:
   if 'valueEncoded' not in item:continue
   fields={v['k']:v['v'] for v in item['valueEncoded']['o']}
   binary=base64.b64decode(fields['data']['ta']['b'],validate=True)
   hashes[item['key'].rsplit(chr(92),1)[-1]]={'hash':hashlib.sha256(binary).hexdigest()}
 assert len(saved)>=10 and all(hashes[k.lower()]['hash']==v for k,v in saved.items())
 records=rows(src/run/'run.jsonl')
 assert not any('issue' in r or r.get('kind')=='error' for r in records)
 start=next(r for r in records if r.get('locale'))
 assert start['locale']==profile and start['base'].startswith('http://127.0.0.1:18958/')
 assert str(slot) in start['checkpoint']
 ids={k:','.join(map(str,v['ids'])) for k,v in first['actors'].items()}
 assert ids=={k:v['ids'] for k,v in shot['actors'].items()}
 a,b=scene(first['actors']),scene(shot['actors'])
 assert len(a['crystals'])==6 and a==b,(a,b)
 obs={r['command'][5:]:r for r in rows(folder/'progress.jsonl') if r['command'].startswith('shot:')}
 assert obs['slot']['mode']==19
 samples={}
 for command,mode in [('resumed',9),('turned',9),('walked',9),('inventory',37 if profile.endswith('-p3') else 31),('paused',15),('continued',9)]:
  row=obs[command]
  assert row['scene']=='caverne' and row['mode']==mode and row['story']==1
  assert row['complete']==a['globals'][6:11]
  image=folder/row['image']
  samples[command]=dict(step=row['step'],position=row['position'],mode=mode,image=run+'/'+image.name,sha256=hashlib.sha256(image.read_bytes()).hexdigest())
 assert obs['resumed']['position'][3]!=obs['turned']['position'][3]
 assert math.dist(obs['turned']['position'][:3],obs['walked']['position'][:3])>.08
 pos=first['state']['p']
 offset=math.dist(obs['resumed']['position'][:3],pos[:3])
 print(profile,len(ids),'actors',len(saved),'files, spawn offset',round(offset,3))
 return dict(build=build['sortedPathsAndDigestsSha256'],testSave=start['checkpoint'],stock=key,
    filesCompared=len(saved),actorsCompared=len(ids),matchedState=a,stockPosition=pos,
    positionDistance=round(offset,4),samples=samples)

cases=[('nl','nl','nl',640),('it','it','nl',640),('fr','fr-p3','p3',679),
       ('de','de-p3','p3',679),('uk','en-GB-p3','p3',679),
       ('us','en-US','us',7573),('es','es','us',7573),
       ('br','pt-BR','brstory','cavernbr'),('pt','pt-PT','lusitania','cart')]
if __name__=='__main__':
 results={profile:compare(lang,profile,source,n) for lang,profile,source,n in cases}
 (dst/'integration/cavern.json').write_text(json.dumps(results,indent=2)+'\n')
