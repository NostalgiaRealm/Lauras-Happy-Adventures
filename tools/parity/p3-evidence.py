"""Summarize the real input captures for the three Pentium III releases."""
from pathlib import Path
import hashlib,json,shutil
root=Path('work/parity/p3')
out=Path('evidence/parity/integration')
def digest(path):return hashlib.sha256(path.read_bytes()).hexdigest()
summary={}
for lang in ['de-p3','en-GB-p3','fr-p3']:
    directory=root/'capture'/lang
    events=json.loads((directory/'events.json').read_text())
    assert not any(e['kind']=='error' for e in events)
    states=[]
    for e in events:
        if e['kind']!='state': continue
        current=[e['scene'],e['state']]
        if not states or states[-1]['state']!=current:
            states.append(dict(state=current,time_ms=e['time'],live=e.get('live'),soundBytes=e.get('soundBytes')))
    assert [s['state'] for s in states]==[['marelle_4',9],['marelle_4',19],['intro',9],['3rdfloor',9],['3rdfloor',15],['3rdfloor',9]]
    data=Path('work/parity/horse-'+lang)
    rows=[json.loads(line) for line in (data/'run.jsonl').read_text().splitlines()]
    assert not any('issue' in e or e.get('kind')=='error' for e in rows)
    voice=[v for row in rows for v in row.get('audio',[]) if v[3]=='40006a']
    horse=[dict(step=r['label'],rule=r['delta']['iBasculeHorse']['r']) for r in rows if 'iBasculeHorse' in r.get('delta',{})]
    assert voice and horse[-1]['rule']==2
    assert any(r.get('command')=='Space:220:420' for r in rows)
    summary[lang]=dict(scenes=states,reads_sha256=digest(directory/'blocks.json'),horse=horse,voice=voice,
      recorded_inputs='../horse-'+lang+'/inputs.jsonl',observations='../horse-'+lang+'/progress.jsonl')
    (out/lang).mkdir(exist_ok=True)
    for label in ('hopscotch','book','playing','bedroom','pause','resume'):
        shutil.copyfile(directory/(label+'.png'),out/lang/(label+'.png'))
summary['engine']=json.loads((Path('build/engines/engines.json')).read_text())['families']['p3']
(out/'p3.json').write_text(json.dumps(summary,indent=2)+'\n')
