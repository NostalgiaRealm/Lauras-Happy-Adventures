"""Check the five differently timed capture names in the independent UK comparison."""
import json
from pathlib import Path
src=Path('evidence/parity')
report=json.loads((src/'retail/progression.json').read_text())
rows={r['step']:r for r in map(json.loads,(src/'earned/progress.jsonl').read_text().splitlines()) if 'step' in r}
offsets={
 'selected':('0130','0134','Early attempt before retrieving the plaster. Picked it up and selected it again.'),
 'arrival2':('0176','0176','Repeated the stair approach.'),
 'headingout':('0610','0615','The two labels are on opposite sides of the same doorway action.'),
 'homewithmilk':('1302','1311','Returned through the gate and entered the house, then gave the milk.'),
 'homemother':('2190','2212','Retried the front gate, entered and spoke with Mother.')}
result=[]
for pair in report['pairedShots']['pairs']:
 if pair['sameSceneAndMode']:continue
 name=pair['shot']
 match,end,note=offsets[name]
 row=rows[pair['browserLabel']]
 assert [row['scene'],row['mode']]==pair['browser']
 assert [rows[match]['scene'],rows[match]['mode']]==pair['retail']
 if name=='selected':assert rows[end]['held']>0
 if name in ['homewithmilk','homemother']:assert rows[end]['remaining']==(3 if name=='homewithmilk' else 2)
 result.append(dict(shot=name,note=note,source=pair,matchedAt=match,outcome=end,
     observed=[{k:rows[x][k] for k in ('step','command','scene','mode','held','remaining','complete')}
         for x in dict.fromkeys((pair['browserLabel'],match,end))]))
assert len(result)==len(offsets)
assert report['sameInitialValues'] and len(report['initialBrowser'])==39
assert all(v['ignoringTitleResets']['same'] for v in report['events'].values())
out=dict(scope='Same scene and UI mode at nearby commands. These are input and state comparisons, not image comparisons.',initial=len(report['initialBrowser']),changed=len(report['events']),differentCaptures=result)
(src/'integration/paired-review.json').write_text(json.dumps(out,indent=2)+'\n')
print(out['initial'],out['changed'],len(result))
