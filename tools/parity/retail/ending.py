"""Last interaction in a private original installation or checkpoint comparison.

Checks the last quest, inventory and player state, then sends Space once.
All further observations through the credits and title return are passive.
"""
import json
import sys
import time
from drive import Retail
from wand_branch import MAID, P3_LATE, TOMMY, PARENTS


def observe(tag):
    tommy=tag in ('p3-ending',*P3_LATE,*TOMMY,'enbr-handoff')
    assert tommy or tag in MAID or tag in PARENTS or tag in ('probe','resume-before-credits-fr','resume-before-credits-de')
    g=Retail(tag)
    prefix='earned' if tag=='probe' else 'late'
    now=g.state()
    level='3rdfloor' if tommy else ('1etage' if tag in MAID else '2etage')
    if tag=='uk-father':level='grenier'
    assert now['s']==level and now['k']==9 and now['r']==1
    a=g.actors(now['s'])
    progress=a['Global']['v']
    assert progress[54]==1
    if tommy:
        from math import dist
        assert progress[46:52]==[3,1,1,0,1,1] and progress[40]==1
        # The loose binoculars flag resets on notebook reload. Check
        # actual possession of the assembled object at the time of use.
        if tag in ('pt-handoff','br-handoff','enbr-handoff'):
            assert a['iGameIntroKim']['r']==0
            assert all(a['Kim']['v'][i]==0 for i in (14,18,28))
            assert '18' not in a['Kim']['playerObjects']
        else:assert a['Kim']['playerObjects'].get('18')=='iBinocularsWithCase'
        assert dist(a['iTommy']['p'][:2],now['p'][:2])<2.8
    elif tag in MAID:
        from math import dist
        assert progress[46:52]==[5,1,1,1,1,0]
        assert a['Kim']['playerObjects'].get('18')=='iBottleOfMilk'
        assert dist(a['DS3_Maid']['p'][:2],now['p'][:2])<2.8
    elif tag=='uk-mother':
        assert progress[46:52]==[2,1,0,1,1,1]
        assert '18' not in a['Kim']['playerObjects'] and 'iMere' in a
    elif tag=='uk-father':
        assert progress[46:52]==[4,1,1,1,0,1]
        assert a['Kim']['playerObjects'].get('18')=='iSheetMusic' and 'iPere' in a
        # The first entrance waypoint can still be waiting for Laura's next motion.
        assert a['iDummyGrenier3etage']['r']==0 or a['Kim']['v'][42]==36366380
    else:
        assert progress[46:52]==[1,0,1,1,1,1]
        assert a['Kim']['playerObjects']['18']=='iMusicBox'
        assert 'iGrandPere' in a
    assert not (g.base/'ending.jsonl').exists()
    shot=lambda name:g.run('shot:'+prefix+'-'+name)
    shot('handover')
    start=time.monotonic()
    g.run('Space:165:260')
    phase='start'
    next_capture=start
    with (g.base/'ending.jsonl').open('x') as out:
        while time.monotonic()<start+900:
            d=g.state()
            if d.get('exit'):raise RuntimeError('The test process closed')
            scene,mode=d['s'],d['k']
            label=None
            elapsed=time.monotonic()-start
            if phase=='start' and scene==level and mode==9:
                phase='reward'
                label=phase
            elif phase=='reward' and scene=='fin' and mode==9:
                phase='fin'
                label=phase
            elif phase=='fin' and mode==22:
                phase='credits'
                label=phase
            elif phase=='credits' and scene=='marelle_4' and mode==9:
                # The menu needs time for its camera to settle.
                time.sleep(2)
                phase='title'
                label=phase
            elif (mode in (9,22) and scene in (level,'fin','marelle_4')
                  and time.monotonic()>=next_capture):
                label=phase+'-'+str(round(elapsed)).zfill(3)
            if label:
                row=shot(label)
                rec={'afterSpaceMs':round((time.monotonic()-start)*1000),
                     'view':prefix+'-'+label,
                     'scene':row['s'],'mode':row['k'],'tick':row['tick']}
                out.write(json.dumps(rec,separators=(',',':'))+'\n')
                out.flush()
                if phase=='title':return
                next_capture=time.monotonic()+({'reward':2,'fin':6,'credits':12}.get(phase,5))
            time.sleep(.09)
    raise TimeoutError(phase)


if __name__=='__main__':observe(sys.argv[1])
