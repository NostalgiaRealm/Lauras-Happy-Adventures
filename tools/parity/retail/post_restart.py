"""Reopen the original player's own completed game after a full process restart."""
import hashlib
import json
from math import dist
import subprocess
import sys
from checkpoints import ACTOR,SAVE
from quit_no import is_no
from summarize import OUT,WORK,rows,summarize
from tour import TOOL,wait_until_launched
from wand_branch import TARGETS
from check import read

PATHS={'pt-handoff':'lusitania','br-handoff':'brstory'}


def play(tag,display):
    assert tag in PATHS and 941<=display<990
    root=WORK/tag
    assert (root/'status').read_text().split()==['0']
    assert (root/'shots/late-title.png').exists()
    save=root/'home/.wine'/SAVE/ACTOR
    files={p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in save.iterdir() if p.is_file()}
    assert 'general.sav' in {k.lower() for k in files}
    assert files!=json.loads((root/'checkpoint.json').read_text())['sha256']
    with (root/'before-cold-start.json').open('x') as out:json.dump(files,out,indent=2)
    with (root/'post-restart.log').open('x') as out:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,TARGETS[tag],str(display),'credits-60'],
                              stdout=out,stderr=out)
        g=wait_until_launched(tag,proc)
        g.run('route:returnfree')
        if tag=='br-handoff':
            a=g.actors('3rdfloor')
            assert a['Global']['v'][47:52]==[1]*5 and a['Global']['v'][54]==0
            assert '18' not in a['Kim']['playerObjects'] and a['iGameIntroKim']['r']==0
            g.run('route:freetommy')
        g.run('route:freexit' if tag=='br-handoff' else 'route:freexitpt')
        if is_no(root/'shots/free-close.png'):g.run('Left:165:920')
        g.run('shot:free-yes')
        assert not is_no(root/'shots/free-yes.png')
        g.run('Enter:165:240')
        assert proc.wait(timeout=55)==0
    summarize(tag)


def result(tag):
    root=WORK/tag
    doc,shots=read(tag)
    assert doc['exitCodes']==[0,0]
    saved=json.loads((root/'before-cold-start.json').read_text())
    out=dict(source=tag+'.json',restart='60 fps upper bound',filesAfterParty=saved,
             browser='../'+PATHS[tag]+'/progress.jsonl',checks=[])
    browser=list(rows(OUT.parent/PATHS[tag]/'progress.jsonl'))
    end=next(i for i,row in enumerate(browser) if row.get('command','').startswith('ending:'))
    browser=browser[end:]
    for label in ('completed-restored','freewalk','freebag','freeafter'):
        r,g,a=shots[label]
        assert g['task']==-1 and g['remaining']==0 and g['facets']==[1]*5
        row=dict(label=label,stock=r['p'],mode=r['k'])
        target=next((x for x in browser if x.get('command')=='shot:'+label),None)
        if target:
            assert target['complete']==g['facets'] and target['remaining']==g['remaining']
            assert target['mode']==r['k']
            row.update(browserStep=target['step'],browser=target['position'])
        out['checks'].append(row)
    start=shots['completed-restored'][0]['p']
    moved=shots['freewalk'][0]['p']
    out['walkDistance']=round(dist(start[:3],moved[:3]),4)
    assert out['walkDistance']>.1
    assert shots['freebag'][0]['k']==31 and shots['freeafter'][0]['k']==9
    if tag=='br-handoff':
        before,g,a=shots['tommyafter']
        after,h,b=shots['againafter']
        assert '18' not in a['playerObjects']
        assert g['remaining']==h['remaining']==0 and g['task']==h['task']==-1
        assert after['r']==1
        out['tommy']=[v for ms,v in doc['voices'] if before['ms']<ms<after['ms']]
        visit=next(i for i,row in enumerate(browser) if row.get('command')=='shot:brtommyagain')
        done=next(i for i,row in enumerate(browser) if row.get('command')=='shot:brreplaydone')
        requests=[v.zfill(8) for row in browser[visit:done+1] for v in row.get('sound',[])]
        assert requests==out['tommy']==['00290013']
        walk=next(row for row in browser if row.get('command')=='shot:brfreeagain')
        moved=shots['freeagain'][0]['p']
        out['afterTommy']=dict(stock=[after['p'],moved],
                              browser=[browser[done]['position'],walk['position']],
                              browserVoiceIds=requests,browserStep=walk['step'])
        assert dist(after['p'][:3],moved[:3])>.1
        assert shots['freeagain'][1]['facets']==[1]*5 and shots['freeagain'][0]['r']==1
    return out


if __name__=='__main__':
    if len(sys.argv)>1:play(sys.argv[1],int(sys.argv[2]))
    else:
        reports={k:result(k) for k in PATHS if (WORK/k/'status').exists() and (WORK/k/'status').read_text().split()==['0','0']}
        assert reports
        (OUT/'post-restart.json').write_text(json.dumps(reports,indent=2)+'\n')
