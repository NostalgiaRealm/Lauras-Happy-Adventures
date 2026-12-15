"""Static profile comparison, keeping optional or debug paths separate."""
from summary import root,dest,digest,read,write,src
from collections import Counter
import json,re
data=src/'openspace'
def collect(disc,language,scene):
 table=read(data/'dialogue'/disc/language/(scene+'.json'))
 folder=data/'scenes'/table['scene_id']
 d=read(folder/'scene.json')
 assert d['scene']==scene
 actors=[a for a in d['actors'].values() if a['origin']!='spawnable']
 models={a['names'][1] for a in actors}
 interactions=read(folder/'interactions.json')
 calls={}
 for row in interactions:
  if row.get('call')!='Proc_RunDialog':continue
  name=row['args'][0]
  quoted=re.fullmatch(r"String\('(.+)'\)",name)
  if not quoted:continue
  calls.setdefault(quoted[1].lower(),[]).append([*row['behaviors'],row['site']])
 entries={a['name'].lower():a for a in table['items']if a.get('name')}
 ids=[(k,v.get('answer_count'),v.get('event')) for k,v in sorted(entries.items())]
 transitions=[a['args'][0]for a in interactions if a.get('call','').startswith('Proc_ChangeMap')]
 return ({'sceneKey':table['scene_id'],'actors':len(actors),'models':len(models),'scripts':d['script_count'],
         'dialogueRows':len(table['items']),'entriesSha256':digest(json.dumps(ids).encode()),
         'namesAndAnswerCountsSha256':digest(json.dumps([row[:2]for row in ids]).encode()),
         'namedDialogTargets':len(calls),'mapCalls':sorted(transitions)},models,calls,entries)
def compare(disc,lang):
 records=[]
 for s in sorted((data/'dialogue'/disc/lang).glob('*.json')):
  scene=s.stem
  a,m0,c0,e0=collect('efg',lang,scene)
  b,m1,c1,e1=collect(disc,lang,scene)
  delta=sorted(c1.keys()-c0.keys())
  additional=[k for k in delta if not k.startswith('mworldcheatcode')]
  changes={'scene':scene,'base':a,'compared':b,'addedModels':sorted(m1-m0),
   'removedModels':sorted(m0-m1),'addedTargets':additional,'addedDebugNamedTargets':sorted(set(delta)-set(additional)),
   'removedTargets':sorted(c0.keys()-c1.keys()),
   'newTargetRows':sum(k in e1 for k in additional),'absentFromTable':sorted(set(additional)-e1.keys()),
   'changedEntries':sorted(k for k in e0.keys()&e1.keys() if e0[k].get('answer_count')!=e1[k].get('answer_count')),
   'examples':[{**{'name':k,'firstSite':c1[k][0]},**{field:e1.get(k,{}).get(field) for field in ('answer_count','event','filename')}}for k in additional[:3]]}
  records.append(changes)
  print(disc,lang,scene,b['actors']-a['actors'],len(m1-m0),len(additional),changes['newTargetRows'],len(changes['removedTargets']),len(changes['changedEntries']),b['dialogueRows']-a['dialogueRows'])
 assert len(records)==11
 return records
if __name__=='__main__':
 write('p3-content.json',{lang:compare('p3',lang)for lang in ('English','French','German')})
 write('en-BR-content.json',compare('br','English'))
