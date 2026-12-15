"""After a recorded No at the game's exit prompt, choose Yes by keyboard."""
import json
from pathlib import Path
import sys
import time
from PIL import Image
from drive import Retail,ROOT
from summarize import rows,WORK


def is_no(path):
    with Image.open(path) as im:
        im=im.convert('RGB')
        assert im.size==(640,480)
        def score(x):
            return sum(1 for r,g,b in (im.getpixel((col,row)) for col in range(x,x+88)
                        for row in range(218,260)) if r>190 and g>145 and b<120)
        left,right=score(222),score(334)
        assert max(left,right)>5
        return right>left


def retry(tag):
    base=WORK/tag
    assert tag.startswith('tour-') and base.resolve().parent==WORK
    shot=base/'shots/close-menu.png'
    if not shot.exists() or time.time()-shot.stat().st_mtime<3:return False
    if (base/'status').exists() and len((base/'status').read_text().splitlines())==len((base/'starts').read_text().splitlines()):return True
    if not is_no(shot):return True
    game=Retail(tag)
    state=game.state()
    assert state['s']=='marelle_4' and state['k']==9
    game.route('shot:postNo Enter:170:5900 mode:15 shot:second-prompt'.split())
    if is_no(base/'shots/second-prompt.png'):game.run('Left:165:920')
    game.run('shot:yesretry')
    assert not is_no(base/'shots/yesretry.png')
    game.run('Enter:165:240')
    return True


if __name__=='__main__':
    tags=set(sys.argv[1:])
    deadline=time.monotonic()+2400
    while tags and time.monotonic()<deadline:
        for t in tags.copy():
            if retry(t):
                print('CHECKED',t,flush=True)
                tags.remove(t)
        time.sleep(1)
