"""Reconcile the decoration mode bytes and chooser with four original x86 images."""
import re,subprocess
from pathlib import Path
from summary import src,digest,read,write

def instructions(path,va,size):
 out=subprocess.check_output(['objdump','-d','-Mintel','--no-show-raw-insn',f'--start-address={va}',f'--stop-address={va+size}',path],text=True)
 return [' '.join(l.split())for l in out.splitlines() if re.match(r'^\s+[0-9a-f]+:',l)]

def address(line):
 return re.search(r'ds:(0x[0-9a-f]+)',line)[1]

def selected(lines,pattern):
 return next(line for line in lines if re.search(pattern,line))

reports={}
for module,definition in read(src/'openspace/native-opcodes.json')['modules'].items():
 path=Path(definition['path'])
 if path.parent.name!='D3D':continue
 family=path.parts[2]
 if family=='br':family='nlit'
 assert digest(path.read_bytes())==module
 p3=family=='p3'
 handlers={op['name']:op['handlers'] for table in definition['tables'].values() for op in table['entries'] if 'name' in op}
 source={}
 for name in ('Proc_ChangeTexture','Action_WaitEndOfDeco','Cond_Deco_IsAvail'):
  va=int(handlers[name][-1],16)
  source[name]=instructions(path,va,32)[0]
 active=address(source['Proc_ChangeTexture'])
 assert active==address(source['Action_WaitEndOfDeco'])
 exitcode=instructions(path,0x421640 if p3 else 0x41b5b0,132)
 source['exit']=selected(exitcode,active+',0x0$')
 picker=instructions(path,0x4211c0 if p3 else 0x41b2d0,128)
 source['column']=selected(picker,r'movsx \w+,BYTE PTR ds:')
 source['count'],source['optionsPointer']=[line for line in picker if re.search('mov eax,ds:',line)]
 source['first'],source['next']=[line for line in picker if re.search(r'mov (edi|ebp),DWORD PTR \[',line)][:2]
 source['value'],source['valueCount']=[line for line in picker if re.search(r'movsx \w+,WORD PTR \[',line)][:2]
 reports[family]={'module':module,'image':str(path),'activeByte':active,'availableByte':address(source['Cond_Deco_IsAvail']),
                 'columnByte':address(source['column']),'countDword':address(source['count']),'optionsPointer':address(source['optionsPointer']),
                 'offsets':{name:re.search(r'\+(0x\w+)\]',source[name])[1]for name in ['first','next','value','valueCount']},'x86':source}
assert set(reports)=={'efg','esus','nlit','p3'}
write('decoration.json',reports)
