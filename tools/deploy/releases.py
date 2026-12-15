"""Fetch the two public releases without cookies or credentials and verify the downloads."""
from concurrent.futures import ThreadPoolExecutor,as_completed
from pathlib import Path
import datetime,hashlib,json,os,requests,subprocess,sys,time,zipfile
root=Path(__file__).resolve().parents[2]
version=json.loads((root/'package.json').read_text())['version']
tag='v'+version
github='https://github.com/NostalgiaRealm/Lauras-Happy-Adventures'
gitlab='https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures'
labapi='https://gitlab.com/api/v4/projects/90343255'
hubapi='https://api.github.com/repos/NostalgiaRealm/Lauras-Happy-Adventures'
runtime=hashlib.sha256((root/f'evidence/desktop/{tag}/runtime.json').read_bytes()).hexdigest()[:12]
registry=f'{labapi}/packages/generic/laura-{runtime}/{version}/'
build=root/'release'/version
notes=(root/f'docs/release-{version}.md').read_text()
names=sorted(p.name for p in build.iterdir() if p.is_file())
assert len(names)==5 and 'SHA256SUMS.txt' in names
if '--gitlab-body' in sys.argv:
    print(json.dumps(dict(name='Laura’s Happy Adventures '+version,tag_name=tag,description=notes,
        assets=dict(links=[dict(name=n,url=registry+n,link_type='package',direct_asset_path='/downloads/'+n) for n in names]))))
    sys.exit()

def git(*args):
    return subprocess.check_output(['git','-c','credential.helper=',*args],cwd=root,text=True,
        env={**os.environ,'GIT_TERMINAL_PROMPT':'0','GIT_ASKPASS':'/bin/false'}).strip()

def fetch(url,output=None):
    for attempt in range(4):
        try:
            with requests.Session() as s:
                s.trust_env=False
                with s.get(url,stream=True,timeout=(30,420)) as r:
                    if r.status_code!=200:raise ValueError((url,r.status_code))
                    if output is None:return r.content
                    h=hashlib.sha256()
                    size=0
                    with open(output,'wb') as f:
                        for chunk in r.iter_content(1024*1024):
                            h.update(chunk)
                            size+=len(chunk)
                            f.write(chunk)
                    return dict(url=url,bytes=size,sha256=h.hexdigest())
        except (ValueError,requests.RequestException) as exc:
            print('Retry',attempt+1,url,type(exc).__name__,flush=True)
            if attempt==3:raise RuntimeError('failed '+url) from None
            time.sleep(3*(attempt+1))

def artifact(key,url,expected):
    row=fetch(url,os.devnull)
    assert row['sha256']==expected and row['bytes']==(build/key).stat().st_size,row
    print('Verified',url,flush=True)
    return row

def verify_tagged_files(path,revision):
    # The research manifest separately verifies all reconstructed code and
    # source data. Compare the remaining ZIP members to the tagged Git blobs
    # so that an archive missing the compiler, test tools or guide fails too.
    expected={}
    for line in git('ls-tree','-r','-z',revision).split('\0'):
        if not line:continue
        info,name=line.split('\t',1)
        mode,kind,digest=info.split()
        assert kind=='blob'
        if not name.startswith('original-game-decompiled/'):
            expected[name]=digest
    count=len(expected)
    total=0
    with zipfile.ZipFile(path) as z:
        for member in z.infolist():
            if member.is_dir():continue
            name=member.filename.partition('/')[2]
            if name.startswith('original-game-decompiled/'):continue
            oid=expected.pop(name)
            h=hashlib.new('sha1' if len(oid)==40 else 'sha256')
            h.update(f'blob {member.file_size}\0'.encode())
            with z.open(member) as f:
                while data:=f.read(1024*1024):h.update(data)
            assert h.hexdigest()==oid,name
            total+=member.file_size
    assert not expected,sorted(expected)[:10]
    return dict(files=count,bytes=total,verified=True)

def archive(which,url):
    # Fetch each provider’s own source ZIP without a session cookie.
    path=root/'work'/f'{which}-{tag}.zip'
    path.parent.mkdir(parents=True,exist_ok=True)
    row=fetch(url,path)
    row['decompilation']=json.loads(subprocess.check_output([sys.executable,'tools/research-manifest.py','--archive',path],cwd=root))
    row['other_tagged_files']=verify_tagged_files(path,tag)
    print('Verified',url,row['decompilation'],row['other_tagged_files'],flush=True)
    return row

def verify():
    commit=git('rev-parse',tag+'^{commit}')
    assert git('cat-file','-t',tag)=='tag'
    oid=git('rev-parse',tag)
    assert git('rev-parse','HEAD')==commit
    hashes={line.split()[1]:line.split()[0] for line in (build/'SHA256SUMS.txt').read_text().splitlines()}
    hashes['SHA256SUMS.txt']=hashlib.sha256((build/'SHA256SUMS.txt').read_bytes()).hexdigest()
    assert sorted(hashes)==names
    for name in names:
        with (build/name).open('rb') as f:assert hashlib.file_digest(f,'sha256').hexdigest()==hashes[name]
    hosts={}
    for key,repo,page,api,src in (
          ('github',github,github+'/releases/tag/'+tag,hubapi+'/releases/tags/'+tag,github+'/archive/refs/tags/'+tag+'.zip'),
          ('gitlab',gitlab,gitlab+'/-/releases/'+tag,labapi+'/releases/'+tag,gitlab+f'/-/archive/{tag}/Lauras-Happy-Adventures-{tag}.zip')):
        ref='refs/tags/'+tag
        refs={l.split()[1]:l.split()[0] for l in git('ls-remote',repo+'.git','refs/heads/main',ref+'*').splitlines()}
        assert refs[ref]==oid and refs[ref+'^{}']==refs['refs/heads/main']==commit,refs
        html=fetch(page)
        assert b'Lauras-Happy-Adventures' in html and b'<title>Sign in' not in html
        data=json.loads(fetch(api))
        assert data['tag_name']==tag
        text=data.get('description') or data['body']
        assert text.strip().replace('\r','')==notes.strip().replace('\r','')
        if key=='github':
            urls={a['name']:a['browser_download_url'] for a in data['assets']}
            assert not data['draft'] and not data['prerelease']
        else:
            urls={a['name']:a['url'] for a in data['assets']['links']}
            assert all(url==registry+n for n,url in urls.items())
        assert sorted(urls)==names
        hosts[key]=dict(release=page,refs=refs,source=src,downloads=urls)
    print('Anonymous release pages, tags and asset inventories verified',flush=True)
    record=dict(tag=tag,commit=commit,tag_object=oid,hosts=hosts,website=json.loads((root/f'evidence/hosting/{tag}/deployment.json').read_text()),
                integrity=json.loads((root/f'evidence/hosting/{tag}/public-integrity.json').read_text()),checks=['docs/desktop.md','docs/action.md','docs/android-touch.md','docs/loading.md','docs/mobile-performance.md','docs/heap.md','docs/functional-parity.md',f'evidence/desktop/{tag}',f'evidence/hosting/{tag}'])
    result=root/'release'/f'verification-{tag}.json'
    with ThreadPoolExecutor(max_workers=6) as pool:
        tasks={pool.submit(archive,k,h['source']):(k,'source') for k,h in hosts.items()}
        for name in names:
            for k,h in hosts.items():
                tasks[pool.submit(artifact,name,h['downloads'][name],hashes[name])]=(k,name)
        for task in as_completed(tasks):
            k,name=tasks[task]
            row=task.result()
            if name=='source':hosts[k]['source']=row
            else:hosts[k]['downloads'][name]=row
            (root/'work/verification-progress.json').write_text(json.dumps(record,indent=2)+'\n')
    record['verified_utc']=datetime.datetime.now(datetime.UTC).isoformat()
    result.write_text(json.dumps(record,indent=2)+'\n')
    print(result)
if __name__=='__main__':verify()
