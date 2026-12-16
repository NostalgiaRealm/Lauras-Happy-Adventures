"""Normal keyboard dialogue checks in a private Wine install with earned QA slots."""
from live import ROOT,BASE,TOOL,ACTOR,SAVE,prepare,load_slot,wait_until_launched,p3_relaunch
from drive import Retail
from pathlib import Path
import sys,time,json,subprocess
plan=json.loads((TOOL.parent/'branch-index/replay.json').read_text())
def record(game,kind,**kwargs):
    data=dict(time=time.time_ns()//1000000,kind=kind,**kwargs)
    with (game.base/'choices.jsonl').open('a') as f:f.write(json.dumps(data)+'\n')
    print(kind,str(kwargs)[:120],flush=True)

def replace(game,slot,label):
    assert game.base.name in ('branch-menus-standard','branch-menus-p3')
    assert game.state()['s']=='marelle_4' and game.state()['k']==9
    parent=game.base/'home/.wine'/SAVE
    assert parent.resolve()==parent and all(f.name==ACTOR and f.is_dir() and not f.is_symlink() for f in parent.iterdir())
    copy=game.base/'tests'/label
    copy.mkdir(parents=True)
    (copy/'slot').mkdir()
    load_slot(game.profile['locale'],slot,copy/'slot',copy/'receipt.json')
    if (parent/ACTOR).exists():(parent/ACTOR).rename(copy/'previous')
    (copy/'slot').rename(parent/ACTOR)

def replay(game,version,actor,route,label):
    spec=plan['helpers'][actor]
    data=spec[version]
    p3=version=='p3'
    if not label.endswith('-resume'):game.until(lambda s:s.get('s')=='marelle_4' and s['k']==9 and s['tick']>35,90)
    resume=label.endswith('-resume')
    if not resume:replace(game,data['save'],label)
    def run(c):game.route(c.split())
    record(game,'start',test=label,slot=data['save'],actor=actor,route=route)
    if not resume:run('wait:1200 Enter:155:1300 mode:19 wait:900 Down:165:820 Enter:170:2400')
    actual=game.until(lambda s:s.get('s') not in ('','marelle_4') and s.get('k')==9,50)
    assert actual['s']==data.get('startScene',spec['scene']),(label,actual)
    run('wait:3100 ready shot:'+label+'-spawn')
    if data.get('transfer'):
        if p3 and actor=='tommy' and game.state()['p'][0]<-1:
            run('go:-4:2.79 go:-2.34:2.86 face:-1.47:2.86 Space wait:2500 settle:6500 go:4:2.86')
        run(data['transfer'])
        run('scene:'+spec['scene']+' wait:2600 ready')
    run(data.get('approach') or spec['approach'])
    def dlg():
        addr=game.w(0x7ea160 if p3 else 0x6d1a9c)
        if not addr:return ('',0,0,0)
        return (game.string(addr+(0x3c if p3 else 0x34c),90),
                game.read(addr+(0 if p3 else 0x320),1)[0],
                game.read(addr+(1 if p3 else 0x321),1)[0]+1,
                game.w(addr+(0x14 if p3 else 0x348)))
    def pending():
        st=game.state()
        d=dlg()
        if st.get('exit'):raise RuntimeError('exit')
        return st,d
    def ready(name,n):
        end=time.monotonic()+120
        last=None
        while time.monotonic()<end:
            st,d=pending()
            cur=(d,st.get('r'),[v for _,k,v in st.get('sounds',[]) if k==2])
            if cur!=last:
                record(game,'dialogue',test=label,tick=st['tick'],seen=cur)
                last=cur
            if st.get('r') in (9,57) and d[0]==name and d[1]>1 and d[2]==n and not d[3] and not any(x not in ('00250000','00250031') for x in cur[-1]):
                time.sleep(.28)
                if dlg()==d:return d
            time.sleep(.085)
        raise TimeoutError((name,n,st,d))
    def ask(first):
        for retry in range(3):
            run('Space:155:940')
            if game.state().get('r')!=1 or dlg()[0]:return
            run(spec['retry'] if retry==0 else spec['face'])
        raise RuntimeError(('no response',label,first))
    ask(True)
    def return_to_control():
        # Mother's calls from the next room overlap with Grandpa. Their loop
        # can last longer than any individual conversation.
        end=time.monotonic()+300
        heard=time.monotonic()
        while time.monotonic()<end:
            st,d=pending()
            busy=any(k==2 and (actor!='grandpa' or voice not in ('00250000','00250031'))
                     for _,k,voice in st['sounds'])
            if d[0] or st.get('r')!=1 or st.get('k')!=9 or busy:heard=time.monotonic()
            elif time.monotonic()-heard>1.3:return
            time.sleep(.09)
        raise TimeoutError(('still in conversation',st,d))
    choices=list(plan['routes'][route])
    if actor=='mother':choices.extend(plan['baby'][route])
    for step in choices:
        code,n=step[0],int(step[1])
        name=spec['menus'][code]
        if code=='C':
            return_to_control()
            run(spec['retry'])
            ask(False)
        d=ready(name,1)
        if n>1:
            run('Left:130:250' if n==3 else 'Right:145:300')
            d=ready(name,n)
        game.run('shot:'+label+'-'+step)
        assert dlg()==d
        record(game,'selection',test=label,choice=step,item=d,tick=game.state()['tick'])
        run('Enter:160:530')
    return_to_control()
    run('shot:'+label+'-result')
    flags=game.actors(spec['scene'])['Global']['v']
    record(game,'accepted',test=label,story=flags[46],expected=spec['story'],reward=flags[47:52])
    assert flags[46]==spec['story'],flags[46]
    run('Escape mode:15 wait:870 Down:155:820 Down:155:820 Enter:160:3500 scene:marelle_4')

def main():
    version=sys.argv[1]
    assert version in ('standard','p3')
    tag='branch-menus-'+version
    locale='en-GB' if version=='standard' else 'en-GB-p3'
    display=968 if version=='standard' else 969
    d=BASE/tag
    proc=None
    if not d.exists():
        prepare(tag,locale,plan['helpers']['mother'][version]['save'])
        log=(d/'launch.log').open('w')
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(display)],stdout=log,stderr=log)
        game=wait_until_launched(tag,proc)
        if version=='p3' and 'AuthenticAMD' in Path('/proc/cpuinfo').read_text():game,proc=p3_relaunch(locale,display,game,proc,log)
    else:game=Retail(tag)
    try:
        for label in sys.argv[2:]:
            who,route,*_=label.split('-')
            assert who in plan['helpers'] and route in plan['routes'] and Path(label).name==label
            replay(game,version,who,route,label)
    except Exception as exc:
        record(game,'issue',detail=repr(exc))
        if not game.state().get('exit'):game.run('shot:interruption-'+str(int(time.time())))
        if not proc:raise
    if proc:
        print('Waiting for menu exit',flush=True)
        print('exit',proc.wait(),flush=True)
if __name__=='__main__':main()
