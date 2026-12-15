"""Sample offsets relative to the live actor's active script in the private Wine tests."""
import json
import struct
import sys
import time
from drive import Retail


def trace(tag,name,secs):
    assert tag in ('tommy-retry','tommy-nl-return','tommy-it','br-handoff','pt-handoff','p3-boy')
    assert name in ('iTommy','iLBJardin','iGameIntroKim','Kim')
    g=Retail(tag)
    w=g.w
    s=g.state()
    scene=s['s']
    names=g.names[scene]
    actor=w(w(0x81833c if g.profile['disc']=='p3' else 0x6fd7dc)+8)
    for _ in range(1600):
        assert actor
        if w(actor)==4:
            st=w(w(actor+4)+4)
            ids=struct.unpack('<III',g.read(st,12))
            if names.get(ids)==name:break
        actor=w(actor+20)
    else:raise ValueError(name)
    m=g.mind(actor)
    intel=w(m+4)
    previous=None
    start=time.monotonic()
    with (g.base/(name+'-script.jsonl')).open('a') as out:
        while time.monotonic()-start<secs:
            s=g.state()
            if s.get('exit') or s['s']!=scene or s['k']!=9:break
            rule=w(intel+8)
            pointers=[w(rule+i) for i in (0,4)]
            base=w(pointers[0] or pointers[1])
            if not base:
                time.sleep(.025)
                continue
            rel={}
            for i in range(0,128,4):
                delta=w(intel+i)-base
                if 0<=delta<0x900:rel[hex(i)]=hex(delta)
            stamp=(g.rule(actor),s['r'],rel)
            if stamp!=previous:
                row=dict(tick=s['tick'],actor=stamp[0],player=stamp[1],relative=rel)
                print(row,flush=True)
                out.write(json.dumps(row)+'\n')
                out.flush()
                previous=stamp
            time.sleep(.022)


if __name__=='__main__':trace(sys.argv[1],sys.argv[2],int(sys.argv[3]))
