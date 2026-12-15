"""Compare sampled UK story events from real keyboard play in the port and Wine."""
import argparse
import json
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3]
OUT=ROOT/'evidence/parity/retail'
FIELDS=[*range(14,52),54]


def retail(path):
    for i,r in enumerate(json.loads(path.read_text())['observations']):
        if r['input']=='shot:newtitle':break  # The separate Ana test starts here.
        if 'Global' not in r:continue
        g=r['Global']
        d={j:int(j in g['set']) for j in range(46)}
        d.update(enumerate(g['facets'],47))
        d.update({46:g['task'],54:g['remaining']})
        yield d,dict(observation=i,action=r['input'],scene=r['s'],mode=r['k'])


def browser(path):
    with path.open() as f:
        for line in f:
            if not line.endswith('\n'):continue
            r=json.loads(line)
            if 'command' not in r or 'label' not in r:continue
            g=r.get('delta',{}).get('Global',{}).get('diff',{})
            if not g:continue
            d={int(k):-1 if v==0xffffffff else v for k,v in g.items()}
            yield d,dict(label=r['label'],action=r['command'],scene=r['state']['s'],mode=r['state']['k'])


def stream(rows):
    states={}
    events={i:[] for i in FIELDS}
    first=None
    samples=[]
    for d,entry in rows:
        if first is None:
            first={i:d[i] for i in FIELDS}
            states=first.copy()
        for i in FIELDS:
            if i in d and states[i]!=d[i]:
                states[i]=d[i]
                events[i].append({'value':d[i],**entry})
        samples.append((entry,states.copy()))
    assert first
    return first,events,samples


def pair_shots(original,port):
    # Keep one pair per shared label. A label can also identify an attempted
    # waypoint, so include nearby commands to interpret timing differences.
    a=json.loads(original.read_text())['observations']
    b=[]
    with port.open() as f:
        for line in f:
            if not line.endswith('\n'):continue
            r=json.loads(line)
            if 'command' in r and 'label' in r:b.append(r)
    left={v['input'][5:]:i for i,v in enumerate(a) if v['input'].startswith('shot:')}
    right={v['command'][5:]:i for i,v in enumerate(b) if v['command'].startswith('shot:')}
    pairs=[]
    for name,i in left.items():
        if name not in right:continue
        j=right[name]
        r=a[i]
        p=b[j]['state']
        same=(r.get('s'),r.get('k'))==(p.get('s'),p.get('k'))
        item={'shot':name,'retailObservation':i,'browserLabel':b[j]['label'],'sameSceneAndMode':same}
        if not same:
            item['retail']=[r.get('s'),r.get('k')]
            item['browser']=[p.get('s'),p.get('k')]
            item['retailCommands']=[t['input'] for t in a[max(0,i-3):i+5]]
            item['browserCommands']=[t['command'] for t in b[max(0,j-3):j+5]]
        pairs.append(item)
    return {'total':len(pairs),'sameSceneAndMode':sum(t['sameSceneAndMode'] for t in pairs),'pairs':pairs}


def changes_outside_menu(initial,samples,index):
    # Reconstruct each complete observation before dropping menu samples.
    # Otherwise a value reset at the title and retained at the next load
    # (e.g. no active task) would be missed by filtering deltas alone.
    active=initial
    out=[]
    for entry,state in samples:
        if entry['scene']=='marelle_4':continue
        if active!=state[index]:
            active=state[index]
            out.append(active)
    return out


def compare(original,port):
    left,x,a_samples=stream(retail(original))
    right,y,b_samples=stream(browser(port))
    out={'scope':'UK Global fields 14 to 51 and 54, sampled after input and wait commands for the first player only. The UK original trace stops before the separate new-player test. Non-title comparison applies deltas to reconstruct values before removing title samples. Retail observation numbers start at zero. Browser labels come from the earned route.',
         'sameInitialValues':left==right, 'initialRetail':left,'initialBrowser':right,'events':{}}
    for i in FIELDS:
        if not x[i] and not y[i]:continue
        a=[e['value'] for e in x[i]]
        b=[e['value'] for e in y[i]]
        status='same' if a==b else 'retail prefix' if b[:len(a)]==a else 'browser prefix' if a[:len(b)]==b else 'different'
        ingame=changes_outside_menu(left[i],a_samples,i)
        observed=changes_outside_menu(right[i],b_samples,i)
        out['events'][i]={'sequence':status,'retail':x[i],'browser':y[i],
                          'ignoringTitleResets':{'retail':ingame,'browser':observed,'same':ingame==observed}}
        print(f'{i:2}  {status:15} {a} | {b}')
    out['pairedShots']=pair_shots(original,port)
    print('Shots at different stages:',[x['shot'] for x in out['pairedShots']['pairs'] if not x['sameSceneAndMode']])
    return out


if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--retail',type=Path,default=OUT/'probe.json')
    p.add_argument('--browser',type=Path,default=ROOT/'work/parity/earned/run.jsonl')
    p.add_argument('--output',type=Path,default=OUT/'progression.json')
    args=p.parse_args()
    args.output.write_text(json.dumps(compare(args.retail,args.browser),indent=1)+'\n')
