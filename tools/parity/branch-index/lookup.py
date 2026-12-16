"""Explain a logical slot or an original script call using the generated index."""
from argparse import ArgumentParser
import json
from layout import OUT, PROFILES, read


def lookup(code,needle):
    info=read(OUT/'index.json')[code]
    layout=read(OUT/f'layouts/{code}.json')
    records=layout['records']
    graphs=read(OUT/f"flow/{info['flow']}.json")['scenes']
    codebook=read(OUT/f"scripts/{info['scripts']}.json")
    direct=read(OUT/f'direct/{code}.json')
    matches=read(OUT/f'witness/{code}.json')['records']
    choices=read(OUT/'choices.json')['p3' if code.endswith('-p3') else 'standard']

    def trail(scene,node):
        g=graphs[scene]
        path=[node]
        while node:
            if '#' in node:
                node=node.partition('#')[0]
            elif '/' in node:
                node=g['entries'][node].get('via')
            else:
                r=g['rules'][node]
                node=r.get('via')
                if not node and 'initial' not in r:return None
            if node:path.append(node)
        return path[::-1]

    def call(ident):
        scope=ident.split('/')[0]
        row=codebook['sites'][ident]
        result=dict(id=ident,**row)
        checks=[]
        for cond in row['guards']:
            g=codebook['guards'][scope+'/'+cond[1:]]
            checks.append(dict(branch=cond[0]=='+',**g))
        result['conditions']=checks
        if ident in direct:result['sound']=direct[ident]
        if 'dialogue' in row:
            result['entries']={}
            for scene,graph in graphs.items():
                dest=scene+'/'+row['dialogue']
                if ident in graph['entries'].get(dest,{}).get('calls',[]):
                    result['entries'][dest]=trail(scene,row['rule'])
            result['missing']=not result['entries']
        return result

    if needle in codebook['sites']:return call(needle)
    if needle not in records:raise SystemExit('Unknown slot or call in '+code+' '+needle)
    slot=needle.partition('#')[0]
    scene=slot.split('/')[0]
    graph=graphs[scene]['entries'][slot]
    work=[slot]
    visited=set()
    calls={}
    while work:
        k=work.pop()
        if k in visited:continue
        visited.add(k)
        label=graphs[scene]['entries'][k]
        for c in label['calls']:calls[c]=call(c)
        work.extend(v.partition('#')[0] for v in label['after'])
    answer_keys=[needle] if '#' in needle else [slot+f'#{i}' for i in range(1,records[slot]['answers']+1)]
    report=dict(locale=code,slot=slot,record=records[slot],entry=graph,examplePath=trail(scene,slot),
                originalTriggers=calls,responses={})
    if slot in matches:report['witness']=matches[slot]
    for k in answer_keys:
        row=records[k]
        meaning=dict(**row)
        aliases=layout['aliases'].get(scene+'/'+row['address'])
        if aliases:meaning['sameRecord']=aliases
        if k in matches:meaning['witness']=matches[k]
        if row['choice']:
            q=choices['choices'][k]
            meaning['input']=q['meaning']
            meaning['afterSelection']=[q['reply'],q['after']]
            meaning['baselineByRevision']={s:[dict(run=choices['instances'][j]['run'],samples=choices['instances'][j]['samples'],
                   status=choices['instances'][j]['status']) for j in q[s]] for s in ('retail','port')}
        report['responses'][k]=meaning
    return report


if __name__=='__main__':
    args=ArgumentParser()
    args.add_argument('locale',choices=list(PROFILES))
    args.add_argument('slot',help='scene/entry, scene/entry#1, or scene/1101+offset')
    opt=args.parse_args()
    print(json.dumps(lookup(opt.locale,opt.slot),indent=2,ensure_ascii=False))
