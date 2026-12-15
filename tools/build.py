"""Recompile the retail executable families and stage only runtime files."""
import argparse, os, sys, shutil, subprocess
from pathlib import Path
root=Path(__file__).resolve().parents[1]
def stage():
    dest=root/'dist'
    dest.mkdir(exist_ok=True)
    if not (root/'build/engines/engines.json').exists() or not (root/'build/shared/editions/nl.json').exists():
        raise ValueError('Run the complete build before staging')
    desired=set()
    for path,sub in [('public',''),('source','source'),('build/shared','assets'),('build/engines','game')]:
        src=root/path
        for f in src.rglob('*'):
            if 'game' in f.relative_to(src).parts and path=='public':continue
            if not f.is_file() or f.name.startswith('.'):continue
            t=dest/sub/f.relative_to(src)
            desired.add(t)
            t.parent.mkdir(parents=True,exist_ok=True)
            if t.exists() and os.path.samefile(f,t):continue
            temp=t.with_name('.'+t.name+'.tmp')
            temp.unlink(missing_ok=True)
            if 'packs' in f.parts or 'prefetch' in f.parts:
                try:os.link(f,temp)
                except OSError:shutil.copyfile(f,temp)
            else:shutil.copyfile(f,temp)
            temp.replace(t)
    for f in dest.rglob('*'):
        if f.is_file() and f not in desired:f.unlink()
    print(len(desired),'runtime files')
if __name__=='__main__':
    args=argparse.ArgumentParser()
    args.add_argument('--stage-only',action='store_true')
    if not args.parse_args().stage_only:
        for step in (['tools/coverage.py'],['tools/pack-assets.py'],['tools/shared.py'],*(
                ['tools/recomp/build.py','--family',k,'--asyncify'] for k in ('efg','esus','nlit')),['tools/engine-pack.py']):
            compiler=root/'work/build-tools/compiler/bin/python'
            executable=shutil.which('python3') or sys.executable
            if step[0]=='tools/recomp/build.py':
                executable=compiler if compiler.exists() else shutil.which('re-python') or sys.executable
            subprocess.run([executable,*step],cwd=root,check=True)
    stage()
