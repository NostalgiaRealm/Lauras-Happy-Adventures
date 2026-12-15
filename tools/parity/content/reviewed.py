"""Cross-reference handwritten play observations and the matching command windows."""
from collections import defaultdict
from bisect import bisect_left
import re
from maps import OUT,ROOT,read,save


HEADINGS={
    'UK play evidence':'alternate',
    'Tommy as the last helper':'tommy-last',
    "Clues and the job notice during Tommy's story":'witnesses',
    'Before the milkman identifies the bottle':'preclue',
    'Carmen sends a message':'carmen',
    'Waiting for the parrot and reopening the drawer':'birdwait',
    'The stick in the Pentium III cellar':'stickcheck',
    'The UK stick on the credits build':'stickuk',
    'The UK stick on the streaming build':'stickfresh',
    'Showing the job notice to Mother':'admother',
    'Talking to Tommy while helping Father':'genericus',
    'Pentium III village conversations':'village3',
    'Showing the damaged flower in the Pentium III edition':'garden3',
    'Following the basket carrier in the Pentium III garden':'tommy3',
    'Looking for the basket carrier during Tommy’s errand':'tommy3clues',
    'Waiting for the basket carrier after loading the Pentium III village':'child3',
    'Finding the basket carrier during Father’s errand':'childgarden',
    'Another approach with the three clues':'childclues',
    'Testing the binoculars case at the search boundary':'childcase',
    'The petal and the basket carrier':'childpetal',
    'The Dutch handoff after restoring the notebook':'nltommy',
    'The Dutch handoff after using the stairs':'nlreturn',
    'The Pentium III patio and two introduction replays':'patio3',
    'Visiting injured Tommy twice in the Pentium III cellar':'cellar3',
    'Revisiting Tommy after the Pentium III ending':'done3',
    'Tommy as the second helper on Pentium III':'second3',
    'Choosing fruit on Pentium III':'fruit3',
    'Asking for baby food before finding mushrooms':'mushrooms',
    'US English from a fresh profile':'usstory',
    'Spanish from the US checkpoint':'esending',
    'Returning for help and partial deliveries':'mailreview',
}


def reports():
    section=None
    session=None
    source=ROOT/'docs/parity-content.md'
    spans=defaultdict(list)
    for line in source.read_text().splitlines():
        if line.startswith('## '):
            section=line[3:]
            session=HEADINGS.get(section)
        elif line.startswith('### '):
            section=line[4:]
        if not session:continue
        row=re.fullmatch(r'\| (\d{4})[–-](\d{4}) \| (.*) \|',line)
        if not row:continue
        first,last,detail=row.groups()
        assert first<=last
        if spans[session]:assert spans[session][-1]['first']<=first,(session,first)
        detail=re.sub(r'\[([^]]+)\]\([^)]+\)',r'\1',detail)
        spans[session].append(dict(first=first,last=last,section=section,observation=detail))
    speech=read(OUT/'speech-observed.json')['sessions']
    for name,ranges in spans.items():
        trace=read(OUT/name/'trace.json')
        source=speech['port/'+name]
        events=defaultdict(list)
        for resource,at,scope,labels in source['matches']:
            events[at[0]].append([at[0],resource,labels,at[3]])
        # Rule 68 and several other interactions issue speech directly.
        for resource,at,scope,sites in source['otherGroup2']:
            events[at[0]].append([at[0],resource,[],at[3]])
        steps=[item['id'] for item in trace]
        for item in ranges:
            start,end=item['first'],item['last']
            ids=[]
            scenes=[]
            images=[]
            sound=[]
            flags=[]
            cursor=bisect_left(steps,start)
            while cursor<len(trace) and trace[cursor]['id']<=end:
                point=trace[cursor]
                cursor+=1
                step=point['id']
                if step<start:continue
                ids.append(step)
                if point['scene'] not in scenes:scenes.append(point['scene'])
                if point.get('image'):images.append([step,point['image']])
                if point.get('flags'):flags.append([step,point['flags']])
                sound.extend(events[step])
            assert ids and ids[0]==start and ids[-1]==end,(name,start,end,ids[:1],ids[-1:])
            item['scenes']=scenes
            if images:item['images']=images
            if flags:item['globalChanges']=flags
            if sound:item['requests']=sound
    return dict(spans)


if __name__=='__main__':
    data=reports()
    save(OUT/'reviewed.json',data)
    for key,rows in data.items():print(key,len(rows),'reviewed ranges')
