"""Issue physical XTest key events only to the isolated retail comparison display."""
import ctypes as c
import json
import math
import os
from pathlib import Path
import re
import struct
import subprocess
import sys
import time

ROOT=Path(__file__).resolve().parents[3]
T0=time.monotonic
wait=time.sleep
KEYS={'ArrowLeft':'Left','ArrowRight':'Right','ArrowUp':'Up','ArrowDown':'Down',
      'Space':'space','Enter':'Return','Shift':'Shift_L','ShiftLeft':'Shift_L','Backspace':'BackSpace'}

class Retail:
    def __init__(self,tag):
        self.base=ROOT/'work/parity/retail'/tag
        assert self.base.resolve().parent==ROOT/'work/parity/retail'
        display=(self.base/'display').read_text().strip()
        assert 941<=int(display)<990
        self.display=':'+display
        self.profile=json.loads((self.base/'install.json').read_text())
        self.images=self.base/'shots'
        self.images.mkdir(exist_ok=True)
        self.x=c.CDLL('libX11.so.6')
        self.t=c.CDLL('libXtst.so.6')
        self.x.XOpenDisplay.restype=c.c_void_p
        self.d=c.c_void_p(self.x.XOpenDisplay(self.display.encode()))
        assert self.d,'Private display has closed'
        self.mem=None
        for comm in Path('/proc').glob('[0-9]*/comm'):
            try:
                if comm.read_text().strip().lower()!='laura.exe':continue
                if not (comm.parent/'root'/'qa').samefile(self.base):continue
                if (b'C:\\UbiSoft\\Laura\\laura.exe' not in comm.with_name('cmdline').read_bytes()):continue
                if ('DISPLAY='+self.display).encode() not in comm.with_name('environ').read_bytes().split(b'\0'):continue
                self.mem=os.open(comm.with_name('mem'),os.O_RDONLY)
                self.comm=comm
                break
            except FileNotFoundError:pass
        assert self.mem is not None, 'No matching stock game in that isolated session'
        self.shift=8 if self.profile['disc'] in ('nlit','br','pt') else 0
        self.bag_mode=37 if self.profile['disc']=='p3' else 31
        self.names={}
        maps=ROOT/'evidence/parity/content'/('p3-maps.json' if self.profile['disc']=='p3' else 'maps.json')
        if maps.exists():
            self.names={sn.lower():{tuple(a['ids']):a['name'] for a in v['actors']} for sn,v in json.loads(maps.read_text()).items()}
        self.commands=self.base/'commands.jsonl'
        self.last={}
    def read(self,addr,n=4):
        if 65536<=addr<0x80000000:
            try:
                data=os.pread(self.mem,n,addr)
                if len(data)==n:return data
            except OSError:pass
        return bytes(n)
    def w(self,a):return int.from_bytes(self.read(a),'little')
    def string(self,a,n=24):return self.read(a,n).split(b'\0')[0].decode('cp1252','replace')
    def mind(self,a):
        w=self.w
        return w(w(w(a+4)+16))
    def rule(self,a):
        m=self.mind(a)
        w=self.w
        diff=w(w(m+4)+8)-w(w(w(m)))
        return diff//12 if diff%12==0 and 0<=diff<12000 else None
    def coords(self,a):
        pos=self.w(a+36)
        if not pos:return None
        x,y,z,c,s=struct.unpack('<5f',self.read(pos+4,20))
        if not all(math.isfinite(v) and abs(v)<100000 for v in (x,y,z,c,s)):return None
        return [round(x,4),round(y,4),round(z,4),round(math.degrees(math.atan2(s,c)),2)]
    def variables(self,o):
        w=self.w
        a=self.mind(o)
        d=w(w(a)+8)
        table=w(d+4)
        mem=w(w(a+12)+8)
        if not a or not table or not mem:return []
        out=[]
        for i in range(self.read(d+12,1)[0]):
            at=table+i*16
            p=mem+w(at)
            ty=w(at+4)
            if ty<=2:v=self.read(p,1)[0]
            elif ty<=4:v=int.from_bytes(self.read(p,2),'little')
            elif ty==7:
                v=struct.unpack('<f',self.read(p,4))[0]
                v=round(v,4) if math.isfinite(v) else None
            elif ty==22 and w(p)==5 and w(p+4)<=96:
                # The Global fortune table and the wheelbarrow waypoint
                # table store one integer in each 12-byte array element.
                v=[w(p+8+12*k) for k in range(w(p+4))]
            elif 19<=ty<96:v=[w(p+8+4*k) for k in range(min(self.read(p+4,1)[0],96))]
            else:v=w(p)
            out.append(v)
        return out
    def actors(self,scene):
        w=self.w
        names=self.names.get(scene,{})
        actors={}
        names_by_address={}
        actor=w(w(0x81833c if self.profile['disc']=='p3' else 0x6fd7dc)+8)
        for _ in range(1800):
            if not actor:break
            if w(actor)==4:
                st=w(w(actor+4)+4)
                ids=struct.unpack('<III',self.read(st,12))
                name=names.get(ids,','.join(map(str,ids)))
                if ids in names:
                    names_by_address[actor]=name
                    names_by_address[w(actor+4)]=name
                actors[name]={'ids':ids,'p':self.coords(actor),'r':self.rule(actor),'v':self.variables(actor)}
                if self.profile['disc']=='p3' and scene=='jardin' and name in ('iEmptyCase','iEmptyBottle','iPetal1','iLBJardin','iMailBox2'):
                    actors[name]['customBits']=w(st+44)
            actor=w(actor+20)
        # Translate interaction and in-hand DSG fields into content names only.
        main=w(0x815718 if self.profile['disc']=='p3' else 0x6fabd8)
        if main in names_by_address:
            data=actors[names_by_address[main]]
            refs={}
            for i in (13,14,15,18):
                if i>=len(data['v']):continue
                v=data['v'][i]
                if not isinstance(v,int) or not v:continue
                # Held props can move off the flat world list while attached.
                if v not in names_by_address and w(v)==4:
                    st=w(w(v+4)+4)
                    ids=struct.unpack('<III',self.read(st,12))
                    if st and ids in names:names_by_address[v]=names[ids]
                if v in names_by_address:refs[str(i)]=names_by_address[v]
            if scene=='jardin' and self.profile['disc']=='p3' and refs.get('18') in ('iEmptyCase','iEmptyBottle','iPetal1'):
                held=data['v'][18]
                if w(held)==4:data['heldBits']=w(w(w(held+4)+4)+44)
            data['playerObjects']=refs
        return actors
    def state(self):
        if not self.comm.exists():return {'exit':True}
        p3=self.profile['disc']=='p3'
        engine=0x815760 if p3 else 0x6fac20
        scene=self.string(engine+1).lower()
        k=self.read(engine,1)[0]
        actor=self.w(engine-0x48)
        result={'s':scene,'k':k,'tick':self.w(engine+0x688)}
        language=self.string(0x815540 if p3 else 0x7356a0,12)
        if language in ('English','French','German','Dutch','Italian','Greek','Portuguese','Spanish','US'):
            result['language']=language
        if self.w(actor)==4:
            result.update(p=self.coords(actor),r=self.rule(actor))
        if k==19:
            result['editing']=self.w(0x6061b4 if p3 else 0x5d10a4+self.shift)==1
            if result['editing']:result['name']=self.string(0x604f80 if p3 else 0x5cfc50+self.shift)
        sounds=[]
        q=self.w(0x7d9a08 if p3 else 0x6c14a0+self.shift)
        for _ in range(32):
            if not q:break
            if self.w(q+20):sounds.append([self.w(q+32),self.w(q+4),f'{self.w(self.w(q+20)):08x}'])
            q=self.w(q+44)
        if sounds:result['sounds']=sounds
        return result
    def record(self,command,full=False,**other):
        row={'ms':time.time_ns()//1000000,'command':command,'state':self.state(),**other}
        sample=row['state']
        telescope=(self.base.name in ('p3-telescope','p3-scope','p3-scope-fr','p3-lens-fr','p3-lens-de','p3-late-fr','p3-late-de') and sample.get('s')=='grenier' and sample.get('k')==25)
        if full and (sample.get('k')==9 or telescope):
            row['actors']=self.actors(row['state']['s'])
            (self.base/'live.json').write_text(json.dumps(row))
            key=str(row['ms'])
            with (self.base/'actors.jsonl').open('a') as f:f.write(json.dumps(row,separators=(',',':'))+'\n')
            row.pop('actors')
            row['actorSnapshot']=key
        with self.commands.open('a') as f:f.write(json.dumps(row,separators=(',',':'))+'\n')
        return row
    def emit(self,key,down):
        if not self.comm.exists():return
        for k in (key.split('+') if down else reversed(key.split('+'))):
            sym=self.x.XStringToKeysym(KEYS.get(k,k).encode())
            code=self.x.XKeysymToKeycode(self.d,sym)
            assert sym and code, k
            self.t.XTestFakeKeyEvent(self.d,code,int(down),0)
        self.x.XSync(self.d,0)
    def press(self,key,ms=95,after=200):
        self.emit(key,True)
        try:wait(ms/1000)
        finally:self.emit(key,False)
        wait(after/1000)
    def until(self,fn,seconds=50):
        end=T0()+seconds
        while T0()<end:
            row=self.state()
            if fn(row):return row
            if row.get('exit'):break
            wait(.045)
        raise TimeoutError(self.state())
    def shot(self,label):
        assert re.fullmatch('[a-zA-Z0-9_-]+',label)
        path=self.images/(label+'.png')
        subprocess.run(['import','-display',self.display,'-window','root',path],check=True)
    def run(self,cmd):
        key,*args=cmd.split(':')
        before=self.state()
        if key=='shot':self.shot(args[0])
        elif key=='wait' or key=='skip':wait(float(args[0])/1000)
        elif key=='scene':self.until(lambda d:d.get('s')==args[0].lower() and d.get('k')==9)
        elif key=='mode':self.until(lambda d:d.get('k')==int(args[0]))
        elif key=='closebag':
            end=T0()+50
            while self.state().get('k')==self.bag_mode and T0()<end:self.run('Tab:175:2600')
            self.until(lambda d:d.get('k')==9)
        elif key=='route':
            route=json.loads(Path(__file__).with_name('routes.json').read_text())
            self.route(route[args[0]].split())
        elif key=='nearby':
            name,radius,duration=args
            deadline=T0()+float(duration)/1000
            start=before['s']
            while T0()<deadline:
                player=self.state()
                if not (player.get('s')==start and player.get('k')==9):
                    raise RuntimeError('Scene changed while waiting for '+name)
                target=self.actors(start)[name]['p']
                if math.dist(player['p'][:2],target[:2])<float(radius):
                    self.record('in-range:'+name,full=True,target=target)
                    break
                wait(.25)
            else:raise TimeoutError(name)
        elif key=='intercept':
            name,radius,duration=args
            deadline=T0()+float(duration)/1000
            while T0()<deadline:
                player=self.state()
                target=self.actors(player['s'])[name]['p']
                if math.dist(player['p'][:2],target[:2])<float(radius):
                    self.record('intercepted:'+name,full=True,target=target)
                    self.run('z:125:450')
                    break
                wait(.045)
            else:self.record('missed:'+name,full=True)
        elif key in ('near','look','follow'):
            def locate():return self.actors(self.state()['s'])[args[0]]['p'][:2]
            if key=='near':self.steer('run',*locate(),float(args[1]) if len(args)>1 else 1.27)
            if key=='follow':
                self.steer('run',*locate(),float(args[1]) if len(args)>1 else 1.42,follow=locate)
            self.steer('face',*locate())
        elif key=='bag':
            n=int(args[0])
            if self.state()['k']==9:self.run('Tab:150:1900')
            self.until(lambda d:d['k']==self.bag_mode)
            for _ in range(abs(n)):self.run(('Left' if n<0 else 'Right')+':145:450')
            self.run('Space:155:1150')
            if self.state()['k']==self.bag_mode:self.run('Tab:160:1750')
            self.until(lambda d:d['k']==9)
        elif key in ('quiet','settle','prompt'):
            # Stock dialogue runs to completion. The port's skip-key timeout
            # is too short for uncut narration, particularly for help prompts.
            deadline=T0()+max(180,float(args[0])/1000 if args else 0)
            last=T0()
            while T0()<deadline:
                d=self.state()
                # Grandfather's choices can wait on screen while the
                # mother in the other room repeats her own ambient lines.
                silent=not any(snd[1]==2 and not (
                    key=='prompt' and d['s']=='2etage' and snd[2] in ('00250000','00250031'))
                    for snd in d.get('sounds',[]))
                if not silent or (key=='settle' and (d.get('r')!=1 or d.get('k')!=9)):
                    last=T0()
                elif T0()-last>1.3:break
                wait(.08)
            else:raise TimeoutError(d)
        elif key=='ready':
            self.until(lambda d:d.get('k')==9 and d.get('r')==1,120)
        elif key=='edit':self.until(lambda d:d.get('editing'))
        elif key in ('obs','actors'):pass
        elif key in ('go','turn','face','run'):self.steer(key,*map(float,args))
        else:self.press(key,*map(int,args))
        row=self.record(cmd,key in ('obs','actors','near','look','follow','settle','quiet','go','turn','face','run','Space','space','shot'),before=before)
        print(cmd,json.dumps(row['state'],separators=(',',':')),flush=True)
        return row['state']
    def route(self,commands):
        for cmd in commands:
            if cmd:self.run(cmd)
    def steer(self,key,x,y=0,radius=.21,follow=None):
        scene=self.state()['s']
        end=T0()+75
        walking=key in ('go','run')
        moved=improved=T0()
        best=math.inf
        old=self.state()['p']
        while T0()<end:
            row=self.state()
            if row.get('s')!=scene or row.get('k')!=9:return
            if follow:x,y=follow()
            px,py,pz,heading=row['p']
            if math.dist(old[:2],row['p'][:2])>.06 or abs((old[3]-heading+180)%360-180)>4 or row.get('r') in (9,10,49):
                old=row['p']
                moved=T0()
            elif T0()-moved>4:
                self.record('blocked',goal=[key,x,y],full=True)
                return
            dist=math.hypot(x-px,y-py)
            if walking and dist<=radius:return
            if best-dist>.1 or row.get('r') in (9,10,24,49,71):
                best=dist
                improved=T0()
            elif walking and T0()-improved>6:
                self.record('blocked',goal=[key,x,y],full=True)
                return
            target=x if key=='turn' else math.degrees(math.atan2(x-px,py-y))
            diff=(target-heading+180)%360-180
            if abs(diff)>max(2.8, min(15,math.degrees(radius/dist)/2) if walking else 2.8):
                direction='Left' if diff>0 else 'Right'
                ms=max(19,min(520,int(abs(diff)*6.0)))
            elif key=='run' and dist>1.5:
                direction='Shift_L+Up'
                ms=max(130,min(1050,int((dist-.8)*123)))
            elif walking:
                direction='Up'
                ms=max(35,min(700,int((dist-radius*.65)*320)))
            else:return
            self.press(direction,ms,85)
            self.record('motor',key=direction,hold=ms)
        raise TimeoutError((key,x,y,self.state()))

if __name__=='__main__':
    retail=Retail(sys.argv[1])
    retail.route(sys.argv[2:] or ['obs'])
