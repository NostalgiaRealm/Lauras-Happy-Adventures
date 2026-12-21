"""Show which original village surfaces intersect the tree approach."""
from collections import Counter
import json
from surfaces import triangles

def local(edition):
    tree=[]
    wall=[]
    for ref,points in triangles('village',Counter(),edition,with_ref=True):
        x,y,z=zip(*points)
        name=ref.partition('@')[0]
        if min(x)<321.5 and max(x)>318.8 and min(y)<-25.0 and max(y)>-29.1 and min(z)<1 and max(z)>=0:
            tree.append([name,points])
        # These are the six faces across the bend by the two bins.
        # Each wall quad has two triangles with common vertical endpoints.
        if (min(x)>319.58 and max(x)<324.66 and min(y)>-32.41 and max(y)<-30.45 and
                min(z)==0 and round(max(z),3)==3.51):
            endpoints=[[round(a,3),round(b,3)] for a,b,c in points if c==0]
            if len(endpoints)==2:
                wall.append([name,*endpoints])
    assert len(wall)==6
    assert all(a[2]==b[1] for a,b in zip(wall,wall[1:]))
    return tree,wall

purple=['p3/English','p3/French','p3/German']
baseline,faces=local(purple[0])
assert len(baseline)==9
references={}
for edition in [*purple,'efg','nlit','esus','br','pt']:
    tree,wall=local(edition)
    if edition in purple:
        assert tree==baseline
    assert [face[1:] for face in wall]==[face[1:] for face in faces]
    references[edition],={face[0] for face in wall}
print(json.dumps({'editions':purple,'triangles':baseline,'bend':{
    'references':references,'height':3.51,'xy':[faces[0][1],*[f[2] for f in faces]]
}},indent=1))
