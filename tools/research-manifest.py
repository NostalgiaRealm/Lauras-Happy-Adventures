"""Reconcile archives and the Git index with the full indexed research tree."""
import argparse,hashlib,json,subprocess,tarfile,zipfile
from pathlib import Path
root=Path(__file__).resolve().parents[1]
research='original-game-decompiled/'
manifest=research+'MANIFEST.jsonl'
def row(source,path):
    h=hashlib.sha256()
    size=0
    while part:=source.read(1<<20):
        h.update(part)
        size+=len(part)
    return dict(path=path,bytes=size,sha256=h.hexdigest())
def disk():
    for path in sorted((root/research).rglob('*')):
        if path.is_symlink():raise ValueError(path)
        key=path.relative_to(root).as_posix()
        if path.is_file() and key!=manifest:
            with path.open('rb') as f:yield row(f,key)
def read_archive(path):
    if zipfile.is_zipfile(path):
        with zipfile.ZipFile(path) as a:
            for member in a.infolist():
                key=member.filename.partition('/')[2]
                if key.startswith(research) and not member.is_dir():
                    with a.open(member) as f:yield row(f,key)
    else:
        with tarfile.open(path,'r|*') as a:
            for m in a:
                key=m.name.partition('/')[2]
                if key.startswith(research) and m.isfile():
                    with a.extractfile(m) as f:yield row(f,key)
def check(rows,required):
    found={}
    for r in rows:
        k=r['path']
        if k in found or required.get(k)!=r:raise ValueError(f'Unexpected file or bytes {k}')
        found[k]=r
    if missing:=required.keys()-found.keys():raise ValueError(f'Missing {len(missing)} files, starting with {min(missing)}')
    print(json.dumps(dict(files=len(found),bytes=sum(r['bytes'] for r in found.values()),verified=True)))
if __name__=='__main__':
    cli=argparse.ArgumentParser()
    cli.add_argument('--write',action='store_true')
    cli.add_argument('--git',action='store_true')
    cli.add_argument('--archive',type=Path)
    args=cli.parse_args()
    file=root/manifest
    if args.write:file.write_text(''.join(json.dumps(r,separators=(',',':'))+'\n' for r in disk()))
    required={r['path']:r for r in map(json.loads,file.open())}
    if args.archive or args.git:
        with file.open('rb') as f:required[manifest]=row(f,manifest)
    if args.git:
        tracked=set(subprocess.check_output(['git','ls-files','-z',research],cwd=root).decode().split('\0')[:-1])
        if tracked!=required.keys():raise ValueError('Index mismatch '+str(tracked^required.keys()))
        subprocess.run(['git','diff','--exit-code','--quiet','--',research],cwd=root,check=True)
        del required[manifest]
    check(read_archive(args.archive) if args.archive else disk(),required)
