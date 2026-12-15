"""Pair UK stock and port observations of the seven wand palettes."""
from pathlib import Path
import json
import re
from summarize import OUT,WORK,ROOT,summarize,rows

def pair():
    summarize('wand')
    stock=list(rows(WORK/'wand/decor.jsonl'))
    folder=ROOT/'evidence/parity/wand'
    browser={r['label']:r for r in rows(folder/'decor.jsonl')}
    spec=json.loads((folder/'cycles.json').read_text())
    out={'scope':'UK original in Wine. Separate copy of 13 untouched UK browser save files after Grandpa. Each retail key is paired to the browser key, controller or touch action by room and step.',
         'browser':'../wand/decor.jsonl','retail':'wand.json','rooms':{},'other':[]}
    fields=('column','available','active','count','choices')
    for s in stock:
        if 'shot' in s:
            view='wand/'+s.pop('shot')+'.webp'
            assert (OUT/view).exists()
            s['view']=view
        room=s['room']
        if room not in spec['rooms']:
            out['other'].append(s)
            continue
        r=out['rooms'].setdefault(room,{'browser':spec['rooms'][room],'actions':0,'same':0,'observations':[]})
        if re.fullmatch(r'\d+-(Right|Left|Up|Down)',s['step']):
            b=browser[room+'-'+s['step']]
            assert b['state']['s']==s['scene'] and b['state']['k']==s['mode']
            diff={f:b[f] for f in fields if b[f]!=s[f]}
            r['actions']+=1
            r['same']+=int(not diff)
            if diff:s['differentBrowserValues']=diff
        r['observations'].append(s)
    for room,r in out['rooms'].items():
        r['complete']=any(s['step']=='closed' for s in r['observations'])
        print(room,r['actions'],r['same'],r['complete'])
        if r['complete']:assert r['actions']==r['browser']['steps']
    for label,key in [('restored','saved'),('cleared','reset')]:
        obs=next(r for r in stock if r['room']=='parents2' and r['step']==label)
        assert obs['choices']==spec[key]
        out[key]=obs['choices']
    (OUT/'wand-cycles.json').write_text(json.dumps(out,indent=1)+'\n')

if __name__=='__main__':pair()
