"""Feed each original garden model to the host repair test without saving binary fixtures."""
from pathlib import Path
import base64, hashlib, json, struct, subprocess, sys
sys.path.insert(0,'tools')
from openspace import blocks

def fixture(family):
    p3=family=='p3'
    source=next(p for p in (Path('working-media/discs')/family).rglob('*') if p.name.lower()=='jardin.sna')
    block=blocks(source.read_bytes(),p3)[0x1101]
    bank='uk' if family=='efg' else family
    branches=json.loads(Path('evidence/parity/content/branches',bank,'jardin.json').read_text())
    def start(name):return int(branches[name]['scripts'][0]['start'].split('+')[1][:6],16)
    def rule(name,offset,target):
        node=struct.unpack_from('<I',block.data,start(name)+offset)[0]
        return node-target*12
    return dict(family=family,level=base64.b64encode(block.data).decode(),base=block.base,
        sha256=hashlib.sha256(block.data).hexdigest(),
        right=rule('mGardenGate_Right.Rule[3]',0xa4 if p3 else 0xa8,2),
        left=rule('mGardenGate_Left.Rule[2]',0xa4 if p3 else 0xa8,3),
        man=rule('mVagabond.Rule[9]',0x1a8,3))

data=[fixture(f) for f in ['efg','esus','nlit','p3']]
subprocess.run(['node','tools/parity/errands/fixtures.mjs'],check=True,input=json.dumps(data).encode())
