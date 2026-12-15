"""One PC compatibility change on a private Wine copy, after stock rejection."""
from pathlib import Path
from hashlib import sha256
import struct,json,sys
tag=sys.argv[1]
assert tag in ('p3uk','p3fr','p3de','p3fr-fixed','p3de-fixed')
screen='947' if tag.endswith('-fixed') else '946'
base=Path('work/parity/retail')/tag
assert not Path('/tmp/.X11-unix/X'+screen).exists()
assert (base/'display').read_text().strip()==screen
assert (base/'shots/cpu-rejection.png').is_file()
assert (base/'status').read_text().splitlines()[-1]=='255'
manifest=json.loads((base/'install.json').read_text())
assert manifest['disc']=='p3'
p=base/'home/.wine/drive_c/UbiSoft/Laura/laura.exe'
assert p.resolve().is_relative_to((base/'home/.wine').resolve())
assert p.stat().st_nlink==1
bytes0=p.read_bytes()
assert sha256(bytes0).hexdigest()==manifest['exe']=='17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d'
u32=lambda pos:struct.unpack_from('<I',bytes0,pos)[0]
u16=lambda pos:struct.unpack_from('<H',bytes0,pos)[0]
pe=u32(0x3c)
va=0x9540f8
rva=va-u32(pe+52)
for index in range(u16(pe+6)):
 start=pe+24+u16(pe+20)+index*40
 delta=rva-u32(start+12)
 if 0<=delta<u32(start+16):
  offset=u32(start+20)+delta
  break
else:raise ValueError('Vendor field is not inside initialized data')
assert bytes0[offset:offset+13]==b'GenuineIntel\0'
assert b'vendor_id\t: AuthenticAMD' in Path('/proc/cpuinfo').read_bytes() and 'sse' in Path('/proc/cpuinfo').read_text().split()
bytes1=bytes0[:offset]+b'AuthenticAMD'+bytes0[offset+12:]
assert len(bytes1)==len(bytes0)
p.write_bytes(bytes1)
record={'address':hex(va),'offset':hex(offset),'original':manifest['exe'],'wineOnly':sha256(p.read_bytes()).hexdigest(),
        'source':'GenuineIntel','host':'AuthenticAMD','PECodeUnchanged':True}
(base/'vendor.json').write_text(json.dumps(record,indent=2)+'\n')
print(record)
