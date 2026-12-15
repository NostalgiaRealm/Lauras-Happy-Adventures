"""Measure the same title-screen credits in two private PT editions with the same executable."""
import json
import statistics
import subprocess
import sys
from summarize import OUT,WORK,rows,summarize
from tour import TOOL,wait_until_launched
from quit_no import is_no
from check import read

TAGS={'pt-credits-60':'credits-60','pt-credits-free':'normal'}


def play(tag,display):
    assert tag in TAGS and 941<=display<990
    root=WORK/tag
    root.mkdir()
    with (root/'launch.log').open('x') as out:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,'pt-PT',str(display),TAGS[tag]],stdout=out,stderr=out)
        g=wait_until_launched(tag,proc)
        g.run('route:creditstitle')
        for n in range(1,5):
            g.run('wait:22500')
            if g.state()['k']!=22:break
            g.run('shot:credits-'+str(n))
        g.route('scene:marelle_4 wait:1600 shot:automatic-return route:creditsexit'.split())
        if is_no(root/'shots/close-menu.png'):g.run('Left:165:920')
        g.run('shot:close-menu-yes')
        assert not is_no(root/'shots/close-menu-yes.png')
        g.run('Enter:165:240')
        assert proc.wait(timeout=55)==0
        summarize(tag)


def measure(tag):
    root=WORK/tag
    summarize(tag)
    doc,shots=read(tag)
    assert doc['media']['locale']=='pt-PT' and doc['exitCodes']==[0]
    assert shots['credits-choice'][0]['k']==9 and shots['credits-start'][0]['k']==22
    assert shots['automatic-return'][0]['k']==9
    assert all(shots['credits-'+str(i)][0]['k']==22 for i in (1,2,3))
    data=list(rows(root/'state.jsonl'))
    scroll=[r for r in data if 'credits' in r]
    assert len(scroll)>1000 and all(r['state']==22 and r['scene']=='marelle_4' for r in scroll)
    assert {r['credits'][2] for r in scroll}=={40}
    title=[r for r in data if r['ms']<scroll[0]['ms'] and r['scene']=='marelle_4' and r['state']==9]
    ticks=title[-1]['tick']-title[0]['tick']
    span=title[-1]['ms']-title[0]['ms']
    height=1+max(r['credits'][0] for r in scroll)
    assert height==10
    wraps=[b['ms'] for a,b in zip(scroll,scroll[1:]) if b['credits'][0]<a['credits'][0]]
    lines=[b-a for a,b in zip(wraps,wraps[1:])]
    assert len(lines)>200
    output=dict(source=tag+'.json',titleTicks=ticks,titleMs=span,titleTicksPerSecond=round(ticks*1000/span,4),
                observedThresholdMs=40,pixelsPerLine=height,samples=len(scroll),wholeLines=len(lines),
                observedMs=scroll[-1]['ms']-scroll[0]['ms'],medianLineMs=statistics.median(lines),
                meanStepMs=round(statistics.mean(lines)/height,4),steps=[])
    if (root/'cap-version').exists():
        output['mangohud']=(root/'cap-version').read_text().strip()
        output['settings']=(root/'cap-settings').read_text().strip()
        assert 'fps_limit=60' in output['settings']
    output['steps']=[[r['ms']-scroll[0]['ms'],*r['credits'][:2]] for r in scroll]
    print(tag,output['titleTicksPerSecond'],len(scroll),output['meanStepMs'],flush=True)
    return output


def report():
    runs={tag:measure(tag) for tag in TAGS if (WORK/tag/'status').exists()}
    assert runs
    output={'scope':'Fresh European Portuguese installations. Down, Right, Up, Enter on the title. No keyboard input during the scroll. Timer samples are independent of screen captures. The main game tick stops in mode 22, so the rate estimate uses only title mode 9 before entry. Step averages divide durations of complete observed lines by their ten positions.',
            'columns':['relativeMs','linePosition','elapsedTimerMs'],'runs':runs}
    (OUT/'title-credits.json').write_text(json.dumps(output,separators=(',',':'))+'\n')


if __name__=='__main__':
    if len(sys.argv)>1:play(sys.argv[1],int(sys.argv[2]))
    else:report()
