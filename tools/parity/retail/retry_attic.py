"""Reopen the original application after verifying a specific stalled attic test."""
import hashlib
import json
import os
import signal
import subprocess
import sys
import time
from checkpoints import ACTOR, BASE, SAVE
from drive import Retail
from p3_checkpoint import TOOL,wait_until_launched
from summarize import rows


def retry(tag):
    assert tag in ('uk-notes','uk-score')
    base=BASE/tag
    game=Retail(tag)
    assert game.profile['locale']=='en-GB'
    assert len((base/'starts').read_text().splitlines())==1
    assert not (base/'status').exists()
    expected=json.loads((base/'checkpoint.json').read_text())['sha256']
    def hashes():
        folder=base/'home/.wine'/SAVE/ACTOR
        assert folder.resolve()==folder
        return {f.name:hashlib.sha256(f.read_bytes()).hexdigest() for f in folder.iterdir() if f.is_file()}
    assert len(expected)==12 and hashes()==expected
    now=game.state()
    assert now['s']=='grenier' and now['k']==9 and now['r']==10
    actors=game.actors('grenier')
    assert actors['Kim']['v'][28]==0 and actors['iDummyGrenier3etage']['r']==0
    assert actors['iPere']['r']==(9 if tag=='uk-notes' else 17)
    recorded=next(s for s in rows(base/'actors.jsonl') if s['command']=='shot:try-close')
    assert recorded['state']['p']==now['p'] and recorded['state']['r']==10
    assert len([r for r in rows(base/'actors.jsonl') if r['state']['p']==now['p'] and
                r['state']['r']==10 and now['tick']-r['state']['tick']>3000])>0
    fd=os.pidfd_open(int(game.comm.parent.name))
    try:
        # Match the open PID to this same isolated Wine session again.
        assert Retail(tag).comm==game.comm
        game.record('SIGTERM-private-stalled-retail',full=True)
        signal.pidfd_send_signal(fd,signal.SIGTERM)
    finally:
        os.close(fd)
    screen=(base/'display').read_text().strip()
    for _ in range(90):
        if (base/'status').exists() and (base/'status').read_text().strip() and not os.path.exists('/tmp/.X'+screen+'-lock'):break
        time.sleep(1)
    assert (base/'status').read_text().strip()=='1' and hashes()==expected
    with (base/'launch.log').open('a') as log:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,'en-GB',screen],stdout=log,stderr=log)
        game=wait_until_launched(tag,proc)
        game.route('scene:marelle_4 wait:2250 shot:againmenu Enter:160:1600 mode:19 wait:600 Down:165:820 shot:againsaved Enter:180:3100 scene:grenier wait:4800 ready shot:againattic'.split())
        game.route('route:atticretry settle shot:second-entry'.split())
        assert proc.wait()==0


if __name__=='__main__':retry(sys.argv[1])
