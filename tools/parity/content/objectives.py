"""Cross-reference authored objectives to every model, response and scene transition."""
from collections import defaultdict
from csv import DictReader
from pathlib import Path
import re
from maps import OUT, read, save


def index(profile, world, dialogues):
    branches=OUT / 'branches' / profile
    by_scene={}
    lines=defaultdict(list)
    extra=read(OUT/'gameplay-variants.json')['p3/English'] if profile=='p3' else {}
    for scene in ['shared',*world]:
        entries=read(branches/f'{scene}.json')
        models=defaultdict(list)
        for label in entries:
            model=label.split('.')[0]
            models[model].append(label)
            names=re.findall(r"RunDialog\('([^']+)",str(entries[label]))
            lines[scene,model].extend(names)

        by_scene[scene]=models
    goals=defaultdict(dict)
    counts=defaultdict(int)
    source=Path(__file__).with_name('objectives.tsv')
    with source.open() as f:
        for record in DictReader(f,delimiter='\t'):
            quest=record.pop('quest')
            scene=record.pop('scene')
            record['models']=record['models'].split()
            missing=[m for m in record['models'] if m not in by_scene[scene] and m not in by_scene['shared']]
            if missing:
                assert profile!='uk',missing
                record['missing_models']=missing
            counts[quest]+=1
            goals[scene][f'{quest}.{counts[quest]:02}']=record
    matrix={}
    for scene,models in by_scene.items():
        scene_map=world.get(scene,{})
        actors=defaultdict(list)
        for actor in scene_map.get('actors',[]):
            actors[actor['model']].append(actor['name'])
        shared=by_scene['shared']
        items={}
        for model in sorted(set(actors)|set(models)):
            linked=[key for s in {scene,'shared'} for key,goal in goals[s].items() if model in goal['models']]
            names=sorted(set(lines[scene,model]+lines['shared',model]))
            items[model]=dict(actors=actors[model],goals=sorted(linked),rules=models.get(model,shared.get(model,[])))
            if names:items[model]['lines']=names
            if model in extra.get(scene,{}).get('extra_models',[]):
                items[model]['p3_exclusive']=True
                key='p3.'+model
                if names:
                    action='Trigger first and repeated dialogue. Repeat with each relevant active quest and offered item.'
                    verify='Compare each line listed under models, using its rule guards and callbacks.'
                else:
                    action='Check actor visibility, activation, interactions and animation in this area.'
                    verify='Compare applicable rules, including distance, action and story guards.'
                goals[scene][key]=dict(action=action,verification=verify,models=[model])
                items[model]['goals'].append(key)

        transitions={}
        for i,edge in enumerate(scene_map.get('exits',[]),1):
            transitions[f'exit.{i:02}']=edge
        choices={}
        for name,answers in dialogues.get(scene,{}).items():
            if len(answers)>1:
                choices[name]=answers
        matrix[scene]=dict(objectives=goals[scene],transitions=transitions,choices=choices,models=items)
    print(profile,dict(counts),sum(len(s['models']) for s in matrix.values()),'scene models')
    return matrix


def main():
    uk=read(OUT/'dialogue.json')
    p3={s:v.copy() for s,v in uk.items()}
    for scene,rows in read(OUT/'dialogue-variants.json')['p3/English'].items():
        for key in rows['absent']:del p3[scene][key]
        p3[scene].update(rows['different'])
    for profile,world,dialogue in (('uk','maps',uk),('p3','p3-maps',p3)):
        save(OUT/f'{profile}-objectives.json',index(profile,read(OUT/f'{world}.json'),dialogue))


if __name__=='__main__':main()
