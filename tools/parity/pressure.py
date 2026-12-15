"""Summarize interval allocation observations from normal gameplay, excluding diagnostic jumps."""
import json,sys
from pathlib import Path
src=Path('work/parity')
dest=Path('evidence/parity/integration/pressure.json')

def audit(path):
 rows=[]
 first=None
 histories=[]
 for line in path.read_text().splitlines():
  r=json.loads(line)
  if 'version' in r and 'locale' in r:first=r
  if 'label' not in r:continue
  p=r.get('heap',{}).get('pressure')
  if not p:continue
  assert p['limit']==p['wasmBytes']
  for k in ('end','minimum','peak'):
   v=p[k]
   assert v['freeContiguous']==p['limit']-v['pageBytes']-v['bump']>0
   assert v['safeGap']==p['limit']-v['pageBytes']-v['watermark']>0
   assert v['freeContiguous']>=p['minimum']['freeContiguous']
   assert v['live']<=p['peak']['live']
  x=dict(step=r['label'],command=r['command'],scenes=[p['sceneAtStart'],p['sceneAtEnd']],**p)
  rows.append(x)
  for t in r['history']:
   if not histories or histories[-1]['scene']!=t[1]:
    histories.append(dict(step=r['label'],scene=t[1]))
 if not rows:return None
 peak=max(rows,key=lambda r:r['peak']['live'])
 tight=min(rows,key=lambda r:r['minimum']['freeContiguous'])
 conservative=min(rows,key=lambda r:r['end']['safeGap'])
 largest=max(rows,key=lambda r:r['largestRequest'])
 intervals={}
 for r in rows:
  key=' to '.join(r['scenes'])
  t=intervals.setdefault(key,dict(observations=0,allocs=0,releases=0,pages=0,peakBytes=0,minimumGap=2**32,largestRequest=0))
  t['observations']+=1
  for k in ('allocs','releases','pages'):t[k]+=r[k]
  t['peakBytes']=max(t['peakBytes'],r['peak']['live'])
  t['minimumGap']=min(t['minimumGap'],r['minimum']['freeContiguous'])
  t['largestRequest']=max(t['largestRequest'],r['largestRequest'])
 return dict(recording=first,first=rows[0]['step'],last=rows[-1]['step'],commands=len(rows),wasmBytes=rows[0]['wasmBytes'],
             peak=peak,tightest=tight,conservative=conservative,largest=largest,
             endings=[r for r in rows if r['command'].startswith('ending:')],
             intervals=intervals,sceneChanges=histories)

data={}
for name in sys.argv[1:] or ['earned','motherlast','fatherlast','alternate','tommy-last','purpleplay','endingui','finalfr','finalde','usstory','nlstory','actualfr','actualde','finalretake','replayp3','replayfinal','finalit','esending','lusitania','brstory']:
 path=src/name/'run.jsonl'
 if not path.exists():continue
 result=audit(path)
 if not result:continue
 data[name]=result
 print(name,result['commands'],result['peak']['peak']['live'],result['tightest']['minimum']['freeContiguous'],result['largest']['largestRequest'])
dest.write_text(json.dumps(data,indent=2)+'\n')
