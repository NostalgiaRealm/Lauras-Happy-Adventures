"""Pair nine-scene, input-only browser routes with early-state PC observations."""
from summary import root,read,write,digest,dest,tiles
from collections import Counter
import json,sys,re
from pathlib import Path
from PIL import Image,ImageStat
profiles=['en-GB','nl','en-US','fr','de','it','es','pt-BR','pt-PT','en-GB-p3','fr-p3','de-p3']
places=['marelle_4','intro','3rdfloor','grenier','3rdfloor','2etage','1etage','cave','1etage','jardin','village']
shots=['menu','intro','walk','attic','backbed','parents','kitchen','cellar','backkit','garden','village']
paired=['menu','intro','walk','atticfirst','bedroomreturn','arrival2a','arrival1','cellarstair','hall1','garden','village']
retail={'en-US':'en-US-retry','fr-p3':'fr-p3-locale','de-p3':'de-p3-locale'}
browser={'fr-p3':'fr-p3-fixed','de-p3':'de-p3-fixed'}
stream=sys.argv[1:]==['--stream']
if stream:
 profiles=['en-GB-p3','fr-p3','de-p3']
 retail['en-GB-p3']='en-GB-p3-locale'
 browser={locale:locale+'-stream' for locale in profiles}
def loadlines(p):
 return [json.loads(l)for l in p.read_text().splitlines() if l.strip()]
def signature(items):
 return digest(json.dumps(sorted(items),ensure_ascii=False).encode())
def inspect(locale,photos):
 tag=browser.get(locale,locale)
 d=root/'tours'/tag
 raw=loadlines(d/'run.jsonl');meta=raw[0]
 port=18958 if stream else 18955 if locale in browser else 18954
 assert 'checkpoint' not in meta and meta['locale']==locale and meta['base']==f'http://127.0.0.1:{port}/playmobil_laura/'
 assert not any('issue'in l or l.get('kind')=='error' for l in raw)
 assert 'page 'not in (d/'test.log').read_text()
 commands=(d/'route.txt').read_text()
 assert all(token.split(':')[0] in ('go','run','face','turn','Space','e','l','i','v','wait','settle','skip','Enter','Escape','shot','ArrowUp','ArrowDown','KeyZ','ArrowLeft','ArrowRight')for token in commands.split())
 rows=[r for r in raw if 'label'in r]
 captures={r['command'][5:]:r for r in rows if r['command'].startswith('shot:')}
 sequence=[]
 for r in rows:
  if not sequence or sequence[-1][0]['state']['s']!=r['state']['s']:sequence.append([r])
  else:sequence[-1].append(r)
 assert [seq[0]['state']['s']for seq in sequence]==places,tag
 assert all(captures[a]['state']['k']==k for a,k in [('notebook',19),('name',19),('pause',15),('resume',9),('pause-end',15),('resume-end',9)])
 maps=read(dest.parent/('content/p3-maps.json'if locale.endswith('-p3')else 'content/maps.json'))
 original=Path('work/parity/retail')/('tour-'+retail.get(locale,locale))
 stock={}
 if (original/'commands.jsonl').exists():
  for r in loadlines(original/'commands.jsonl'):
   if r['command'].startswith('shot:'):stock[r['command'][5:]]=r
 actors={r['command'][5:]:r['actors']for r in loadlines(original/'actors.jsonl')} if (original/'actors.jsonl').exists()else {}
 manifest=read(d/'build.json')
 report={'profile':locale,'browser':meta['version'],'start':meta['time'],'end':rows[-1]['time'],'server':meta['base'],
  'stagingFingerprint':manifest['sortedPathsAndDigestsSha256'],'stockTag':original.name,'guestScenes':len(set(places)),
  'route':commands.strip().splitlines(),'events':[[r['time'],r['scene'],r['state']]for r in raw if r.get('kind')=='state'],
  'peakHeapBytes':max(r['heap']['peak']for r in rows),'minimumHeapGap':min(r['heap']['gap']for r in rows),
  'cachePeakSampled':max(r['heap']['cache']for r in rows),'visits':[]}
 retailPhotos=[];browserPhotos=[]
 for j,(part,stage,name,initial)in enumerate(zip(sequence,places,shots,paired)):
  screen='village-idle' if name=='village'and 'village-idle'in captures else name
  v=captures[screen];state=v['state']
  assert v in part and state['s']==stage and state['k']==9,(tag,name,state)
  ids={a['name']:a['ids'] for a in maps[stage]['actors'] if a['origin']!='spawnable'}
  act=set(part[0]['delta'])
  code=d/(screen+'.jpg')
  with Image.open(code)as photo:
   lum=ImageStat.Stat(photo.convert('L')).stddev[0]
  assert lum>5,(name,lum)
  sample={'scene':stage,'shot':screen,'step':v['label'],'position':state['p'],'rule':state['r'],'tick':v['tick'],
          'brightnessStdDev':round(lum,1),'heap':v['heap'],'soundRequestGroups':dict(Counter(g for l in part for _,_,g,_ in l['audio'])),
          'placedNames':len(ids),'initialTick':part[0]['tick'],'initialNames':len(act),'initialNamesSha256':signature(act),
          'notObservedInitially':sorted(set(ids)-act),'unplacedInitially':sorted(act-set(ids))}
  if initial in stock and stock[initial]['state'].get('s')==stage:
   q=stock[initial]['state'];img=original/'shots'/(initial+'.png')
   if locale in browser:assert q['language']=={'en-GB-p3':'English','fr-p3':'French','de-p3':'German'}[locale]
   sample.update({'stockShot':initial,'stockPosition':q.get('p'),'stockRule':q.get('r'),'stockMode':q['k']})
   if initial in actors:
    found=actors[initial]
    sample.update({'stockNames':len(found),'stockNamesSha256':signature(found),
            'onlyInBrowser':sorted(act-set(found)),'onlyInStock':sorted(set(found)-act),
            'stockNonmatchingIds':sorted(n for n,v in found.items()if n in ids and v['ids']!=ids[n])})
   retailPhotos.append((locale+' PC '+initial,img))
  browserPhotos.append((locale+' web '+screen,code))
  report['visits'].append(sample)
 if len(sys.argv)==1 or stream:assert len(retailPhotos)==len(shots),locale
 if len(retailPhotos)==len(shots):photos.extend(retailPhotos)
 photos.extend(browserPhotos)
 print(locale,len(set(places)),'scenes',len(retailPhotos),'stock pairs',sum('stockNames'in s for s in report['visits']),'stock actors',report['minimumHeapGap'],'minimum gap',flush=True)
 return report
if __name__=='__main__':
 reports=[]
 for index,group in enumerate([profiles[i:i+3]for i in range(0,len(profiles),3)],1):
  photos=[]
  for l in group:
   if not stream and len(sys.argv)>1 and l not in sys.argv[1:]:continue
   reports.append(inspect(l,photos))
  if photos:
   imagePath=dest/'stream-tours.webp' if stream else (dest if len(sys.argv)==1 else root)/f'tours-{index}.webp'
   tiles(imagePath,photos,len(shots),198,149)
 if len(sys.argv)==1 or stream:
  assert len(reports)==len(profiles)
  if stream:
   staged=read(dest/'stream-candidate.json')
   assert all(r['stagingFingerprint']==staged['sortedPathsAndDigestsSha256'] for r in reports)
   assert all(v.get('stockNames') for r in reports for v in r['visits'])
  assert all(t['minimumHeapGap']>0 and t['cachePeakSampled']<=100*1024*1024 for t in reports)
  assert all(not visit['stockNonmatchingIds'] for t in reports for visit in t['visits'] if 'stockNonmatchingIds'in visit)
  assert all(visit['stockMode']==9 for t in reports for visit in t['visits'])
  write('stream-tours.json' if stream else 'tours.json',reports)
 else:(root/'tour-audit.json').write_text(json.dumps(reports)+'\n')
