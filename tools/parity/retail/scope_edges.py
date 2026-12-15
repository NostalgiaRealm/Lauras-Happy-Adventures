"""Measure P3 panorama pan limits by holding ordinary arrows in the stock viewer."""
import json
import time

from drive import Retail


def read_lens(g):
    s=g.state()
    assert s['s']=='grenier' and s['k']==25
    image=g.w(0x60630c)
    result=dict(tick=s['tick'],width=g.w(image+0x10c),height=g.w(image+0x110),
                rx=g.w(0x606314),ry=g.w(0x606318),x=g.w(0x60631c),y=g.w(0x606320))
    assert [result[k] for k in ('width','height','rx','ry')]==[800,670,90,90]
    return result


def trace(g,direction):
    first=read_lens(g)
    axis='x' if direction in ('Right','Left') else 'y'
    previous=first[axis]
    changes=[]
    started=time.monotonic()
    same=0
    g.emit(direction,True)
    try:
        while time.monotonic()-started<15:
            time.sleep(.25)
            item=read_lens(g)
            assert item['tick']==first['tick']
            value=item[axis]
            changes.append(value)
            same=same+1 if previous==value else 0
            previous=value
            if same>=5:break
    finally:
        g.emit(direction,False)
        held=round((time.monotonic()-started)*1000)
        g.record(direction+':'+str(held)+':280')
    assert same>=5 and previous!=first[axis]
    time.sleep(.28)
    return dict(start=first[axis],end=previous,elapsedMs=held,samples=changes)


def run():
    g=Retail('p3-scope')
    assert g.profile['locale']=='en-GB-p3'
    opened=read_lens(g)
    assert (opened['x'],opened['y'])==(400,335)
    out=g.base/'edges.json'
    assert not out.exists()
    limits={}
    for direction,label in [('Right','rightedge'),('Up','topedge'),('Left','leftedge'),('Down','bottomedge')]:
        limits['Arrow'+direction]=trace(g,direction)
        g.run('shot:'+label)
        out.write_text(json.dumps(dict(opened=opened,limits=limits),indent=2)+'\n')
    g.route('Escape:165:1320 mode:9 shot:edge-exit'.split())


if __name__=='__main__':run()
