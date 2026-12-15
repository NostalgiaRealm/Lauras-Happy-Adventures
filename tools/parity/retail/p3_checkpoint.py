"""Launch private browser-generated test slots in the corresponding PC installation."""
from pathlib import Path
import subprocess
import sys
from tour import BASE, TOOL, p3_relaunch, wait_until_launched
from wand_branch import import_saved, TARGETS, SUPPLEMENT


def launch(tag,checkpoint,screen):
    assert tag in TARGETS and 941<=screen<990
    assert not Path(f'/tmp/.X{screen}-lock').exists()
    assert not Path(f'/tmp/.X11-unix/X{screen}').exists()
    locale=TARGETS[tag]
    import_saved(tag,checkpoint)
    with (BASE/tag/'launch.log').open('w') as log:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(screen),'credits-60' if tag in SUPPLEMENT else 'normal'],stdout=log,stderr=log)
        game=wait_until_launched(tag,proc)
        if locale.endswith('-p3') and 'AuthenticAMD' in Path('/proc/cpuinfo').read_text():
            game,proc=p3_relaunch(locale,screen,game,proc,log)
        restore(game,proc)


def restore(game,proc):
    game.run('scene:marelle_4')
    game.route('wait:2250 shot:retailmenu Enter:160:1600 mode:19 wait:600 Down:165:820 shot:stocksaved Enter:180:3100'.split())
    game.until(lambda s:s.get('s') not in ('marelle_4','') and s.get('k')==9,60)
    game.route('wait:4800 ready shot:stockrestore'.split())
    assert proc.wait()==0

if __name__=='__main__':launch(sys.argv[1],sys.argv[2],int(sys.argv[3]))
