"""Read-only observations of the isolated Laura.exe process."""
import json,os,struct,time,math
from pathlib import Path
profile=json.loads(Path('/qa/install.json').read_text())
while True:
    for comm in Path('/proc').glob('[0-9]*/comm'):
        try:
            if comm.read_text().strip().lower()!='laura.exe':continue
            mem=os.open(comm.with_name('mem'),os.O_RDONLY)
            break
        except FileNotFoundError: pass
    else:
        time.sleep(.1)
        continue
    break
def read(addr,n):
    if 0x10000<=addr<0x80000000:
        try:
            data=os.pread(mem,n,addr)
            if len(data)==n:return data
        except OSError:pass
    return bytes(n)
def word(addr):return int.from_bytes(read(addr,4),'little')
def string(addr,n=24):return read(addr,n).split(b'\0')[0].decode('cp1252','replace')
def snapshot():
    shift=8 if profile['disc'] in {'nlit','br','pt'} else 0
    # P3 exports g_stEngineStructure. The new name buffer and sound
    # list are separate globals, not a constant offset from the old build.
    p3=profile['disc']=='p3'
    engine=0x815760 if p3 else 0x6fac20
    state=read(engine,1)[0]
    scene=string(engine+1).lower()
    actor=word(engine-0x48)
    data={'ms':time.time_ns()//1000000,'tick':word(engine+0x688),'state':state,'scene':scene}
    if state==22 and scene in ('fin','marelle_4') and profile['disc'] in ('nlit','pt','br'):
        # NL, IT and Portuguese executables share these globals.
        data['credits']=[word(0x5d107c),word(0x5d0990),word(0x5aac7c)]
    if state==19:
        data['editing']=word(0x6061b4 if p3 else 0x5d10a4+shift)==1
        if data['editing']:data['name']=string(0x604f80 if p3 else 0x5cfc50+shift)
    if actor and word(actor)==4:
        mat=word(actor+0x24)
        xyz=struct.unpack('<3f',read(mat+4,12))
        a,b=struct.unpack('<2f',read(mat+16,8))
        if all(math.isfinite(v) and abs(v)<100000 for v in xyz+(a,b)):
            data['position']=[round(v,4) for v in xyz]
            data['heading']=round(math.degrees(math.atan2(b,a)),2)
        mind=word(word(word(actor+4)+16))
        rule=word(word(mind+4)+8)
        diff=rule-word(mind)
        if diff>0:data['ruleOffset']=diff
    sounds=[]
    req=word(0x7d9a08 if p3 else 0x6c14a0+shift)
    for i in range(32):
        if not req:break
        sample=word(req+20)
        if sample:sounds.append([word(req+32),word(req+4),f'{word(sample):08x}'])
        req=word(req+44)
    if sounds:data['sounds']=sounds
    return data
while comm.exists():
    row=snapshot()
    print(json.dumps(row,separators=(',',':')),flush=True)
    time.sleep(.04)
