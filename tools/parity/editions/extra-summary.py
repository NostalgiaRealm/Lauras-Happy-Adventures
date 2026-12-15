"""Condense explicit diagnostic routes and bind their voice requests to media."""
from pathlib import Path
from summary import root,src,dest,digest,read,write,tiles
import json
from math import dist
catalogue=read(dest.parent/'content/speech-catalog.json')['profiles']
guards=read(dest/'p3-guards.json')
maps=read(dest.parent/'content/p3-maps.json')
actors={scene:{a['name']:a for a in data['actors']}for scene,data in maps.items()}
extra=read(dest/'p3-content.json')['English']
names={row['scene']:set(row['addedTargets']) for row in extra}
def report(tag,images,view,save=True):
 base=root/'extra'/tag
 stream=(base/'run.jsonl').read_text().splitlines()
 data=[json.loads(line)for line in stream]
 locale=data[0]['locale']
 catalog=catalogue[locale]
 byId={};shared={}
 for key,row in catalog.items():
  scene,target=key.split('/')
  if not row[2]:continue
  if target.split('#')[0]in ('fairydoor_hint','portebois_hint','minecart_hint','mdummy_minecart_intro','mpere_introhistoire'):
   shared.setdefault((scene,int(row[2],16)),[]).append(key)
  if target.split('#')[0] not in names[scene]:continue
  byId.setdefault((scene,int(row[2],16)),[]).append(key)
 result={'profile':locale,'browser':data[0]['version'],'build':data[0]['build'],'entry':'Real opening, then explicit diagnostic level requests and ordinary input.',
         'diagnosticEntries':[],'sceneChanges':[],'states':[],'speech':[],'sharedSpeech':[],'observations':[],'errors':[],'testDriverIssues':[]}
 state=None;previous=None;last=None;movement={}
 for row in data:
  if row.get('issue','').split('\n')[0] in ('Missing actor iHypeHead','worker.evaluate: Error: Select a known map from idle activity'):
   result['testDriverIssues'].append({'after':last,'issue':row['issue'].split('\n')[0]})
  elif row.get('issue')or row.get('kind')=='error':result['errors'].append(row)
  if 'diagnosticMap' in row:
   result['diagnosticEntries'].append({'scene':row['diagnosticMap'],'afterStep':last,'result':row['result']})
  if 'label' not in row:continue
  label=row['label'];cmd=row['command'];s=row['state'];scene=s['s']
  if previous!=scene:
   previous=scene
   result['sceneChanges'].append([label,scene,cmd])
  v=row['delta'].get('Global',{}).get('diff',{}).get('46')
  if v is not None:
   state=-1 if v==4294967295 else v
   result['states'].append([label,scene,state,cmd])
  if scene in ('cave','caverne','1etage','2etage'):
   for name,sample in row['added'].items():
    xyz=tuple(sample['p'][:3])
    trajectory=movement.setdefault((scene,name),[])
    trajectory.append((label,xyz,sample['r']))
  for tick,serial,group,sound in row['audio']:
   if group!=2:continue
   if (scene,int(sound,16)) in shared:
    result['sharedSpeech'].append({'step':label,'scene':scene,'task':state,'command':cmd,'serial':serial,'tick':tick,'resource':sound,'candidateTargets':shared[scene,int(sound,16)]})
   ids=byId.get((scene,int(sound,16)))
   if not ids:continue
   result['speech'].append({'step':label,'scene':scene,'task':state,'command':cmd,'serial':serial,'tick':tick,'resource':sound,'candidateExtraTargets':ids})
  if cmd.startswith('shot:'):
   name=cmd[5:]
   if name in images:
    who=images[name]
    seen=row['added'].get(who)
    sample={'shot':name,'step':label,'task':state,'scene':scene,'playerPosition':s['p'],'lauraRule':s['r'],'gameState':s['k'],'dialogueActive':bool(s['t'])}
    if who:
     assert seen,(name,scene,who)
     a=actors[scene][who];assert seen['ids']==','.join(map(str,a['ids']))
     gate=guards.get(scene,{}).get(a['model'])
     sample.update({'target':who,'model':a['model'],'sampled':seen,'inactiveByStoryGuard':state in gate['disabledFor']if gate else None})
    result['observations'].append(sample)
    view.append((locale+' '+name,base/(name+'.jpg')))
  last=label
 result['observedMotion']=[]
 for (scene,name),trajectory in movement.items():
  start=trajectory[0]
  farthest=max(trajectory,key=lambda x:dist(start[1],x[1]))
  changed={xyz for _,xyz,_ in trajectory}
  rules={r for _,_,r in trajectory}
  if len(changed)<2 and len(rules)<2:continue
  result['observedMotion'].append({'scene':scene,'actor':name,'model':actors[scene][name]['model'],'firstStepAndPosition':start[:2],
                                   'farthestStepAndPosition':farthest[:2],'rules':sorted(rules),'distinctPositions':len(changed)})
 if save:
  assert not result['errors']and {x['shot']for x in result['observations']}==images.keys()
  write('extra-'+tag+'.json',result)
  (dest/('extra-'+tag+'.txt')).write_text((base/'route.txt').read_text()+'exit\n')
 print(tag, result['sceneChanges'],result['states'])
 print(' '.join(str(i['step'])+'='+i['resource']+' '+','.join(k.split('/')[1]for k in i['candidateExtraTargets'])[:39]for i in result['speech']))
 return result
if __name__=='__main__':
 import sys
 for tag in sys.argv[1:]:report(tag,{},[],False)
