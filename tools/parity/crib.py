"""Audit original baby and maid cues against actions on two unmodified UK slots."""
import json
from pathlib import Path
src=Path('work/parity')
out=Path('evidence/parity')
def observe(source, family='uk'):
 catalog=json.loads((out/('content/'+family+'-replies.json')).read_text())['records']
 cue={int(item['resource'],16):name for name,item in catalog.items()
      if name.startswith(('3rdfloor/mbaby_', '1etage/bonne_')) and item['resource']}
 result=[]
 values={};baby={};maid={};held=0
 for line in (src/source/'run.jsonl').read_text().splitlines():
  record=json.loads(line)
  if 'label' not in record:continue
  delta=record['delta']
  values.update(delta.get('Global',{}).get('diff',{}))
  baby.update(delta.get('IBaby',{}).get('diff',{}))
  maid.update(delta.get('DS3_Maid',{}).get('diff',{}))
  held=delta.get('Kim',{}).get('diff',{}).get('18',held)
  for _,_,kind,sound in record['audio']:
   sound=int(sound,16)
   if kind!=2 or sound not in cue:continue
   if sound not in [0x2700bb,0x2700c1,0x2700c2,0x2700c5,0x2700c6,0x2700c3,0x2700c4,0x28000b,0x28000c,0x27010b] and sound not in range(0x270110,0x270114):continue
   item=dict(step=record['label'],request=hex(sound),authored=cue[sound],
      active=values['46'],touched=values['35'],settled=values['37'],held=held,
      at=record['state']['p'],scene=record['state']['s'])
   assert item['active']==2 and item['settled']==0
   if sound in range(0x270110,0x270114):
    item['draw']=baby['2' if family=='p3' else '10']
    assert item['held'] and item['touched'] and item['draw'] in range(4)
    assert item['draw']==sound-0x270110
   if sound in [0x2700c3,0x2700c4,0x28000b,0x28000c]:
    assert item['touched'] and maid['6']==1
   result.append(item)
 return result
a=observe('babyhelp')
b=observe('cribfood')
assert [e['request'] for e in a][-4:]==['0x2700c3','0x28000b','0x2700c4','0x28000c']
assert sum(e['request']=='0x2700bb' for e in a)>=5
seen=sorted(set(e['draw'] for e in b if 'draw' in e))
sounds=sorted(set(e['request'] for e in b if 'draw' in e))
purple=observe('purplecrib','p3')
assert seen==sorted(set(e['draw'] for e in purple if 'draw' in e))==list(range(4))
assert sounds==sorted(set(e['request'] for e in purple if 'draw' in e))
report=dict(scope='UK standard and Pentium III keyboard trials. Dialogue request IDs checked against each original script catalog. No control of the random generator. Baby variable 10 on standard, 2 on Pentium III.',babyhelp=a,cribfood=b,purplecrib=purple,draws=seen,unhappy=sounds)
(out/'integration/crib.json').write_text(json.dumps(report,indent=2)+'\n')
print(len(a),len(b),seen,sounds)
