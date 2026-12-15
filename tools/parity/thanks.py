"""Look for static entries to the repeat-thanks dialogue and check two natural returns."""
from pathlib import Path
import json
base=Path('evidence/parity')
content=base/'content'
def read(p): return json.loads(p.read_text())
repeat='mpere_remercielaurarepete'
thanks='mpere_remercielaura'
callback='mPere.Rule[27]'
targets=('mPere.Rule[26]',callback,repeat)
layouts={}
for family in ('uk','esus','nlit','p3'):
 inbound={t:[] for t in targets}
 for path in sorted((content/'branches'/family).glob('*.json')):
  for node,body in read(path).items():
   for target in targets:
    if target in str(body):
     inbound[target].append(path.stem+'/'+node)
   if path.stem=='grenier' and node=='mPere.Rule[21]':
    assert 'ChangeMyComport(mPere.Rule[8])' in str(body)
 assert inbound=={targets[0]:['grenier/mPere.Rule[27]'],callback:[],repeat:['grenier/mPere.Rule[26]']},(family,inbound)
 layouts[family]=inbound
answers=read(content/'dialogue.json')
assert answers['grenier'][thanks][0]['callback']=='mPere.Rule[21]'
versions={}
for name,changes in read(content/'dialogue-variants.json').items():
 refs=[]
 for area,base_lines in answers.items():
  delta=changes[area]
  lines={**base_lines,**delta['different']}
  for line,opts in lines.items():
   if line in delta['absent']: continue
   for choice in opts:
    if choice.get('callback') in targets[:2]:
     refs.append([area,line,choice['callback']])
 assert refs==[['grenier',repeat,callback]],(name,refs)
 versions[name]=refs
runs={}
for directory in ['fatherdance','fatherscore','fathernote']:
 data=[json.loads(line) for line in (base/directory/'progress.jsonl').read_text().splitlines()]
 voices={r['step']:r['sound'] for r in data if any(s.startswith('24') for s in r['sound'])}
 combined=sum(voices.values(),[])
 assert '240018' not in combined
 if directory=='fathernote':
  assert combined.count('24000d')>=2 and '24000e' in combined
 else:
  assert all(s in combined for s in ['240025','24002e'])
  if directory=='fatherscore': assert '240017' in combined
  assert data[-1]['complete']==[0,1,1,1,1] and data[-1]['actor_changes']['iPere']==8
 runs[directory]=voices
pairs={}
for stock,browser,part in [('uk-notes','noterace','270059 24000d 24000d 24000e 24000f 240019 27005a'),
                           ('uk-score','fatherscore','240014 270061 240015 240016 250014 240017 240003 320018 2700f9 240025 24002e')]:
 original=[(ms,s[-6:]) for ms,s in read(base/'retail'/(stock+'.json'))['voices']]
 port=[(row['step'],s) for row in map(json.loads,(base/browser/'progress.jsonl').read_text().splitlines()) for s in row.get('sound',[])]
 def trace(items):
  found=[]
  src=iter(items)
  for word in part.split():
   found.append(next((index,value) for index,value in src if value==word))
  return found
 pairs[stock]=dict(port=browser,stockMs=trace(original),browserSteps=trace(port),otherStockCues=len(original)-len(part.split()))
out=dict(matchedSubsequences=pairs,layouts=layouts,callbacks=versions,runs=runs,limit='No outside entry located in recovered rules or dialogue callbacks. Dynamic destinations outside these tables are not disproved.')
(base/'integration/father-replies.json').write_text(json.dumps(out,indent=2)+'\n')
print(len(layouts),'script sets',len(versions),'tables',len(runs),'browser routes')
