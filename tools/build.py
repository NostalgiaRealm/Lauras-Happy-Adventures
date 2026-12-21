"""Recompile the retail executable families and stage only runtime files."""
import argparse, json, os, sys, shutil, subprocess
from pathlib import Path
root=Path(__file__).resolve().parents[1]
def stage():
    dest=root/'dist'
    dest.mkdir(exist_ok=True)
    if not (root/'build/engines/engines.json').exists() or not (root/'build/shared/editions/nl.json').exists():
        raise ValueError('Run the complete build before staging')
    p3='p3' in json.loads((root/'build/engines/engines.json').read_text())['families']
    if p3 and not all((root/'build/shared/editions'/(lang+'-p3.json')).is_file() for lang in ('en-GB','de','fr')):
        raise ValueError('Missing Pentium III language files. Run the full build.')
    desired=set()
    for path,sub in [('public',''),('build/shared','assets'),('build/engines','game')]:
        src=root/path
        for f in src.rglob('*'):
            if 'game' in f.relative_to(src).parts and path=='public':continue
            if not f.is_file() or f.name.startswith('.') or f==root/'public/media/board.webp':continue
            t=dest/sub/f.relative_to(src)
            desired.add(t)
            t.parent.mkdir(parents=True,exist_ok=True)
            if t.exists() and os.path.samefile(f,t):continue
            temp=t.with_name('.'+t.name+'.tmp')
            temp.unlink(missing_ok=True)
            if p3 and f==root/'public/index.html':
                template=f.read_text()
                if template.count('id="languages"')!=1: raise ValueError('Expected the language chooser')
                temp.write_text(template.replace('id="languages"','id="languages" data-p3'))
            elif 'packs' in f.parts or 'prefetch' in f.parts:
                try:os.link(f,temp)
                except OSError:shutil.copyfile(f,temp)
            else:shutil.copyfile(f,temp)
            temp.replace(t)
    bundles=subprocess.check_output(['node','tools/bundle.mjs'],cwd=root,text=True).splitlines()
    desired.update(dest/name for name in bundles)
    for f in dest.rglob('*'):
        if f.is_file() and f not in desired:f.unlink()
    print(len(desired),'runtime files')
if __name__=='__main__':
    args=argparse.ArgumentParser()
    args.add_argument('--stage-only',action='store_true')
    if not args.parse_args().stage_only:
        for step in (['tools/coverage.py'],['tools/pack-assets.py','--p3'],['tools/shared.py','--reads','tools/reads-p3.json','--report','build/reports'],['tools/pigeon.py','build/shared'],*(
                ['tools/recomp/build.py','--family',k,'--asyncify'] for k in ('efg','esus','nlit','p3')),['tools/engine-pack.py','--p3']):
            compiler=root/'work/build-tools/compiler/bin/python'
            executable=shutil.which('python3') or sys.executable
            if step[0]=='tools/recomp/build.py':
                executable=compiler if compiler.exists() else shutil.which('re-python') or sys.executable
            subprocess.run([executable,*step],cwd=root,check=True)
    stage()
