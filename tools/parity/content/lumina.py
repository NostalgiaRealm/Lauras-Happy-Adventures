"""Look for Caverne calls to mLumina in game and object relocation records."""
from collections import defaultdict
from maps import Memory,ci,ROOT,OPEN,OUT,save,read,scenes,numeric
from speech import PROFILES


def inspect(group,locales):
    path=scenes(group)['caverne']
    scene=read(path/'scene.json')
    levels=ROOT/'working-media/discs'/group.split('/')[0]/'GameData/World/Levels'
    fixed=ROOT/'working-media/discs/p3/LangData'/group.split('/')[1]/'World/Levels' if group.startswith('p3/') else levels
    mem=Memory(fixed,ci(levels,'caverne'))
    entries={}
    targets={}
    for addr,row in scene['behaviors'].items():
        name=row['label']
        if not name.startswith('mLumina.Rule['):continue
        targets[numeric(addr)]=addr
        entries[addr]=dict(rule=name,scripts=row['scripts'],game=[],dialogue={})
    for src,dst in sorted(mem.pointers.items()):
        if dst in targets:entries[targets[dst]]['game'].append(mem.describe(src))
    for locale in locales:
        links=read(OPEN/'dialogue'/PROFILES[locale]/'caverne.json')['rtg']
        for addr,record in entries.items():
            ref=addr.split(':')[1].split('@')[0]
            record['dialogue'][locale]=sorted(src for src,dst in links.items() if dst==ref)
    return dict(canonical=path.name,gamePointers=len(mem.pointers),entries=entries)


def check(table):
    for group,data in table.items():
        scene=read(OPEN/'scenes'/data['canonical']/'scene.json')
        assert data['canonical']==scenes(group)['caverne'].name
        for addr,row in data['entries'].items():
            ref=addr.split(':')[1].split('@')[0]
            assert scene['behaviors'][addr]['label']==row['rule']
            assert scene['behaviors'][addr]['scripts']==row['scripts']
            for locale,expected in row['dialogue'].items():
                links=read(OPEN/'dialogue'/PROFILES[locale]/'caverne.json')['rtg']
                assert expected==sorted(src for src,dst in links.items() if dst==ref)


if __name__=='__main__':
    profiles=defaultdict(list)
    for locale,edition in PROFILES.items():
        group=edition if edition.startswith('p3/') else edition.split('/')[0]
        profiles[group].append(locale)
    result={}
    for group,locales in profiles.items():
        result[group]=inspect(group,locales)
        for ref,rec in result[group]['entries'].items():
            if rec['rule']=='mLumina.Rule[25]':
                print(group,ref,rec['game'],rec['dialogue'],flush=True)
    check(result)
    save(OUT/'lumina.json',result)
