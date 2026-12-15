"""Pair seven cradle responses using the same P3 save and the selected items."""
import json
from check import read
from summarize import OUT,rows,summarize


TESTS=[
    ('empty','backbedroom','again',None,27,35,'0027010a'),
    ('empty-repeat','again','twice',None,35,39,'0027010a'),
    ('bottle','ab-bottle-use','ab-bottle-end','iBabyBottle',86,91,'0027010c'),
    ('nappy','diaper2','diaperdone','iDiapers',127,132,'0027010c'),
    ('teddy','ab-teddy-use','ab-teddy-done','iTeddyBear',158,163,'0027010c'),
    ('rock','ab-teddy-done','ab-rocked2',None,163,169,'0027010b'),
    ('spoon','spoon2','spoondone','iSpoon',173,178,'00270109'),
]


def main():
    tag='p3-nursery'
    browser={int(o['step']):o for o in rows(OUT.parent/'afterbaby/progress.jsonl')
             if 'step' in o and 'command' in o}
    summarize(tag)
    doc,shots=read(tag)
    assert doc['exitCodes'][-1]==0 and doc['p3Language']['effective']=='English'
    assert doc['checkpoint']['sourceLocale']=='en-GB-p3'
    assert len(doc['checkpoint']['sha256'])==12
    assert doc['checkpoint']['sha256']==read('p3-artist')[0]['checkpoint']['sha256']
    result=dict(source=tag+'.json',browser='../afterbaby/progress.jsonl',
                scope='Seven responses after the second reward. Browser steps 92 to 123 used a different item and are excluded. Channel 2 requests after reaching the crib are compared, independently of other speech in the room.',
                omittedBrowserSteps=[92,123],responses={})
    for name,start,end,held,lo,hi,cue in TESTS:
        left,first,actors=shots[start]
        right,last,after=shots[end]
        before=actors['playerObjects'].get('18')
        remains=after['playerObjects'].get('18')
        assert left['s']==right['s']==browser[lo]['scene']==browser[hi]['scene']=='3rdfloor'
        assert first['facets']==last['facets']==browser[lo]['complete']==browser[hi]['complete']==[1,1,0,0,0]
        assert first['task']==last['task']==-1 and browser[hi]['story']==0xffffffff
        assert first['remaining']==last['remaining']==browser[hi]['remaining']==3
        assert before==held and bool(before)==bool(browser[lo]['held']),(name,before,held)
        assert bool(remains)==bool(browser[hi]['held'])
        assert right['r']==browser[hi]['rule']==1
        sounds=[[t,v] for t,v in doc['voices'] if left['ms']<t<right['ms']]
        browser_cues=[[i,v.zfill(8)] for i in range(lo+1,hi+1) for v in browser[i]['sound']
                      if v.zfill(8).startswith('002701')]
        matches=[cue]==[v for t,v in sounds if v.startswith('002701')]==[v for i,v in browser_cues]
        result['responses'][name]=dict(start=start,end=end,held=held,after=remains,
                                      originalMs=sounds,browserSteps=browser_cues,
                                      sequence=[cue],matched=matches,playerRule=right['r'],
                                      baby=after.get('IBaby'),position=right['p'])
        print(name,matches,held,remains,sounds,browser_cues)
    (OUT/'nursery.json').write_text(json.dumps(result,indent=2)+'\n')


if __name__=='__main__':main()
