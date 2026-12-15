"""Write small frame-transition traces and the input routes for each isolated garden check."""
from pathlib import Path
import argparse,hashlib,json
from PIL import Image

OUT=Path('evidence/parity/errands')
OUT.mkdir(parents=True,exist_ok=True)
def lines(p):return [json.loads(line) for line in p.read_text().splitlines()]
def sha256(p):return hashlib.sha256(p.read_bytes()).hexdigest()

def summarize(tag):
    root=Path('work/parity',tag)
    frames=lines(root/'frames.jsonl')
    actions=lines(root/'run.jsonl')
    shots={r['command'][5:]:dict(tick=r['tick'],**r['state']) for r in actions if r.get('command','').startswith('shot:')}
    stress=lines(root/'stress.jsonl') if (root/'stress.jsonl').is_file() else []
    raw=(root/'route.txt').read_text()
    out=OUT/tag
    out.mkdir(exist_ok=True)
    (out/'route.txt').write_text(raw)
    for name in ['entry','inside1','turn1','turnleft2','goutbench','tightad','tightafter','backincontrol',
                 'stresspress','stressafter','stresswalk','departed','postad','exit','restored-again']:
        if name in shots:Image.open(root/(name+'.jpg')).save(out/(name+'.webp'),quality=85)
    transitions=[]
    last={}
    for tick,pos,kim,right,left,*bench in frames:
        if not right:continue
        for leaf,v in [('right',right),('left',left)]:
            if leaf not in last or v[0]!=last[leaf]:
                transitions.append(dict(tick=tick,kim=kim,xy=pos[:2],leaf=leaf,rule=v[0],degrees=v[1],outside=v[2]))
            last[leaf]=v[0]
    handover=[]
    last=None
    for tick,pos,kim,right,left,*bench in frames:
        if not bench:continue
        v=bench[0]
        state=dict(kim=kim,man=v[0],K18=v[4],G31=v[6])
        if len(v)>7:state.update(K34=v[7],K13=v[8],G3=v[9])
        if last!=state:
            handover.append(dict(tick=tick,**state))
            last=state
    build={}
    if (root/'build.sha256').exists():
        for line in (root/'build.sha256').read_text().splitlines():
            digest,name=line.split()
            build[Path(name).name]=digest
    inspected=[]
    if (root/'inspect.jsonl').exists():
        for item in lines(root/'inspect.jsonl'):
            d=item.get('data')
            if not d or not d.get('p') or item['path'] not in [list(map(str,[4,16,0,0,0,0,i,0])) for i in [24,28,36,40,108,112]]:continue
            inspected.append(dict(actor=item['name'],path=item['path'],pointer=hex(d['p'])))
    payload=dict(tag=tag,hostSha256=build,inspected=inspected,checkpoint=(root/'start.sha256').read_text().strip(),
        language=next(r['activeLanguage'] for r in actions if 'activeLanguage'in r),
        observerFrames=len(frames),sha256Frames=sha256(root/'frames.jsonl'),stress=stress,
        shots=shots,gateTransitions=transitions,benchTransitions=handover)
    (out/'events.json').write_text(json.dumps(payload,indent=2)+'\n')
    print(tag,payload['language']['locale'],len(transitions),'gate changes',len(handover),'hand-over changes')

ap=argparse.ArgumentParser(description=__doc__)
ap.add_argument('tags',nargs='+')
args=ap.parse_args()
for tag in args.tags:summarize(tag)
