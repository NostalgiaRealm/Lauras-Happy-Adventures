"""Generate scene-level decision and effect indexes. Static evidence only."""
from collections import Counter,defaultdict
from hashlib import sha256
import re
import json
from logic import read_trees
from maps import OPEN,WORK,OUT,save,read,scenes


def block(nodes,stat):
    result=[]
    i=0
    while i<len(nodes):
        stmt=nodes[i]
        i+=1
        if i<len(nodes) and nodes[i].name=='Then':
            pos=stmt.site.split('+')[1]
            item={'site':pos,'guard':stmt.render(),'yes':block(nodes[i].children,stat)}
            i+=1
            if i<len(nodes) and nodes[i].name=='Else':
                item['no']=block(nodes[i].children,stat)
                stat['explicit_else']+=1
                i+=1
            stat['conditions']+=1
            result.append(item)
        else:
            assert stmt.name not in ('Then','Else')
            result.append(stmt.site.split('+')[1]+' '+stmt.render())
            stat['statements']+=1
    return result


def normalized(root):
    # Compare structure and literals. Relocations, audio and animation IDs have separate catalogs.
    out=[]
    for n in root.visit():
        if not n.kind:continue
        x=re.sub(r'@[0-9a-f]{8}', '', n.name)
        if n.kind in ('15','22'):x=x.split('[')[0]
        if n.kind in ('19','1d'):x=x.split('(')[0]
        if n.kind=='0d':x=n.value
        out.append((len(n.children),n.kind,x))
    return out


def inspect(profile,emit):
    snap={}
    fix={}
    for scene,folder in scenes(profile).items():
        g,trees=read_trees(folder,profile)
        heads=defaultdict(list)
        counts=Counter()
        groups=defaultdict(dict)
        for k,(labels,root) in trees.items():
            shared=k.startswith('fix:')
            stat=Counter()
            items=block(root.children,stat)
            actors=[a['names'][2] for a in g['actors'].values() if any(l.startswith(str(a['names'][1])+'.') for l in labels)]
            outline=normalized(root)
            if shared and scene!="marelle_4":
                if k in fix:
                    assert fix[k]==outline,(profile,k,labels)
                    continue
                fix[k]=outline
            label='/'.join(labels)
            heads[label].append(outline)
            counts.update(stat)
            if not emit:continue
            rec=groups['shared' if shared and scene!="marelle_4" else scene].setdefault(label,{'models':actors,'scripts':[]})
            rec['scripts'].append({'start':k,'program':items})
        if emit:
            for title,rows in groups.items():
                target=OUT/'branches'/emit/(title+'.json')
                target.parent.mkdir(parents=True,exist_ok=True)
                if title=='shared' and target.exists():rows=read(target)|rows
                target.write_text(json.dumps(rows,ensure_ascii=False,separators=(',',':'))+'\n')
        snap[scene]={'source':folder.name,'counts':dict(counts),'models':sorted({str(a['names'][1]) for a in g['actors'].values()}),'behaviors':{label:sha256(repr(ops).encode()).hexdigest() for label,ops in heads.items()}}
    return snap


def main():
    variants={}
    for ed in ['efg','esus','nlit','br','pt','p3/English','p3/French','p3/German']:
        emit={'efg':'uk','p3/English':'p3','nlit':'nlit','esus':'esus'}.get(ed)
        if emit:(OUT/'branches'/emit/'shared.json').unlink(missing_ok=True)
        data=inspect(ed,emit)
        if ed=='efg':base=data
        version={}
        for scene,row in data.items():
            stock=base[scene]
            a,b=stock['behaviors'],row['behaviors']
            added=sorted(set(b)-set(a))
            dropped=sorted(set(a)-set(b))
            changed=sorted(k for k in set(a)&set(b) if a[k]!=b[k])
            version[scene]=dict(assembly=row['source'],counts=row['counts'],added=added,dropped=dropped,changed=changed,extra_models=sorted(set(row['models'])-set(stock['models'])),missing_models=sorted(set(stock['models'])-set(row['models'])),digest=sha256(json.dumps(b,sort_keys=True).encode()).hexdigest())
        variants[ed]=version
        print(ed,sum(len(row['changed']) for row in version.values()),sum(len(row['added']) for row in version.values()),flush=True)
    save(OUT/'gameplay-variants.json',variants)


if __name__=='__main__':main()
