"""Preserve test actions, evidence and quest state from a disposable browser session."""
from pathlib import Path
import json
import argparse
from csv import DictReader
import gzip
import shutil
import hashlib
from collections import defaultdict
from maps import OUT,WORK,save,read


def summarize(run, out, capture):
    out.mkdir(exist_ok=True,parents=True)
    data=(run/'run.jsonl').read_bytes()
    log=[json.loads(line) for line in data.splitlines()]
    stats=[x for x in log if 'command' in x]
    # A screenshot's filename is reused if the operator repeats its label.
    # Only associate the final call with the image, unless an earlier copy was saved.
    last_capture={row['command']:row['label'] for row in stats if row['command'].startswith('shot:')}
    trail=[]
    events=defaultdict(list)
    scenes=[]
    globals={}
    last=None
    for row in stats:
        s=row['state']
        scene=s['s']
        label=row['label']
        command=row['command']
        if scene!=last:
            scenes.append([label,scene])
            last=scene
        point=dict(id=label,command=command,scene=scene,p=s['p'],mode=s['k'],rule=s['r'])
        changed=row['delta'].get('Global',{}).get('diff',{})
        for k,v in changed.items():
            if k not in globals or globals[k]!=v:
                if int(k) in range(13,60) and k not in {'52','53'}:
                    events['G'+k].append([label,v])
                    point.setdefault('flags',{})['G'+k]=v
                globals[k]=v
        if changed.get('54')==0 and scene=='intro':
            print('Introduction still active')
        if s['t']:point['token']=s['t']
        if command.startswith('shot:') and (command[5:] in capture or '-hand-' in command):
            name=command[5:]+'.jpg'
            if last_capture[command]!=label:
                name=command[5:]+'-'+label+'.jpg'
            if (run/name).is_file():
                shutil.copyfile(run/name,out/name)
                point['image']=name
            elif last_capture[command]==label:
                raise FileNotFoundError(run/name)
        trail.append(point)
    (out/'run.jsonl.gz').write_bytes(gzip.compress(data,9,mtime=0))
    shutil.copyfile(run/'route.txt',out/'route.txt')
    save(out/'index.json',dict(session=next(x for x in log if 'locale' in x),end=stats[-1]['time'],commands=len(stats)-1,heapPeak=max(row['heap']['peak'] for row in stats),
        minimumHeapGap=min(row['heap']['gap'] for row in stats),sha256=hashlib.sha256(data).hexdigest(),
        transitions=scenes,events=dict(sorted(events.items(),key=lambda p:int(p[0][1:])))))
    save(out/'trace.json',trail)
    if run.resolve()==(WORK.parent/'alternate').resolve():
        # Manually reviewed ranges belong to this session only, never to a replay.
        goals={k:s for s,v in read(OUT/'uk-objectives.json').items() for k in v['objectives']}
        observations={}
        with Path(__file__).with_name('observations.tsv').open() as f:
            for row in DictReader(f,delimiter='\t'):
                goal=row.pop('goal')
                assert goal in goals and goal not in observations
                start,end=row['start'],row['end']
                if end>stats[-1]['label']:continue
                verified=[]
                for flag in row.pop('flags').split():
                    key,value=flag.split('=')
                    matches=[t for t,val in events[key] if start<=t<=end and val==int(value)%2**32]
                    assert matches,(goal,key,events[key])
                    verified.append(dict(test=flag,at=matches))
                images=[t['image'] for t in trail if start<=t['id']<=end and 'image' in t]
                observations[goal]=dict(scene=goals[goal],evidence='port input',**row,verified=verified,images=images)
        save(out/'observations.json',observations)
    for k in ('G46','G48','G50','G54','G59'):
        print(k,events[k])


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--captures',type=Path,default=Path(__file__).with_name('captures.txt'))
    parser.add_argument('--run',type=Path,default=WORK.parent/'alternate')
    parser.add_argument('--out',type=Path,default=OUT/'alternate')
    args=parser.parse_args()
    capture=args.captures.read_text().split()
    summarize(args.run,args.out,capture)
