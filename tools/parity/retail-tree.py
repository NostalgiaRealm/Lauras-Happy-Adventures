from retail.drive import Retail
import struct,json
from pathlib import Path
import sys
r=Retail(sys.argv[1])
word=lambda a:int.from_bytes(r.read(a,4),'little')
items=[]
def matrix(p):return list(map(lambda x:round(x,6),struct.unpack('<14f',r.read(p,56))))
def walk(o,d):
 if not o or d>10 or len(items)>400:return
 items.append(dict(o=o,d=d,w=list(struct.unpack('<25I',r.read(o,100))),a=matrix(word(o+32)),b=matrix(word(o+36)),data=list(struct.unpack('<25I',r.read(word(o+4),100)))))
 child=word(o+8)
 for n in range(min(50,word(o+16))):
  if not child:break
  walk(child,d+1)
  child=word(child+20)
assert r.read(0x6fac20,1)[0]==31
for a in [0x5d11b0,0x5d1188]:walk(word(a+r.shift),0)
items[2]['cache']=list(struct.unpack('<'+str(0x1054a)+'I',r.read(0x7875c0,0x41528)))
items[2]['raw']=list(struct.unpack('<800I',r.read(items[2]['w'][1],3200)))
g=items[2]['data'];items[2]['type']=word(g[6]);items[2]['face']=list(struct.unpack('<25I',r.read(word(g[7]),100)));items[2]['cb']=list(struct.unpack('<64I',r.read(0x7c8b40,256)))
items[2]['pre']=list(struct.unpack('<48I',r.read(g[6]-64,192)))
Path('work/parity/inventory/tree-stock.json').write_text(json.dumps(items))
print(len(items))
