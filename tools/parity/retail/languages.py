"""Fresh regional traversal only. Compare scene reachability and actual live actor identifiers."""
from summarize import OUT,WORK,ROOT,rows,summarize
import json
from pathlib import Path
from PIL import Image

EXPECTED={
    'menu':('marelle_4',9),'notebook':('marelle_4',19),'intro':('intro',9),'walk':('3rdfloor',9),
    'pause':('3rdfloor',15),'resume':('3rdfloor',9),'atticfirst':('grenier',9),
    'atticright':('grenier',9),'bedroomreturn':('3rdfloor',9),'arrival2a':('2etage',9),
    'arrival1':('1etage',9),'cellarstair':('cave',9),'hall1':('1etage',9),'garden':('jardin',9),
    'village':('village',9),'restored-return':('marelle_4',9),'close-menu':('marelle_4',15),
}


def roster(tag):
    data={}
    for entry in rows(WORK/tag/'actors.jsonl'):
        if not entry['command'].startswith('shot:'):continue
        label=entry['command'][5:]
        if label not in EXPECTED:continue
        data[label]={tuple(a['ids']) for a in entry['actors'].values()}
    return data


def inspect(tag,control):
    summarize(tag)
    data=json.loads((OUT/(tag+'.json')).read_text())
    locale=data['media']['locale']
    family='hardware' if locale.endswith('-p3') else 'runtime'
    source=json.loads((ROOT/'original-game-decompiled/media'/family/(locale+'.json')).read_text())
    assert data['media']['exe']==source['install']['laura.exe']['sha256']
    assert data['media']['verifiedFiles']==len(source['install'])
    assert data['discVerified']
    actual=roster(tag)
    by_label={o['input'][5:]:o for o in data['observations'] if o['input'].startswith('shot:')}
    records={}
    missing=[]
    for label,expected in EXPECTED.items():
        row=by_label.get(label,{})
        if (row.get('s'),row.get('k'))!=expected or not row.get('view'):
            missing.append(label)
            continue
        with Image.open(OUT/row['view']) as image:
            assert image.size==(640,480)
            image.load()
        item={'scene':row['s'],'mode':row['k'],'position':row.get('p'),'view':row['view']}
        if label in control and label in actual:
            item.update(actors=len(actual[label]),extraIds=sorted(actual[label]-control[label]),
                        absentIds=sorted(control[label]-actual[label]))
        records[label]=item
    return {'tag':tag,'locale':locale,'runs':data['runs'],'exits':data['exitCodes'],
            'media':data['media'],'modes':records,'missing':missing,
            'scenes':sorted({t['scene'] for t in records.values()}),
            'p3Language':data.get('p3Language'), 'failure':data.get('failure'),'privateCpuCompatibility':data.get('privateCpuCompatibility')}


def report():
    control=roster('tour-en-GB')
    p3=roster('tour-en-GB-p3-locale')
    report={'scope':'Fresh physical-keyboard traversals. Excludes transferred saves. Actor IDs are from the live world at each capture. Timing, active inventory and moving actors may affect the set. Early Pentium III results have no actor list. The French and German runs marked English fallback test room transitions only. The new -locale runs verify their intended language.',
            'actorControl':'tour-en-GB','p3ActorControl':'tour-en-GB-p3-locale','trials':[]}
    for path in sorted(WORK.glob('tour-*')):
        if not path.is_dir() or not (path/'status').exists():continue
        status=(path/'status').read_text().splitlines()
        if len((path/'starts').read_text().splitlines())!=len(status) or status==['255']:continue
        item=inspect(path.name,p3 if path.name.endswith('-p3-locale') else {} if '-p3' in path.name else control)
        report['trials'].append(item)
        print(path.name,len(item['scenes']),item['missing'])
    (OUT/'tours.json').write_text(json.dumps(report,indent=1)+'\n')


if __name__=='__main__':report()
