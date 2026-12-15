"""Use unaltered UK game files and keyboard controls for Mother and Father as final helpers."""
import json
from math import dist
import sys
import time
from campaign import close
from check import read
from compare_endings import compare
from drive import Retail
from ending import observe
from summarize import OUT,WORK,rows,summarize
from wand_branch import PARENTS


def approach(tag):
    assert tag in PARENTS
    g=Retail(tag)
    assert g.profile['locale']=='en-GB'
    assert g.state()['k']==9 and g.state()['s']=='2etage'
    a=g.actors('2etage')
    goal=2 if tag=='uk-mother' else 4
    assert a['Global']['v'][46]==goal and a['Global']['v'][54]==1
    if goal==2:
        g.run('route:motherlast')
        assert dist(g.state()['p'][:2],g.actors('2etage')['iMere']['p'][:2])<2.8
    else:
        g.run('route:fatherdoor')
        for n in range(5):
            g.run('wait:2400')
            a=g.actors('grenier')
            if a['iDummyGrenier3etage']['r']==0 or a['Kim']['v'][42]==36366380:break
            g.run('shot:entrance-retry-'+str(n))
            g.run('route:atticretry')
            g.run('ready')
        else:raise RuntimeError('No settled attic entrance in five attempts')
        g.run('shot:attic-ready')
        g.run('route:fatherlast')
        assert dist(g.state()['p'][:2],g.actors('grenier')['iPere']['p'][:2])<2.8
    observe(tag)
    time.sleep(2)
    if goal==2:
        g.run('route:motherafter')
        g.route('Escape mode:15 wait:850 Down:145:840 Down:145:840 Enter:145:4500 scene:marelle_4'.split())
    close(tag)


def report():
    result=dict(scope=('Separate same-language UK browser saves copied to isolated original installations. '
                       'The last interaction starts a passive recording through the party, credits and '
                       'automatic return to the title. Mother also has one replay conversation. '
                       'The paired voice IDs before the party select channel 2 requests relevant to the '
                       'handover. Initial ambient speech remains in the stock cue list.'),runs={})
    for tag,(profile,slot) in PARENTS.items():
        path=WORK/tag/'status'
        if not path.exists() or path.read_text().strip()!='0':continue
        parent=tag[3:].capitalize()
        summarize(tag)
        doc,shots=read(tag)
        assert len(doc['checkpoint']['sha256'])==13
        assert doc['checkpoint']['sourceLocale']==doc['media']['locale']=='en-GB'
        label=parent.lower()
        info=compare(tag,profile+'/'+label)
        voices=lambda a,b:[v for t,v in doc['voices'] if shots[a][0]['ms']<t<shots[b][0]['ms']]
        ledger=list(rows(OUT.parent/profile/'progress.jsonl'))
        final,=[r for r in ledger if r.get('command','').startswith('ending:'+label+':')]
        cues={'Mother':['002700cf','00250023','002700d1','00250024'],
              'Father':['00270061','00240015','00240016','00250014','00240017']}[parent]
        stock=voices('late-handover','late-fin')
        entry={'source':tag+'.json','slot':slot,'start':shots['stockrestore'][1],
               'comparison':info,'stockBeforeParty':stock,'browserEndStep':final['step'],
               'pairedDialogue':[v.zfill(8) for v in final['sound'] if v.zfill(8) in cues]}
        entry['voiceMatch']=[v for v in stock if v in cues]==entry['pairedDialogue']==cues
        if parent=='Mother':
            reply=voices('motherafter','askedmother')
            source=[v.zfill(8) for r in ledger if r.get('step') in ('1800','1801') for v in r['sound']]
            entry['afterTitle']={'stock':reply,'browser':source,'match':[v for v in reply if v in source]==source}
            assert shots['replaymother'][1]['remaining']==0 and shots['askedmother'][1]['facets']==[1]*5
        else:
            entry['beforeScore']=voices('first-father','before-sheet')
        result['runs'][parent]=entry
        print(parent,entry['voiceMatch'],stock,info['partySound']['match'],flush=True)
    assert result['runs']
    (OUT/'parent-endings.json').write_text(json.dumps(result,indent=2)+'\n')


if __name__=='__main__':
    if len(sys.argv)==1:report()
    else:approach(sys.argv[1])
