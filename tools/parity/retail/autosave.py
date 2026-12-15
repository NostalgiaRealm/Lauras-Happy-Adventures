"""Measure elapsed wall and game time and file activity on a fresh isolated UK run."""
import ctypes
import hashlib
import json
import os
from pathlib import Path
import struct
import time

ROOT=Path(__file__).resolve().parents[3]
BASE=ROOT/'work/parity/retail/autosave'
SAVE=BASE/'home/.wine/drive_c/UbiSoft/Laura/gamedata/savegame'
DURATION=780
MASKS={2:'modify',4:'attrib',8:'close_write',64:'moved_from',128:'moved_to',256:'create',512:'delete',1024:'deleted_self',16384:'overflow'}


def stats():
    out={}
    for path in sorted(SAVE.rglob('*')):
        if path.is_file() and path.resolve()==path:
            st=path.stat()
            out[str(path.relative_to(SAVE))]=[st.st_size,st.st_mtime_ns,st.st_ctime_ns,hashlib.sha256(path.read_bytes()).hexdigest()]
    return out


def watch():
    lib=ctypes.CDLL('libc.so.6',use_errno=True)
    fd=lib.inotify_init1(os.O_CLOEXEC|os.O_NONBLOCK)
    if fd<0:raise OSError(ctypes.get_errno())
    watches={}
    start=None
    seen={}
    last_stat=last_tick=0
    events=[]
    while not (BASE/'shots/idle.png').exists():time.sleep(.15)
    from drive import Retail
    r=Retail('autosave')
    assert SAVE.resolve()==SAVE and SAVE.is_dir()
    with (BASE/'idle.jsonl').open('x') as out:
        while True:
            for path in [SAVE,*SAVE.glob('*')]:
                if path.is_dir() and path.resolve()==path and path not in watches.values():
                    wd=lib.inotify_add_watch(fd,os.fsencode(path),sum(MASKS)-16384)
                    if wd<0:raise OSError(ctypes.get_errno())
                    watches[wd]=path
            if start is None:start=time.monotonic_ns()
            t=(time.monotonic_ns()-start)//1000000
            def emit(**kw):
                print(json.dumps({'ms':t,**kw}),file=out,flush=True)
            try:b=os.read(fd,65536)
            except BlockingIOError:b=b''
            i=0
            while i<len(b):
                wd,mask,cookie,n=struct.unpack_from('iIII',b,i)
                name=os.fsdecode(b[i+16:i+16+n].split(b'\x00',1)[0])
                i+=16+n
                path=watches.get(wd,SAVE)/name
                emit(events=[v for k,v in MASKS.items() if mask&k],path=str(path.relative_to(SAVE)))
            if t==0 or t-last_stat>=1000 or t>=DURATION*1000 or b:
                now=stats()
                if not seen or now!=seen or t>=DURATION*1000:emit(files=now)
                seen=now
                last_stat=t
            if t==0 or t-last_tick>=1000 or t>=DURATION*1000:
                state=r.state()
                assert state.get('s')=='3rdfloor' and state['k']==9,state
                emit(scene=state['s'],mode=state['k'],tick=state['tick'],p=state['p'])
                last_tick=t
            if t>=DURATION*1000:break
            time.sleep(.095)
    os.close(fd)
    r.run('shot:idle-end')


if __name__=='__main__':watch()
