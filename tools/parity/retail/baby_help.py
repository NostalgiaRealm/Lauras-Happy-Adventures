"""Measure four responses to offering food before milk. Key input and observation only."""
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import time
from drive import Retail
from checkpoints import ACTOR, BASE, SAVE, snapshot


def provision():
    original=BASE/'carrot'
    assert (original/'status').read_text().splitlines()==['0']
    target=BASE/'babyupset'
    assert not target.exists()
    assert snapshot('carrot','carrot-meal')
    source=BASE/'checkpoints/carrot-meal'
    manifest=json.loads((source/'checkpoint.json').read_text())
    assert manifest['source']=='carrot' and manifest['sourceLocale']=='en-GB'
    assert len(manifest['sha256'])==11 and 'village.sav' in manifest['sha256']
    target.mkdir()
    subprocess.run([sys.executable,str(Path(__file__).with_name('install.py')),str(target),'en-GB'],
                   check=True,stdout=subprocess.DEVNULL)
    dest=target/'install'/SAVE/ACTOR
    dest.mkdir()
    assert dest.resolve()==dest
    for name,digest in manifest['sha256'].items():
        assert name==Path(name).name and name.lower().endswith(('.sav','.ubi'))
        body=(source/name).read_bytes()
        assert hashlib.sha256(body).hexdigest()==digest
        (dest/name).write_bytes(body)
        assert (dest/name).read_bytes()==body
    (target/'checkpoint.json').write_text(json.dumps(manifest,indent=2)+'\n')


def observe(game,seconds):
    deadline=time.monotonic()+seconds
    while time.monotonic()<deadline:
        state=game.state()
        assert state['s']=='3rdfloor' and state['k']==9
        voices=[v for _,k,v in state.get('sounds',[]) if k==2 and v in
                ('00270110','00270111','00270112','00270113')]
        if voices:
            return voices[0]
        if state['r']==1 and deadline-time.monotonic()<seconds-4:
            raise RuntimeError('No matching response. Recheck position and selected object.')
        time.sleep(.04)
    raise TimeoutError('No response from the baby')


def trials(start=1,end=26):
    g=Retail('babyupset')
    assert g.profile['locale']=='en-GB'
    path=g.base/'baby.jsonl'
    previous=[json.loads(line) for line in path.read_text().splitlines()] if path.exists() else []
    assert not previous or previous[-1]['trial']<start
    seen={r['voice'] for r in previous}
    for n in range(start,end+1):
        if len(seen)==4:break
        prefix='wrong-'+str(n).zfill(2)
        state=g.state()
        assert state['s']=='3rdfloor' and state['k']==9 and state['r']==1
        actors=g.actors('3rdfloor')
        assert actors['Kim']['playerObjects']['18']=='iBabyFood'
        assert actors['IBaby']['r']==3
        flags=actors['Global']['v']
        assert flags[46]==2 and flags[35]==1 and flags[37]==0
        g.run('face:2.716:-4.084')
        g.run('wait:'+str(160+(n*283)%790))
        g.run('Space:165:100')
        voice=observe(g,38)
        g.run('shot:'+prefix+'-voice')
        draw=g.actors('3rdfloor')['IBaby']['v'][10]
        assert draw in range(4) and int(voice,16)==0x270110+draw
        g.run('settle')
        g.run('shot:'+prefix+'-back')
        after=g.actors('3rdfloor')
        assert after['Kim']['playerObjects']['18']=='iBabyFood'
        assert (after['Global']['v'][35],after['Global']['v'][37])==(1,0)
        seen.add(voice)
        row=dict(trial=n,shot=prefix+'-voice',voice=voice,draw=draw)
        with path.open('a') as f:f.write(json.dumps(row,separators=(',',':'))+'\n')
        print('HEARD',row,'observed',sorted(seen),flush=True)


if __name__=='__main__':trials(*map(int,sys.argv[1:]))
