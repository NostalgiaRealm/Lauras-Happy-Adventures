"""Combine independently recorded player routes. No direct map-load evidence is used."""
import json,sys
from pathlib import Path
base=Path('evidence/parity')
def read(name):return json.loads((base/(name+'.json')).read_text())
controls=read('integration/input-matrix-stream')
assert controls['passed']==controls['planned']==16
tours={v['profile']:v for v in read('editions/tours')+read('editions/stream-tours')}
windows={v['tag']:v for v in read('retail/tours')['trials']}
editions=read('integration/verified-warm')['outputs']
assert set(tours)==set(editions) and len(editions)==12
stock_cavern=read('xlang/stock-compare')['caverne']['profiles']
browser_cavern=read('integration/cavern')
endings=read('integration/ending-review')['passiveSamples']
memory=read('integration/pressure')
intro={'marelle_4','intro','3rdfloor','grenier','2etage','1etage','cave','village','jardin'}
def confirm(ending,ref):
  assert ending and ref['sameSceneModeAndRewards']
  assert ref['namedActors']==21 and ref['matchedVoiceRequests']==7
  assert ref['browser']=='../'+ending['reference']
  for name in ('retail','browser'):
   phases=ref['samples'][name]
   assert 0<phases['firstCompleteMs']<phases['partyAtMs']<phases['creditsAtMs']<phases['titleAtMs']
  for key in ('stock','comparison','browser'):
   assert (base/'retail'/ref[key]).is_file(),ref[key]

pairs=read('retail/profile-endings')
retail=pairs['runs']
assert pairs['count']==len(retail)
parents=pairs.get('extraRuns',{})
for helper,pair in parents.items():
 key={'Mother':'motherlast/mother','Father':'fatherlast/father'}[helper]
 assert pair['finalHelper']==helper
 confirm(dict(reference=key+'/frames.json',**endings[key]),pair)

assert set(retail)<=set(editions)
routes={'en-GB':'earned','en-US':'usstory','nl':'nlstory','it':'finalit','fr':'finalfr','de':'finalde',
        'es':'esending','pt-PT':'lusitania','pt-BR':'brstory','en-GB-p3':'purpleplay','fr-p3':'actualfr','de-p3':'actualde'}
cases={}
for lang,main in routes.items():
 tour=tours[lang]
 original=windows[tour['stockTag']]
 assert not original['failure'] and not original['missing']
 assert {v['scene'] for v in tour['visits']}==set(original['scenes'])==intro
 assert len(tour['visits'])==11 and original['locale']==lang
 paired=0
 late=[]
 for v in tour['visits']:
  if v.get('stockNames') is None:continue
  assert not v['stockNonmatchingIds'] and not v['onlyInStock']
  if v['onlyInBrowser']:
   assert v['scene']=='1etage' and v['initialTick']==0 and v['onlyInBrowser']==['iBirdCallerTiroir']
   late.append(v['step'])
  else:paired+=1
 user=controls['runs'][lang]
 assert user['language']['requested']==user['language']['actual']
 assert user['audioBytesOnResume']>0
 k=lang.lower()
 if k in stock_cavern:
  c=stock_cavern[k]
  assert c['observations']['resumed']['mode']==c['observations']['continued']['mode']==9
  cavern=dict(reference='xlang/stock-compare.json',direction='Windows to browser',stage=c['runtime'],images=c['observations'])
 else:
  c=browser_cavern[lang]
  cavern=dict(reference='integration/cavern.json',direction='browser to Windows',stage=c['build'],matchedActors=c['actorsCompared'],images=c['samples'])
 prog=memory[main]
 assert prog['recording']['locale']==lang
 ending=None
 for key,sample in endings.items():
  if key.split('/')[0]==main:
   assert sample['minimumGap']>0 and sample['firstAllFive'] and sample['menu']
   ending=dict(reference=key+'/frames.json',**sample)
 if lang in retail:
  ref=retail[lang]
  confirm(ending,ref)
 observed=sorted(intro|{'caverne'}|({'fin'} if ending else set()))
 cases[lang]=dict(scenes=observed,firstNine=dict(stock=tour['stockTag'],stage=tour['stagingFingerprint'],captures=11,
    equalActorSets=paired,firstTickDrawer=late,unavailableActorSets=11-paired-len(late)),
    data=editions[lang],controls=user,cavern=cavern,progression=dict(ledger=main,base=prog['recording']['base'],
    lateSave=prog['recording'].get('checkpoint')or None,recordedCommands=prog['commands'],
    minimumGap=prog['tightest']['minimum']['freeContiguous']),browserEnding=ending,
    pairedEnding=retail.get(lang))
 print(lang,len(observed),main,'paired ending' if lang in retail else 'unpaired')
assert not windows['tour-en-BR']['failure'] and set(windows['tour-en-BR']['scenes'])==intro
observedHelpers=sorted({r['finalHelper'] for r in retail.values()}|set(parents))
report=dict(additionalUKEndings=parents,pairedFinalHelpers=observedHelpers,scope='Runtime comparison. Locations can come from independent tours and late game checkpoints. A paired ending requires the original phase, actor and award comparison. Diagnostic map visits are excluded.',profiles=cases,
   additionalInstallation=dict(tag='tour-en-BR',sharedVoice='en-GB',scenes=sorted(intro)))
supplement=base/'retail/supplement-en-BR.json'
if supplement.is_file():
 extra=json.loads(supplement.read_text())
 locations=set().union(*extra['englishMode9Scenes'].values())
 assert locations==intro|{'caverne','fin'}
 assert extra['allEnglishPayloadsMatchUK'] and len(extra['resourceOrder'])==10
 assert extra['cavern']['actors']==93
 report['additionalInstallation'].update(scenes=sorted(locations),source='retail/supplement-en-BR.json',
  coverage='Original English installation, UK speech comparison and same-disc Portuguese test saves. No separate browser profile.')
 print('en-BR',len(locations),'supplemental original, UK English audio')
if '--complete' in sys.argv:
 assert supplement.is_file()
 activity=read('content/edition-coverage')
 for locale,entry in cases.items():
  assert set(activity[locale]['portAndRetail'])==set(entry['scenes'])
  assert not activity[locale]['withoutPortVisit'] and not activity[locale]['withoutRetailVisit']
 assert len(retail)==12 and len(parents)==2
 assert observedHelpers==['Father','Grandpa','Maid','Mother','Tommy']
 assert all(len(v['scenes'])==11 and v['pairedEnding'] is not None and not v['firstNine']['unavailableActorSets'] for v in cases.values())
(base/'integration/profiles.json').write_text(json.dumps(report,indent=2)+'\n')
