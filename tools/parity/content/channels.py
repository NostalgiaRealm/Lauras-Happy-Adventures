"""List dialogue resources requested through sound groups other than group 2."""
from collections import Counter
from maps import OUT,read,save


def summarize():
    sessions=read(OUT/'speech-observed.json')['sessions']
    counts=Counter()
    result={}
    for tag,session in sessions.items():
        events=[]
        for resource,at,scope,labels in session['matches']:
            group=at[3]
            counts[str(group)]+=1
            if group!=2:
                events.append(dict(step=at[0],tick=at[1],handle=at[2],group=group,
                                   resource=resource,scenes=scope,keys=labels))
        if events:
            result[tag]=dict(locale=session['locale'],outsideGroup2=events)
    return dict(matchedRequestsByGroup=dict(sorted(counts.items())),sessions=result)


if __name__=='__main__':
    data=summarize()
    save(OUT/'dialogue-channels.json',data)
    print('Dialogue requests by group',data['matchedRequestsByGroup'])
