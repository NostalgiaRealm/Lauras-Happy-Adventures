"""Decode AI prefix trees into compact predicates and state updates with actor names."""
from dataclasses import dataclass,field
import gzip
import re
from collections import defaultdict, Counter
from maps import OPEN,WORK,OUT,read,save,scenes

@dataclass
class Node:
    addr:str
    kind:str
    value:str
    name:str
    children:list=field(default_factory=list)

    def visit(self):
        yield self
        for c in self.children:yield from c.visit()

    @property
    def site(self):return self.addr.split('@')[0]

    def render(self):
        a=[c.render() for c in self.children]
        n=self.name
        if not a:return n
        if len(a)==2:
            if n in ('Dot','Ultra'):return a[0]+'.'+a[1]
            op={'And':'&&','Or':'||','Lesser':'<','Greater':'>','Equal':'==','Different':'!=','GreaterOrEqual':'>=','LesserOrEqual':'<=','Plus':'+','Minus':'-','Mul':'*','Div':'/'}.get(n)
            if op:return f'({a[0]} {op} {a[1]})'
            if n.endswith('Affect'):return a[0]+' '+{'PlusAffect':'+=','MinusAffect':'-=','Affect':'=','DivAffect':'/=','MulAffect':'*='}.get(n,n)+' '+a[1]
            if n=='Array':return a[0]+'['+a[1]+']'
        if len(a)==1 and n=='Not':return '!'+a[0]
        return n+'('+', '.join(a)+')'


def read_trees(folder,profile='efg'):
    g=read(folder/'scene.json')
    actors={k:v['names'][2] for k,v in g['actors'].items()}
    behaviors={k:v['label'] for k,v in g['behaviors'].items()}
    controls={item['offset']:item['name'] for item in read(OPEN/'controls.json')[profile]['records']}
    owners=defaultdict(list)
    for k,b in g['behaviors'].items():
        for v in b['scripts']+[b.get('schedule')]:
            if v:owners[v].append(b['label'])
    trees={}
    with gzip.open(folder/'scripts.txt.gz','rt') as stream:
        for line in stream:
            src=line.strip()
            if not src:continue
            if src.startswith('Script '):
                script=src.split()[1];stack=[Node(script,'','',script)]
                trees[script]=(owners[script],stack[0]);continue
            if ' END ' in src:continue
            addr,kind,value,pad,depth,name=src.split(None,5)
            name=re.sub(r'^(Operator_|Proc_|Procedure_|Func_|Cond_)','',name).replace('DsgVarRef[','d[')
            if name.startswith('PersoRef('):name=actors.get(name[9:-1]) or name
            if name.startswith('ComportRef('):name=behaviors.get(name[11:-1]) or name
            if name.startswith('String('):name=name[7:-1]
            if name.startswith('Button('):name=controls.get(int(name.split('+')[1].split('@')[0],16),name)
            if kind=='0d' and re.fullmatch(r'[-.0-9]+',name):name=f'{float(name):.5g}'
            n=Node(addr,kind,value,name)
            stack=stack[:int(depth)]
            stack[-1].children.append(n)
            stack.append(n)
    return g,trees


def source(node,depth=0):
    indent='  '*depth
    if node.name in ('Then','Else'):
        if node.name=='Else':yield (node.site,indent+'else')
        for child in node.children:yield from source(child,depth+1)
    else:
        yield (node.site,indent+node.render())


def main():
    WORK.mkdir(exist_ok=True,parents=True)
    for scene,folder in scenes().items():
        g,trees=read_trees(folder)
        lines=[]
        for k,(labels,root) in trees.items():
            lines.append('\n'+','.join(labels)+' '+k)
            for x in root.children:
                lines += [site+'  '+line for site,line in source(x)]
        (WORK/(scene+'.ai')).write_text('\n'.join(lines)+'\n')

if __name__=='__main__':main()
