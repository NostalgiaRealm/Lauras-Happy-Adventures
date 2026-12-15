"""Reproduce the UK scene map and summarize links from the shipped AI."""
import struct
import math
import sys
import gzip
import json
from pathlib import Path
import re
ROOT = Path(__file__).resolve().parents[3]
sys.path.insert(0,str(ROOT/'tools'))
from openspace import Memory,ci,address
OPEN = ROOT / 'original-game-decompiled/openspace'
OUT = ROOT / 'evidence/parity/content'
WORK = ROOT / 'work/parity/content'


def read(path):
    return json.loads(path.read_text())


def save(path, data):
    path.parent.mkdir(parents=True,exist_ok=True)
    path.write_text(json.dumps(data,ensure_ascii=False,indent=1)+'\n')


def scenes(edition='efg'):
    return {entry['scene'].casefold():OPEN/'scenes'/entry['canonical']
            for entry in read(OPEN/'scenes.json')
            if (entry['language'] or '')==edition.partition('/')[2]
            and any('/'+edition.split('/')[0]+'/' in name for name in entry['aliases'])}


def numeric(ref):
    key,delta=ref.split(':')[1].split('@')[0].split('+')
    return address(int(key,16),int(delta,16))


def matrix(mem,ref):
    if ref and ':' in ref:
        mat=mem.ptr(numeric(ref)+36)
        if mat:
            x,y,z,c,s=struct.unpack('<5f',mem.raw(mat+4,20))
            return [round(v,5) for v in (x,y,z)],round(math.degrees(math.atan2(s,c)),3)
    return None,None


def waypoints(mem,src):
    points={}
    for line in src.splitlines():
        if line.startswith('Script '):
            script=line.split()[1]
        for ref in re.findall(r'WayPointRef\(([^)]+)\)',line):
            x,y,z,r=struct.unpack('<4f',mem.raw(numeric(ref)+4,16))
            wp=points.setdefault(ref,dict(xyz=[round(v,5) for v in (x,y,z)],radius=round(r,5),scripts=[]))
            if script not in wp['scripts']:wp['scripts'].append(script)
    return points


def main(profile="efg"):
    WORK.mkdir(exist_ok=True,parents=True)
    prefix='p3-' if profile.startswith('p3/') else ''
    report={}
    lines=[]
    for scene,folder in scenes(profile).items():
        game=read(folder/'scene.json')
        levels=ROOT/'working-media/discs'/profile.split('/')[0]/'GameData/World/Levels'
        fixed=levels if not prefix else ROOT/'working-media/discs/p3/LangData/English/World/Levels'
        mem=Memory(fixed,ci(levels,scene))
        actors=[]
        by_model={}
        for ref,actor in game['actors'].items():
            obj=game['objects'].get(actor['origin'],{})
            family,model,name=actor['names']
            name=name or ref
            model=model or '?'
            by_model.setdefault(model,[]).append(name)
            table=game['ai_models'].get(actor.get('model'),{})
            rules=[game['behaviors'][v]['label'] for v in table.get('behaviors',[])]
            primary=actor.get('intelligence',{})
            initial=game['behaviors'].get(primary.get('initial'),{}).get('label')
            xyz,yaw=matrix(mem,actor['origin'])
            row=dict(name=name,model=model,family=family,ids=actor['ids'],xyz=xyz,yaw=yaw,local=obj.get('translation'),
                     origin=actor['origin'],perso=ref,initial=initial,rules=rules)
            actors.append(row)
        links=[]
        for c in read(folder/'interactions.json'):
            if not (c.get('call','').startswith('Proc_ChangeMap') or c.get('call')=='Proc_ActivateCreditsMotorMode'):
                continue
            names=[n for tag in c['behaviors'] for n in by_model.get(tag.rsplit('.',1)[0],[])]
            args=[v.removeprefix("String('").removesuffix("')") for v in c['args']]
            links.append(dict(call=c['call'],actors=names,args=args,site=c['site'],behaviors=c['behaviors']))
        report[scene]=dict(assembly=folder.name,actors=actors,exits=links)
        lines.append('## '+scene+'\n')
        for r in links:
            lines.append(f"  EXIT {','.join(r['actors'])} -> {' '.join(r['args']) or r['call']} via {' '.join(r['behaviors'])} {r['site']}")
        for a in sorted(actors,key=lambda v:v['name'].lower()):
            coord=' '.join(f'{v:8.3f}' for v in a['xyz']) if a['xyz'] else 'spawnable'
            lines.append(f"{a['name']:32} {coord:26} {a['model']:30} {a['ids']} {a['perso']} yaw {a['yaw']}")
        with gzip.open(folder/'scripts.txt.gz','rt') as stream:
            src=stream.read()
        (WORK/(prefix+scene+'.txt')).write_text(src)
        points=waypoints(mem,src)
        report[scene]['waypoints']=points
        for ref,wp in sorted(points.items()):
            lines.append(f"{ref:32} {' '.join(f'{v:8.3f}' for v in wp['xyz'])} R {wp['radius']:5.3f}")
        del mem
    save(OUT/(prefix+'maps.json'),report)
    (WORK/(prefix+'maps.txt')).write_text('\n'.join(lines)+'\n')


if __name__=='__main__':
    main('p3/English' if '--p3' in sys.argv else 'efg')
