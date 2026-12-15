"""Trace the basket carrier and the activation flags in the Pentium III runs."""
from maps import OUT, ROOT, scenes, read, save, ci, numeric, Memory
import gzip
from samples import ActorFields
import json
import re
import sys

tracking={
  'Global':(40,46,73,74), 'Kim':(14,15,18,20), 'iGarconBrouette':(4,),
  'iMissingItems':(0,1), 'iDieu':(0,), 'iLBJardin':(1,2,18,22), 'iMadameParapluie':(2,),
  'iDummyLB':(0,), 'iLBVillage':(3,4,21,24)
}
# Retain the predicates and complete labels. These addresses belong to
# the English Pentium III level and shared data blocks.
models={
 'shared':{'Kim1':[11,58,68,70]},
 'jardin':{'mMissingItems':[0,3],'mDieu':[0],'mGarconBrouette':[1,7],
           'mLBJardin':[0,1,2,3,6]},
 'village':{'mDummyLB':[0,1],'mMadameParapluie':[0,1],
            'mLBVillage':[0,1,2,4,7,8]}
}
interesting=re.compile(r'Inv_AddObject\(i(?:Petal1|EmptyCase|EmptyBottle)|MainActor.DistanceToPerso\(Me\) < 2|JustPressedBut\(Button_Paf\)|'
                       r'Global\.d\[7[34]\]|(?:iDieu|iDummyLB)\.d\[0\]|'
                       r'ChangeOneCustomBit\(1, 1\)|d\[4\] < 26|RandomInt\(1, 3000\)|d\[2\] < 5|'
                       r'(?:Desa|A)ctivateObject\(|(?:MainActor\.)?d\[(?:14|15|18)\] = Perso|'
                       r'MainActor\.d\[(?:14|18)\] == i(?:Empty|Petal|Flower1)|'
                       r'Global\.d\[46\] == (?:1|3)|RunDialog\(\x27lb|Kim1.Rule\[68\]')


def scripts():
    result={}
    for scene,selection in models.items():
        rules=read(OUT/'branches/p3'/(scene+'.json'))
        for model,numbers in selection.items():
            for n in numbers:
                name=f'{model}.Rule[{n}]'
                found={}
                def visit(body):
                    for step in body:
                        if isinstance(step,str):
                            if interesting.search(step):found[step[:6]]=step[7:]
                        else:
                            if interesting.search(step['guard']):found[step['site']]=step['guard']
                            visit(step.get('yes',[]))
                            visit(step.get('no',[]))
                for script in rules[name]['scripts']:visit(script['program'])
                if found:result[scene+'/'+name]=found
    return result


def trace(path):
    rows=[]
    tracked=ActorFields(tracking)
    with gzip.open(path,'rt') as stream:
        for line in stream:
            cmd=json.loads(line)
            if 'command' not in cmd:continue
            scene=cmd['state']['s'].lower()
            state=tracked.apply(cmd)
            if scene not in ('village','jardin'):continue
            event=dict(id=cmd['label'],tick=cmd['tick'],scene=scene,action=cmd['command'],position=cmd['state']['p'],
                       actors=state)
            sounds=[a[3] for a in cmd.get('audio',[]) if a[2]==2]
            if sounds:event['group2']=sounds
            rows.append(event)
    return rows


def k11_sites():
    # Track assignments along the caller path. Values inherited from another rule stay unknown.
    calls={}
    for path in sorted((OUT/'branches/p3').glob('*.json')):
        book=read(path)
        for name,rule in book.items():
            dest=path.stem+'/'+name
            if 'Kim1.Rule[11]' not in str(rule):continue
            def walk(steps,assign):
                seen=assign.copy()
                for step in steps:
                    if isinstance(step,str):
                        if step[7:].startswith(('MainActor.d[33] = ','Global.d[3] = ')):
                            seen[step[7:].partition(' = ')[0]]=step
                        if step[7:]=='ChangeComport(MainActor, Kim1.Rule[11])':
                            calls[dest+'/'+step[:6]]=dict(seen)
                    else:
                        yes=walk(step.get('yes',[]),seen)
                        no=walk(step.get('no',[]),seen)
                        seen={k:v for k,v in yes.items() if no.get(k)==v}
                return seen
            for block in rule['scripts']:walk(block['program'],{})
    return calls


def references():
    """Enumerate K14 writes and every named clue bit assignment in the P3 branch tables."""
    assignments={}
    bit_assignments={}
    models_of_clues={'iEmptyBottle','iPetal1','iEmptyCase'}
    for path in sorted((OUT/'branches/p3').glob('*.json')):
        for name,rule in read(path).items():
            key=path.stem+'/'+name
            for site,code in re.findall(r"'([0-9a-f]{6}) ([^']*)'",str(rule)):
                if code.startswith(('MainActor.d[14] = ','Kim.d[14] = ')) or (
                      'Kim' in rule['models'] and code.startswith('d[14] = ')):
                    assignments.setdefault(key,{})[site]=code
                if 'ChangeOneCustomBit(1,' in code and (
                       set(rule['models'])&models_of_clues or any(who+'.' in code for who in models_of_clues)):
                    bit_assignments.setdefault(key,{})[site]=code
    records={}
    game=read(scenes('p3/English')['jardin']/'scene.json')
    for actor in game['actors'].values():
        who=actor['names'][2]
        if who in models_of_clues or who in {'iLBJardin','iMailBox2','iGarconBrouette','iMissingItems'}:
            records[who]=dict(standard=actor['standard'],model=actor['names'][1])
    module=read(ROOT/'original-game-decompiled/openspace/native-opcodes.json')['p3_module']
    native=ROOT/'original-game-decompiled/native/modules'/module
    handler=next(row.split('\t')[0] for row in (native/'ai-handler-index.tsv').read_text().splitlines()
                 if 'functionTable[126].Func_PersoLePlusProche,' in row)
    body=(native/'decompiled.c').read_text()
    start=body.index('int FUN_'+handler+'(')
    code=body[start:body.index('\n}',start)]
    assert code.count('& 1) != 0')>=2 and 'FUN_0043a990' in code
    assert 'return *(undefined4 *)(param_1 + 0x2c);' in body[body.index('undefined4 FUN_0043a990('):][:200]
    return dict(playerTargetWrites=assignments,directClueBitWrites=bit_assignments,
                records=records,module=module,nearest=handler,readBits='0043a990',bitOffset=44,
                giveObjectCalls=k11_sites())


def initial_bits(refs):
    """Optional independent read of the supplied English Pentium III level and fix records."""
    levels=ROOT/'working-media/discs/p3/GameData/World/Levels'
    fixed=ROOT/'working-media/discs/p3/LangData/English/World/Levels'
    memory=Memory(fixed,ci(levels,'jardin'))
    flags={name:memory.word(numeric(actor['standard'])+refs['bitOffset'])
           for name,actor in refs['records'].items()}
    assert all(not flags[name]&1 for name in ('iEmptyCase','iEmptyBottle','iPetal1'))
    return flags


def observations():
    result={}
    for name in ('tommy3','tommy3clues','child3','childgarden','childclues','childcase','childpetal'):
        path=OUT/name/'run.jsonl.gz'
        if path.is_file():result[name]=trace(path)
    return dict(sites=scripts(),references=references(),runs=result)


if __name__=='__main__':
    data=observations()
    if '--initial-bits' in sys.argv:
        print('Initial flags',initial_bits(data['references']))
    print('Recorded wandering basket carrier routes', {k:len(v) for k,v in data['runs'].items()})
    save(OUT/'p3-child.json',data)
