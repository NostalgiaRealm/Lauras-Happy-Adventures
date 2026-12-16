"""Consolidate successful normal-input menu replays, one run per revision/helper/route."""
from argparse import ArgumentParser
from collections import defaultdict
from datetime import datetime
from hashlib import sha256
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
from layout import OUT, WORK, ROOT, read, save

PLAN=read(Path(__file__).with_name('replay.json'))
CHOICES=read(OUT/'choices.json')
RETAIL=WORK.parent/'retail'


def digest(path):
    return sha256(path.read_bytes()).hexdigest()


def lines(path):
    # A running session may be appending another record. Ignore its last
    # incomplete line. Completed cases always have a terminal result.
    with path.open('rb') as f:
        for i,line in enumerate(f,1):
            if line.endswith(b'\n'):yield i,json.loads(line)


def paths(names,retail):
    parent=RETAIL if retail else WORK
    if not names or names==['all']:
        files=parent.glob('branch-menus-*/choices.jsonl' if retail else '*/*/result.json')
        return sorted(f.parent for f in files)
    folders=set()
    for item in names:
        p=Path(item)
        if not p.exists():p=parent/item
        p=p.resolve()
        if not p.is_relative_to(parent.resolve()) or p==parent:raise ValueError('Not a QA subdirectory: '+item)
        if retail:
            if not (p/'choices.jsonl').is_file():raise ValueError('No choices.jsonl in '+item)
            folders.add(p)
        elif (p/'result.json').is_file():folders.add(p)
        else:
            group={f.parent for f in p.glob('*/result.json')}
            if not group:raise ValueError('No finished replay case in '+item)
            folders.update(group)
    return sorted(folders)


def plan(ver,helper,route):
    spec=PLAN['helpers'][helper]
    sequence=PLAN['routes'][route]+(PLAN['baby'][route] if helper=='mother' else [])
    edges=[spec['scene']+'/'+spec['menus'][s[0]]+'#'+s[1] for s in sequence]
    assert all(CHOICES[ver]['choices'][e]['actor']==spec['actor'] for e in edges)
    return spec,sequence,edges


def screen(folder,name,record):
    if not re.fullmatch(r'[A-Za-z0-9_-]+\.(?:jpg|png)',name):raise ValueError(name)
    src=folder/name
    if src.is_file():record['_screen']=src


def port_case(folder):
    result=read(folder/'result.json')
    if not result.get('ok'):return
    tag=result['id']
    assert folder.name==tag
    ver,helper,route=tag.split('-')
    spec,steps,edges=plan(ver,helper,route)
    assert result['end']['story']==spec['story'] and result['end']['rule']==1
    assert [j['edge'] for j in result['decisions']]==edges
    assert result['actor']==spec['actor']
    logs=list(lines(folder/'run.jsonl'))
    _,first=logs[0]
    assert first['sha256']==result['sha256']
    when=int(datetime.fromisoformat(first['time']).timestamp()*1000)
    selected=[(n,r) for n,r in logs if r.get('command')=='selected']
    route_row=dict(test=tag,session=folder.parent.name,locale=result['locale'],slot=result['source'],slotSHA256=result['sha256'],
                   browser=first['version'],startedMs=when,sourceSHA256=digest(folder/'run.jsonl'),
                   end=result['end'],resources=result['resources'],commands=[],decisions=[])
    if 'early' in result:route_row['early']=result['early']
    for n,r in logs:
        if 'activeLanguage' in r:route_row['activeLanguage']=r['activeLanguage']
        if 'command' in r:
            st=r['state']
            route_row['commands'].append([n,r['command'],r['tick'],st['s'],st['r'],st['p']])
    for step,decision,(n,row) in zip(steps,result['decisions'],selected,strict=True):
        line=row['state']['line']
        assert line['item']+'#'+str(line['choice'])==decision['edge']
        assert line['mode']==0 and line['count']>1
        assert [result['resources'][i] for i in decision['observed']]==decision['expected']
        assert any(z.get('key')==decision.get('confirm','Enter') for _,z in logs[n:n+3])
        record=dict(step=step,edge=decision['edge'],inputLine=n,tick=row['tick'],story=row.get('story'),
                    highlighted=line['choice'],mode=line['mode'],actor=row.get('actor'),
                    confirm=decision.get('confirm','Enter'),voiceIndices=decision['observed'],expectedVoices=decision['expected'])
        screen(folder,decision['screenshot'],record)
        route_row['decisions'].append(record)
    yield tag,route_row


def observed(folder,windows):
    # state.jsonl has observations even between player commands, including
    # unskipped responses after the final choice.
    file=folder/'state.jsonl'
    if not file.exists():return
    previous=set()
    i=0
    for line,r in lines(file):
        t=r['ms']
        while i<len(windows) and t>windows[i][1]:i+=1
        if i>=len(windows):break
        start,end,case=windows[i]
        if t<start:continue
        current={(serial,v) for serial,k,v in r.get('sounds',[]) if k==2}
        if r.get('scene')==case['scene']:
            for serial,resource in sorted(current-previous):
                case['voiceStarts'].append([line,t-start,r.get('tick'),serial,resource])
        previous=current


def retail_cases(folder):
    folder_id=folder.name
    edition=re.match(r'branch-menus-(standard|p3)[a-z0-9-]*$',folder_id)
    if not edition:return
    ver=edition[1]
    sessions={}
    commands=list(lines(folder/'commands.jsonl'))
    windows=[]
    for n,r in lines(folder/'choices.jsonl'):
        label=r.get('test')
        if not label:continue
        if r['kind']=='start':
            sessions[label]=[(n,r)]
            continue
        if label not in sessions:continue
        sessions[label].append((n,r))
        if r['kind']!='accepted':continue
        log=sessions.pop(label)
        first=log[0][1]
        helper=first['actor']
        spec,expected,edges=plan(ver,helper,first['route'])
        if r['story']!=spec['story']:continue
        choices=[(j,x) for j,x in log if x['kind']=='selection']
        if [x['choice'] for j,x in choices]!=expected:continue
        when,end=first['time'],r['time']
        cmd=[(i,x) for i,x in commands if when<=x['ms']<=end]
        if not cmd:continue
        tag='-'.join((ver,helper,first['route']))
        case=dict(test=label,session=folder_id,locale='en-GB-p3' if ver=='p3' else 'en-GB',
                  slot=first['slot'],actor=spec['actor'],scene=spec['scene'],startedMs=when,
                  lines=[log[0][0],n],commands=[],decisions=[],voiceStarts=[],
                  end=dict(story=r['story'],reward=r.get('reward'),rule=cmd[-1][1]['state'].get('r')))
        assert re.fullmatch('[a-z0-9-]+',label)
        for receipt in [folder/'tests'/label/'receipt.json',folder/'tests'/label.removesuffix('-resume')/'receipt.json',folder/'checkpoint.json']:
            if receipt.exists():
                info=read(receipt)
                if info.get('source')==first['slot']:
                    case['slotSHA256']=info.get('sourceSha256')
                    break
        for line,row in cmd:
            st=row['state']
            case['commands'].append([line,row['command'],st.get('tick'),st.get('s'),st.get('r'),st.get('p')])
        for j,((line,x),edge) in enumerate(zip(choices,edges,strict=True)):
            item,count,num,mode=x['item']
            assert mode==0 and count>1
            assert spec['scene']+'/'+item.lower()+'#'+str(num)==edge
            upper=choices[j+1][1]['time'] if j+1<len(choices) else end
            confirms=[i for i,y in cmd if x['time']<=y['ms']<upper and y['command'].split(':')[0] in ('Enter','Space')]
            if not confirms:break
            record=dict(step=x['choice'],edge=edge,tick=x['tick'],inputLine=line,highlighted=num,mode=mode,confirm=confirms[0])
            screen(folder/'shots',label+'-'+x['choice']+'.png',record)
            case['decisions'].append(record)
        if len(case['decisions'])!=len(choices):
            print('No recorded confirmation for',label,file=sys.stderr)
            continue
        windows.append((when,end,case))
        yield tag,case
    observed(folder,windows)
    layout=read(OUT/('layouts/en-GB-p3.json' if ver=='p3' else 'layouts/en-GB.json'))['records']
    for _,_,case in windows:
        resources=[item[-1] for item in case['voiceStarts']]
        pos=0
        for decision in case['decisions']:
            edge=decision['edge']
            q=CHOICES[ver]['choices'][edge]
            keys=[edge.partition('#')[0],q['reply'],q['after']]
            expected=[layout[k]['voice'][2] for k in keys]
            decision['expectedVoices']=expected
            try:
                a=resources.index(expected[0],pos)
                b=resources.index(expected[1],a+1)
                c=resources.index(expected[2],b+1)
                decision['voiceIndices']=[a,b,c]
                pos=c
            except ValueError:
                decision['voiceIndices']=None



def extract(folders,side):
    output={}
    for folder in folders:
        for tag,case in (port_case(folder) if side=='port' else retail_cases(folder)):
            if tag not in output or output[tag]['startedMs']<case['startedMs']:output[tag]=case
    return dict(sorted(output.items()))


def publish(side,folders,pictures):
    cases=extract(folders,side)
    if not cases:raise SystemExit('No accepted '+side+' cases found, keeping prior evidence')
    links=defaultdict(list)
    for tag,case in cases.items():
        revision=tag.split('-')[0]
        for j,decision in enumerate(case['decisions']):
            edge=decision['edge']
            links[(revision,edge)].append([tag,j])
            source=decision.pop('_screen',None)
            if source:
                decision['captureSHA256']=digest(source)
                if pictures:
                    extension='.jpg' if source.suffix=='.jpg' else '.webp'
                    dest=OUT/f'live-{side}'/tag/(decision['step'].lower()+extension)
                    dest.parent.mkdir(parents=True,exist_ok=True)
                    if extension=='.jpg':shutil.copyfile(source,dest)
                    else:subprocess.run(['ffmpeg','-nostdin','-v','error','-y','-threads','1','-i',str(source),
                                      '-frames:v','1','-c:v','libwebp','-quality','80','-threads','1',str(dest)],check=True)
                    decision['screenshot']=str(dest.relative_to(OUT))
    revisions={}
    for revision,baseline in CHOICES.items():
        historical={k for k,q in baseline['choices'].items() if any(baseline['instances'][i]['status']=='matched' for i in q[side])}
        fresh={k:v for (group,k),v in links.items() if group==revision}
        all_slots=set(baseline['choices'])
        missing=sorted(all_slots-(fresh.keys()|historical))
        revisions[revision]=dict(earlierDistinct=len(historical),replayDistinct=len(fresh),combinedDistinct=49-len(missing),
                                 missing=missing,replay=fresh)
        print(side,revision,'replay',len(fresh),'earlier + replay',49-len(missing),'/ 49')
    save(OUT/f'live-{side}.json',dict(
        scope='Latest successful ordinary-input run per revision, helper and route. Earlier matches in choices.json.',
        commands=['ledger line','command','tick','scene','hero rule','position and heading'],
        index='replay references are [case ID, zero-based decision index]',
        voiceIndex='Port voiceIndices address resources. Retail voiceIndices address voiceStarts [trace line, elapsed ms, tick, serial, resource]. Null means the complete sequence was not observed.',
        revisions=revisions,cases=cases),1)


if __name__=='__main__':
    parser=ArgumentParser()
    parser.add_argument('--port',nargs='*',help='Run folders or individual case folders under work/parity/branch-index')
    parser.add_argument('--retail',nargs='*',help='Wine session names or paths under work/parity/retail')
    parser.add_argument('--pictures',action='store_true',help='Include selected-choice screenshots as well as hashes')
    opts=parser.parse_args()
    if opts.port is None and opts.retail is None:parser.error('Select --port or --retail or both')
    if opts.port is not None:publish('port',paths(opts.port,False),opts.pictures)
    if opts.retail is not None:publish('retail',paths(opts.retail,True),opts.pictures)
