"""Normal initial bedroom to Grandpa, leaving a test display ready for actual play."""
from pathlib import Path
import subprocess
import sys
from tour import BASE, TOOL, p3_relaunch, wait_until_launched

PROFILES={'grand-p3':'en-GB-p3','grand-nl':'nl'}


def launch(tag,screen):
    assert tag in PROFILES and 941<=screen<990
    assert not Path(f'/tmp/.X{screen}-lock').exists()
    assert not Path(f'/tmp/.X11-unix/X{screen}').exists()
    root=BASE/tag
    root.mkdir()
    locale=PROFILES[tag]
    with (root/'launch.log').open('w') as log:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(screen)],stdout=log,stderr=log)
        game=wait_until_launched(tag,proc)
        if locale.endswith('-p3') and 'AuthenticAMD' in Path('/proc/cpuinfo').read_text():
            game,proc=p3_relaunch(locale,screen,game,proc,log)
        game.run('route:grandfirst')
        print('Waiting for play in another terminal.',flush=True)
        assert proc.wait()==0


if __name__=='__main__':launch(sys.argv[1],int(sys.argv[2]))
