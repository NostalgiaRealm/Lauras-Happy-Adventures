"""Observe the boy with the wheelbarrow and offer an item to the basket carrier."""
import hashlib
import json
import math
import os
import signal
import sys
import time
from checkpoints import ACTOR, BASE, SAVE
from drive import Retail
from summarize import rows

TAG='p3-boy'
ROLES=('Kim','Global','iGarconBrouette','iLBJardin','iDieu')
ITEMS=('iEmptyBottle','iEmptyCase')


def original():
    game=Retail(TAG)
    assert game.profile['locale']=='en-GB-p3'
    s=game.state()
    assert s['s']=='jardin' and s['k']==9,s
    control=next(row['actors'] for row in rows(BASE/'p3-artist'/'actors.jsonl') if all(k in row['actors'] for k in ROLES))
    actors=game.actors('jardin')
    for key in ROLES:assert list(actors[key]['ids'])==control[key]['ids']
    assert actors['Global']['v'][46]==3
    return game


def track():
    game=original()
    prev=None
    start=time.monotonic()
    while time.monotonic()-start<900:
        s=game.state()
        if s.get('s')!='jardin':raise RuntimeError('No longer in the garden')
        if s['k']!=9:
            # Opening and shutting the bag can pass briefly through a fade.
            time.sleep(.42)
            continue
        actors=game.actors('jardin')
        sample=(actors['iGarconBrouette']['v'][4],actors['iDieu']['v'][0],actors['Global']['v'][73],actors['iLBJardin']['r'])
        if sample!=prev:
            game.record('garden-child-cycle',full=True)
            print(s['tick'],sample,actors['iLBJardin']['p'],flush=True)
            prev=sample
        if sample[2:]==(0,1):
            game.run('shot:boyactive')
            return
        time.sleep(.42)
    raise TimeoutError('No observed basket carrier activation in this visit')


def hashes(game):
    folder=game.base/'home/.wine'/SAVE/ACTOR
    assert folder.resolve()==folder
    return {f.name:hashlib.sha256(f.read_bytes()).hexdigest() for f in folder.iterdir() if f.is_file()}


def offer():
    game=original()
    game.run('nearby:iLBJardin:10.2:300000')
    game.run('follow:iLBJardin:1.04')
    a=game.actors('jardin')
    assert a['Kim']['playerObjects']['18'] in ITEMS,a['Kim']['playerObjects']
    assert a['Global']['v'][73]==0
    # The browser followed r1 while walking and reached him during r2.
    assert a['iLBJardin']['r'] in (1,2)
    assert math.dist(a['iLBJardin']['p'][:2],game.state()['p'][:2])<1.6
    (game.base/'garden-files.json').write_text(json.dumps(hashes(game),indent=2)+'\n')
    game.route('shot:boyfront Space:170:850 shot:offer-milk-1 wait:4200 shot:offer-milk-2 wait:8700 shot:offer-milk-done'.split())


def stop_stalled():
    game=original()
    # User input must have been tried and failed before invoking this.
    sample=next(r for r in rows(game.base/'actors.jsonl') if r['command'] in ('shot:offer-milk-done','shot:boywait') and r['state']['r']==8)
    last=next(r for r in rows(game.base/'actors.jsonl') if r['command']=='shot:boy-close-attempt')
    s=game.state()
    assert s['p']==last['state']['p']==sample['state']['p']
    assert s['r']==last['state']['r']==sample['state']['r']==8 and s['tick']-sample['state']['tick']>3500
    a=game.actors('jardin')
    assert a['Kim']['v'][14]==0 and a['Kim']['playerObjects'].get('15')=='iLBJardin'
    assert a['Kim']['playerObjects'].get('18') in ITEMS
    assert hashes(game)==json.loads((game.base/'garden-files.json').read_text())
    fd=os.pidfd_open(int(game.comm.parent.name))
    try:
        assert Retail(TAG).comm==game.comm
        game.record('SIGTERM-private-stalled-retail',full=True)
        signal.pidfd_send_signal(fd,signal.SIGTERM)
    finally:
        os.close(fd)


if __name__=='__main__':
    {'track':track,'offer':offer,'stop-stalled':stop_stalled}[sys.argv[1]]()
