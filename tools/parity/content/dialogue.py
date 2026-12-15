"""Follow language image answer records, distinguishing list order and transitions."""
from maps import OPEN,WORK,OUT,ROOT,read,save
from openspace import blocks


def at(ref,off):
    return f'1500+{int(ref[5:],16)+off:06x}'


def inspect(path,indirect=None):
    d=read(path)
    p3=path.parent.parent.name=='p3'
    inp=ROOT/d['block_sources']['1500']
    mem=blocks(inp.read_bytes(),p3)[0x1500].data
    table=read(OPEN/'scenes'/d['scene_id']/'scene.json')
    names={f"1500+{v['offset']:06x}":v['name'] for v in d['items']}
    rules={k.split(':')[-1].split('@')[0]:v['label'] for k,v in table['behaviors'].items()}
    pointers=d['rtg']
    def name(p):
        return mem[int(p[5:],16):].split(b'\0',1)[0].decode('cp1252',errors='replace') if p else None
    data={}
    # Some answer destinations have no node of their own in the numbered ring.
    # Follow the links as a queue, preserving the original ring intact.
    queue=list(d['items'])
    for v in queue:
        n=v['name']
        links=v['answer_refs']
        if p3 and links:
            links=[pointers[at(links[0],4*i)] for i in range(v['answer_count'])]
        assert len(links)==v['answer_count'],(path,n,links,v['answer_count'])
        steps=[]
        for i,k in enumerate(links):
            other=pointers.get(at(k,0x18 if p3 else 0x1ac))
            target=pointers.get(at(k,0x1c if p3 else 0x1b4))
            label=name(pointers.get(at(k,0x24))) if p3 else name(at(k,0x1bc))
            dst=dict(answer=label)
            if other and other not in names:
                assert not p3 and other.startswith('1500+'),(path,other)
                title=name(at(other,0x34c))
                count=mem[int(other[5:],16)+0x320]
                assert title and count<=3,(path,title,count)
                refs=[pointers[at(other,0x330+4*j)] for j in range(count)]
                speech=pointers.get(at(other,0x560))
                names[other]=title
                row=dict(name=title,answer_count=count,answer_refs=refs,offset=int(other[5:],16))
                queue.append(row)
                if indirect is not None:
                    speakers=[x for x in d['items'] if speech and x.get('speech')==speech]
                    events=sorted(set(x['event'] for x in speakers if x.get('event')))
                    indirect.append(dict(source=path.relative_to(OPEN).as_posix(),parent=n,answer=k,ref=other,
                                         speech=speech,events=events,shared_with=[x['name'] for x in speakers],**row))
            if other:dst['dialogue']=names[other]
            if target:dst['callback']=rules.get(target,target)
            if len(dst)==1:dst['terminal']=True
            steps.append(dst)
        assert n not in data,(path,n)
        data[n]=steps
    return data


def main():
    WORK.mkdir(exist_ok=True,parents=True)
    uk={p.stem:inspect(p) for p in sorted((OPEN/'dialogue/efg/English').glob('*.json'))}
    save(OUT/'dialogue.json',uk)
    choices=[]
    for scene,lines in uk.items():
        src=[]
        for line,steps in lines.items():
            summary=line+' -> '+' | '.join(step['answer']+' '+str(step.get('dialogue',step.get('callback','END'))) for step in steps)
            src.append(summary)
            if len(steps)>1:choices.append(scene+' '+summary)
        (WORK/(scene+'.dlg')).write_text('\n'.join(src)+'\n')
    (WORK/'choices.txt').write_text('\n'.join(choices)+'\n')
    print(len(choices))
    versions={}
    indirect=[]
    for profile in sorted((OPEN/'dialogue').glob('*/*')):
        data={}
        for path in sorted(profile.glob('*.json')):
            orig=uk[path.stem]
            loc=inspect(path,indirect)
            assert all(x['dialogue'] in loc for rows in loc.values() for x in rows if 'dialogue' in x)
            changed={k:v for k,v in loc.items() if orig.get(k)!=v}
            deleted=sorted(set(orig)-set(loc))
            data[path.stem]=dict(total=len(loc),choices=sum(len(v)>1 for v in loc.values()),different=changed,absent=deleted)
        versions[profile.relative_to(OPEN/'dialogue').as_posix()]=data
        print(profile.name,sum(len(s['different']) for s in data.values()),sum(len(s['absent']) for s in data.values()))
    save(OUT/'dialogue-variants.json',versions)
    save(OUT/'dialogue-indirect.json',indirect)


if __name__=='__main__':main()
