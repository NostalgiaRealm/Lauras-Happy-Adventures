"""Cross-check evidence of each ordinary selectable branch, including reply and continuation."""
from pathlib import Path
import json,sys
base=Path('evidence/parity/branch-index')
read=lambda f:json.loads(f.read_text())
plan=read(Path('tools/parity/branch-index/replay.json'))
before=read(base/'choices.json')
sessions={name:read(base/('live-'+name+'.json')) for name in ('port','retail') if (base/('live-'+name+'.json')).exists()}
output={'scope':'Ordinary unmodified QA save restores. Earlier identifiers index choices.json instances. Current pairs [test, decision] index live-port.json or live-retail.json. Comparisons require actual prompt, reply and continuation voices. A missing side means no complete ordinary observation on file. The separate x86 and WebAssembly functional tests cover every answer on each individual CD profile.'}
for revision,graph in before.items():
    lang='en-GB' if revision=='standard' else 'en-GB-p3'
    rows=read(base/('layouts/'+lang+'.json'))['records']
    matrix={}
    for helper,spec in plan['helpers'].items():
        for menu,name in spec['menus'].items():
            prompt=spec['scene']+'/'+name
            for i in range(1,3 if menu in ('D','E') else 4):
                edge=prompt+'#'+str(i)
                test=graph['choices'][edge]
                triple=[rows[v]['voice'][2] for v in (prompt,test['reply'],test['after'])]
                row=dict(helper=helper,menu=menu,answer=test['meaning'],edge=edge,resources=triple)
                for side in ('retail','port'):
                    existing=[]
                    for index in test[side]:
                        obs=graph['instances'][index]
                        if obs['status']!='matched':continue
                        assert obs['answer']==edge
                        if obs['sequence'][-3:]==triple:existing.append(index)
                    live=[]
                    checks=sessions.get(side)
                    if checks:
                        for tag,j in checks['revisions'][revision]['replay'].get(edge,[]):
                            case=checks['cases'][tag];decision=case['decisions'][j]
                            assert case['locale']==lang and case['end']['story']==spec['story'] and case['end']['rule']==1
                            assert decision['edge']==edge and decision['highlighted']==i and decision['mode']==0
                            assert decision['expectedVoices']==triple
                            if decision['voiceIndices'] is None:
                                print('Unconfirmed sample',side,tag,edge)
                                continue
                            resources=case.get('resources') if side=='port' else [v[-1] for v in case['voiceStarts']]
                            assert [resources[v] for v in decision['voiceIndices']]==triple
                            if 'screenshot' in decision:assert (base/decision['screenshot']).is_file()
                            live.append([tag,j])
                    row[side]=dict(earlier=existing,replay=live)
                row['paired']=all(any(row[k].values()) for k in ('port','retail'))
                matrix[helper+'-'+menu+str(i)]=row
    assert len(matrix)==49 and {r['edge'] for r in matrix.values()}==set(graph['choices'])
    stats={}
    for side in ('retail','port'):
        stats[side]=dict(earlier=sum(bool(r[side]['earlier']) for r in matrix.values()),
            replay=sum(bool(r[side]['replay']) for r in matrix.values()),
            combined=sum(any(r[side].values()) for r in matrix.values()),
            missing=[name for name,r in matrix.items() if not any(r[side].values())])
    stats['paired']=sum(r['paired'] for r in matrix.values())
    output[revision]=dict(stats=stats,choices=matrix)
    print(revision,stats['paired'],'paired',*[str(k)+' '+str(stats[k]['combined']) for k in ('retail','port')])
    for k in ('retail','port'):
        if len(stats[k]['missing'])<22:print('Missing',k,*stats[k]['missing'])
(base.parent/'branch-wasm/menu-matrix.json').write_text(json.dumps(output,indent=2)+'\n')
if '--complete' in sys.argv:assert all(output[k]['stats']['paired']==49 for k in before)
