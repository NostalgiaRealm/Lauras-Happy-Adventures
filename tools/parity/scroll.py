"""Measure the elapsed time between text increments, independently of returning to the title."""
import json
import statistics
from collections import Counter
from pathlib import Path

root=Path('work/parity')
dest=Path('evidence/parity/integration')
def export(rows,label):
    assert len(rows)>1000 and set(r[3] for r in rows)=={40}
    start=rows[0][0]
    rows=[[round(t-start,3),e,s] for t,e,s,_ in rows]
    filename='scroll-'+label+'.json'
    (dest/filename).write_text(json.dumps(rows,separators=(',',':'))+'\n')
    # Each observed decrease is a wrap or an end-of-mode reset. Use
    # complete cycles only, discarding the first and last partial line.
    height=max(s for _,_,s in rows)+1
    wraps=[b[0] for a,b in zip(rows,rows[1:]) if b[2]<a[2]]
    spans=[b-a for a,b in zip(wraps,wraps[1:])]
    assert height>1 and len(spans)>10
    ticks=[b for a,b in zip(rows,rows[1:]) if a[2]!=b[2]]
    skipped=sum((b[2]-a[2])%height>1 for a,b in zip(rows,rows[1:]))
    return dict(data=filename,samples=len(rows),spanMs=rows[-1][0],observedPositions=height,
       thresholdMs=40,wraps=len(wraps),changedSamples=len(ticks),nonAdjacent=skipped,
       observedChangesAboveThreshold=sum(e>40 for _,e,s in ticks),
       pollMedianMs=round(statistics.median(b[0]-a[0] for a,b in zip(rows,rows[1:])),3),
       medianLineMs=round(statistics.median(spans),3),
       averageMsPerStep=round(statistics.mean(spans)/height,4),
       stepDurationsMs=dict(sorted(Counter(e for t,e,s in ticks).items())))
def original(session,scene):
    rows=[json.loads(line) for line in (root/'retail'/session/'state.jsonl').open() if '"credits"' in line]
    assert rows and all(r['state']==22 and r['scene']==scene for r in rows)
    return [(r['ms'],r['credits'][1],r['credits'][0],r['credits'][2]) for r in rows]

out={}
for locale,port,stock in [('pt-PT','lusitania','pt-handoff'),('pt-BR','brstory','br-handoff')]:
    win=original(stock,'fin')
    web=json.loads((root/port/'scroll.json').read_text())
    assert web['addresses']==dict(elapsed=0x5d0990,lineStep=0x5d107c,threshold=0x5aac7c)
    a=export(web['rows'],locale+'-port')
    b=export(win,locale+'-original')
    assert a['changedSamples']==a['observedChangesAboveThreshold']
    assert a['observedPositions']==b['observedPositions']==10 and a['nonAdjacent']==0
    out[locale]=dict(port=a,original=b)
    print(locale,[(x['spanMs'],x['wraps'],x['observedPositions'],x['averageMsPerStep']) for x in (a,b)])
control=export(original('pt-credits-60','marelle_4'),'pt-PT-menu-60')
control['settings']=(root/'retail'/'pt-credits-60'/'cap-settings').read_text().strip()
control['scope']='Separate original Portuguese menu, MangoHud frame cap, not an earned ending.'
print('PT menu cap 60',control['wraps'],control['averageMsPerStep'])
uncapped=export(original('pt-credits-free','marelle_4'),'pt-PT-menu-free')
uncapped['scope']='Same original Portuguese menu without frame cap. This control also uses the title option.'
assert uncapped['wraps']==control['wraps']
print('PT menu uncapped',uncapped['wraps'],uncapped['averageMsPerStep'])
result=dict(uncapped=uncapped,columns=['relative ms','last timer read','scroll position within line'],runs=out,control=control,
  scope='Fin 22. Browser sampled once per frame. Windows polled at about 40 ms intervals. Position can change between polls. Average step time uses whole observed lines. Elapsed timer values on Windows can come from later frames than the increment.')
(dest/'scroll.json').write_text(json.dumps(result,indent=2)+'\n')
