"""Find positive offered-item branches, including dialogue repeats and Kim's own remarks."""
import re
from collections import defaultdict
from maps import OUT,read,save

HELD=re.compile(r'(MainActor\.d\[18\]|Global\.d\[3\]) == (i\w+)')
DIALOG=re.compile(r"([0-9a-f]{6}) RunDialog\('([^']+)'")


def walk(program):
    for line in program:
        if isinstance(line,dict):
            yield line
            for branch in ('yes','no'):
                yield from walk(line.get(branch,[]))


def offers(edition):
    catalog=read(OUT/(edition+'-replies.json'))['records']
    inventory={v['name'] for v in read(OUT/'inventory.json')['items'].values()}
    grouped=defaultdict(list)
    for path in sorted((OUT/'branches'/edition).glob('*.json')):
        scene=path.stem
        for label,definition in read(path).items():
            for block in definition['scripts']:
                for line in walk(block['program']):
                    tests=HELD.findall(line['guard'])
                    if not tests:continue
                    program=str(line.get('yes',[]))
                    lines=DIALOG.findall(program)
                    redirect='ChangeComport(MainActor, Kim1.Rule[68])' in program
                    if not lines and not redirect:continue
                    for field,item in tests:
                        if item not in inventory:continue
                        matches={}
                        for site,name in lines:
                            key=scene+'/'+name
                            sources={}
                            for test,record in catalog.items():
                                if test==key or test.startswith(key+'#'):
                                    sources[test]=dict(resource=record['resource'],port=record['port'],retail=record['retail'])
                            matches[site]=dict(dialogue=name,matches=sources)
                        record=dict(scene=scene,behavior=label,site=line['site'],guard=line['guard'],
                                    field=field,calls=matches)
                        if redirect:record['kim68']=True
                        grouped[item].append(record)
    return dict(sorted(grouped.items()))


if __name__=='__main__':
    for edition in ('uk','p3'):
        result=offers(edition)
        save(OUT/(edition+'-offers.json'),result)
        print(edition,len(result),'items',sum(map(len,result.values())),'guard sites')
