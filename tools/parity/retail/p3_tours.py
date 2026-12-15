"""Fresh-profile actor-name and ID comparison on the three Pentium III language settings."""
import hashlib
import json
from check import read
from summarize import OUT,WORK,rows,summarize


def collect(tag,language):
    summarize(tag)
    doc,shots=read(tag)
    assert doc['p3Language']['effective']==language
    assert doc['exitCodes'][-1]==0
    assert all(r[0].get('language')==language for k,r in shots.items() if k!='cpu-rejection')
    identifiers={}
    for row in rows(WORK/tag/'actors.jsonl'):
        if not row['command'].startswith('shot:') or row['state']['k']!=9:continue
        name=row['command'][5:]
        actors={k:v['ids'] for k,v in row['actors'].items()}
        assert actors
        identifiers[name]=dict(scene=row['state']['s'],count=len(actors),
                           sha256=hashlib.sha256(json.dumps(actors,sort_keys=True,separators=(',',':')).encode()).hexdigest())
    return identifiers


if __name__=='__main__':
    data={'scope':('Initial keyboard tours in the original Pentium III game with the corrected profile section. '
                   'Each hash covers the UTF-8 compact JSON object mapping actor name to its three identifiers, '
                   'sorted by name. Compared at shared shots in gameplay mode only. No saves used.'),
          'runs':{}}
    for locale,language in [('en-GB','English'),('fr','French'),('de','German')]:
        tag='tour-'+locale+'-p3-locale'
        actual=collect(tag,language)
        if locale=='en-GB':original=actual
        fields={k:v for k,v in actual.items() if k in original and original[k]==v}
        assert len(set(v['scene'] for v in fields.values()))==9
        data['runs'][locale+'-p3']=dict(test=tag+'.json',language=language,observed=actual,equalToUK=list(fields))
    matched=set.intersection(*(set(v['equalToUK']) for v in data['runs'].values()))
    assert len(matched)>=19
    data['matchingShots']=sorted(matched)
    (OUT/'p3-tours.json').write_text(json.dumps(data,indent=2)+'\n')
    print(len(matched),sorted(matched))
