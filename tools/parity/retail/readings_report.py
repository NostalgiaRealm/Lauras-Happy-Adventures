"""Verify repeated UK readings from untouched saved games. Emit compact evidence."""
import json
from pathlib import Path
import hashlib
import subprocess
from PIL import Image
from summarize import actor_state, rows, WORK, OUT


def slot(name):
    src=WORK/'checkpoints'/name
    data=json.loads((src/'checkpoint.json').read_text())
    for key,expected in data['sha256'].items():
        assert Path(key).name==key and key.lower().endswith(('.sav','.ubi'))
        path=src/key
        assert path.resolve()==path and hashlib.sha256(path.read_bytes()).hexdigest()==expected
    return data


def image(base,label):
    src=base/'shots'/(label+'.png')
    dest=OUT/'readings'/(base.name+'-'+label+'.webp')
    dest.parent.mkdir(exist_ok=True)
    if not dest.exists() or dest.stat().st_mtime_ns<src.stat().st_mtime_ns:
        subprocess.run(['magick',str(src),'-strip','-quality','83',str(dest)],check=True)
    with Image.open(dest) as im:assert im.size==(640,480)
    return str(dest.relative_to(OUT))


def report():
    table=json.loads((OUT.parent/'content/speech-catalog.json').read_text())['profiles']['en-GB']
    options=[str(v)+a for v in range(1,6) for a in ('a','b')]
    ids={k:table['jardin/clairevoyante_readfuture'+k][2] for k in options}
    story=slot('before-reading')
    at_tent=slot('near-reader')
    assert story['source']=='feather' and at_tent['source']=='resume-reading1'
    assert story['sourceLocale']==at_tent['sourceLocale']=='en-GB'
    assert len(story['sha256'])==len(at_tent['sha256'])==8
    reference=json.loads((OUT/'feather.json').read_text())
    results=dict(scope='Each trial starts at the title in a private UK stock installation. The same near-reader checkpoint from the original fresh feather session is copied intact. The game selects the reading. No edits to game state, executable or save contents.',
                 originalSlot=story,nearTent=at_tent,expectedVoice=ids,runs={},observed={},trials=[])
    observed=results['observed']
    for base in sorted(WORK.glob('resume-reading[1-4]')):
        if not (base/'readings.jsonl').exists():continue
        info=json.loads((base/'install.json').read_text())
        assert info==reference['media']
        metadata=base/'checkpoint.json' if (base/'checkpoint.json').exists() else base/'restores/before-reading-0/checkpoint.json'
        assert json.loads(metadata.read_text())==story
        complete=list(rows(base/'readings.jsonl'))
        run=dict(locale=info['locale'],exe=info['exe'],discTree=info['disc'],count=len(complete),
                 launches=len((base/'starts').read_text().splitlines()),
                 exits=[int(v) for v in (base/'status').read_text().splitlines()] if (base/'status').exists() else [])
        results['runs'][base.name]=run
        assert all(code==0 for code in run['exits'])
        sampled={s['command'][5:]:s for s in rows(base/'actors.jsonl') if s['command'].startswith('shot:reading-')}
        events=[]
        touched=set()
        for row in rows(base/'state.jsonl'):
            if row.get('scene')!='jardin':continue
            for event,k,v in row.get('sounds',[]):
                if k==2 and v.startswith('003500') and (event,v) not in touched:
                    touched.add((event,v))
                    events.append((row['ms'],v))
        for trial in complete:
            n=trial['trial']
            checkpoint=base/'restores'/('near-reader-'+str(n))/'checkpoint.json'
            assert at_tent==json.loads(checkpoint.read_text())
            label='reading-'+str(n).zfill(2)
            start,ready,voice,done=(sampled[label+'-'+k] for k in ('spawn','ready','voice','done'))
            saved=actor_state(start)
            assert saved['task']==-1 and saved['facets']==[0]*5 and saved['remaining']==5
            assert all(s['state']['s']=='jardin' and s['state']['k']==9 for s in (start,ready,voice,done))
            character=voice['actors']['iClairevoyante']['v']
            x,y=character[3:5]
            assert trial['roll']==[x,y] and trial['table']==[1,2,3,4,5]
            assert ready['actors']['Kim']['playerObjects']['18']=='iFeather'
            assert not done['actors']['Kim']['playerObjects'].get('18')
            assert done['actors']['iClairevoyante']['r']==done['state']['r']==1
            key=str(x)+{1:'a',2:'b'}[y]
            assert trial['voice']==ids[key]
            assert [v for _,k,v in voice['state']['sounds'] if k==2]==[ids[key]]
            lines=[[t-ready['ms'],v] for t,v in events if ready['ms']<=t<=done['ms']]
            assert [v for _,v in lines]==['00350015','00350014','00350002',ids[key]],lines
            entry=dict(session=base.name,trial=n,startPosition=start['state']['p'],
                       offerPosition=trial['before'],roll=[x,y],case=key,linesAfterReady=lines,
                       returnMs=done['ms']-ready['ms'],after=trial['after'])
            if key not in observed:
                observed[key]=dict(session=base.name,trial=n,
                                   views={stage:image(base,label+'-'+stage) for stage in ('ready','voice','done')})
            results['trials'].append(entry)
    results['missing']=[k for k in options if k not in observed]
    # Restrict the comparison to fresh profiles with all five rewards pending.
    path=OUT.parent/'integration/readings.json'
    if path.exists():
        comparisons={}
        for trial in json.loads(path.read_text())['trials']:
            if trial['remaining']!=5:continue
            key=str(trial['index'])+{1:'a',2:'b'}[trial['variant']]
            assert trial['answer']==key
            if key not in observed or key in comparisons:continue
            other=observed[key]
            assert trial['resource'].zfill(8)==ids[key]
            comparisons[key]=dict(browserRun=trial['run'],browserStep=trial['step'],
                                  retailRun=other['session'],retailTrial=other['trial'],voice=ids[key])
        results['browser']={'source':'../integration/readings.json','sameRollAndVoice':comparisons}
    (OUT/'readings.json').write_text(json.dumps(results,indent=2)+'\n')
    print(len(results['trials']),'trials',sorted(observed),'missing',results['missing'])


if __name__=='__main__':report()
