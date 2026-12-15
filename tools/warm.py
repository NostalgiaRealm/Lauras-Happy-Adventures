"""Historical page preload experiment. Pass old range traces. Current builds use shared.py."""
from pathlib import Path
import collections, gzip, hashlib, json, sys, concurrent.futures
root=Path(__file__).resolve().parents[1]
plan=root/'build/legacy-reads.json'
assets=root/'build/assets'
page=131072
def sha(data):return hashlib.sha256(data).hexdigest()
def measure(folder):
    profiles={}
    for path in sorted((assets/'editions').glob('*.json')):
        d=json.loads(path.read_text())
        data=json.loads((folder/path.stem/'events.json').read_text())
        stage='menu'
        pages={}
        for f in data:
            if f['kind']=='error':raise ValueError(f)
            if f['kind']=='state':
                if f['scene']=='marelle_4' and f['state']==19:stage='intro'
                if f['scene']=='intro':stage='room'
            if f['kind']=='range':
                assert f['chunk']>=0 and f['offset']%page==0
                offset=f['chunk']*d['chunkBytes']+f['offset']
                for i in range(offset,offset+f['length'],page):pages.setdefault(i//page,stage)
        assert any(f.get('scene')=='3rdfloor' for f in data)
        profiles[path.stem]={s:[n for n in pages if pages[n]==s] for s in ('menu','intro','room')}
        assert all(profiles[path.stem].values())
    plan.write_text(json.dumps({'pack':sha(''.join(d['chunks']).encode()),'profiles':profiles},separators=(',',':'))+'\n')
def make():
    d=json.loads(plan.read_text())
    target=assets/'prefetch'
    target.mkdir(exist_ok=True)
    by_page=collections.defaultdict(list)
    for locale,groups in d['profiles'].items():
        for stage,ids in groups.items():
            for n in ids:by_page[n].append((locale,stage))
    bundles=collections.defaultdict(list)
    for n,uses in sorted(by_page.items()):bundles[tuple(uses)].append(n)
    first=json.loads(next((assets/'editions').glob('*.json')).read_text())
    assert d['pack']==sha(''.join(first['chunks']).encode()),'Record the reads for this new pack layout first'
    def build(task):
        uses,pages=task
        contents=bytearray()
        for n in pages:
            i,j=divmod(n*page,first['chunkBytes'])
            with (assets/first['chunks'][i]).open('rb') as f:
                f.seek(j)
                contents.extend(f.read(page))
        packed=gzip.compress(bytes(contents),compresslevel=6,mtime=0)
        key=sha(packed)
        path=target/(key+'.bin')
        if not path.exists():path.write_bytes(packed)
        assert gzip.decompress(path.read_bytes())==contents
        return uses,[key,pages,len(packed)]
    tasks=[(uses,pages[i:i+52]) for uses,pages in bundles.items() for i in range(0,len(pages),52)]
    warm={k:{s:[] for s in stages} for k,stages in d['profiles'].items()}
    kept=set()
    with concurrent.futures.ThreadPoolExecutor(max_workers=5) as pool:
        for uses,row in pool.map(build,tasks):
            kept.add(row[0])
            for k,s in uses:warm[k][s].append(row)
    for f in target.glob('*.bin'):
        if f.stem not in kept:f.unlink()
    for locale,groups in warm.items():
        path=assets/'editions'/(locale+'.json')
        index=json.loads(path.read_text())
        for rows in groups.values():rows.sort(key=lambda r:-r[-1])
        index['warm']=groups
        path.write_text(json.dumps(index,ensure_ascii=False,separators=(',',':'))+'\n')
        print(locale,[(s,len(rows),sum(r[-1] for r in rows)) for s,rows in groups.items()])
if __name__=='__main__':
    if len(sys.argv)>1:measure(Path(sys.argv[1]))
    make()
