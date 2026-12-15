"""Cross-check PIII Wine and browser test routes. Run after p3-retail.sh."""
from pathlib import Path
import json
from summary import root,src,dest,digest,read,write,tiles,assess
retail=Path('work/parity/retail')
comparison=dest.parent/'integration'
observed=read(comparison/'p3.json')
reports={}
gallery=[]
cpu=[]
horse=[]
def records(path):return [json.loads(l)for l in path.read_text().splitlines()]
def cropState(row):
 d={k:v for k,v in row['state'].items()if k in ('s','k','tick','p','r','name','editing','language')}
 return d
def location(row):
 models={'mBasculeCheval','mDummy_miroir','mDummyLinge'}
 actors=[a for a in row['actors'] if a['name']in models]
 assert not row['missing'] and not row['extra'] and row['active']==row['expected']
 ids=sorted(tuple(a['ids'])for a in row['actors'])
 return {'label':row['label'],'state':cropState(row),'scene':row['sceneKey'],'idsSha256':digest(json.dumps(ids,separators=(',',':')).encode()),
 'placed':row['active'],'specialActors':actors,'voice':[a for a in row['state'].get('sounds',[])if a[1]==2]}
for tag,locale in [('p3uk','en-GB-p3'),('p3fr-fixed','fr-p3'),('p3de-fixed','de-p3')]:
 d=retail/tag
 logs=records(d/'commands.jsonl')
 manifest=read(d/'install.json')
 assert manifest['locale']==locale and manifest['disc']=='p3' and manifest['verifiedFiles']==435
 statuses=[int(s)for s in (d/'status').read_text().splitlines()]
 assert statuses==[255,0],(tag,statuses)
 compat=read(d/'vendor.json')
 assert compat['original']==manifest['exe']
 assert compat['wineOnly']==digest((d/'home/.wine/drive_c/UbiSoft/Laura/laura.exe').read_bytes())
 cpu.append((locale+' original',d/'shots/cpu-rejection.png'))
 shots={row['command'][5:]:cropState(row)for row in logs if row['command'].startswith('shot:')}
 amap=dict(menu='hopscotch',notebook='book',intro='playing',bedroom='bedroom',pause='pause',resume='resume')
 stages=list(amap)
 assert [shots[k]['k']for k in stages]==[9,19,9,9,15,9]
 assert [shots[k]['s']for k in stages]==['marelle_4','marelle_4','intro','3rdfloor','3rdfloor','3rdfloor']
 assert shots['confirm-yes']['k']==15
 if tag.endswith('-fixed'):assert all(shots[k]['language']=={'fr-p3':'French','de-p3':'German'}[locale] for k in stages)
 for engine in ('Wine','Browser'):
  for l,k in amap.items():
   gallery.append((locale+' '+engine+' '+l,d/'shots'/(l+'.png')if engine=='Wine'else comparison/locale/(k+'.png')))
 live={row['label']:location(row)for row in records(d/'p3-actors.jsonl')}
 for n,expected in [('menu',10),('intro',82),('bedroom',90)]:assert live[n]['placed']==expected
 def rocking(k):return next(a for a in live[k]['specialActors']if a['name']=='mBasculeCheval')
 assert rocking('bedroom')['rule']==1 and rocking('horse-response')['rule']==2
 assert any(s[2]=='0040006a'for s in live['horse-response']['voice']+live['horse-after']['voice'])
 web=observed[locale]
 assert 2 in {ev['rule']for ev in web['horse']} and any(ev[2:]==[2,'40006a']for ev in web['voice'])
 assert [s['state']for s in web['scenes']]==[[shots[k]['s'],shots[k]['k']]for k in stages]
 for engine in ('Wine','Browser'):
  for k in ('horse','horse-response','horse-after'):
   basename='afterhorse' if k=='horse-after' else k
   horse.append((locale+' '+engine+' '+k,d/'shots'/(k+'.png')if engine=='Wine'else dest.parent/('horse-'+locale)/(basename+'.jpg')))
 reports[locale]={'stockTag':tag,'installation':manifest,'statuses':statuses,'AMDComparison':compat,'retailShots':shots,
 'retailActions':[row['command']for row in logs if row['command']!='motor'],'live':live,'browser':web}
write('p3-runtime.json',reports)
tiles(dest/'p3-horse.webp',horse,3,420,315)
tiles(dest/'p3-opening.webp',gallery,6,290,218)
tiles(dest/'p3-host.webp',cpu,3,390,293)
