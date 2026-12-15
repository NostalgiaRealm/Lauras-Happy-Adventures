"""Compare the entrance, note, dance and telescope waits from sampled actor states, without changing the game."""
from samples import ActorFields
import hashlib
import json
from maps import OUT,ROOT,WORK,save

actors={'Kim':[15,28,34,42,43,44],'iDummyGrenier3etage':[],'iChoregrapheDanse':[],
        'iDummyTelescope':[],'iGrenierDollyCamera':[0],'iPere':[10],'iMereGrenier':[0],'Global':[30,46,50,54]}

def snapshot(variables,rules):
    return {k:[rules.get(k)]+[variables.get(k,{}).get(i) for i in idx] for k,idx in actors.items()}


def capture(path,stock):
    raw=path.read_bytes()
    raw=raw[:raw.rfind(b'\n')+1]
    result=[]
    rules={}
    variables={}
    tracked=ActorFields(actors)
    for i,line in enumerate(raw.splitlines(),1):
        a=json.loads(line)
        if 'command' not in a:continue
        s=a.get('state')
        if not isinstance(s,dict):continue
        if not stock:fields=tracked.apply(a)
        if s['s'].casefold()!='grenier':continue
        if stock:
            if 'Kim' not in a.get('actors',{}):continue
            for name in actors:
                who=a['actors'].get(name,{})
                rules[name]=who.get('r')
                variables[name]=dict(enumerate(who.get('v',[])))
            label=i
            tick=s.get('tick')
        else:
            rules={k:v['rule'] for k,v in fields.items()}
            variables={k:{int(n):val for n,val in v.items() if n!='rule'} for k,v in fields.items()}
            label=a['label']
            tick=a['tick']
        result.append(dict(step=label,tick=tick,command=a['command'],mode=s.get('k'),position=s['p'],
                           actors=snapshot(variables,rules)))
    return dict(source=str(path.relative_to(ROOT)),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest(),
                records=result)

def main():
    src=WORK.parent
    data={'retail/'+name:capture(src/'retail'/name/'actors.jsonl',True)
          for name in ('probe','uk-notes','p3-telescope','p3-scope')}
    for run in ('alternate','earned','motherlast','fatherlast','telescope','usstory','fathernote'):
        p=src/run/'run.jsonl'
        if p.is_file():data['port/'+run]=capture(p,False)
    fields={k:['rule']+[f'd[{i}]' for i in idx] for k,idx in actors.items()}
    for key,v in data.items():
        rows=v['records']
        print(key,len(rows),[r['step'] for r in rows if r['actors']['iChoregrapheDanse'][0]==3][:16])
    save(OUT/'attic.json',dict(fields=fields,sources=data))

if __name__=='__main__':main()
