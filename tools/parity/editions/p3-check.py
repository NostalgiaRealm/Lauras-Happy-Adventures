"""Read-only live PIII observations in one isolated Wine window."""
from pathlib import Path
import collections,json,math,sys,struct,time
from summary import root,read,src
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'retail'))
from drive import Retail
tag=sys.argv[1]
assert tag in ('p3uk','p3fr','p3de','p3fr-fixed','p3de-fixed')
screen='947' if tag.endswith('-fixed') else '946'
app=Retail(tag)
assert app.profile['disc']=='p3' and app.display==':'+screen
lang={'p3uk':'English','p3fr':'French','p3de':'German'}[tag.removesuffix('-fixed')]
def actors(label):
 state=app.state()
 scene=state['s']
 data=src/'openspace'
 index=read(data/'dialogue/p3'/lang/(scene+'.json'))
 manifest=read(data/'scenes'/index['scene_id']/'scene.json')
 names={tuple(a['ids']):a['names'][1]for a in manifest['actors'].values()}
 placed=collections.Counter(tuple(a['ids'])for a in manifest['actors'].values()if a['origin']!='spawnable')
 seen=collections.Counter()
 # CAM_fn_vInitLevelBattleData walks the children at exported world root +8.
 w=app.w
 world=w(0x81833c)
 node=w(world+8);lst=[]
 for _ in range(2500):
  if not node:break
  if w(node)==4:
   base=w(w(node+4)+4)
   ids=struct.unpack('<III',app.read(base,12))
   name=names.get(ids)
   seen[ids]+=1
   lst.append({'ids':ids,'name':name,'pos':app.coords(node),'rule':app.rule(node)})
  node=w(node+20)
 row={'label':label,'lang':lang,'state':state,'sceneKey':index['scene_id'],'expected':sum(placed.values()),
 'active':sum(seen.values()),'actors':lst,'missing':list((placed-seen).elements()),'extra':list((seen-placed).elements())}
 with open(app.base/'p3-actors.jsonl','a') as out:out.write(json.dumps(row,separators=(',',':'))+'\n')
 print(label,state,'actor count',len(lst),'expected',sum(placed.values()),'extra',len(row['extra']),'missing',len(row['missing']),flush=True)
 if scene=='3rdfloor':
  print('Extra actors',[a for a in lst if a['name']in ['mBasculeCheval','mDummy_miroir','mDummyLinge']],flush=True)
for command in sys.argv[2:]:
 if command.startswith('live:'):actors(command.split(':',1)[1])
 else:app.run(command)
