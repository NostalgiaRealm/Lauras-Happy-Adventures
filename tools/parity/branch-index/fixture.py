"""Supply actual garden bytecode and the archived Global variable layout to the JS tests."""
from base64 import b64encode
from hashlib import sha256
import json
import sys
from layout import ROOT, OPEN, PROFILES, FAMILIES, read, OUT
sys.path.insert(0,str(ROOT/'tools'))
from openspace import blocks


def cases():
    media=ROOT/'original-game-decompiled/media'
    for src in map(json.loads,(media/'files.jsonl').open()):
        disc=src['tree_id']
        if disc not in FAMILIES or src['original_path'].lower()!='gamedata/world/levels/jardin/jardin.sna':
            continue
        profile=next(group for group in PROFILES.values() if group.startswith(disc+'/'))
        source=read(OPEN/'dialogue'/profile/'jardin.json')
        data=read(OPEN/'scenes'/source['scene_id']/'scene.json')
        names={v['names'][2]:v for v in data['actors'].values()}
        helper=names['iClairevoyante']
        owner=names['Global']
        variables=data['ai_models'][owner['model']]['variables']
        ref,= [p for p,v in data['behaviors'].items() if v['label']=='mClairevoyante.Rule[3]']
        code=next(x for x in data['behaviors'][ref]['scripts']+[data['behaviors'][ref]['schedule']] if x)
        start=int(code.split('@')[0].split('+')[1],16)
        body=blocks((media/src['object']).read_bytes(),disc=='p3')[0x1101]
        yield dict(disc=disc,family='efg' if disc=='efg' else FAMILIES[disc],
                  ids=[owner['ids'],helper['ids']],offset=start,base=body.base,
                  dsg=[[x['offset'],x['type_id']] for x in variables],
                  rules=int(ref.split('@')[1],16)-3*12,
                  blockSHA256=sha256(body.data).hexdigest(),
                  raw=b64encode(body.data).decode())


if __name__=='__main__':
    for record in cases():
        print(json.dumps(record))
