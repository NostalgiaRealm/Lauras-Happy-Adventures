"""Cross-check active actors, original scene inputs and heap ownership.
Build compact contact sheets from the browser captures in our scratch root."""
from pathlib import Path
import collections, hashlib, json, statistics, subprocess
from PIL import Image,ImageDraw,ImageFont,ImageStat
root=Path('work/parity/editions')
dest=Path('evidence/parity/editions')
src=Path('original-game-decompiled')
read=lambda p:json.loads(p.read_bytes())
def write(name,data):
 (dest/name).write_text(json.dumps(data,ensure_ascii=False,indent=1)+'\n')
def digest(data):
 return hashlib.sha256(data).hexdigest()
profiles=read(dest/'assets.json')['reports']
locales=[p['locale']for p in profiles]
def tiles(target,images,cols,w,h):
 canvas=Image.new('RGB',(cols*w,((len(images)+cols-1)//cols)*(h+21)),'#191a20')
 draw=ImageDraw.Draw(canvas)
 for i,(name,path)in enumerate(images):
  x,y=i%cols*w,i//cols*(h+21)
  draw.text((x+5,y+4),name,fill='#ffffff')
  image=Image.open(path).convert('RGB')
  image.thumbnail((w-2,h-1),Image.Resampling.LANCZOS)
  canvas.paste(image,(x+(w-image.width)//2,y+21+(h-image.height)//2))
 canvas.save(target,quality=87,method=4)
def basic():
 checks=read(root/'graphics-egl/results.json')
 assert checks['pass'] and not checks['errors']
 assert checks['locales']==locales
 write('graphics.json',checks)
 for label in ('engine','engine-js'):
  x=read(root/label/'engines.json')
  assert len(x['runs'])==6 and all(item['live']['scene']=='marelle_4'for item in x['runs'])
  write(label+'.json',x)
 shots=sorted((root/'graphics-egl').glob('*.png'))
 tiles(dest/'graphics.webp',[(x.stem,x)for x in shots],4,320,240)
 rows=[];images=[]
 prior=read(Path('evidence/browser/voices/match.json'))
 for loc in locales:
  folder=root/'profiles-egl'/loc
  report=read(folder/'report.json')
  assert report['lang']==loc and not report['errors'] and report['amplitude']>.01
  states=[[e['scene'],e['state']]for e in report['events']if 'scene'in e]
  assert states==[['marelle_4',9],['marelle_4',19],['intro',9],['3rdfloor',9],['3rdfloor',15],['3rdfloor',9]]
  assert prior[loc]['levels'][0]['target']==loc
  images.extend((loc+' '+label,folder/(label+'.png'))for label in ('menu','book','intro','bedroom','pause'))
  rows.append(report)
 write('profiles.json',rows)
 tiles(dest/'profiles.webp',images,5,320,240)

def assess(item):
 loc,disc,language=item['locale'],item['edition'],item['language']
 folder=root/'maps'/item.get('run',loc)
 report=read(folder/'heap.json')
 assert report.get('complete'),report.get('failure')
 runtime=read(src/'media'/('hardware' if disc=='p3' else 'runtime')/(loc+'.json'))
 common=src/'openspace'
 entries=runtime['install']
 records=[];images=[];labels=[]
 samples=report['samples']
 for s in samples:
  if s['label'].startswith(('idle','pause','notebook')): continue
  scene=s['scene']
  assert s['state']==9 and scene not in labels
  labels.append(scene)
  tbl=common/'dialogue'/disc/language/(scene+'.json')
  table=read(tbl)
  key=table['scene_id']
  static=read(common/'scenes'/key/'scene.json')
  source=[a for a in static['actors'].values()]
  ids=sorted(tuple(a['ids'])for a in source if a['origin']!='spawnable')
  spawned=[a['names'][1]for a in source if a['origin']=='spawnable']
  active=sorted(tuple(a[:3])for a in s['world']['actors'])
  ad=collections.Counter(active);sd=collections.Counter(ids)
  missing=list((sd-ad).elements());added=list((ad-sd).elements())
  audio=read(common/'sound-sites'/disc/language/(scene+'.json'))
  reads={k.lower().replace('\\','/').removeprefix('c:/ubisoft/laura/')for k in s['reads']}
  prefix='gamedata/world/levels/'+scene+'/'+scene+'.'
  hits=[]
  for ext in ['sna','gpt','rtb','lng','dlg','snd','sda','rts','rtg','rtd','ptx','rtt']:
   keypath=prefix+ext
   if keypath in reads:hits.append(ext)
   if ext+'_sha256' in audio:
    assert audio[ext+'_sha256']==entries[keypath]['sha256'], (loc,scene,ext)
  for raw,sha in table['inputs'].items():
   ext=Path(raw).suffix[1:].lower()
   if Path(raw).stem.lower()==scene:assert entries[prefix+ext]['sha256']==sha,(loc,raw)
  assert all(k in hits for k in ['sna','gpt','lng','dlg','snd']), (loc,scene,hits)
  image=folder/(s['label']+'.png')
  stats=ImageStat.Stat(Image.open(image).convert('L'))
  images.append((loc+' '+scene,image))
  record={'scene':scene,'entry':'diagnostic'if s['label'].startswith('diagnostic') else 'input',
     'staticScene':key,'filesRead':hits,'soundBanks':sorted(int(Path(k).stem[4:]) for k in reads if k.endswith('.bnm') and Path(k).stem.startswith('bnk_')),
     'activeIdCount':len(active),'sourcePlacedCount':len(ids),'spawnable':spawned,
     'idsSha256':digest(json.dumps(active,separators=(',',':')).encode()),'missing':missing,'extra':added,
     'trackedActor':[a[:3]for a in s['world']['actors'] if a[3]],
     'position':[round(n,4)for n in s['position']],'pcmPeak':round(s['recentAudio']['peak'],7),
     'nonzeroSamples':s['recentAudio']['nonzero'],'imageLumaStdDev':round(stats.stddev[0],3),
     'frame':s['frames'],'audioBytes':s['soundBytes'],'live':s['live'],'peakIncludingPages':s['span']['occupiedPeak'],'contiguous':s['gap']}
  records.append(record)
  if missing or added or stats.stddev[0]<10 or not record['nonzeroSamples']:print('inspect',loc,scene,missing,added,record['pcmPeak'],record['imageLumaStdDev'])
 assert len(labels)==11
 idles=[s for s in samples if s['label'].startswith('idle')]
 assert len(idles)==4 and all(s['state']==9 for s in idles)
 assert all(len({x[k] for x in idles})==1 for k in ['live','lowBump','objects','surfaces','highWater'])
 assert all(x['gap']>0 and x['orphans']==0 and x['vfsBytes']<=100*1024**2 for x in samples)
 peak=max(samples,key=lambda s:s['span']['occupiedPeak'])
 idle,after=idles[0],idles[-1]
 result={'locale':loc,'edition':disc,'language':language,'family':report['family'],'browser':report['browser'],'renderer':report['renderer'],
  'engine':report['wasmSha256'],'peak':peak['span']['occupiedPeak'],'peakScene':peak['scene'],'minimumGap':min(s['gap']for s in samples),
  'heapLimit':peak['limit'],'largestRequest':max(s['span']['largestRequest']for s in samples),
  'maxCache':max(s['vfsBytes']for s in samples),'idleLive':idle['live'],'idleCOM':idle['objects'],
  'idlePcmBytes':[s['pcm']['bytes']for s in idles],'idleCacheBytes':[s['vfsBytes']for s in idles],
  'repeatedCycles':{k:after[k]-idle[k]for k in ('allocations','releases','reusedAddresses','freelistHits')},'records':records}
 print(loc,peak['scene'],result['peak'],result['minimumGap'],result['repeatedCycles'])
 return result,images
if __name__=='__main__':
 basic()
 results=[];atlas=[]
 for item in profiles:
  if not (root/'maps'/item['locale']/'heap.json').exists():continue
  result,images=assess(item);results.append(result);atlas.extend(images)
 if len(results)==9:
  write('locations.json',results)
  for part in range(3):
   pics=atlas[part*33:part*33+33]
   tiles(dest/f'locations-{part+1}.webp',pics,11,220,165)
