"""Sample the UK garden gate animation through physical Space presses."""
import argparse
import json
from pathlib import Path
import re
import struct
import time
from drive import Retail


def observe(game, label, second):
    before=game.state()
    assert before['s']=='jardin' and before['k']==9 and before['r']==1
    assert -4<before['p'][0]<1.1 and 3.6<before['p'][1]<6
    assert re.fullmatch('[a-zA-Z0-9_-]+',label)
    gates={}
    names=game.names['jardin']
    w=game.w
    a=w(w(0x6fd7dc)+8)
    for _ in range(1800):
        if not a:break
        if w(a)==4:
            ids=struct.unpack('<III',game.read(w(w(a+4)+4),12))
            name=names.get(ids,'')
            if name in ('iGardenGate_Right','iGardenGate_Left'):gates[name]=a
        a=w(a+20)
    assert len(gates)==2
    save=game.base/'home/.wine/drive_c/UbiSoft/Laura/gamedata/savegame'
    def files():return {str(p.relative_to(save)):p.stat().st_mtime_ns for p in save.rglob('*') if p.is_file()}
    initial=files()
    game.run('shot:'+label+'-before')
    rows=[]
    schedule=[(0,True),(160,False)]
    if second:schedule.extend([(second,True),(second+160,False)])
    events=[]
    seen=None
    started=time.monotonic_ns()
    while True:
        t=(time.monotonic_ns()-started)//1000000
        state=game.state()
        assert state['s']=='jardin' and state['k']==9
        current={'p':state['p'],'rule':state.get('r'),
                 'gates':{k:[game.rule(a),game.coords(a)[-1]] for k,a in gates.items()}}
        if current!=seen:
            rows.append({'ms':t,'tick':state['tick'],**current})
            seen=current
        if schedule and t>=schedule[0][0]:
            _,down=schedule.pop(0)
            game.emit('Space',down)
            events.append([t,down])
        if t>=max(6000,second+5200):break
        time.sleep(.025)
    game.run('shot:'+label+'-after')
    result={'label':label,'space':events,'elapsedMs':t,'samples':rows,
            'fileMtimeChanges':[p for p,v in files().items() if initial.get(p)!=v]}
    with (game.base/'gate.jsonl').open('a') as f:print(json.dumps(result),file=f)
    print(label,'rules',sorted({a['rule'] for a in rows if a['rule'] is not None}),'updates',len(rows))


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('tag')
    parser.add_argument('label')
    parser.add_argument('--second',type=int,default=0,help='Time of the second Space press in ms')
    args=parser.parse_args()
    assert args.second==0 or 300<=args.second<=5000
    game=Retail(args.tag)
    try:observe(game,args.label,args.second)
    finally:game.emit('Space',False)
