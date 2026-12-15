"""One real keyboard route per isolated, already running retail profile."""
from drive import Retail,ROOT,wait,T0
import sys
from pathlib import Path
import json

def profile(tag):
    base=ROOT/'work/parity/retail'/tag
    end=T0()+180
    while T0()<end:
        try:game=Retail(tag);break
        except (FileNotFoundError,AssertionError):wait(.5)
    else:raise TimeoutError('No matching isolated session')
    assert 'LAURA CDFS' in (base/'disc.txt').read_text()
    game.until(lambda s:s.get('s')=='marelle_4' and s['k']==9 and s['tick']>35,90)
    def run(commands):game.route(commands.split())
    run('wait:1000 shot:menu Enter mode:19 wait:1250 shot:notebook Enter edit wait:300 l i v shot:name')
    assert game.state().get('name')=='Liv'
    run('Enter scene:intro wait:1600 shot:intro Escape scene:3rdfloor wait:7000 shot:bedroom')
    game.until(lambda s:s.get('r')==1,60)
    run('Escape mode:15 wait:750 shot:pause Enter mode:9 wait:900 shot:resume')
    run(f'Tab mode:{game.bag_mode} wait:700 shot:bag Right Space wait:350 shot:bag-empty wait:2600 Tab:180:2100')
    if game.state().get('k')==game.bag_mode:run('shot:bag-still Tab:165:1750')
    run('closebag mode:9 wait:650 shot:bag-closed')
    run('Escape mode:15 wait:500 Down:170:750 Down:170:750 Enter:170:3500 shot:after-return')
    print('PROFILE DONE',tag,flush=True)
if __name__=='__main__':profile(sys.argv[1])
