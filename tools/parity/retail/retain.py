"""Preserve private, test-generated UK save sets including pre-ending writes."""
import hashlib
import time
from pathlib import Path
from checkpoints import ACTOR, BASE, SAVE, snapshot

folder=BASE/'probe/home/.wine'/SAVE/ACTOR
assert folder.is_dir() and folder.resolve()==folder

def signature():
    return tuple((f.name, f.stat().st_mtime_ns) for f in sorted(folder.iterdir()) if f.is_file() and f.suffix.lower() in ('.sav','.ubi'))

def watch():
    prev=None
    while not (BASE/'checkpoints/stop').exists():
        state=signature()
        if state and state!=prev and time.time_ns()-max(x[1] for x in state)>1500000000:
            when=time.localtime(max(x[1] for x in state)/1e9)
            key=time.strftime('ukk-%H%M%S-',when)+hashlib.sha256(str(state).encode()).hexdigest()[:8]
            if (BASE/'checkpoints'/key).exists() or snapshot('probe',key):
                prev=state
        time.sleep(.5)

if __name__=='__main__':watch()
