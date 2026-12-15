"""Return to the same unaltered four-facet game slots in isolated, 60 fps Wine launches."""
import json
from pathlib import Path
import subprocess
import sys
import time
from campaign import close
from check import read
from summarize import OUT,WORK,rows,summarize
from tour import TOOL,wait_until_launched
from wand_branch import TARGETS,import_saved


STUDY={'pt-restore-60':('pt-handoff','ptbinoculars.json','lusitania',2661),
       'br-restore-60':('br-handoff','brbinoculars.json','brstory',2696)}


def play(tag,display):
    assert tag in STUDY and 941<=display<990
    assert not Path(f'/tmp/.X{display}-lock').exists()
    assert not Path(f'/tmp/.X11-unix/X{display}').exists()
    root=WORK/tag
    import_saved(tag,STUDY[tag][1])
    with (root/'launch.log').open('x') as out:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,TARGETS[tag],str(display),'credits-60'],
                              stdout=out,stderr=out)
        g=wait_until_launched(tag,proc)
        g.route('scene:marelle_4 wait:2250 shot:retailmenu Enter:160:1600 mode:19 wait:600 Down:165:820 shot:stocksaved Enter:180:3100'.split())
        g.run('scene:3rdfloor')
        g.route('wait:4800 ready shot:stockrestore wait:4800 ready shot:confirmed-arrival'.split())
        g.route('Escape mode:15 wait:850 Down:145:840 Down:145:840 Enter:145:4500 scene:marelle_4'.split())
        close(tag)
        assert proc.wait(timeout=55)==0
    summarize(tag)


def result(tag):
    root=WORK/tag
    original,slot,profile,step=STUDY[tag]
    data=json.loads((root/'checkpoint.json').read_text())
    source=json.loads((WORK/original/'checkpoint.json').read_text())
    assert data==source and len(data['sha256'])==13
    report={'source':tag+'.json','control':original+'.json','sameSlot':slot,'sameFiles':13,
            'browser':{'source':'../'+profile+'/progress.jsonl','step':step}}
    r=next(r for r in rows(OUT.parent/profile/'progress.jsonl') if r.get('step')==str(step) and 'command' in r)
    assert r['complete']==[1,1,0,1,1] and r['story']==3
    report['browser']['position']=r['position']
    for current,kind in [(tag,'capped'),(original,'uncapped')]:
        h=next(r for r in rows(WORK/current/'actors.jsonl') if r['command']=='shot:stockrestore')
        table=h['actors']
        assert table['Global']['v'][46:52]==[3,1,1,0,1,1]
        assert h['state']['s']=='3rdfloor' and h['state']['r']==1
        trial=[r for r in rows(WORK/current/'state.jsonl') if r['ms']<=h['ms'] and r['scene']=='3rdfloor' and r['state']==9]
        start,end=trial[0],trial[-1]
        ticks=end['tick']-start['tick']
        ms=end['ms']-start['ms']
        report[kind]={'position':h['state']['p'],'intro':table['iGameIntroKim']['r'],
                      'ticks':ticks,'elapsedMs':ms,'tickHz':round(ticks*1000/ms,4)}
    cap=report['capped']
    cap['mangohud']=(root/'cap-version').read_text().strip()
    cap['settings']=(root/'cap-settings').read_text().strip()
    value=next(r for r in rows(root/'actors.jsonl') if r['command']=='shot:confirmed-arrival')
    cap['followup']={'position':value['state']['p'],'intro':value['actors']['iGameIntroKim']['r']}
    assert read(tag)[0]['media']['locale']==TARGETS[original]
    return report


if __name__=='__main__':
    if len(sys.argv)>1:
        for tag in STUDY:
            if not (WORK/tag).exists():
                play(tag,int(sys.argv[1]))
                time.sleep(2)
    resultset={tag:result(tag) for tag in STUDY if (WORK/tag/'status').exists()}
    assert resultset
    report={'scope':'Same 13 game files in isolated original Wine installations. Each new player uses Play, Down and Enter to restore the existing slot. Tick rate covers the first bedroom entrance through the original capture. The repeat uses a 60 fps limit and a second observation 4.8 s later. These samples test timing sensitivity.' ,'runs':resultset}
    (OUT/'room-arrivals.json').write_text(json.dumps(report,indent=2)+'\n')
    print(json.dumps(resultset))
