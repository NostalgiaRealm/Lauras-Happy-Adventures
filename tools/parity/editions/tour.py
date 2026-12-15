"""Fresh input only. Read the game's actual position after each navigation leg."""
import json, os, re, sys, subprocess, time, math
from pathlib import Path
from summary import root,read
path=Path('tools/parity/walk-nine.txt')
targets=['grenier','3rdfloor','2etage','1etage','cave','1etage','jardin','jardin','village']
labels=['attic','backbed','parents','kitchen','cellar','backkit','garden','town','village']
def ts():return time.strftime('%H:%M:%S')
def walkthrough(locale,tag):
 d=root/'tours'/tag
 d.mkdir(parents=True,exist_ok=True)
 assert not (d/'run.jsonl').exists()
 proc=subprocess.Popen(['bash','tools/parity/editions/tour.sh',locale,tag],env={**os.environ,'DIRECT':'1'},stdin=subprocess.PIPE,text=True)
 run=d/'test.log'
 seq=0
 def do(line=None):
  nonlocal seq
  if line:
   proc.stdin.write(line+'\n')
   proc.stdin.flush()
  seq+=1
  end=time.monotonic()+126
  while True:
   if run.exists()and run.read_text().count('READY\n')>=seq:break
   if proc.poll() is not None:raise RuntimeError('Test closed')
   if time.monotonic()>end:raise RuntimeError('Timeout')
   time.sleep(.065)
  s=read(d/'live.json')['state']
  print(ts(),tag,line,s['s'],s['k'],s['p'][:2],s['r'],s['t'],flush=True)
  return s
 def transit(scene,label):
  s=do('skip:1100 settle:9200')
  for i in range(3):
   if s['s']==scene and s['r']==1 and not s['t']:break
   if s['r']==1 and not s['t'] and i>=1:break
   s=do('skip:900 settle:6300')
  if s['s']!=scene:return s
  return do('shot:'+label)
 def nav(line,scene):
  for token in line.split():
   if token.startswith(('go:','run:')):
    op,a,b,*r=token.split(':')
    radius=float(r[0])if r else (.26 if op=='go'else .49)
    s=do(token)
    for i in range(2):
     if s['s']!=scene:return s
     if math.dist((float(a),float(b)),s['p'][:2])<=radius+.25:break
     if s['r']in (10,24):break
     if s['r']in (1,2,4) and not s['t']:break
     s=do('settle:4600')
     if s['s']!=scene:return s
     s=do(token)
   else:s=do(token)
   if s['s']!=scene:return s
  return s
 def recover(scene,label):
  # Retry using additional ordinary controller commands when moving actors or
  # an unexpected hint change the path. Do not repair state in the worker.
  on=d/'manual'
  on.write_text(scene+' '+label+'\n')
  print(ts(),tag,'Needs steering',scene,label,flush=True)
  timeout=time.monotonic()+470
  while time.monotonic()<timeout:
   f=d/'steer'
   if not f.exists():time.sleep(.4);continue
   line=f.read_text().strip();f.unlink()
   if line=='exit':raise RuntimeError('independent incomplete input route')
   if line=='resume':
    on.unlink();return do('shot:'+label)
   do(line)
  raise RuntimeError('Timed out waiting for extra navigation')
 try:
  do()
  do('wait:1280 shot:menu Enter wait:1050 shot:notebook Enter wait:430 l i v shot:name Enter wait:1800')
  s=do('shot:intro')
  if s['s']!='intro':recover('intro','intro')
  s=do('e wait:2400 skip:4300 settle:11200')
  if s['s']!='3rdfloor':s=recover('3rdfloor','bedroom')
  s=do('shot:bedroom settle:7000 shot:walk Escape wait:820 shot:pause Enter wait:780 settle:5800 shot:resume')
  if s['k']!=9:s=recover('3rdfloor','resume')
  for i,(line,scene,label)in enumerate(zip(path.read_text().splitlines(),targets,labels)):
   if i==5 and s['s']=='1etage':continue
   cmds=re.split(' skip:| shot:',line)[0]
   if i==5:cmds='go:8.38:-1.1 go:8.38:-4.85 go:5.66:-5.16 go:5.41:-1.13'
   if i==6 and s['p'][1]>1.8:cmds='go:7.85:2.86 '+cmds
   prev=s['s']
   nav(cmds,prev)
   s=transit(scene,label)
   if i==4 and s['s']=='1etage':
    s=do('go:8.29:.43:.1 turn:90 settle:4500 Space')
    s=transit(scene,label)
    if s['s']=='1etage':s=do('shot:cellarcheck');continue
   if i==7 and s['s']=='jardin'and -1.84<s['p'][0]<-1.42 and 4.2<s['p'][1]<4.95:
    s=do('shot:gate-shut Space:180:750 settle:9500 shot:gate-after run:15.9:4.96 shot:town-second')
    if s['p'][0]>7.5:s=do('shot:town')
   if s['s']!=scene or (i==7 and s['p'][0]<7.5):
    s=recover(scene,label)
   if s['s']!=scene:raise RuntimeError('Scene mismatch')
  do('Escape wait:950 shot:pause-end Enter wait:1100 shot:resume-end')
 finally:
  if proc.poll() is None:proc.stdin.write('exit\n');proc.stdin.close()
  proc.wait(timeout=45)
  print(ts(),tag,'exit',proc.returncode,flush=True)
for locale in sys.argv[1:]:
 profile,_,tag=locale.partition('=')
 walkthrough(profile,tag or profile)
