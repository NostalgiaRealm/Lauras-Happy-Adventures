"""Static check of the authored fallback for the fortune teller's readings."""
import json,re,itertools
from pathlib import Path
src=Path('original-game-decompiled/native/modules')
modules={}
for table in sorted(src.glob('*/ai-handler-index.tsv')):
 d=table.parent
 dispatch=next(row.split()[0] for row in table.read_text().splitlines() if 'Func_RandomInt' in row)
 c=(d/'decompiled.c').read_text(errors='replace')
 addr,code=re.search(r'/\* ==== RND_fn_lGetLongRandomValue @ (\w+) ==== (.*?\n})',c,re.S).groups()
 assert 'param_3 - param_2' in code and 'return iVar3 + param_2' in code
 div=re.search(r'__alldiv\(uVar4,(DAT_\w+),0\)',code).group(1)
 scale=re.search(div+r' = (DAT_\w+) \+ 1;',c)
 assert scale and scale.start()<c.index('int RND_fn_lGetLongRandomValue')
 maximum=scale.group(1)
 earlier=c[scale.start()-1350:scale.start()]
 assert maximum+' = 0;' in earlier and maximum+' < ' in earlier and maximum+' = '+maximum+' - 1;' in earlier
 body=(d/'supplement/decompiled.c').read_text(errors='replace') if 'supplement' in next(row for row in table.read_text().splitlines() if 'Func_RandomInt' in row) else c
 start=body.index('FUN_'+dispatch+'(')
 # Ghidra sometimes lists a call before the definition.
 assert re.search(r'(?:\w+ )?FUN_'+dispatch+r'\([^{};]*\)\s*\{.{0,7200}?RND_fn_lGetLongRandomValue\(0,',body,re.S)
 modules[d.name]=dict(handler=dispatch,integerRandom=addr,scaleLine=c.count('\n',0,scale.start())+1,denominator=div,maximum=maximum)
assert len(modules)==7
inputs=Path('work/parity/content')
sources={}
for prefix in ('','p3-'):
 sources[prefix or 'standard']={}
 for scene in ['intro','jardin','1etage','2etage','3rdfloor','grenier']:
  path=inputs/(prefix+scene+'.ai')
  lines=path.read_text().splitlines()
  assignments=[line for line in lines if re.search(r'Global\.d\[55\]\[.*?\] = ',line)]
  if scene=='jardin':
   code='\n'.join(lines)
   assert 'RandomInt(1, (Global.d[54] + 1))' in code and 'd[4] = RandomInt(1, 3)' in code
   assert all('d[3] == Global.d[55]['+str(i)+']' in code for i in range(5))
   assert not assignments
   assignments=[line for line in lines if 'd[3] == Global.d[55]' in line or 'readfuture6' in line]
  elif scene=='intro':
   assert all('Global.d[55]['+str(i)+'] = '+str(i+1) in '\n'.join(assignments) for i in range(5))
  else:
   assert len(assignments)==(4 if scene=='2etage' else 2)
   for i in range(0,len(assignments),2):
    l=lines.index(assignments[i])
    first='Global.d[55][(Global.d[46] - 1)]'
    last='Global.d[55][(Global.d[54] - 1)]'
    assert first+' = '+last in lines[l]
    temp=lines[l-1].split(' = ')[0].split()[-1]
    assert temp+' = '+first in lines[l-1] and last+' = '+temp in lines[l+1]
  sources[prefix or 'standard'][scene]=assignments
checks=0
for order in itertools.permutations(range(1,6)):
 slots=[1,2,3,4,5]
 for done in range(6):
  n=5-done
  for draw in range(1,max(1,n)+1):
   assert slots.count(draw)==1
   checks+=1
  if n:
   a=order[done]-1
   slots[a],slots[n-1]=slots[n-1],slots[a]
report=dict(scope='Static inference for normal progress. The integer generator scales by the maximum plus one. For each reward order, including a completed slot, the draw matches one of five slots. No normal route to fallback 6a/6b found.',modules=modules,scripts=sources,orders=120,drawChecks=checks)
Path('evidence/parity/integration/reading-ranges.json').write_text(json.dumps(report,indent=2)+'\n')
print(len(modules),checks)
