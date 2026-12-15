"""Audit the same eleven reloads, with independent checks for three kinds of leak."""
import hashlib, json, re
from pathlib import Path
src=Path('work/parity')
out=Path('evidence/parity')
report={}
def read(path):
    return [json.loads(x) for x in path.read_text().splitlines()]
for name,version in [('purpleplay','credits'),('replayp3','replay'),('replayfinal','stream')]:
    log=read(src/name/'run.jsonl')
    data=read(out/name/'progress.jsonl')
    visits=[r for r in data if re.fullmatch('shot:repeat[0-9]+',r.get('command',''))]
    assert [r['command'] for r in visits]==['shot:repeat'+str(i) for i in range(1,12)]
    evidence=[]
    for r in visits:
        assert r['scene']=='3rdfloor' and r['mode']==9 and r['rule']==1
        assert r['complete']==[1]*5 and r['remaining']==0
        h=r['heap']['pressure']['end']
        assert h['freeContiguous']>=h['safeGap']>0
        evidence.append(dict(step=r['step'],shot=r['image'],**h))
    live=[x['live'] for x in evidence]
    free=[x['freeContiguous'] for x in evidence]
    sites=[]
    for s in (row['replayAlloc'] for row in log if 'replayAlloc' in row):
        if s['tag']=='start':continue
        def count(site):
            return sum(v['count'] for k,v in s['sites'].items() if k.startswith(site+':'))
        sites.append(dict(index=s['tag'],records=count('4b25df:148'),uploads=count('4aa161:16384'),files=count('51d168:32')))
    if name=='purpleplay':
        assert all(x>120000 for x in (b-a for a,b in zip(live,live[1:])))
        assert all(b['records']-a['records']==576 and b['uploads']-a['uploads']==2 for a,b in zip(sites,sites[1:]))
    else:
        assert all(s['records']==501 and s['uploads']==2 for s in sites)
        if name=='replayp3':
            assert all(b['files']-a['files']==2 for a,b in zip(sites,sites[1:]))
        else:
            assert all(s['files']==0 for s in sites)
            assert len(set(live[1:]))==len(set(free[1:]))==1
    manifest=out/'integration/verified'/('stage-'+version+'.sha256')
    report[name]=dict(stage=manifest.name,manifest=hashlib.sha256(manifest.read_bytes()).hexdigest(),
        samples=evidence,liveDifference=live[-1]-live[0],fromThirdLoad=live[-1]-live[2],sites=sites,
        owners=[r['replaySlots'] for r in log if 'replaySlots' in r],
        attached=[s['replaySurface']['stats'] for s in log if 'replaySurface' in s])
    print(name,len(visits),'difference from third load',report[name]['fromThirdLoad'])
(out/'integration/replay-audit.json').write_text(json.dumps(report,indent=2)+'\n')
