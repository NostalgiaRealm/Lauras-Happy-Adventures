"""Find comparable script sites for dialogue that was not sampled on the purple disc.

Equality here concerns the guards and the dialogue edges. Side effects, actor
placement, initial values and incoming paths can differ. This is static evidence.
"""
from collections import Counter, defaultdict
from pathlib import Path
import json
import re

base = Path('evidence/parity/content')
def read(name):
    return json.loads((base/(name+'.json')).read_text())

def walk(code, predicates=()):
    for line in code:
        if isinstance(line, dict):
            for branch in ('yes','no'):
                yield from walk(line.get(branch, []), predicates+((line['guard'],branch),))
        else:
            match = re.match(r"([0-9a-f]{6}) RunDialog\('([^']+)",line)
            if match:
                yield match[1],match[2],predicates

def index(family):
    sites = defaultdict(dict)
    for path in sorted((base/'branches'/family).glob('*.json')):
        for behavior,definition in json.loads(path.read_text()).items():
            for script in definition['scripts']:
                for offset,target,guards in walk(script['program']):
                    sites[path.stem,behavior,target][offset]=guards
    return sites

gap=read('p3-gaps')['outstanding']
standard=read('uk-languages')['records']
catalog=read('speech-catalog')['profiles']
standardGraph=read('dialogue')
diff=read('dialogue-variants')['p3/English']
uk=index('uk')
p3=index('p3')
counts=Counter()
records={}
for key,row in gap.items():
    if row['category']!='script path':
        continue
    scene,slot=key.split('/')
    path=row['fromScript']['path']
    assert path[-1]==slot.partition('#')[0]
    changes=[node for node in path if node in diff[scene]['different']]
    for node in path:
        assert node in standardGraph[scene] or node in changes
    matches=[]
    missing=[]
    for src,behavior,offset in row['fromScript']['calls']:
        ref=src,behavior,path[0]
        guards=p3[ref][offset]
        targets=[address for address,test in uk[ref].items() if test==guards]
        match=dict(scene=src,behavior=behavior,p3=offset,guards=guards,standard=targets)
        (matches if targets else missing).append(match)
    s=standard.get(key)
    sameSound=key in catalog['en-GB'] and catalog['en-GB'][key][2:]==catalog['en-GB-p3'][key][2:]
    if not s:
        group='Additional P3 slot'
    elif changes:
        group='Changed dialogue'
    elif missing:
        group='Different entry guards'
    elif not sameSound:
        group='Different English resource'
    else:
        group='Same guards, responses and English resource'
    counts[group]+=1
    records[key]=dict(category=group,chain=path,changedNodes=changes,
                      corresponding=matches,unmatched=missing,
                      standardPort=s and s['port'],standardOriginal=s and s['retail'])
assert sum(counts.values())==read('p3-gaps')['counts']['script path']
out=dict(scope='Unobserved P3 voice request with direct script path, excluding resources sampled elsewhere. Static call-site and answer-chain comparison only. The first path is from p3-gaps. No runtime coverage is inferred.',counts=counts,records=records)
(base.parent/'integration/guards.json').write_text(json.dumps(out,indent=2)+'\n')
print(dict(counts))
