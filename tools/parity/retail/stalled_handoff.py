"""Stop only an isolated run with a verified failed handoff and an intact checkpoint."""
import json
import os
import signal
import sys
from drive import Retail
from boy_watch import hashes
from summarize import rows


def stop(tag):
    assert tag in ('tommy-dutch','tommy-it','tommy-retry','pt-handoff','br-handoff')
    game=Retail(tag)
    expected=json.loads((game.base/'checkpoint.json').read_text())['sha256']
    assert len(expected)==13 and hashes(game)==expected
    assert (game.base/'ending.jsonl').is_file()
    assert not (game.base/'status').exists()
    s=game.state()
    assert s['s']=='3rdfloor' and s['k']==9 and s['r']==10
    a=game.actors('3rdfloor')
    assert a['Global']['v'][46:52]==[3,1,1,0,1,1]
    assert a['Global']['v'][54]==1 and a['iTommy']['r']==4 and a['Kim']['v'][28]==0
    shots={x['command'][5:]:x for x in rows(game.base/'actors.jsonl') if x['command'].startswith('shot:')}
    assert shots['late-handover']['actors']['Kim']['playerObjects']['18']=='iBinocularsWithCase'
    for k in ('noresponse','try-move','try-talk','try-bag','try-pause','try-close'):
        assert shots[k]['state']['r']==10 and shots[k]['state']['p']==s['p']
    assert any(v['state']['p']==s['p'] and v['state']['r']==10 and
               v['actors']['iTommy']['r']==4 and s['tick']-v['state']['tick']>5000 for v in shots.values())
    fd=os.pidfd_open(int(game.comm.parent.name))
    try:
        assert Retail(tag).comm==game.comm
        game.record('SIGTERM-private-stalled-retail',full=True)
        signal.pidfd_send_signal(fd,signal.SIGTERM)
    finally:
        os.close(fd)


if __name__=='__main__':stop(sys.argv[1])
