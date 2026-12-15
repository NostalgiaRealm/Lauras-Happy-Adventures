"""Reconcile stock voice requests and browser observations during Mother's errand."""
import json
from check import read, OUT
from summarize import rows

ROUTES={
    'babyhelp':('babyhelp',('002700bb','002700c3','0028000b','002700c4','0028000c')),
    'babyupset':('cribfood',('00270110','00270111','00270112','00270113','002700c1','002700c5','002700c2','0027010b','002700c6')),
}


def compare(tag,catalog):
    other,ids=ROUTES[tag]
    trace,shots=read(tag)
    browser=OUT.parent/other/'progress.jsonl'
    references={}
    for voice in ids:
        line=[k for k,v in catalog.items() if k.startswith(('1etage/','3rdfloor/')) and v[2]==voice]
        references[voice]={'catalog':line,'stockMs':[],'browserSteps':[]}
    for t,voice in trace['voices']:
        if voice in references:references[voice]['stockMs'].append(t)
    for step in rows(browser):
        for v in step.get('sound',[]):
            voice=v.zfill(8)
            if voice in references:references[voice]['browserSteps'].append(step['step'])
    authored=json.loads((OUT.parent/'integration/crib.json').read_text())[other]
    for entry in authored:
        cue=format(int(entry['request'],16),'08x')
        if cue not in references:continue
        assert entry['authored'] in references[cue]['catalog']
        assert entry['step'] in references[cue]['browserSteps']
        if 'draw' in entry:
            assert int(cue,16)==0x270110+entry['draw']
            references[cue]['browserDraw']=entry['draw']
    result=dict(original=tag+'.json',responses=references,paired=[v for v,r in references.items()
        if r['stockMs'] and r['browserSteps']],browser='../'+other+'/progress.jsonl' if browser.is_file() else None)
    if tag=='babyhelp':
        assert shots['stockrestore'][1]['facets']==[0,0,1,0,1]
        assert shots['m2yes'][1]['task']==2
        for label in ('babyasked','upset3-done','maid-near','hint1end','hint2end'):
            g=shots[label][1]
            assert g['task']==2 and 35 in g['set'] and 37 not in g['set']
        assert shots['bottle-ready'][2]['playerObjects']['18']=='iEmptyBottle'
        assert not shots['put-back'][2]['playerObjects'].get('18')
        observations=[]
        for label in ('maid-near','second-done','maidnear2','hint1end','hint2end'):
            r,g,a=shots[label]
            observations.append(dict(label=label,ms=r['ms'],position=r['p'],helpVariable=a['DS3_Maid']['d6']))
        result['maid']=observations
        assert [x['helpVariable'] for x in observations]==[0,0,0,1,1]
        assert [v for _,v in trace['voices'] if v in ids[1:]]==list(ids[1:])
    else:
        assert trace['checkpoint']['source']=='carrot'
        assert shots['foodheld'][2]['IBaby']['r']==3
        assert {r['draw'] for r in trace['mealTrials']}==set(range(4))
        for trial in trace['mealTrials']:
            name=trial['shot']
            r,g,a=shots[name]
            assert g['task']==2 and 35 in g['set'] and 37 not in g['set']
            assert a['playerObjects']['18']=='iBabyFood'
            assert a['IBaby']['d10']==trial['draw']
            assert [2,trial['voice']] in r['sounds'] and trial['voice']==ids[trial['draw']]
        result['foodBeforeMilk']=trace['mealTrials']
    return result


if __name__=='__main__':
    catalog=json.loads((OUT.parent/'content/speech-catalog.json').read_text())['profiles']['en-GB']
    report={'scope':('UK speech requests by resource. Baby help used the browser checkpoint with '
                     'two rewards. The separate food trial resumed an original UK carrot branch. '
                     'Random responses need not occur in the same order. Times in milliseconds '
                     'from each original session launch.'),'runs':{}}
    for tag in ROUTES:
        if not (OUT/(tag+'.json')).exists():continue
        report['runs'][tag]=compare(tag,catalog)
        print(tag,report['runs'][tag]['paired'])
    assert report['runs']
    (OUT/'baby-lines.json').write_text(json.dumps(report,indent=2)+'\n')
