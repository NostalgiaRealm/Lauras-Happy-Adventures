"""Summarize private inventory observations without exporting process snapshots."""
from pathlib import Path
import json,shutil,hashlib
work=Path('work/parity')
dest=Path('evidence/parity/inventory')
dest.mkdir(parents=True,exist_ok=True)
def load(p): return json.loads((work/p).read_text())
def copy(src,name):
 if (work/src).exists():shutil.copyfile(work/src,dest/name)
items={}
for label,tree,draw in [('retail','inventory/tree-stock.json',None),('before','inventory/tree-game.json','inventory/draws-bottle.json'),('after','bottlefix/tree-game.json','bottlefix/draws-bottle.json')]:
 mesh=load(tree)[2]
 rec={'triangles':mesh['face'][1]&65535,'vertices':mesh['data'][0]&65535,'local_xyz':mesh['a'][1:4],
  'render_element_type':mesh['type']&65535,'word_after_relocation':hex(mesh['type']),
  'block_base':hex(mesh['w'][1]-0xbae14),'offset_in_reservation':hex((mesh['w'][1]-0xbae14)&65535)}
 if draw:
  rec['native_item_batch_vertices']=sum(d['count'] for d in load(draw) if d['max'][0]>460 and d['min'][1]<190 and d['max'][1]<290 and d['count']>3)
 items[label]=rec
assert items['before']['render_element_type']!=1
assert items['before']['native_item_batch_vertices']==0
assert items['retail']['render_element_type']==items['after']['render_element_type']==1
assert items['after']['native_item_batch_vertices']>0
assert items['retail']['local_xyz']==items['after']['local_xyz']==items['before']['local_xyz']
for src,name in [('retail/baby/shots/baby-bag2.png','stock-bottle.png'),('retail/probe/shots/dogslot.png','stock-bone.png'),('retail/probe/shots/petal.png','stock-petal.png'),('inventory/bottlewait.jpg','before-bottle.jpg'),('earned/dogbone.jpg','before-bone.jpg'),('earned/petal.jpg','before-petal.jpg'),('alternate/mail-slot1.jpg','before-spoon.jpg'),('bottlefix/bottlewait.jpg','after-bottle.jpg'),('bottlefix/spoonpreview.jpg','after-spoon.jpg'),('bottlefix/bone2.jpg','after-bone.jpg'),('bottlefix/fixedpetal.jpg','after-petal.jpg')]:copy(src,name)
for source in ['inventory','bottlefix']:
 copy(source+'/route.txt',source+'-route.txt')
report={'source_commit':'7563ad3c6f83262179b7e4da064c45497d2a8ccf','kernel32_sha256':hashlib.sha256((work/'fixed/dist/source/host/kernel32.js').read_bytes()).hexdigest(),'profile':'en-GB','before_and_after':items}
(dest/'comparison.json').write_text(json.dumps(report,indent=2)+'\n')
print(items)
