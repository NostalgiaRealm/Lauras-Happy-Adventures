"""Visit the fortune teller with a test-only unearned slot. Real original input throughout."""
from pathlib import Path
import json
import hashlib
import subprocess
import sys
import time
from checkpoints import BASE,SAVE,ACTOR,snapshot
from drive import Retail
from resume import replace

def session(tag):
    assert tag in ('resume-reading1','resume-reading2','resume-reading3','resume-reading4')
    deadline=time.monotonic()+180
    while True:
        try:
            g=Retail(tag)
            break
        except (FileNotFoundError,AssertionError):
            if time.monotonic()>deadline:raise
            time.sleep(.5)
    assert g.profile['locale']=='en-GB'
    g.until(lambda s:s.get('s')=='marelle_4' and s['k']==9 and s['tick']>35,90)
    return g


def prepare():
    g=session('resume-reading1')
    g.route(('scene:marelle_4 wait:2100 shot:late-menu Enter:165:1200 mode:19 wait:950 '
             'Down:165:800 shot:reading-select Enter:165:2200 scene:1etage wait:4200 ready '
             'Tab:220:2100 shot:firstsaved closebag ready go:7.84:3.72 go:7.42:-2.95 go:6.52:-4.13 '
             'turn:0 Space:165:5000 scene:jardin wait:4500 settle shot:read-gate '
             'Tab:165:2300 shot:read-item Tab:165:2100 mode:9 route:readgate').split())
    d=g.state()
    assert d['s']=='jardin' and d['k']==9 and abs(d['p'][0]-68)<1.2 and abs(d['p'][1]-6.4)<1.2
    g.route('route:gpfinalpause wait:2000'.split())
    assert snapshot('resume-reading1','near-reader')


def provision(tag):
    assert tag in ('resume-reading1','resume-reading2','resume-reading3','resume-reading4')
    base=BASE/tag
    base.mkdir()
    with (base/'setup.log').open('w') as log:
        subprocess.run([sys.executable,str(Path(__file__).with_name('install.py')),str(base),'en-GB'],
                       check=True,stdout=log)
    source=BASE/'checkpoints/before-reading'
    meta=json.loads((source/'checkpoint.json').read_text())
    assert meta['source']=='feather' and meta['sourceLocale']=='en-GB'
    dest=base/'install'/SAVE/ACTOR
    dest.mkdir()
    assert dest.resolve()==dest
    for name,digest in meta['sha256'].items():
        assert Path(name).name==name and name.lower().endswith(('.sav','.ubi'))
        body=(source/name).read_bytes()
        assert hashlib.sha256(body).hexdigest()==digest
        (dest/name).write_bytes(body)
        assert (dest/name).read_bytes()==body
    (base/'checkpoint.json').write_text(json.dumps(meta,indent=2)+'\n')


def available():
    found=set()
    for path in BASE.glob('resume-reading[1-4]/readings.jsonl'):
        for line in path.read_text().splitlines(keepends=True):
            if line.endswith('\n'):
                r=json.loads(line)
                found.add(tuple(r['roll']))
    return found


def enter(g,n):
    label='reading-'+str(n).zfill(2)
    g.until(lambda s:s.get('s')=='marelle_4' and s['k']==9 and s['tick']>35,90)
    replace(g,'near-reader',n)
    g.route(('wait:1140 Enter:195:1400 mode:19 wait:600 Down:165:860 Enter:210:2200 '
             'scene:jardin wait:3400 ready shot:'+label+'-spawn').split())
    return label


def visit(g,n,location):
    label='reading-'+str(n).zfill(2)
    def shot(stage):return g.run('shot:'+label+'-'+stage)
    def route(s):g.route(s.split())
    s=g.state()
    assert s['s']=='jardin' and s['k']==9,s
    if location=='spawn':
        x,y=s['p'][:2]
        assert abs(x-67.5)<2 and -4<y<8,(x,y)
        if y<3:
            route('turn:180 run:67.5:2.9 run:68:6.4')
        route('settle')
        shot('welcome')
        route('bag:0 settle')
    route('look:iRemoteGiveTapis ready')
    g.run('wait:'+str(160+(n*237+int(g.base.name[-1])*581)%2230))
    before=shot('ready')
    a=g.actors('jardin')
    assert a['Global']['v'][46:52]==[4294967295,0,0,0,0,0]
    assert a['Global']['v'][54:56]==[5,[1,2,3,4,5]]
    assert a['Kim']['playerObjects']['18']=='iFeather'
    route('Space:185:2200')
    shot('offered')
    # Wait for the post-intro dialogue, independently of locale and frame rate.
    is_reading=lambda state:any(k==2 and v.startswith('003500') and int(v,16)>=0x350016
                                  for _,k,v in state.get('sounds',[]))
    g.until(is_reading,70)
    heard=shot('voice')
    b=g.actors('jardin')
    roll=b['iClairevoyante']['v'][3:5]
    ids=[v for _,k,v in heard.get('sounds',[]) if k==2 and v.startswith('003500')]
    assert len(ids)==1 and roll[0] in range(1,6) and roll[1] in (1,2)
    route('settle')
    after=shot('done')
    c=g.actors('jardin')
    assert after['r']==1 and c['iClairevoyante']['r']==1
    assert c['Global']['v'][54]==5 and not c['Kim']['playerObjects'].get('18')
    record=dict(trial=n,shot=label+'-voice',before=before['p'],after=after['p'],voice=ids[0],
                roll=roll,table=b['Global']['v'][55],
                remaining=c['Global']['v'][54],facets=c['Global']['v'][47:52])
    with (g.base/'readings.jsonl').open('a') as f:
        f.write(json.dumps(record,separators=(',',':'))+'\n')
    print('READ',record,flush=True)
    route('Escape:175:800 mode:15 Down:165:730 Down:165:730 Enter:185:4000 scene:marelle_4')


def batch(tag,start,limit,minutes):
    g=session(tag)
    deadline=time.monotonic()+minutes*60
    for n in range(start,limit+1):
        if len(available())==10 or time.monotonic()>deadline or (BASE/'stop-readings').exists():break
        enter(g,n)
        visit(g,n,'spawn')
    print('BATCH',tag,sorted(available()),flush=True)


if __name__=='__main__':
    if sys.argv[1]=='prepare':prepare()
    elif sys.argv[1]=='provision':provision(sys.argv[2])
    elif sys.argv[1]=='batch':batch(sys.argv[2],*map(int,sys.argv[3:]))
