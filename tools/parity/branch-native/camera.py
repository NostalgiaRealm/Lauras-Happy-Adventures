#!/usr/bin/env python3
"""Locate camera operators in the original dialogue start and input scripts."""
import gzip,json,sys
sys.dont_write_bytecode=True
from native import INDEX, OUT, OUTDIR, LOCALES

def check(tag):
    files=json.loads((INDEX/(tag+'.json')).read_bytes())['scenes']
    starts=0
    cues={}
    selection={}
    for scene,ident in files.items():
        path=OUT/'scenes'/ident
        scripts=gzip.decompress((path/'scripts.txt.gz').read_bytes()).decode()
        for block in scripts.split('Script ')[1:]:
            first,*lines=block.splitlines()
            labels=[row.split()[-1] for row in lines if row]
            ops=sorted(set(x for x in labels if '_Camera_' in x))
            location=scene+'/'+first.split(':')[-1].split('@')[0]
            if 'Proc_RunDialog' in labels:
                starts+=1
                if ops:cues[location]=ops
            if 'Proc_ScrollDialog' in labels:
                assert 'Proc_SelectDialog' in labels and 'Proc_DLG_ChangeComport' in labels
                assert labels.count('Proc_ScrollDialog')==2
                selection[location]=ops
    assert len(selection)==20 and not any(selection.values())
    return dict(startScripts=starts,withCameraOperators=cues,choiceScripts=selection)

if __name__=='__main__':
    runs={p:check(p) for p in LOCALES}
    for p,r in runs.items():
        print(p,r['startScripts'],len(r['withCameraOperators']),len(r['choiceScripts']))
    (OUTDIR/'camera.json').write_text(json.dumps(runs,separators=(',',':'))+'\n')
