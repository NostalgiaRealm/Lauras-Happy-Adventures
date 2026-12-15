"""Automatic Caverne checks with genuine game-generated files and private displays."""
import subprocess
import sys
import time
from drive import Retail
from checkpoints import BASE
from p3_checkpoint import TOOL
from quit_no import is_no
from summarize import summarize
from wand_branch import SUPPLEMENT

SLOTS={'pt-cart':'cart.json','br-cart':'cavernbr.json','uk-gems-679':'679.json','nl-gems-640':'640.json','it-gems-640':'640-it.json',
       'fr-gems-679':'679-fr-p3.json','de-gems-679':'679-de-p3.json',
       'us-gems-7573':'7573.json','es-gems-7573':'7573-es.json'}


def check(tag,screen):
    checkpoint=SUPPLEMENT[tag] if tag=='enbr-cart' else SLOTS[tag]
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
        print(tag,s,flush=True)
        assert s['s']=='caverne' and s['k']==9 and s['r']==1,s
        game.route('route:caverncheck route:exit'.split())
        if is_no(game.images/'close-menu.png'):game.run('Left:165:920')
        game.run('shot:close-menu-yes')
        assert not is_no(game.images/'close-menu-yes.png')
        game.run('Enter:165:240')
        assert proc.wait(timeout=55)==0
        summarize(tag)


if __name__=='__main__':
    for tag in sys.argv[2:]:check(tag,int(sys.argv[1]))
