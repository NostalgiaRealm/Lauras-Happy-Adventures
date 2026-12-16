"""Input sequences only. No expected return, sound or destination goes to the CPU."""
from pathlib import Path
import json
from collections import Counter
from layout import LOCALES

PROJECT=Path(__file__).resolve().parents[3]
CASES=PROJECT/'work/parity/branch-native/paths.json'
INDEX=PROJECT/'evidence/parity/branch-index/layouts'

def plans(records):
    # At every named root enumerate every legal choice. Re-enter a loop once,
    # retry all choices including the way out, and stop at its third visit.
    def walk(name,path,names):
        for i in range(1,records[name]['answers']+1):
            edge=f'{name}#{i}'
            nxt=records[edge].get('next')
            if nxt and names.count(nxt)<2:
                yield from walk(nxt,path+[edge],names+[nxt])
            else:
                yield path+[edge]
    paths=[]
    for key in sorted(records):
        if '#' not in key and records[key]['ring'] is not None:
            paths.extend(walk(key,[],[key]))
    assert set(edge for path in paths for edge in path)=={k for k in records if '#' in k}
    return paths

def records(locale):
    return json.loads((INDEX/(locale+'.json')).read_text())['records']

if __name__=='__main__':
    data={}
    for locale in LOCALES:
        rows=plans(records(locale))
        data[locale]=rows
        print(locale,len(rows),sum(map(len,rows)),max(map(len,rows)))
    CASES.parent.mkdir(exist_ok=True,parents=True)
    CASES.write_text(json.dumps(data,separators=(',',':'))+'\n')
