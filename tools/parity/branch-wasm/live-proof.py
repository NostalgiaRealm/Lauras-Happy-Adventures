"""Export the real keyboard runs separately from the isolated execution matrix."""
import json,shutil,hashlib
from pathlib import Path
base=Path('work/parity')
target=Path('evidence/parity/branch-wasm/live')
target.mkdir(parents=True,exist_ok=True)
def save(name,data):
    (target/name).write_text(json.dumps(data,indent=2,ensure_ascii=False)+'\n')
def rows(f):
    for line in f.open():yield json.loads(line)
def keys(row,*names):return {k:row[k] for k in names if k in row}
def browser(root):
    data=list(rows(root/'run.jsonl'))
    game=[r for r in data if 'label' in r and 'command' in r and 'state' in r]
    return dict(build=next(keys(r,'locale','version','checkpoint','base') for r in data if 'version' in r),
                commands=[r['command'] for r in game],
                responses=[{**keys(r,'tick','label','state','dialogue'),
                     'voice':[e for e in r.get('audio',[]) if e[2]==2]} for r in game if r.get('dialogue') or
                     any(e[2]==2 for e in r.get('audio',[])) or r['command'].startswith(('shot:','ArrowUp:','caption'))],
                captions=[keys(r,'caption','box','time') for r in data if 'caption' in r])
def original(root):
    return [keys(r,'ms','command','state') for r in rows(root/'commands.jsonl')]
def snapshot(d,tag,names):
    for name in names.split():
        shutil.copyfile(d/(name+'.jpg'),target/(tag+'-'+name+'.jpg'))
def gift(tag):
    root=base/('retail/branch-lumina-'+tag)
    script=original(root)
    hand=next(r for r in script if r['command']=='shot:gift')
    end=next(r for r in script if r['command']=='shot:moved')
    seen={}
    for s in rows(root/'state.jsonl'):
        if hand['ms']<=s['ms']<=end['ms']:
            for n,group,voice in s.get('sounds',[]):
                if group==2:seen.setdefault(n,dict(resource=voice,tick=s['tick']))
    d=base/('branchgift'+tag)
    game=browser(d)
    assert len(game['captions'])==1
    proof=[r for r in game['responses'] if r['label']>='0046']
    voices=[e[3].zfill(8) for r in proof for e in r['voice']]
    expected='002f001f 00270073 002f0020 002f0021 002f0023 002f0024 002f0025'.split()
    stream=[s['resource'] for s in seen.values()]
    assert stream[stream.index(expected[0]):]==voices==expected,(voices,seen)
    assert proof[-1]['state']['r']==end['state']['r']==1
    assert proof[-1]['state']['p']!=next(r['state']['p'] for r in proof if r['label']=='0049')
    assert end['state']['p']!=next(r['state']['p'] for r in script if r['command']=='shot:aftergift')
    metadata=json.loads((root/'gift.json').read_text())
    assert any(r.get('voice',[0]*5)[3:]==[0,0xfffe0000] for r in metadata['events'])
    save(tag+'-gift.json',metadata)
    save(tag+'-comparison.json',dict(original=dict(commands=[x['command'] for x in script],
        steps=[x for x in script if hand['ms']<=x['ms']<=end['ms']],voices=seen),browser=game))
    snapshot(d,tag,'caption handover city walk')
def petal():
    root=base/'retail/branch-lumina-de'
    fault=next(x for x in (root/'launch.log').read_text().splitlines() if 'Unhandled page fault' in x)
    assert '00000404 at address 0050135E' in fault
    before=json.loads((base/'branch-wasm/de-pre.json').read_text())
    assert before['actors']['Kim']['playerObjects']['18']=='iPetal1'
    assert before['dialogues']['lumina_petal']['header'][3]==0x400
    d=base/'branchpetal'
    game=browser(d)
    replies=[(r['dialogue'][0][2],r['voice'][0][3]) for r in game['responses'] if r['label']>='0106' and r['dialogue']]
    assert replies==[(x+'_petal','27008b') for x in ('lumina','lumina','amelys','eliade')]
    assert game['responses'][-1]['state']['r']==1
    script=original(root)
    save('de-petal.json',dict(original=dict(before=before,exception=fault,commands=[x['command'] for x in script],
        steps=script[-6:]),browser=game))
    snapshot(d,'de','before-petal offered-petal reply moved blueheard greenheard greenmoved resumed')
    for name in ('before-petal','offered-petal','fault'):
        shutil.copy(root/('shots/'+name+'.png'),target/('original-de-'+name+'.png'))
def flowers():
    d=base/'branchcloth'
    game=browser(d)
    assert game['build']['locale']=='de-p3'
    mapping={'torntissue':'2700a8','flower':'2700a9'}
    expected={f'{actor}_{label}':voice for actor in ('lumina','amelys','eliade')
              for label,voice in mapping.items()}
    hits={}
    for r in game['responses']:
        for line in r.get('dialogue',[]):
            if len(line)<3 or line[2] not in expected:continue
            name=line[2]
            assert expected[name] in [e[3] for e in r['voice']],r
            hits[name]=r['label']
    assert set(hits)==set(expected),hits
    states=[r['state'] for r in game['responses'] if r['label']>max(hits.values()) and r['state']['r']==1]
    assert len(states)>1 and states[0]['p'][:2]!=states[-1]['p'][:2]
    save('de-flowers.json',dict(offers=hits,browser=game))
    snapshot(d,'de','lumina-hankie lumina-whole Blue-cloth Blue-flower Green-cloth Green-flower walk')
def fortune(which,n):
    root=base/('retail/branch-'+which)
    trial=base/('branchfortune'+str(n))
    name='fortune-'+which
    data=json.loads((trial/(name+'.json')).read_text())
    checkpoint=json.loads((root/'checkpoint.json').read_text())
    assert data['ok'] and not data['resume'] and data['inputSHA256']==checkpoint['sourceSha256']
    index=json.loads(Path('evidence/parity/branch-index/readings.json').read_text())['notes']
    readings={v['resource']:v['helper'] for v in index.values()}
    script=original(root)
    steps={r['command']:r for r in rows(root/'actors.jsonl') if r['command'].startswith('shot:')}
    hand,end=steps['shot:mat'],steps['shot:walk']
    assert hand['actors']['Kim']['playerObjects']['18']=='iFeather'
    assert end['state']['r']==1 and end['state']['p'][:2]!=steps['shot:answer']['state']['p'][:2]
    seen={}
    for r in rows(root/'state.jsonl'):
        if hand['ms']<=r['ms']<=end['ms']:
            for serial,group,voice in r.get('sounds',[]):
                if group==2:seen.setdefault(serial,voice)
    voices=list(seen.values())
    bad,=[v for v in voices if v in readings]
    fixed=data['reply'].zfill(8)
    browser_voices=[v[3] for v in data['answer']['audio'] if v[2]==2]
    assert voices[-1]==bad and browser_voices[-1].zfill(8)==fixed
    assert voices[:-1]==[v.zfill(8) for v in browser_voices[:-1]]==['00350015','00350014','00350002']
    assert readings[bad]=='Mother' and readings[fixed]==('Maid' if n==4 else 'Completion')
    assert fixed==index['jardin/'+data['label']]['resource']
    sample=data['answer']['inspection']
    assert sample['seer']['draw']==5-n and sample['remaining']==5-n
    assert sample['done']==[1]*n+[0]*(5-n)
    for row in (hand,end):
        variables=row['actors']['Global']['v']
        assert variables[47:52]==sample['done'] and variables[54:56]==[5-n,sample['ranks']]
    save(name+'.json',dict(slot=checkpoint,original=dict(commands=[x['command'] for x in script],
        steps=[keys(r,'command','state','ms') for r in (hand,steps['shot:give'],steps['shot:answer'],end)],
        ranks=sample['ranks'],done=sample['done'],voices=voices,reading=readings[bad]),
        browser=dict(commands=[r['cmd'] for r in data['steps']],steps=[r for r in data['steps'] if r['cmd'].startswith('shot:')],
        dialogue=data['answer']['dialogue'],voices=browser_voices,reading=readings[fixed])))
    for label in ('mat','answer','walk'):
        shutil.copy(root/('shots/'+label+'.png'),target/('original-'+name+'-'+label+'.png'))
    for label in ('mat','answer','moved'):
        shutil.copy(trial/(name+'-'+label+'.jpg'),target)
if __name__=='__main__':
    for tag in ('us','es'):gift(tag)
    petal()
    flowers()
    for n,which in enumerate(('four','five'),4):fortune(which,n)
