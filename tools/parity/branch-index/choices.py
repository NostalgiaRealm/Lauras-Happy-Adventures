"""Reconcile user-selectable DLG records with preserved player inputs and utterances."""
import gzip
import json
import re
from collections import Counter
from functools import lru_cache

from layout import BASE, OUT, ROOT, read, save

# All 17 prompts use at most three choices. Response order is fixed by the
# authored array, not by the address of the (often shared) response record.
MEANING={1:'yes',2:'no',3:'repeat'}
BABY=['2etage/mere_expliquebebe','2etage/mere_nonbebe']
SOURCE=BASE/'speech-observed.json'


@lru_cache(maxsize=32)
def script(family,scene):
    return read(BASE/f'branches/{family}/{scene}.json')


@lru_cache(maxsize=20)
def metadata(locale):
    layout=read(OUT/f'layouts/{locale}.json')
    records=layout['records']
    questions={}
    for k,node in records.items():
        if node.get('answers',0)<=1:continue
        scene=k.split('/')[0]
        choices=[]
        for i in range(1,node['answers']+1):
            q=records[k+f'#{i}']
            assert 'voice' not in q
            if 'next' in q:
                line=q['next']
            else:
                code=script(layout['family'],scene)[q['rule']]
                calls=re.findall(r"RunDialog\('([^']+)'",str(code))
                assert len(calls)==1
                line=scene+'/'+calls[0]
            assert 'voice' not in records[line] and records[line]['answers']==1
            reply=line+'#1'
            after=records[reply]['next']
            assert 'voice' in records[reply] and 'voice' in records[after]
            choices.append(dict(key=k+f'#{i}',meaning=MEANING[i],reply=reply,after=after))
        questions[k]=dict(actor=node['actor'],choices=choices)
    assert len(questions)==17 and sum(len(q['choices']) for q in questions.values())==49
    return questions


def commands(tag,seq):
    system,name=tag.split('/')
    if system=='retail':
        path=BASE.parent/f'retail/{name}.json'
        if not path.exists():return None
        raw=read(path)
        v=raw.get('voices',[])
        obs=[(j.get('ms'),j.get('s'),j.get('r'),j.get('input','')) for j in raw['observations']]
        times={}
        # Use a unique ordered sequence rather than assume that all observed
        # channel-2 requests have a named dialogue equivalent.
        for i,m in enumerate(seq):
            key=m[0]
            possible=[ms for ms,r in v if r==key]
            if len(possible)==1:times[i]=possible[0]
            elif possible:
                idx=sum(x[0]==key for x in seq[:i])
                if len(possible)==sum(x[0]==key for x in seq):times[i]=possible[idx]
        return path,times,obs
    path=BASE.parent/name/'progress.jsonl'
    obs=[]
    if path.exists():
        with path.open() as f:
            for j in map(json.loads,f):
                if 'step' in j:obs.append((int(j['step']),j['scene'],j['rule'],j['command']))
    else:
        path=BASE/name/'run.jsonl.gz'
        if not path.exists():return None
        with gzip.open(path) as f:
            for j in map(json.loads,f):
                if 'command' in j and str(j.get('label')).isdigit():
                    obs.append((int(j['label']),j['state']['s'],j['state']['r'],j['command']))
    return path,{i:int(m[1][0]) for i,m in enumerate(seq)},obs


def instances(tag,r):
    questions=metadata(r['locale'])
    seq=r.get('matches',[])
    raw=None
    for i,m in enumerate(seq):
        options=[k for k in m[3] if k in questions]
        if not options:continue
        if not raw:raw=commands(tag,seq)
        previous=seq[i-1][3] if i>0 else []
        if set(options)==set(BABY):
            if '2etage/mere_intrononbebe#1' in previous:options=[BABY[1]]
            if '2etage/mere_debuthistoire' in previous:options=[BABY[0]]
        candidates=[]
        for k in options:
            for q in questions[k]['choices']:
                if i+1<len(seq) and q['reply'] in seq[i+1][3]:candidates.append(q)
        valid=len(candidates)==1 and i+2<len(seq) and candidates[0]['after'] in seq[i+2][3]
        data=dict(run=tag,locale=r['locale'],sequence=[x[0] for x in seq[max(0,i-1):i+3]],
                  samples=[x[1][0] for x in seq[i:i+3]],questions=options)
        if candidates:data['answer']=candidates[0]['key']
        verified=False
        if raw:
            path,times,obs=raw
            data['source']=str(path.relative_to(ROOT))
            if i in times and i+1 in times:
                a,b=times[i],times[i+1]
                scope=options[0].split('/')[0]
                near=[]
                for j,s,rule,c in obs:
                    if s!=scope or j<a:continue
                    # Retail timestamps are after key-up and the requested
                    # delay. Undo the wait before comparing to audio onset.
                    m=re.match(r'^(?:Space|Enter):([0-9]+):([0-9]+)$',c)
                    delay=sum(map(int,m.groups())) if m else 0
                    if j<=b or (tag.startswith('retail/') and j-b<=delay+250):
                        near.append([j,rule,c])
                data['commands']=near
                data['at']=[a,b,times.get(i+2)]
                verified=any(re.match(r'^(Space|Enter)(:|$)',c) for j,r,c in near) and any(r==9 for j,r,c in near)
        data['status']='matched' if valid and verified else 'sequence' if valid else 'uncertain'
        yield data


def main():
    report={}
    for revision,locale in [('standard','en-GB'),('p3','en-GB-p3')]:
        menu=metadata(locale)
        rows={}
        for k,m in menu.items():
            for answer in m['choices']:
                rows[answer['key']]=dict(actor=m['actor'],**answer,retail=[],port=[])
        report[revision]=dict(choices=rows,instances=[])
    for tag,session in read(SOURCE)['sessions'].items():
        if not session.get('matches'):continue
        entry=report['p3' if session['locale'].endswith('-p3') else 'standard']
        for obs in instances(tag,session):
            if obs.get('answer'):
                entry['choices'][obs['answer']][tag.split('/')[0]].append(len(entry['instances']))
            entry['instances'].append(obs)
    for rev,entry in report.items():
        counts={}
        for side in ['port','retail']:
            tally=Counter()
            for row in entry['choices'].values():
                labels=[entry['instances'][j]['status'] for j in row[side]]
                tally[next((s for s in ['matched','sequence','uncertain'] if s in labels),'absent')]+=1
            counts[side]=tally
        entry['totals']=counts
        print(rev,counts)
        for i in entry['instances']:
            if i['status']!='matched':print(i['run'],i['status'],i.get('answer'),i.get('at'),i.get('commands',[])[:3])
    save(OUT/'choices.json',report,1)


if __name__=='__main__':main()
