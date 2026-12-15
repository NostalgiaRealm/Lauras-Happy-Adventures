"""Confirm matching milk handoffs and passive party runs in two regional builds."""
import json
from check import read
from compare_endings import compare
from maid_ending import shot,verify
from summarize import OUT,WORK,summarize


def compare_milk(tag,route):
    summarize(tag)
    doc,items=read(tag)
    assert doc['exitCodes']==[0]
    active=shot(tag,'late-handover')
    control=verify(tag,active)
    assert control==json.loads((WORK/tag/'maid-check.json').read_text())
    assert items['stockrestore'][1]['task']==5
    assert items['milkbefore'][0]['k']==31
    assert items['late-handover'][2]['playerObjects']['18']=='iBottleOfMilk'
    assert items['late-fin'][1]['facets']==[1]*5
    assert items['late-title'][0]['s']=='marelle_4'
    assert items['postmaid'][1]['remaining']==0 and items['postmaid'][1]['facets']==[1]*5
    def voices(a,b):
        return [v for ms,v in doc['voices'] if items[a][0]['ms']<ms<items[b][0]['ms']]
    info=compare(tag,route)
    edition,event=route.split('/')
    ledger=[json.loads(line) for line in (OUT.parent/edition/'progress.jsonl').read_text().splitlines()]
    ledger=[r for r in ledger if 'command' in r]
    start=next(i for i,row in enumerate(ledger) if row['command'].startswith('ending:'+event+':'))
    near=next(i for i,row in enumerate(ledger) if i>start and row['command'].endswith('-near-cake'))
    finish=next(i for i,row in enumerate(ledger) if i>near and row['command'].endswith('-repeat-done'))
    cake=voices('cakeready','aftercake')
    again=voices('aftercake','repeatcake')
    cues=('0027010e','0028001b','0027010f')
    stock_cues=[v for v in cake+again if v in cues]
    browser_cues=[v.zfill(8) for r in ledger[near:finish+1] for v in r['sound'] if v.zfill(8) in cues]
    match=stock_cues==browser_cues==list(cues)*2
    return dict(test=tag+'.json',roles=control,comparison=info,delivery=voices('milkready','late-fin'),
                cake=cake,cakeAgain=again,pairedCakeDialogue=match,browserCakeCues=browser_cues,
                browserSteps=[ledger[near]['step'],ledger[finish]['step']])


if __name__=='__main__':
    data={'scope':('One US test slot, earned in the US browser edition and copied byte-for-byte to '
                   'an isolated Spanish slot. The original programs resumed with the milk, completed '
                   'the delivery by keyboard and ran through the party and credits without further '
                   'input. Cake trials start after the party by reloading the notebook.'),
          'runs':{}}
    for tag,route in [('maid-us','usstory/us-ending'),('maid-es','esending/es-ending')]:
        status=WORK/tag/'status'
        if not status.exists() or status.read_text().splitlines()[-1]!='0':continue
        row=compare_milk(tag,route)
        data['runs'][tag]=row
        a=row['comparison']
        print(tag,a['sameStatesAndRewards'],a['sameActorNames'],a['partySound']['match'],row['delivery'],row['cake'],row['cakeAgain'])
    assert data['runs']
    (OUT/'maid-endings.json').write_text(json.dumps(data,indent=2)+'\n')
