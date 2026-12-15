"""Measure UK stock room choices against the recorded browser cycles, by key only."""
from drive import Retail, ROOT
import json
from pathlib import Path
import struct
import sys
import time

REF=ROOT/'evidence/parity'
ENGINE=json.loads((REF/'editions/decoration.json').read_text())['efg']
BROWSER=json.loads((REF/'wand/cycles.json').read_text())['rooms']


def state(g):
    assert g.profile['locale']=='en-GB' and g.profile['exe']==ENGINE['module']
    def absolute(field):return int(ENGINE[field],16)
    def byte(field):return g.read(absolute(field),1)[0]
    def offset(field):return int(ENGINE['offsets'][field],16)
    row=g.state()
    d=dict(scene=row['s'],mode=row['k'],tick=row['tick'],available=byte('availableByte'),
           active=byte('activeByte'),column=byte('columnByte'),count=g.w(absolute('countDword')),choices=[])
    if d['active']:
        assert 0<d['count']<32
        node=g.w(g.w(absolute('optionsPointer'))+offset('first'))
        for _ in range(d['count']):
            assert node
            value=int.from_bytes(g.read(node+offset('value'),2),'little')
            count=int.from_bytes(g.read(node+offset('valueCount'),2),'little')
            d['choices'].append([value,count])
            node=g.w(node+offset('next'))
    return d


def record(g,room,label,shot=False):
    d=dict(room=room,step=label,**state(g))
    if shot:
        view='wand-'+room+'-'+label
        g.run('shot:'+view)
        d['shot']=view
    with (g.base/'decor.jsonl').open('a') as f:f.write(json.dumps(d,separators=(',',':'))+'\n')
    print(d,flush=True)
    return d


def cycle(g,room):
    spec=BROWSER[room]
    limits=spec['options']
    d=record(g,room,'start',True)
    assert d['scene']==spec['scene'] and d['active'] and d['column']==0
    assert [n for v,n in d['choices']]==limits
    count=len(limits)
    step=0
    def press(key):
        nonlocal step
        step+=1
        g.run(key+':135:525')
        return record(g,room,str(step)+'-'+key)
    d=press('Up')
    assert all(v==0 for v,n in d['choices'])
    for i,limit in enumerate(limits):
        d=press('Right')
        assert d['column']==i+1
        assert press('Down')['choices'][i][0]==limit-1
        for expected in range(limit):
            d=press('Up')
            assert d['choices'][i][0]==expected
            if expected==1:record(g,room,'choice'+str(i),True)
        assert press('Up')['choices'][i][0]==0
        assert press('Up')['choices'][i][0]==1
    assert press('Right')['column']==count+1
    assert press('Right')['column']==count+1
    record(g,room,'exit',True)
    press('Up')
    time.sleep(2)
    d=record(g,room,'closed',True)
    assert not d['active'] and d['mode']==9 and step==spec['steps']


def earned(g):
    # Freshly earned on the original UK route. Make one change, then
    # restore the original defaults before saving the next checkpoint.
    def sample(action):
        return record(g,'earned',action,True)
    start=sample('open')
    assert start['scene']=='1etage' and start['active']==1 and start['column']==0
    assert start['choices']==[[0,n] for n in BROWSER['kitchen']['options']]
    g.run('Right:155:620')
    g.run('Up:155:620')
    changed=sample('change')
    assert changed['column']==1 and changed['choices'][0][0]==1
    g.run('Left:155:620')
    g.run('Up:155:620')
    reset=sample('reset')
    assert reset['column']==0 and reset['choices']==start['choices']
    for _ in range(start['count']+1):
        g.run('Right:155:620')
    g.run('Up:155:2100')
    closed=sample('closed')
    assert closed['mode']==9 and closed['active']==0


if __name__=='__main__':
    tag,room,action=sys.argv[1:4]
    assert tag in ('wand','probe')
    assert room in BROWSER or room in ('cellar','garden','village','cavern','earned')
    game=Retail(tag)
    if action=='cycle':cycle(game,room)
    elif tag=='probe' and room=='earned' and action=='kitchen':earned(game)
    else:
        assert action.isalnum()
        record(game,room,action,True)
