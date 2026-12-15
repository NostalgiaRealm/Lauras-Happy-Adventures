"""Small, redacted record for the independent UK save-copy compatibility test."""
import json
from pathlib import Path
from summarize import OUT,WORK,rows,actor_state
import subprocess


def summarize_copies():
    out={'scope':'Diagnostic UK test saves copied unchanged into new isolated Wine profiles. Excluded from the fresh runs.','runs':{}}
    target=OUT/'copies'
    target.mkdir(exist_ok=True)
    control=None
    for tag in ('resume-en-GB','resume-a-nl','resume-b-fr','resume-b-de'):
        base=WORK/tag
        if tag.startswith('resume-b-') and not (base/'status').exists():continue
        manifest=json.loads((base/'install.json').read_text())
        record={'media':manifest,'versions':{},'snapshots':[],'exits':[int(x) for x in (base/'status').read_text().splitlines()]}
        for path in sorted((base/'restores').glob('*/checkpoint.json')):
            info=json.loads(path.read_text())
            record['versions'][path.parent.name]=info
        for row in rows(base/'actors.jsonl'):
            if not row['command'].startswith('shot:resume-'):continue
            scene=row['state']['s']
            assert row['command']=='shot:resume-'+scene and row['state']['k']==9
            assert 'Global' in row['actors'] and 'Kim' in row['actors']
            name=tag+'-'+scene+'.webp'
            png=base/'shots'/('resume-'+scene+'.png')
            subprocess.run(['magick',str(png),'-strip','-quality','83',str(target/name)],check=True)
            record['snapshots'].append({'scene':scene,'position':row['state']['p'],
             'activeActorCount':len(row['actors']),'global':actor_state(row),'view':'copies/'+name})
        if manifest['locale'] in ('en-GB','fr','de'):
            original=next(r for r in rows(base/'actors.jsonl') if r['command']=='shot:resume-grenier')
            ids={tuple(a['ids']) for a in original['actors'].values()}
            global_story=original['actors']['Global']['v'][46:55]
            if control is None:control=(ids,global_story)
            record['atticComparedWithUK']={'distinctIds':len(ids),'extraIds':sorted(ids-control[0]),
                                           'missingIds':sorted(control[0]-ids),
                                           'sameGlobal46to54':global_story==control[1]}
            assert control==(ids,global_story)
        if manifest['locale']=='nl':
            assert not record['snapshots'] and record['exits']==[5]
            failed=next(r for r in rows(base/'commands.jsonl') if r['command']=='shot:crossfailure')
            assert 'Unhandled page fault' in (base/'launch.log').read_text(errors='replace')
            record['failure']={'scene':failed['state']['s'],'mode':failed['state']['k'],'tick':failed['state']['tick'],
                               'event':'Wine unhandled page fault on loading the foreign attic save. Closed debugger via Enter.'}
        elif manifest['locale'] in ('fr','de'):
            assert record['exits']==[0] and len(record['snapshots'])==1
            assert record['versions']['grenier']==out['runs']['en-GB']['versions']['grenier']
            if manifest['locale']=='de':
                record['timing']='Up during the initial attic walk-in, then Space while the pause menu was open, followed by Tab. The inventory opened. Closed it and repeated pause and return to menu.'
                assert any(r['command']=='shot:inputduringload' and r['state']['k']==31 for r in rows(base/'commands.jsonl'))
                assert any(r['command']=='shot:pause-retry' and r['state']['k']==15 for r in rows(base/'commands.jsonl'))
        else:
            assert len(record['snapshots'])==6 and record['exits']==[0,0]
            record['preflight']='The notebook did not display a newly introduced profile before restarting the executable.'
        out['runs'][manifest['locale']]=record
    assert out['runs']['en-GB']['versions']['grenier']==out['runs']['nl']['versions']['grenier']
    (OUT/'copies.json').write_text(json.dumps(out,indent=1)+'\n')


if __name__=='__main__':summarize_copies()
