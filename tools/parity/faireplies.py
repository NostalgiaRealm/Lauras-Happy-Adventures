"""Disambiguate the cavern replies using the held object and responding actor."""
import json
from pathlib import Path
out=Path('evidence/parity')

def replay(tag, damaged=False):
    src=Path('work/parity')/tag
    last=json.loads((src/'live.json').read_text())
    assert last['state']['s']=='caverne'
    items=['iEmptyCase','iEmptyBottle','iFlower','iTornTissue']
    if damaged:items=['iFlower1']
    inventory={last['actors'][k]['id']:k for k in items}
    inventory[0]='empty'
    catalog=json.loads((out/'content/speech-catalog.json').read_text())['profiles']['en-GB-p3']
    actors={'iLumina':'lumina','iFeeBlue':'amelys','iFeeGreen':'eliade'}
    records=[r for r in map(json.loads,(src/'run.jsonl').open()) if 'label' in r]
    signals=[]
    kim={}
    for i,r in enumerate(records):
        kim.update(r['delta'].get('Kim',{}).get('diff',{}))
        if r['command']!='Space:175:690':continue
        reply,shot=records[i+1:i+3]
        assert reply['command'].startswith('settle:') and shot['command'].startswith('shot:')
        target,=[k for k in actors if k in r['delta'] and k in reply['delta']]
        held=inventory[kim['18']]
        if held=='empty':
            assert kim['14']==last['actors'][target]['id']
        if held!='empty' and kim.get('15'):
            assert kim['15']==last['actors'][target]['id']
        assert reply['state']['r']==1
        cues=[s[3].zfill(8) for row in (r,reply) for s in row['audio'] if s[2]==2]
        suffix={'iFlower1':'introflower1','empty':'generic','iEmptyCase':'introemptycase','iEmptyBottle':'introlait',
                'iFlower':'flower#1','iTornTissue':'torntissue#1'}[held]
        name='caverne/'+actors[target]+'_'+suffix
        assert catalog[name][2] in cues,(r['label'],name,cues)
        compatible=[s for s,v in catalog.items() if s.startswith('caverne/') and v[2]==catalog[name][2]]
        signals.append(dict(step=r['label'],person=target,held=held,emptyHandRef=kim.get('14'),offerRef=kim.get('15'),targetRef=last['actors'][target]['id'],cues=cues,compatible=compatible,
                       rules=[r['delta'][target]['r'],reply['delta'][target]['r']],after=shot['command'][5:]+'.jpg'))
        print(r['label'],target,held,cues)

    assert len(signals)==(2 if damaged else 12)
    for actor in actors:
        if damaged:
            expected=set() if actor=='iLumina' else {'iFlower1'}
        else:
            expected=set(inventory.values()) if actor!='iLumina' else {'iFlower','iTornTissue'}
        assert {r['held'] for r in signals if r['person']==actor}==expected
    return signals

result=dict(scope='UK Pentium III, keyboard input. Actor rule changes and held-item references narrow the context. Repeated resources cannot uniquely identify a dialogue entry.',interactions=replay('fairyclues'),damaged=replay('damagedflower',True))
(out/'integration/fairy-replies.json').write_text(json.dumps(result,indent=2)+'\n')
