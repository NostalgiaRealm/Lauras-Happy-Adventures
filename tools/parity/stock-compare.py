"""Verify game state and controls after opening a checkpoint shared with retail Wine."""
from pathlib import Path
import json,sys

root=Path('evidence/parity')
results={}
for scene in sys.argv[1:]:
 original=json.loads((root/'xlang'/('stock-'+scene+'.json')).read_text())
 assert original['sceneCandidate']==scene
 if original['sourceLocale']=='en-US':
  assert scene=='us-after-tommy'
  expected='3rdfloor'
  languages=['en-us','es']
  flags=[0,0,1,0,0]
  story=4294967295
 else:
  assert original['sourceLocale']=='en-GB'
  expected=scene
  languages=['en-gb','fr','de']
  flags=[0,1,1,1,1]
  story=1
 summary=dict(source=original,profiles={})
 for language in languages:
  folder=root/('load-'+scene+'-'+language)
  build=json.loads((folder/'build.json').read_text())
  log=[json.loads(line) for line in (folder/'progress.jsonl').read_text().splitlines()]
  assert not any('issue' in r or 'error' in r for r in log)
  obs={r['command'][5:]:r for r in log if r['command'].startswith('shot:')}
  assert obs['slot']['mode']==19
  states={}
  for tag,mode in [('resumed',9),('turned',9),('inventory',31),('paused',15),('continued',9)]:
   row=obs[tag]
   assert row['scene']==expected and row['mode']==mode,(folder,tag,row['scene'],row['mode'])
   assert row['remaining']==5-sum(flags) and row['complete']==flags and row['story']==story
   assert (folder/row['image']).is_file()
   states[tag]=dict(step=row['step'],mode=mode,position=row['position'],image=folder.name+'/'+row['image'])
  assert states['resumed']['position'][3]!=states['turned']['position'][3]
  summary['profiles'][language]=dict(runtime=build['sortedPathsAndDigestsSha256'],
    state=obs['resumed']['complete'],remaining=obs['resumed']['remaining'],
    story=obs['resumed']['story'],observations=states,
    minimumGap=min(r['heap']['gap'] for r in log))
 assert len({v['runtime'] for v in summary['profiles'].values()})==1
 results[scene]=summary
 print(scene,len(summary['profiles']),'profiles,',len(original['sha256']),'files')
(root/'xlang'/'stock-compare.json').write_text(json.dumps(results,indent=2)+'\n')
