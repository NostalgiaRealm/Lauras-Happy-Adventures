"""Feed input lines to an isolated local story.sh session, retaining the actual route."""
import argparse,json,os,re,time
from pathlib import Path
from held import held

def summarize(tag,data):
 s=data['state']
 a=data['actors']
 flags=a.get('Global',{}).get('v',[])[46:55]
 print(time.strftime('%H:%M:%S'), tag, s['s'], s['k'], s['p'], s['r'], s['t'], flags,held(a),flush=True)

def execute(folder,tag,line,timeout):
 journal=folder/'test.log'
 begin=journal.read_text()
 if not begin.endswith('READY\n'):
  raise RuntimeError('Wait for previous line before sending another one')
 start=time.monotonic()
 pipe=folder/'commands'
 assert pipe.is_fifo()
 with os.fdopen(os.open(pipe,os.O_WRONLY|os.O_NONBLOCK),'w')as writer:
  writer.write(line+'\n')
 if line=='exit':return
 while time.monotonic()-start<timeout:
  current=journal.read_text()
  if len(current)>len(begin) and current.endswith('READY\n'):
   summarize(tag,json.loads((folder/'live.json').read_text()))
   if 'command error:' in current[len(begin):]:raise RuntimeError('See '+str(journal))
   return
  time.sleep(.14)
 raise TimeoutError('Game continues running. Inspect live.json before sending next actions.')

def main():
 ap=argparse.ArgumentParser(description=__doc__)
 ap.add_argument('session',help='Name of test session under work/parity')
 ap.add_argument('source',nargs='?',help='Name in the story subdirectory or a quoted command line')
 ap.add_argument('lines',nargs='?',help='One-based line or inclusive range, e.g. 2-4')
 ap.add_argument('--timeout',type=int,default=660)
 args=ap.parse_args()
 assert re.fullmatch('[a-z0-9-]+',args.session)
 d=Path('work/parity')/args.session
 if not args.source:
  summarize('status',json.loads((d/'live.json').read_text()))
  print((d/'test.log').read_text().splitlines()[-1][:160])
 elif not args.lines:
  assert '\n'not in args.source
  execute(d,'input',args.source,args.timeout)
 else:
  assert re.fullmatch('[a-z0-9-]+',args.source)
  path=Path(__file__).parent/'story'/(args.source+'.txt')
  commands=path.read_text().splitlines()
  first,_,last=args.lines.partition('-')
  assert 1<=int(first)<=int(last or first)<=len(commands)
  for n in range(int(first),int(last or first)+1):
   execute(d,args.source+'/'+str(n),commands[n-1],args.timeout)
if __name__=='__main__':main()
