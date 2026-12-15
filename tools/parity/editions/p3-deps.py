"""Measure PIII dependencies from existing inventory without repacking assets."""
import csv,json,re,collections
from pathlib import Path
src=Path('original-game-decompiled')
def compare(profile):
 p=json.load(open(src/'media'/profile))
 apis=set();calls=collections.Counter();cases={}
 for k,v in sorted(p['install'].items()):
  if k!='laura.exe'and not k.endswith('bvr.dll'):continue
  mod=src/'native/modules'/v['sha256']
  ids={(i['library'].lower(),i['name'])for i in csv.DictReader(open(mod/'imports.csv'))}
  apis |=ids
  opcodes=collections.Counter()
  for line in open(mod/'disassembly.asm'):
   if 'XMM'in line.upper() or 'MXCSR'in line.upper():
    opcodes[line.split()[2].lower()]+=1
  calls+=opcodes
  cases[k]=[v['sha256'][:12],len(ids),len(opcodes)]
 return apis,calls,cases
a0,o0,c0=compare('runtime/en-GB.json')
a1,o1,c1=compare('hardware/en-GB-p3.json')
print('BVR modules',c1)
print('extra imports',sorted(a1-a0))
print('XMM Mnemonics', o1-o0)
files={}
for line in open(src/'media/files.jsonl'):
 r=json.loads(line)
 files[r['tree_id'],r['original_path']]=r
def by(folder):
 names={}
 for p in (src/'media'/folder).glob('*.json'):
  data=json.loads(p.read_bytes())
  if p.stem=='en-BR':continue
  for k,v in data['install'].items():
   if k.startswith('gamedata/')or k.endswith(('.ico','.ini','.tga')):
    names[v['sha256']]=files[v['tree_id'],v['original_path']]['size']
  for (disc,path),v in files.items():
   if disc!=data['disc_tree']:continue
   if path.lower().startswith(('gamedata/','langdata/'+data['language_value'].lower()+'/world/sound_memory/'))or path.lower().endswith(('.ico','.ini','.tga')):
    names[v['sha256']]=v['size']
 return names
base=by('runtime')
extra=by('hardware')
print('additional payloads',len(extra.keys()-base.keys()),sum(extra[n]for n in extra.keys()-base.keys()))
