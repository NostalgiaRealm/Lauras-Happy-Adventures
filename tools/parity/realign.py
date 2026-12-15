"""Consolidate the diagnostic retest after the arena fix (separate from player input)."""
from pathlib import Path
import json
source=Path('work/parity/realign')
out=Path('evidence/parity/inventory')
cases={}
for file in sorted(source.glob('*/heap.json')):
    data=json.loads(file.read_text())
    assert data['complete'] and not data['errors']
    rows=[dict(stage=s['label'],scene=s['scene'],mode=s['state'],span=s['span'],gap=s['gap'],live=s['live'],issue=s['issue']) for s in data['samples']]
    assert len({r['scene'] for r in rows})==11 and not any(r['issue'] for r in rows)
    cases[data['locale']]=dict(min_gap=min(r['span']['lowestContiguous'] for r in rows),
        max_live=max(r['span']['livePeak'] for r in rows),samples=rows)
assert len(cases)==9
(out/'retest.json').write_text(json.dumps(cases,indent=1)+'\n')
print({k:(v['min_gap'],v['max_live']) for k,v in cases.items()})
