"""Cross-check role identity and the final handoff before starting a passive ending."""
import json
from pathlib import Path
import sys
import time
from campaign import close
from checkpoints import BASE
from drive import Retail
from ending import observe
from summarize import actor_state, rows
from wand_branch import P3_LATE, TOMMY, TARGETS

ROLES=('Kim','Global','iTommy','iBinoculars','iBinocularsWithCase')


def compare(tag,sample):
    # A Pentium III level has its own actor table. Use its own earlier UK
    # bedroom, not the standard UK table, to establish identity.
    if tag=='p3-ending':
        original,label='p3-artist','bedroomreturn'
    elif tag=='enbr-handoff':
        original,label='br-handoff','late-handover'
    elif tag in P3_LATE:
        original,label='p3-ending','late-handover'
    elif tag in ('pt-handoff','br-handoff'):
        original,label='tour-'+TARGETS[tag],'bedroom'
    elif tag in ('tommy-nl','tommy-dutch','tommy-retry','tommy-nl-return'):
        original,label='tour-nl','bedroom'
    else:
        original,label='tommy-nl-return','late-handover'
        assert tag in TOMMY
    ref,=[r for r in rows(BASE/original/'actors.jsonl') if r['command']=='shot:'+label]
    assert sample['state']['s']==ref['state']['s']=='3rdfloor'
    entry,=[r for r in rows(BASE/tag/'actors.jsonl') if r['command']=='shot:tback']
    held=sample['actors']['Kim']['playerObjects'].get('18')
    if tag in ('pt-handoff','br-handoff','enbr-handoff') and held is None:
        assert sample['actors']['iGameIntroKim']['r']==0
    else:assert held=='iBinocularsWithCase'
    # The held item departs the active list on selection. Confirm its
    # identifier at the pre-selection approach, then the named object in hand.
    control=ref if label!='late-handover' else next(r for r in rows(BASE/original/'actors.jsonl') if r['command']=='shot:tback')
    table={k:control['actors'][k]['ids'] for k in ROLES}
    assert table=={k:list(entry['actors'][k]['ids']) for k in ROLES}
    for k in ROLES[:-1]:assert table[k]==list(sample['actors'][k]['ids'])
    def names(r):return {tuple(v['ids']) for v in r['actors'].values()}
    original_set,loaded=names(ref),names(sample)
    outcome=dict(control=original,controlShot=label,roleIds=table,
                 actorCount=len(loaded),controlCount=len(original_set),
                 missing=sorted(map(list,original_set-loaded)),extra=sorted(map(list,loaded-original_set)))
    checkpoint=json.loads((BASE/tag/'checkpoint.json').read_text())
    cross=checkpoint['sourceLocale']!=TARGETS[tag]
    if cross:
        assert checkpoint['targetLocale']==TARGETS[tag] and checkpoint['diagnosticCrossLanguageCopy']
        source=json.loads((BASE/original/'checkpoint.json').read_text())
        assert source['sha256']==checkpoint['sha256']
        # The P3 JSON files name separate browser databases. Their
        # thirteen inner game files, compared above, are byte-identical.
        if tag in TOMMY:assert source['sourceSha256']==checkpoint['sourceSha256']
        assert actor_state(ref)==actor_state(sample)
        assert not outcome['missing'] and not outcome['extra'],outcome
    outcome['sameSaveAsControl']=cross
    return outcome


def approach(tag):
    game=Retail(tag)
    assert tag in (*TOMMY,'enbr-handoff') and game.state()['s']=='3rdfloor'
    if tag not in ('tommy-dutch','tommy-retry'):
        # The arrival actor also waits on Laura's next scripted motion flag.
        # A camera change can return control before she finishes walking.
        first=sum(1 for _ in game.images.glob('room-return-*.png'))
        for n in range(first,first+4):
            game.run('wait:2250')
            a=game.actors('3rdfloor')
            assert a['Global']['v'][46:52]==[3,1,1,0,1,1]
            if a['iGameIntroKim']['r']==0:break
            game.run('shot:entry-pending-'+str(n))
            game.run('route:returnroom')
            game.run('shot:room-return-'+str(n))
        game.run('shot:arrival-ready')
        assert game.actors('3rdfloor')['iGameIntroKim']['r']==0
    game.route('route:tommyback route:tommyshow'.split())
    if tag not in ('pt-handoff','br-handoff','enbr-handoff'):game.run('route:tommyhold')
    start(tag)


def start(tag):
    assert tag in ('p3-ending',*P3_LATE,*TOMMY,'enbr-handoff')
    g=Retail(tag)
    assert g.profile['locale']==TARGETS[tag]
    s=g.state()
    assert s['s']=='3rdfloor' and s['k']==9 and s['r']==1
    check=compare(tag,{'state':s,'actors':g.actors(s['s'])})
    path=g.base/'tommy-check.json'
    path.write_text(json.dumps(check,indent=2)+'\n')
    print(check,flush=True)
    observe(tag)
    time.sleep(1)
    close(tag)


if __name__=='__main__':start(sys.argv[1])
