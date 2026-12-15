"""Install just the candidate host scripts into the disposable loopback test copy."""
import argparse
from pathlib import Path
from shutil import copyfile
ap=argparse.ArgumentParser(description=__doc__)
ap.add_argument('--baseline',action='store_true',help='Use the same private build with this repair disabled')
args=ap.parse_args()
base=Path('work/parity/errands/dist/source/host')
assert not base.is_symlink() and base.resolve().is_relative_to(Path('work/parity/errands').resolve())
for name in ['actors.js','errands.js']:
    copyfile(Path('source/host')/name, base/name)
p=base/'runtime.js'
s=p.read_text()
if 'errandRepair' not in s:
    assert 'repair?.(frame);' in s
    s="import {errandRepair} from './errands.js';\n"+s
    s=s.replace('h.frameBoundary=()=>{','const errand=errandRepair(m,h);\n  h.frameBoundary=()=>{')
    s=s.replace('repair?.(frame);','repair?.(frame);\n    errand(frame);')
hook=('errands' if 'const errands=' in s else 'errand')+'(frame);'
s=s.replace('/* baseline */void frame;',hook)
assert s.count(hook)==1
if args.baseline:s=s.replace(hook,'/* baseline */void frame;')
p.write_text(s)
