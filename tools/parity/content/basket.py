"""Preserve garden basket carrier regression samples separately from the original observations."""
from argparse import ArgumentParser
import gzip
import hashlib
import json
import math
import re
from alternate import summarize
from maps import OUT, ROOT, WORK, read, save
from samples import ActorFields

NAMES=('iLBJardin','iLBVillage','iFlower1','iSpoon','iMagicWand','iOs','iPetal1','iEmptyCase','iEmptyBottle','iToy')
TRACK={'Kim':(14,15,18,20),'Global':(40,41,42,44,45,46,54,73,74),'iLBJardin':(1,2,16,22),
       'iLBVillage':(3,4,21,24),'iGarconBrouette':(4,),'iDieu':(0,)}


def snapshot(run):
    """Record the named actor IDs without copying the QA profile."""
    sample=read(run/'live.json')
    assert sample['state']['s'].casefold() in ('jardin','village')
    dst=run/('basket-actors.json' if sample['state']['s'].casefold()=='jardin' else 'village-actors.json')
    known=read(dst) if dst.exists() else {}
    for name in NAMES:
        if name in sample['actors']:
            actor=sample['actors'][name]
            assert name not in known or known[name]['id']==actor['id']
            known.setdefault(name,dict(id=actor['id'],ids=actor['ids'],tick=sample['tick']))
    save(dst,known)
    print(known)


def inspect(path):
    ids=read(path/'basket-actors.json')
    labels={v['id']:name for name,v in ids.items()}
    if (path/'village-actors.json').exists():labels.update({v['id']:k for k,v in read(path/'village-actors.json').items()})
    fields=ActorFields(TRACK)
    report=[]
    commands=[]
    menu=[]
    runtime=[]
    diagnostic=[]
    with gzip.open(path/'run.jsonl.gz','rb') as f:
        raw=f.read()
    assert hashlib.sha256(raw).hexdigest()==read(path/'index.json')['sha256']
    for obs in map(json.loads,raw.splitlines()):
        if 'basket' in obs:runtime.append(obs['basket'])
        if 'diagnostic' in obs:diagnostic.append(obs['diagnostic'])
        if 'command' not in obs:continue
        row=fields.apply(obs)
        state=obs['state']
        scene=state['s'].casefold()
        if scene=='marelle_4' and path.name=='basketfix' and int(obs['label'])>=738:
            menu.append((obs['label'],obs['command'],state['k']))
        if scene not in ('jardin','village'):continue
        kim=row.get('Kim',{})
        speech=[[event[0],event[3].zfill(8)] for event in obs['audio'] if event[2]==2]
        data=dict(step=obs['label'],command=obs['command'],tick=obs['tick'],mode=state['k'],kim=state['r'],
                  position=state['p'],targets={i:labels.get(kim.get(i),kim.get(i)) for i in ('14','15','18')},
                  scene=scene,basket=row.get('iLBJardin' if scene=='jardin' else 'iLBVillage'),flags=row.get('Global'),requests=speech)
        commands.append(data)
        if speech or obs['command'].startswith(('shot:','Space','Arrow','checkpoint:')):
            report.append(data)
    if path.name=='basketfix':
        assert ('0740','shot:menu-milestone',9) in menu
        assert ('0742','reload',9) in menu
        assert ('0747','ArrowDown:125:850',19) in menu
    checks=[]
    for i,rec in enumerate(commands):
        if not rec['command'].endswith('-start') or not rec['command'].startswith('shot:'):continue
        prefix=rec['command'][:-6]
        prior=commands[i-2]
        if prior['command']!=prefix+'-near' and not prior['command'].startswith('follow:iLB'):continue
        following=[]
        for point in commands[i-1:]:
            following.append(point)
            if point['command']==prefix+'-moved':break
            if point['command'].startswith('shot:') and point['command'].endswith('-near'):break
        control=next((x for x in following if x['command']==prefix+'-control'),None)
        moved=next((x for x in following if x['command']==prefix+'-moved'),None)
        attempt=None
        if moved and moved['kim']!=1:
            # The first flower and case samples preceded the end of the dialogue.
            # Keep their early presses separate from the documented movement retry.
            later=commands[i:i+21]
            idle=next((x for x in later if x['command'].endswith('-idle')),None)
            retry=next((x for x in later if x['command'].endswith('-advance')),None)
            if idle and retry:
                attempt=dict(step=moved['step'],rule=moved['kim'])
                control,moved=idle,retry
        check=dict(scene=prior['scene'],name=prefix[5:],held=prior['targets']['18'],start=prior['step'],task=prior['flags']['46'],
                   requests=[req[1] for x in following for req in x['requests']])
        if attempt:check['earlyPress']=attempt
        if control and moved:
            check.update(control=control['step'],moved=moved['step'],mode=moved['mode'],rule=moved['kim'],
                         distance=round(math.dist(control['position'][:2],moved['position'][:2]),4))
        checks.append(check)
    return dict(note='Group 2 requests by engine tick. Movement is horizontal distance after releasing controls. Targets 14, 15 and 18 refer to Laura’s actor fields.',
                runtime=runtime,diagnostic=diagnostic,checks=checks,samples=report)


# Named steps let repeated or missed approaches remain visible in the source log.
EXPECTED={
    'basketfix': {
        'bottle':('jardin','iEmptyBottle','40005b','400020'),
        'case':('jardin','iEmptyCase','40005b','400021'),
        'petal':('jardin','iPetal1','27008b'),
        'wand':('jardin','iMagicWand','40005b','40001e'),
        'wand2':('jardin','iMagicWand','40005b','40001e'),
        'empty':('jardin',0,'40005b','40001f')
    },
    'basketdiagclue': {
        'flower4':('jardin','iFlower1','40005b','400022'),
        'case2':('jardin','iEmptyCase','40005b','400021'),
        'bottle2':('jardin','iEmptyBottle','40005b','400020'),
        'spoon':('jardin','iSpoon','40005b','40001e'),
        'empty':('jardin',0,'40005b','400024'),
        'bottle-v2':('village',0,'40005b','400024'),
        'bottle-v3':('village','iEmptyBottle','400006','400020'),
        'flower-v2':('village','iFlower1','400001','400022'),
        'case-v':('village','iEmptyCase','400000','400021')
    }
}


def verify(session,computed):
    assert computed['runtime'] and all(row['family']=='p3' and row['operand']==18 for row in computed['runtime'])
    assert bool(computed['diagnostic'])==session.startswith('basketdiag')
    for rec in computed['diagnostic']:
        assert rec['unchangedGlobalFields']==75
        assert rec['observed']==(18 if rec['scene']=='jardin' else 'lbvillage_introlait')
    if session=='basketfix':
        steps={r['step']:r for r in computed['samples']}
        assert steps['0533']['targets']=={'14':0,'15':'iLBJardin','18':'iEmptyBottle'}
        for i,held,expected,flags in (
            ('0696','iEmptyBottle',['00270093','002c0009','00270094','002c000a','002700b2'],[1,0,3,4]),
            ('0729','iEmptyCase',['002e0003','00270095','002e000b'],[1,1,3,4]),
            ('0751',0,[],[1,1,3,4]), ('0754',0,[],[1,1,3,4])
        ):
            row=steps[i]
            assert row['scene']=='village' and row['targets']['18']==held
            assert row['mode']==9 and row['kim']==1
            assert [v[1] for v in row['requests']]==expected
            assert [row['flags'][k] for k in ('45','41','46','54')]==flags
        assert math.dist(steps['0751']['position'][:2],steps['0754']['position'][:2])>1
    tests={row['name']:row for row in computed['checks']}
    for name,(scene,item,*replies) in EXPECTED.get(session,{}).items():
        row=tests[name]
        assert row['scene']==scene and row['held']==item and row['task']==3,row
        assert (row['mode'],row['rule'])==(9,1) and row['distance']>0.05,row
        # Ignore ambient chatter from other actors between greeting and answer.
        sequence=iter(row['requests'])
        assert all(req.zfill(8) in sequence for req in replies),row


def main():
    parser=ArgumentParser(description=__doc__)
    parser.add_argument('session')
    parser.add_argument('action',choices=['snapshot','archive','check'])
    args=parser.parse_args()
    assert re.fullmatch('basket[a-z0-9-]+',args.session)
    run=WORK.parent/args.session
    path=OUT/args.session
    if args.action=='snapshot':return snapshot(run)
    if args.action=='archive':
        shots=[r['command'][5:] for r in map(json.loads,(run/'run.jsonl').read_text().splitlines()) if r.get('command','').startswith('shot:')]
        summarize(run,path,shots)
        save(path/'basket-actors.json',read(run/'basket-actors.json'))
        if (run/'village-actors.json').exists():save(path/'village-actors.json',read(run/'village-actors.json'))
        save(path/'basket.json',inspect(path))
        origin=ROOT/read(path/'index.json')['session']['checkpoint']
        assert origin.is_relative_to(WORK.parent)
        save(path/'checkpoint.json',dict(source=str(origin.relative_to(ROOT)),sha256=hashlib.sha256(origin.read_bytes()).hexdigest()))
    computed=inspect(path)
    assert computed==read(path/'basket.json')
    verify(args.session,computed)
    for test in computed['checks']:print(test)


if __name__=='__main__':main()
