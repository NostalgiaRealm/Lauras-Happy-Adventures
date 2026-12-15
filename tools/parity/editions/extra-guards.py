"""Recover simple story-state deactivation checks for added PIII actors."""
import gzip,json
from summary import root,src,dest,digest,read,write
maps=read(dest.parent/'content/p3-maps.json')
added=read(dest/'p3-content.json')['English']
out={}
for scene in ('jardin','village'):
 folder=src/'openspace/scenes'/maps[scene]['assembly']
 models=next(row['addedModels']for row in added if row['scene']==scene)
 data=read(folder/'scene.json')
 glob=next(k for k,v in data['actors'].items() if v['names'][2]=='Global')
 scripts={s.split('\n')[0]:s.split('\n')[1:]for s in gzip.open(folder/'scripts.txt.gz','rt').read().split('Script ')}
 def evaluate(tokens,number):
  source=iter(tokens)
  def node():
   op=next(source)
   if op in ('Cond_And','Cond_Or'):
    left=node();right=node()
    return (left and right) if op=='Cond_And' else (left or right)
   assert op in ('Cond_Equal','Cond_Different')
   assert next(source)=='Operator_Dot' and next(source)==f'PersoRef({glob})' and next(source)=='DsgVarRef[46]'
   v=int(next(source))
   return (number==v)if op=='Cond_Equal'else(number!=v)
  result=node()
  assert next(source,None)==None
  return result
 out[scene]={}
 for b in data['behaviors'].values():
  model=b['label'].split('.')[0]
  if model not in models or not b['label'].endswith('.Rule[0]'):continue
  for site in [b['schedule'],*b['scripts']]:
   t=scripts.get(site,[])
   rows=[(line.split()[0],line[47:].strip())for line in t if 'END'not in line and line.strip()]
   tokens=[x for _,x in rows]
   for i,x in enumerate(tokens):
    if x!='Proc_DesactivateObject' or tokens[i-1]!='Then' or tokens[i+1]!='Me':continue
    ix=max((j for j in range(i) if tokens[j]=='If'),default=-1)
    if ix<0:continue
    try:
     values=[v for v in [-1,1,2,3,4,5] if evaluate(tokens[ix+1:i-1],v)]
    except (ValueError,AssertionError,StopIteration):continue
    out[scene][model]={'script':site,'if':rows[ix][0],'deactivate':rows[i][0],'global':glob,'variable':46,'disabledFor':values}
    print(scene,model,values)
write('p3-guards.json',out)
