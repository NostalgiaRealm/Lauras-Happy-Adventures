"""Install only the frozen runtime under the dedicated Laura releases directory."""
import hashlib,json,os,subprocess,sys
from pathlib import Path
root=Path(__file__).resolve().parents[2]
manifest=root/'evidence/desktop/runtime.json'
config=json.loads(manifest.read_text())
entries=config['tree']
digest=hashlib.sha256(manifest.read_bytes()).hexdigest()
version=config['version']
assert all(n.isdigit() for n in version.split('.'))
key='v'+version+'-'+digest[:12]
base='/var/www/games.nostalgiarealm.com/playmobil_laura'
def remote(command):
    return subprocess.check_output(['ssh','-o','BatchMode=yes','Debian','set -eu; cd '+base+'; test "$(pwd -P)" = '+base+'; '+command],text=True).strip()
def verify():
    dist=root/'dist'
    assert set(entries)=={p.relative_to(dist).as_posix() for p in dist.rglob('*') if p.is_file()}
    for path,meta in entries.items():
        assert path.split('/')[0] in ('assets','game','index.html','media','source')
        f=dist/path
        assert not f.is_symlink() and f.stat().st_size==meta['size'] and hashlib.sha256(f.read_bytes()).hexdigest()==meta['sha256'],path
def stage():
    verify()
    remote('test ! -e releases/'+key+'; test ! -L staging/'+key+'; mkdir -p staging/'+key+'/playmobil_laura')
    staging=base+'/staging/'+key
    listing=root/'work/site-hashes.txt'
    listing.write_text(''.join(v['sha256']+'  playmobil_laura/'+path+'\n' for path,v in sorted(entries.items())))
    subprocess.run(['rsync','-rlt','--chmod=D755,F644','--checksum','--delete-delay',str(root/'dist')+'/', 'Debian:'+staging+'/playmobil_laura/'],check=True)
    subprocess.run(['scp','-q',listing,'Debian:'+staging+'/SHA256SUMS'],check=True)
    remote(f'cd staging/{key}; sha256sum --quiet -c SHA256SUMS; test "$(find playmobil_laura -type f |wc -l)" = {len(entries)}; cd ../..; test ! -e releases/{key}; mv -T staging/{key} releases/{key}')
    print('staged',key)
def publish():
    verify()
    result=remote(f'''exec 9>.laura-deploy.lock
flock -x 9
test ! -e current || test -L current
cd releases/{key}
sha256sum --quiet -c SHA256SUMS
cd ../..
target=releases/{key}
last=$(readlink current || true)
test "$last" != "$target"
if test -n "$last"; then
    test -d "$last/playmobil_laura"
    ln -s "$last" ".previous.$$"
    mv -Tf ".previous.$$" previous
else
    mkdir -p releases/before-first-publish/playmobil_laura
    last=releases/before-first-publish
    test ! -e previous
    ln -s "$last" previous
fi
ln -s "$target" ".current.$$"
mv -Tf ".current.$$" current
readlink current
readlink previous''')
    live,prior=result.splitlines()
    out=root/'evidence/hosting'
    out.mkdir(exist_ok=True,parents=True)
    record=dict(url='https://games.nostalgiarealm.com/playmobil_laura/',version=version,runtime_manifest_sha256=digest,current=live,rollback=prior,files=len(entries),bytes=sum(r['size'] for r in entries.values()))
    (out/'deployment.json').write_text(json.dumps(record,indent=2)+'\n')
    print(record)
def rollback():
    print(remote(f'''exec 9>.laura-deploy.lock
flock -x 9
test "$(readlink current)" = releases/{key}
target=$(readlink previous)
test -d "$target/playmobil_laura"
if [ "$target" = releases/before-first-publish ]; then
    mv -T current "withdrawn-{key}"
else
    ln -s "$target" .rollback.$$
    mv -Tf .rollback.$$ current
fi
echo "Restored $target"'''))
if __name__=='__main__':
    {'verify':verify,'stage':stage,'publish':publish,'rollback':rollback}[sys.argv[1]]()
