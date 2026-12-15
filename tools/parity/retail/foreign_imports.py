"""Verify what actually survives a forced cross-disc save test in the original."""
import json
from check import read
from summarize import OUT,WORK,rows,summarize


def identifiers(tag):
    shot=next(row for row in rows(WORK/tag/'actors.jsonl') if row['command']=='shot:stockrestore')
    return {k:x['ids'] for k,x in shot['actors'].items()}


def main():
    report={'scope':('Dutch test slot restored as-is in private Wine copies of the original discs. '
                     'The original Dutch command was Space without equipping the item. '
                     'Later key attempts in Fin do not count as a passive timing test. '
                     'The two imported slots could not select an object. Both failed when leaving '
                     'the bedroom. None of these transfers occur in the player interface.'),
            'runs':{}}
    for tag in ('tommy-nl','tommy-pt-PT','tommy-pt-BR'):
        summarize(tag)
        doc,shots=read(tag)
        actual=identifiers(tag)
        start=shots['stockrestore'][1]
        assert start['task']==3 and start['remaining']==1
        assert '18' not in shots['final-boy'][2]['playerObjects']
        assert shots['final-item'][0]['k']==31
        if tag=='tommy-nl':
            control=actual
            checkpoint=doc['checkpoint']['sha256']
            state=start
        assert control==actual and checkpoint==doc['checkpoint']['sha256'] and state==start
        result={'source':tag+'.json','actorIdentifiersMatched':len(actual),'gameFilesMatched':len(checkpoint),
                'start':start,'before':shots['final-boy'][2]['playerObjects'],
                'after':shots['empty-response'][2]['playerObjects'],'exitCodes':doc['exitCodes']}
        lo=shots['final-boy'][0]['ms']
        hi=shots['empty-reply'][0]['ms']
        result['voices']=[n for t,n in doc['voices'] if lo<t<hi and n!='0027003c']
        result['reply']=shots['empty-reply'][1]
        if tag=='tommy-nl':
            assert result['after']['18']=='iBinocularsWithCase'
            assert result['voices']==['002700af','00290009','00290004']
            assert shots['early-award'][1]['remaining']==0
            assert shots['empty-reply'][0]['s']=='fin' and result['reply']['facets']==[1]*5
            assert shots['early-title'][0]['s']=='marelle_4'
            result['finCues']=[n for t,n in doc['voices'] if t>hi]
            result['extraFinInputs']=[r['input'] for r in doc['observations'] if r.get('s')=='fin' and
                                      r['input'].startswith(('Tab:','Left:','Space:'))]
            assert len(result['finCues'])==7
        else:
            assert all(shots[x][0]['k']==31 for x in ('pt1','pt2','pt3','pt4','ptselect'))
            assert '18' not in shots['ptout'][2]['playerObjects']
            assert result['after']=={'14':'iTommy'}
            assert result['voices']==['002700b0','00290008']
            assert result['reply']==state
            assert shots['foreign-import'][0]['k']==4 and doc['exitCodes']==[5]
            result['fault']=doc['fault']
        report['runs'][tag]=result
    if (WORK/'early-pt-PT/status').exists():
        tag='early-pt-PT'
        summarize(tag)
        doc,shots=read(tag)
        assert shots['stockrestore'][0]['s']=='1etage'
        browser=list(rows(OUT.parent/'tommypt/progress.jsonl'))
        final=next(line for line in browser if line.get('step')=='0013' and 'command' in line)
        restored=next(line for line in browser if line.get('command')=='shot:restored')
        source=doc['checkpoint']
        assert len(source['sha256'])==13 and source['sourceLocale']=='nl'
        assert shots['stockrestore'][1]['facets']==restored['complete']==final['complete']
        assert shots['stockrestore'][1]['remaining']==restored['remaining']==final['remaining']==1
        assert shots['stockrestore'][1]['task']==-1 and restored['story']==4294967295
        assert shots['foreign-import'][0]['s']=='2etage' and shots['foreign-import'][0]['k']==6
        assert shots['stairs'][0]['p']==shots['foreign-import'][0]['p']
        assert doc['exitCodes']==[5] and doc['fault']==report['runs']['tommy-pt-PT']['fault']
        assert 'BAD_INDIRECT_CALL' in browser[-1]['issue'] and 'LAURA_FUN_0048b490' in browser[-1]['issue']
        report['earlierCheckpoint']={'source':tag+'.json','start':shots['stockrestore'][1],
                                     'exitCodes':doc['exitCodes'],'fault':doc['fault'],
                                     'scene':shots['foreign-import'][0]['s'],'mode':6,
                                     'from':shots['stockrestore'][0]['p'],'stairs':shots['stairs'][0]['p'],
                                     'browser':{'progress':'../tommypt/progress.jsonl','lastCommand':final['command'],
                                                'from':restored['position'],'stairs':final['position'],
                                                'fault':'BAD_INDIRECT_CALL in LAURA_FUN_0048b490'}}
    for tag,edition,reference,path,first,key in [
        ('pt-control','pt-PT','early-pt-PT','lusitania',2194,'sameLanguageControl'),
        ('br-control','pt-BR','tommy-pt-BR','brstory',2219,'brazilianControl')]:
        if not (WORK/tag/'status').exists():continue
        summarize(tag)
        doc,shots=read(tag)
        assert doc['exitCodes']==[0] and doc['checkpoint']['sourceLocale']==edition
        assert doc['media']==read(reference)[0]['media']
        assert len(doc['checkpoint']['sha256'])==13
        assert doc['checkpoint']['sha256']!=read(reference)[0]['checkpoint']['sha256']
        result={'source':tag+'.json','start':shots['stockrestore'][1],'exitCodes':[0],'positions':[]}
        assert result['start']['task']==-1 and result['start']['facets']==[1,1,0,1,1]
        browser=OUT.parent/path/'progress.jsonl'
        if browser.is_file():result['browser']='../'+path+'/progress.jsonl'
        selected={int(r['step']):r for r in rows(browser) if r.get('step') and 'command' in r}
        for step,shot,scene in [(first,'stockrestore','1etage'),(first+7,'tl-return2','2etage'),(first+15,'tl-return3','3rdfloor')]:
            obs,state,_=shots[shot]
            assert obs['s']==scene and obs['k']==9 and obs['r']==1
            assert state['facets']==result['start']['facets'] and state['task']==-1
            row={'at':shot,'scene':scene,'stock':obs['p'],'browserStep':step}
            if step in selected:
                r=selected[step]
                assert r['scene']==scene and r['complete']==state['facets'] and r['rule']==1
                row['browser']=r['position']
            result['positions'].append(row)
        report[key]=result
    (OUT/'foreign-imports.json').write_text(json.dumps(report,indent=2)+'\n')


if __name__=='__main__':main()
