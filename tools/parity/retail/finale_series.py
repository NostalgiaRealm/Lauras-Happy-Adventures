"""Run keyboard-only passive ending comparisons in private PC installations."""
import subprocess
import sys
import time
from drive import Retail
from checkpoints import BASE
from p3_checkpoint import TOOL
from summarize import summarize
from tommy import approach as approach_tommy
from maid_ending import start as start_maid
from wand_branch import LOCAL_PORTUGUESE, MAID, PARENTS, SUPPLEMENT
from parent_ending import approach as approach_parent

CHECKPOINTS={'enbr-handoff':SUPPLEMENT['enbr-handoff'],'tommy-nl-return':'nlbinoculars.json','tommy-retry':'nlbinoculars.json','tommy-dutch':'nlbinoculars.json','tommy-it':'nlbinoculars.json',
             'maid-us':'afterusfinal.json','maid-es':'afterusfinal-es.json'}


CHECKPOINTS.update({tag:slot for tag,(_,slot) in PARENTS.items()})


def run(tag,screen):
    tag,_,checkpoint=tag.partition('=')
    if tag in CHECKPOINTS:
        assert not checkpoint
        checkpoint=CHECKPOINTS[tag]
    else:
        assert tag in LOCAL_PORTUGUESE and tag.endswith('-handoff') and checkpoint
    assert 941<=screen<990 and not (BASE/tag).exists()
    with (BASE/(tag+'.log')).open('x') as out:
        proc=subprocess.Popen([sys.executable,str(TOOL/'p3_checkpoint.py'),tag,checkpoint,str(screen)],
                              stdout=out,stderr=subprocess.STDOUT)
        for _ in range(160):
            if proc.poll() is not None:raise RuntimeError('Launcher stopped: '+tag)
            if (BASE/tag/'shots/stockrestore.png').is_file():break
            time.sleep(1)
        else:raise TimeoutError('No playable restoration: '+tag)
        time.sleep(1)
        game=Retail(tag)
        s=game.state()
        assert s['k']==9 and s['r']==1,s
        if tag in MAID:
            assert s['s']=='1etage'
            game.run('route:maidlast')
            start_maid(tag)
        elif tag in PARENTS:
            approach_parent(tag)
        else:
            assert s['s']=='3rdfloor'
            approach_tommy(tag)
        assert proc.wait(timeout=55)==0
        summarize(tag)


if __name__=='__main__':
    for tag in sys.argv[2:]:run(tag,int(sys.argv[1]))
