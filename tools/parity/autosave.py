"""Recover an earlier unmodified slot from closed QA IndexedDB tables.

Only the listed isolated recordings are supported. The number is the last
LevelDB sequence to include, specific to this playthrough. No saves in use
are opened or written. Published receipts contain file hashes only.
"""
import base64, ctypes as ct, hashlib, json, subprocess, sys
from pathlib import Path

cases={
 'uk':('earned','afterthree',18931),
 'p3':('purpleplay','aftertwo',18954),
 'nl':('nlstory','nlfirst',18954),
 'pt':('lusitania','ptfirst',18958),
 'us':('usstory','afterustommy',18954)
}

sn=ct.CDLL('libsnappy.so.1')
def vint(data,i=0):
 v=0
 for n in range(10):
  x=data[i];i+=1
  v|=(x&127)<<(n*7)
  if x<128:return v,i
 raise ValueError()
def handle(data,i=0):
 off,i=vint(data,i); length,i=vint(data,i)
 return off,length,i
def block(table,off,size,_):
 b=table[off:off+size]
 mode=table[off+size]
 if mode==1:
  ln=ct.c_size_t(vint(b)[0])
  assert ln.value<=16*1024*1024
  dst=ct.create_string_buffer(ln.value)
  assert sn.snappy_uncompress(b,len(b),dst,ct.byref(ln))==0
  b=dst.raw
 else:assert not mode
 end=len(b)-4-4*int.from_bytes(b[-4:],'little')
 i=0;k=b''
 while i<end:
  n,i=vint(b,i);l,i=vint(b,i);s,i=vint(b,i)
  k=k[:n]+b[i:i+l];i+=l
  yield k,b[i:i+s];i+=s
 assert i==end
def rows(table):
 ix=handle(table,handle(table,len(table)-48)[-1])
 for _,v in block(table,*ix):
  for key,val in block(table,*handle(v)):
   seq=int.from_bytes(key[-8:],'little')>>8
   yield seq,key[:-8],val

def recover(tag,number):
 name,checkpoint,port=cases[tag]
 base=Path('work/parity')
 folder=base/name
 profile=folder/f'profile/Default/IndexedDB/http_127.0.0.1_{port}.indexeddb.leveldb'
 assert profile.resolve().is_relative_to(folder.resolve())
 root=json.loads((folder/(checkpoint+'.json')).read_text())
 origin,=root['origins']
 assert origin['origin']==f'http://127.0.0.1:{port}'
 db,=origin['indexedDB']
 assert db['name'].startswith('playmobil_laura/saves/')
 root['cookies']=[]
 origin['localStorage']=[]
 db['stores'][0]['records']=[]
 source,raw={},{}
 for n,k,v in sorted(row for f in profile.glob('*.ldb') for row in rows(f.read_bytes())):
  if n>number or not k.startswith(bytes([0,1,1,1,1])): continue
  assert k[5]<128 and len(k)==6+2*k[5]
  key=k[6:].decode('utf-16be')
  if not v:
   source.pop(key,None)
   continue
  raw[n]=v
  source[key]=dict(sequence=n,data=base64.b64encode(v[v.index(bytes([255,16,111])):]).decode())
 assert number in raw
 js=Path(__file__).with_suffix('.mjs')
 answer=json.loads(subprocess.check_output(['node',js],input=json.dumps(dict(source=source,root=root)).encode()))
 trace=answer['trace']
 assert 'level000.sav' in trace
 for r in answer['profile']['origins'][0]['indexedDB'][0]['stores'][0]['records']:
  if 'valueEncoded' not in r:continue
  info=trace[r['key'].rsplit(chr(92),1)[-1]]
  v=raw[info['sequence']]
  size,i=vint(v,v.index(bytes([4])+b'dataB')+6)
  payload=v[i:i+size]
  assert size==info['size'] and hashlib.sha256(payload).hexdigest()==info['hash']
  obj={e['k']:e['v'] for e in r['valueEncoded']['o']}
  assert base64.b64decode(obj['data']['ta']['b'])==payload
 out=base/(tag+'history')
 out.mkdir(exist_ok=True)
 slot=out/f'{number}.json'
 if slot.exists():
  existing=json.loads(slot.read_text())['origins'][0]['indexedDB'][0]
  assert existing==answer['profile']['origins'][0]['indexedDB'][0]
 else:
  slot.write_text(json.dumps(answer['profile']))
 report=Path('evidence/parity/integration/autosaves')
 report.mkdir(exist_ok=True)
 (report/f'{tag}-{number}.json').write_text(json.dumps(trace,indent=2)+'\n')
 print(slot,len(trace),'unchanged payloads verified')

if __name__=='__main__':
 for n in sys.argv[2:]:
  recover(sys.argv[1],int(n))
