"""Cross-check language-specific entry, answer, voice and callback addresses."""
import json
from pathlib import Path
from collections import Counter, defaultdict
from functools import lru_cache

ROOT=Path(__file__).resolve().parents[3]
OPEN=ROOT/'original-game-decompiled/openspace'
BASE=ROOT/'evidence/parity/content'
OUT=BASE.parent/'branch-index'
WORK=ROOT/'work/parity/branch-index'
PROFILES={
    'en-GB':'efg/English','fr':'efg/French','de':'efg/German','en-US':'esus/US','es':'esus/Spanish',
    'nl':'nlit/Dutch','it':'nlit/Italian','pt-PT':'pt/Greek','pt-BR':'br/Portuguese','en-BR':'br/English',
    'en-GB-p3':'p3/English','de-p3':'p3/German','fr-p3':'p3/French',
}
FAMILIES={'efg':'uk','esus':'esus','nlit':'nlit','br':'nlit','pt':'nlit','p3':'p3'}


def read(path):
    return json.loads(path.read_bytes())


def save(path,data,indent=None):
    path.parent.mkdir(parents=True,exist_ok=True)
    opt={'indent':indent} if indent else {'separators':(',',':')}
    path.write_text(json.dumps(data,ensure_ascii=False,**opt)+'\n',encoding='utf-8')


def add(ref,delta):
    return f'{ref[:5]}{int(ref[5:],16)+delta:06x}'


def key(scene,entry,answer=None):
    return scene+'/'+entry+(f'#{answer}' if answer else '')


@lru_cache(maxsize=100)
def scene_labels(scene_id):
    info=read(OPEN/'scenes'/scene_id/'scene.json')
    rules={record.split(':')[-1].split('@')[0]:item['label'] for record,item in info['behaviors'].items()}
    actors={row['origin'].split(':')[-1].split('@')[0]:row['names'][-1] for row in info['actors'].values() if row.get('origin')}
    return rules,actors


def profiles():
    base=read(BASE/'dialogue.json')
    variants=read(BASE/'dialogue-variants.json')
    indirect=defaultdict(list)
    for extra in read(BASE/'dialogue-indirect.json'):
        indirect[extra['source']].append(extra)
    voice=read(BASE/'speech-catalog.json')['profiles']
    for code,group in PROFILES.items():
        p3=group.startswith('p3/')
        family=FAMILIES[group.split('/')[0]]
        records={}
        scenes={}
        for scene,standard in base.items():
            src=f'dialogue/{group}/{scene}.json'
            row=read(OPEN/src)
            ring=row['items']+indirect[src]
            variant=variants[group][scene]
            local={k:v for k,v in standard.items() if k not in variant['absent']}
            local.update(variant['different'])
            assert set(local)=={item['name'] for item in ring}
            pointers=row['rtg']
            rules,actors=scene_labels(row['scene_id'])
            scenes[scene]=row['scene_id']
            lookup={f"1500+{item['offset']:06x}":item['name'] for item in ring}
            for offset,item in zip(lookup,ring,strict=True):
                name=item['name']
                k=key(scene,name)
                refs=item['answer_refs']
                if p3 and refs:
                    refs=[pointers[add(refs[0],4*i)] for i in range(item['answer_count'])]
                assert len(refs)==len(local[name])==item['answer_count']
                actor=item.get('speaker') or pointers.get(add(offset,16 if p3 else 0x344))
                entry=dict(address=offset,ring=item.get('id'),speaker=actor,actor=actors.get(actor),answers=len(refs))
                if 'node_offset' in item:entry['node']=f"1500+{item['node_offset']:06x}"
                records[k]=entry
                for index,(ref,dest) in enumerate(zip(refs,local[name],strict=True),1):
                    nextline=pointers.get(add(ref,0x18 if p3 else 0x1ac))
                    callback=pointers.get(add(ref,0x1c if p3 else 0x1b4))
                    assert bool(nextline)!=bool(callback)
                    assert dest.get('dialogue')==lookup.get(nextline)
                    assert dest.get('callback')==rules.get(callback)
                    r=dict(address=ref,answer=dest['answer'],choice=len(refs)>1,to=nextline or callback)
                    if nextline:r['next']=key(scene,lookup[nextline])
                    if callback:r['rule']=rules[callback]
                    records[key(scene,name,index)]=r
                for j,ref in enumerate([offset,*refs]):
                    stem=key(scene,name,j)
                    ptr=pointers.get(add(ref,(0x3c if p3 else 0x3d0) if j else (0x30 if p3 else 0x560)))
                    if ptr:
                        info=voice[code][stem]
                        assert ptr==info[0],(code,stem,ptr,info)
                        records[stem]['voice']=info[:3]
                    else:assert stem not in voice[code],(code,stem,voice[code][stem])
        assert set(k for k,r in records.items() if 'voice'in r)==set(voice[code])
        yield code,dict(profile=group,family=family,scenes=scenes,records=records)


def main():
    summary={}
    for code,graph in profiles():
        rows=graph['records']
        by_address=defaultdict(list)
        counts=Counter()
        for k,r in rows.items():
            scene=k.partition('/')[0]
            by_address[(scene,r['address'])].append(k)
            if 'answers' in r:
                counts['entries']+=1
                counts['questions']+=r['answers']>1
                counts['indirect']+=r['ring'] is None
            else:
                counts['answers']+=1
                counts['choices']+=r['choice']
                counts['callbacks' if 'rule'in r else 'chains']+=1
            if 'voice'in r:
                counts['speech']+=1
                counts['noResource']+=r['voice'][2] is None
        aliases={f'{s}/{a}':v for (s,a),v in by_address.items() if len(v)>1}
        counts['sharedRecords']=len(aliases)
        summary[code]=dict(profile=graph['profile'],family=graph['family'],counts=counts)
        save(OUT/'layouts'/(code+'.json'),dict(**graph,aliases=aliases))
        print(code,dict(counts))
    save(OUT/'layouts.json',summary,1)


if __name__=='__main__':main()
