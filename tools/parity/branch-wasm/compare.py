"""Exact native/port edge-cover check, with separate pre-fix and corrected expectations."""
from pathlib import Path
from collections import Counter
import json,hashlib
ROOT=Path(__file__).resolve().parents[3]
BASE=ROOT/'evidence/parity'
OUTPUT=BASE/'branch-wasm'
def read(p):return json.loads(p.read_bytes())
def sha(b):return hashlib.sha256(b).hexdigest()
def compare(locale,repair):
    name=locale+('-retest' if repair else '')
    x86=BASE/'branch-native'/f'{name}.json'
    native=read(x86)
    telemetry=read(x86.with_suffix('.meta.json'))
    rows=read(BASE/'branch-index/layouts'/f'{locale}.json')['records']
    counts=telemetry['counts']
    catalog=read(BASE/'branch-index/layouts.json')[locale]['counts']
    assert len(native)==counts['paths']
    builds={}
    for mode,suffix in [('JSPI',''),('Asyncify','-fallback')]:
        wasm=read(OUTPUT/(name+suffix+'.json'))
        assert wasm['profile']==locale and wasm['fallback']==bool(suffix) and wasm['repaired']==repair
        assert len(wasm['results'])==len(native)
        for i,(ref,observed) in enumerate(zip(native,wasm['results'])):
            assert ref==observed,(name,mode,i,ref,observed)
        assert wasm['wraps']==counts['wraps'] and wasm['selects']==counts['manual']
        builds[mode]=wasm['wasm']
    covered=Counter()
    requests=Counter()
    faults=[]
    endpoints=set()
    loops=[]
    for i,scenario in enumerate(native):
        path=scenario['path']
        for k,edge in enumerate(path):
            label=edge.split('#')[0]
            assert label in rows and edge in rows
            if k==0:assert rows[label]['ring'] is not None
            covered[label]+=1
            covered[edge]+=1
            actual=path[k+1].split('#')[0] if k+1<len(path) else scenario['end']
            assert actual==rows[edge].get('next',rows[edge]['to']),(locale,edge,actual)
            if k+1==len(path):
                if 'next' in rows[edge]:
                    assert sum(target.split('#')[0]==actual for target in path)==2
                    loops.append(i)
                else:endpoints.add(actual)
        expected=[key for edge in path for key in (edge.split('#')[0],edge) if 'voice'in rows[key]]
        assert expected==[k for k,event in scenario['requests']],(name,path,expected,scenario['requests'])
        for key,event in scenario['requests']:
            requests[key]+=1
            source,authored,resource=rows[key]['voice']
            if resource:assert event==authored
            elif repair:
                assert locale=='de-p3'
                assert event=={'1400+00057c':'00240015','1400+000774':'00240016','1400+000900':'00240017','1400+000af8':'00240019'}[source]
            else:
                assert event is None
                faults.append([i,key,source,authored])
    assert set(covered)==set(rows)
    assert set(requests)=={k for k,r in rows.items() if 'voice'in r}
    assert len(loops)==counts['cycleStops']
    assert len(faults)==counts['faults']+counts.get('nullEvent',0)
    assert sum(1 for k in covered if rows[k].get('choice'))==catalog['choices']==49
    return dict(playerOption=locale!='en-BR',executables=builds,originalRowsSha256=sha(x86.read_bytes()),
                directOrIndirectEntries=catalog['entries'],answers=catalog['answers'],selectable=catalog['choices'],
                speech=len(requests),paths=len(native),steps=counts['steps'],wraps=counts['wraps'],
                calls=counts['requests'],originalReadFaults=counts['faults'],silent=counts.get('nullEvent',0),
                nullCalls=faults,distinctCallbacks=len(endpoints),boundedLoops=loops)
def main():
    report={k:compare(k,False) for k in read(BASE/'branch-index/layouts.json')}
    totals={k:sum(v[k] for v in report.values()) for k in ('directOrIndirectEntries','answers','selectable','speech','paths','steps','wraps','calls','originalReadFaults','silent')}
    print(totals)
    after=compare('de-p3',True)
    assert after['nullCalls']==[]
    result={'scope':'Component tests of PC dialogue machine code against both WebAssembly builds. Pre-fix null calls include 18 native faults caught and resumed at the failed mixer boundary. Those continuations are diagnostic, not retail gameplay passes. The German retest uses the repaired references. Loop indexes are zero based.','profiles':report,'totals':totals,'germanRetest':after}
    (OUTPUT/'comparison.json').write_text(json.dumps(result,indent=2)+'\n')
if __name__=='__main__':main()
