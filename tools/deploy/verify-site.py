"""Public unauthenticated site checks. Use only a verified local release manifest."""
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from compatibility import prior_payloads
import hashlib,json,requests,threading,time
root=Path(__file__).resolve().parents[2]
version=json.loads((root/'package.json').read_text())['version']
tree=json.loads((root/f'evidence/desktop/v{version}/runtime.json').read_text())['tree']
legacy=prior_payloads(tree)
served=tree|legacy
url='https://games.nostalgiarealm.com/playmobil_laura/'
headers={'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp','Cross-Origin-Resource-Policy':'same-origin'}
pool=threading.local()
def get(name):
    if not hasattr(pool,'session'):pool.session=requests.Session()
    for attempt in range(3):
        try:
            r=pool.session.get(url+name,timeout=60)
            assert r.status_code==200 and r.url==url+name,(name,r.status_code)
            assert all(r.headers.get(k)==v for k,v in headers.items()),name
            check=served[name or 'index.html']
            assert len(r.content)==check['size'] and hashlib.sha256(r.content).hexdigest()==check['sha256'],name
            if name.endswith('.js'):assert 'javascript' in r.headers['Content-Type']
            if name.endswith('.json'):assert 'application/json' in r.headers['Content-Type']
            if name.startswith('assets/packs/'):assert 'immutable' in r.headers['Cache-Control']
            if name.endswith('.bin'):assert not r.headers.get('Content-Encoding')
            return len(r.content)
        except Exception:
            if attempt==2:raise
            time.sleep(1)
def main():
    get('')
    redirect=requests.get(url[:-1]+'?laura=1',allow_redirects=False)
    assert redirect.status_code in (301,308) and redirect.headers['Location']==url+'?laura=1',redirect.headers
    for private in ['.git/config','docs/request.txt','original-game-decompiled/README.md','tools/build.py','release/','missing.laura']:
        assert requests.get(url+private).status_code==404,private
    with ThreadPoolExecutor(max_workers=8) as executor:
        total=sum(executor.map(get,tree))
        retained=sum(executor.map(get,legacy))
    sample=next(p for p,r in tree.items() if p.startswith('assets/packs/') and r['size']>10000)
    r=requests.get(url+sample,headers={'Range':'bytes=19-514'})
    assert r.status_code==206 and r.content==(root/'dist'/sample).read_bytes()[19:515]
    data=dict(url=url,hashes_checked=len(tree),bytes=total,retained_hashes_checked=len(legacy),retained_bytes=retained,all_match=True,headers=headers,redirect=redirect.headers['Location'],range=r.headers['Content-Range'],private_paths=404)
    print(data)
    (root/f'evidence/hosting/v{version}/public-integrity.json').write_text(json.dumps(data,indent=2)+'\n')
if __name__=='__main__':main()
