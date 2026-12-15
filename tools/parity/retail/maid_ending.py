"""Milk handoff, final reward, credits, and cake in the US and Spanish originals."""
import json
import sys
import time
from drive import Retail
from ending import observe
from summarize import actor_state, rows, WORK
from quit_no import is_no
from wand_branch import MAID

ROLES=('Kim','Global','DS3_Maid','iGateau','iBottleOfMilk')


def shot(tag,name):
    return next(row for row in rows(WORK/tag/'actors.jsonl') if row['command']=='shot:'+name)


def verify(tag,active):
    assert tag in MAID
    control='en-US' if tag=='maid-us' else 'tour-es'
    ref=shot(control,'arrival1')
    start=shot(tag,'stockrestore')
    before=shot(tag,'beforemaid')
    assert all(r['state']['s']=='1etage' for r in (start,before,active,ref))
    role_ids={k:ref['actors'][k]['ids'] for k in ROLES}
    for r in (start,before):
        assert {k:r['actors'][k]['ids'] for k in ROLES}==role_ids
    for k in ROLES[:-1]:assert list(active['actors'][k]['ids'])==role_ids[k]
    assert active['actors']['Kim']['playerObjects']['18']=='iBottleOfMilk'
    assert actor_state(start)==actor_state(before)==actor_state(active)
    check=dict(control=control,roles=role_ids,story=actor_state(active))
    slot=json.loads((WORK/tag/'checkpoint.json').read_text())
    assert len(slot['sha256'])==13 and slot['sourceLocale']=='en-US'
    assert bool(slot.get('diagnosticCrossLanguageCopy'))==(tag=='maid-es')
    if tag=='maid-es':
        control='maid-us'
        assert slot['sha256']==json.loads((WORK/control/'checkpoint.json').read_text())['sha256']
        check['pairedActors']={}
        for label,sample in [('stockrestore',start),('beforemaid',before),('late-handover',active)]:
            observed=shot(control,label)
            assert actor_state(observed)==actor_state(sample)
            ids=lambda record:{name:list(a['ids']) for name,a in record['actors'].items()}
            assert ids(observed)==ids(sample)
            check['pairedActors'][label]=len(sample['actors'])
    return check


def start(tag):
    game=Retail(tag)
    assert tag in MAID and game.profile['locale']==MAID[tag]
    s=game.state()
    assert s['s']=='1etage' and s['k']==9 and s['r']==1,s
    sample={'state':s,'actors':game.actors('1etage')}
    check=verify(tag,sample)
    print(check,flush=True)
    (game.base/'maid-check.json').write_text(json.dumps(check,indent=2)+'\n')
    observe(tag)
    time.sleep(2)
    game.route('route:cakeafter route:exit'.split())
    if is_no(game.images/'close-menu.png'):game.run('Left:165:920')
    game.run('shot:confirmed')
    assert not is_no(game.images/'confirmed.png')
    game.run('Enter:165:240')


if __name__=='__main__':start(sys.argv[1])
