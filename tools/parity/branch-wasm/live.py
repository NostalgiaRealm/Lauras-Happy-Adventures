"""Private Wine game and physical keyboard. No edits to files in the slot."""
import base64,hashlib,json,sys,subprocess
from pathlib import Path,PureWindowsPath
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'retail'))
from checkpoints import ACTOR,SAVE,ROOT
from tour import BASE,TOOL,wait_until_launched,p3_relaunch
def prepare(tag,locale,slot):
    directory=BASE/tag
    directory.mkdir()
    subprocess.run([sys.executable,str(TOOL/'install.py'),str(directory),locale],check=True,stdout=subprocess.DEVNULL)
    dest=directory/'install'/SAVE/ACTOR
    dest.mkdir()
    load_slot(locale,slot,dest,directory/'checkpoint.json')
def load_slot(locale,slot,dest,receipt):
    source=ROOT/'work/parity'/(slot+'.json')
    assert source.resolve()==source and source.is_relative_to(ROOT/'work/parity')
    origin,=json.loads(source.read_text())['origins']
    assert origin['origin'].startswith('http://127.0.0.1:')
    db,=origin['indexedDB']
    sourceLocale=db['name'].split('/')[-1]
    assert sourceLocale==locale or (sourceLocale,locale)==('en-GB-p3','de-p3')
    assert dest==dest.resolve() and not list(dest.iterdir())
    folder=PureWindowsPath(r'C:\UbiSoft\Laura\GameData\SaveGame')/ACTOR
    files={}
    for r in next(s for s in db['stores'] if s['name']=='files')['records']:
        if PureWindowsPath(r['key']).parent!=folder:continue
        row={item['k']:item['v'] for item in r['valueEncoded']['o']}
        path=PureWindowsPath(row['name'])
        assert path==PureWindowsPath(r['key']) and path.parent==folder
        assert path.suffix.lower() in ('.sav','.ubi') and Path(path.name).name==path.name
        body=base64.b64decode(row['data']['ta']['b'],validate=True)
        assert len(body)==row['size'] and path.name not in files
        (dest/path.name).write_bytes(body)
        files[path.name]=hashlib.sha256(body).hexdigest()
    assert {'general.sav','level000.sav','liv#1.ubi'}<={k.lower() for k in files}
    receipt.write_text(json.dumps(dict(source=slot,sourceLocale=sourceLocale,
        sourceSha256=hashlib.sha256(source.read_bytes()).hexdigest(),targetLocale=locale,sha256=files),indent=2)+'\n')
def gift(game):
    import time
    def run(c):game.route(c.split())
    run('scene:caverne go:4.7:1.55 go:5.86:3.64 go:5.85:5.64 go:4.6:6.42 settle go:4.394:7.61:.14')
    for n in range(6):
        st=game.state()
        if st['r']!=1:break
        if st['p'][2]>0:run('Up:370:860')
        else:run('face:4.39:7.54 z:130:220 Up:560:800')
    assert game.state()['r']!=1
    run('shot:cartgo wait:4300 settle shot:cartend')
    assert game.state()['p'][0]>85
    run('go:95.87:-42.6:.16 turn:0 Space wait:1200 Up:3700 wait:800 run:95.6:-51:.35 go:95.51:-57.2 turn:0 go:95.51:-57.95 settle shot:door bag:2 settle go:95.51:-57.95 turn:0 shot:gift')
    handover(game)
def handover(game):
    import time
    def run(c):game.route(c.split())
    w=game.w
    actors=game.actors('caverne')
    assert actors['Kim']['playerObjects']['18']=='iBracelet',actors['Kim']['playerObjects']
    proof=dict(installed=game.profile,extension={'827ecc':w(0x827ecc),'6c162c':w(0x6c162c)},events=[])
    game.run('Space:170:250')
    prev=None
    start=time.monotonic()
    while time.monotonic()-start<225:
        st=game.state()
        item=w(0x6d1a9c)
        line=game.string(item+0x34c,90) if item else None
        current=[line,st.get('r'),[voice for _,group,voice in st.get('sounds',[]) if group==2]]
        if current!=prev:
            prev=current
            entry=dict(time=round(time.monotonic()-start,3),tick=st.get('tick'),observed=current)
            if line=='lumina_diamantportebonneheure_intro':
                voice=w(w(item+0x330)+0x3d0)
                entry['voice']=[w(voice+j) for j in (0,4,8,12,16)]
                entry['extension']=[w(0x827ecc),w(0x6c162c)]
            proof['events'].append(entry)
            (game.base/'gift.json').write_text(json.dumps(proof,indent=2)+'\n')
            print(entry,flush=True)
        if time.monotonic()-start>10 and current[1]==1 and not line and not current[2]:break
        time.sleep(.035)
    run('settle shot:aftergift Up:280:650 shot:moved')
def fortune(game,route):
    def run(c):game.route(c.split())
    if route=='four':
        run('go:5.5:-2.77 go:7.98:-3.5 go:9.94:-3.63 go:10.1:0.65 scene:2etage wait:4200 ready')
        run('go:4:2.86 go:4.29:-3.66 go:6.96:-3.71 go:6.92:-0.47 scene:1etage wait:4200 ready')
    assert game.state()['s']=='1etage'
    run('shot:kitchen go:7.84:3.72 go:2.6:3.1 face:1.55:3.06 Space:165:2600 wait:1200 go:0.06:2.94 go:0.07:-2.36:.16 turn:90 ready')
    run('Space:165:3000 ready shot:glass look:iPeanut Space:165:3550 ready shot:peanut')
    # Ambient conversation can overlap the parrot in a completed notebook.
    # Wait for player control, independently of other speakers.
    run('go:-1.55:-2.83 go:-3.18:-2.85 go:-5.85:-2.80 go:-6.67:-3.15 look:iParrot ready bag:-1 ready shot:nut')
    assert game.actors('1etage')['Kim']['playerObjects']['18']=='iPeanut'
    run('look:iParrot Space:165:1600 shot:offer ready shot:fed look:iFeather Space:165:2300 ready shot:feather')
    run('route:gpreturn bag:-1 settle look:iRemoteGiveTapis shot:mat')
    assert game.actors('jardin')['Kim']['playerObjects']['18']=='iFeather'
    run('Space:165:1500 shot:give settle shot:answer go:67.5:3.1 shot:walk')
def launch(tag,screen):
    locale,slot,route={
      'branch-lumina-de':('de-p3','childclues/afterthreeclues','petal'),
      'branch-lumina-de2':('de-p3','childclues/afterthreeclues','petal'),
      'branch-lumina-us':('en-US','ushistory/7573','gift'),
      'branch-lumina-es':('es','xlang/7573-es','gift'),
      'branch-four':('en-GB','alternate/aftertommy','four'),
      'branch-five':('en-GB','alternate/completed','five')
    }[tag]
    assert 941<=screen<990 and not Path(f'/tmp/.X11-unix/X{screen}').exists()
    prepare(tag,locale,slot)
    d=BASE/tag
    with (d/'launch.log').open('w') as log:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(screen)],stdout=log,stderr=log)
        game=wait_until_launched(tag,proc)
        if locale.endswith('-p3') and 'AuthenticAMD' in Path('/proc/cpuinfo').read_text():
            game,proc=p3_relaunch(locale,screen,game,proc,log)
        game.until(lambda s:s.get('s')=='marelle_4' and s['k']==9 and s['tick']>35,90)
        game.route('wait:2250 shot:retailmenu Enter:160:1600 mode:19 wait:600 Down:165:820 shot:stocksaved Enter:180:3100'.split())
        game.until(lambda s:s.get('s') not in ('marelle_4','') and s.get('k')==9,60)
        game.route('wait:4800 ready shot:stockrestore'.split())
        try:
            if route in ('four','five'):fortune(game,route)
            elif route=='gift':gift(game)
            else:game.route(Path(__file__).with_name(route+'.txt').read_text().split())
        except Exception as exc:
            print('Route stopped',repr(exc),flush=True)
        print('Waiting for menu exit',flush=True)
        print('Retail status',proc.wait(),flush=True)
if __name__=='__main__': launch(sys.argv[1],int(sys.argv[2]))
