"""Save compact hand/item and goal readings alongside a story route."""
from held import base,held,root
import json,time,re,sys
from pathlib import Path
if len(sys.argv)>1:
 assert re.fullmatch(r"[a-z0-9-]+",sys.argv[1])
 root=Path("work/parity")/sys.argv[1]
def sample():
 live=root/'live.json'
 logs=root/'held.jsonl'
 stamp=None
 with logs.open('a')as f:
  while not (root/'finished').exists():
   if not live.is_file():time.sleep(.12);continue
   current=live.stat().st_mtime_ns
   if current==stamp:time.sleep(.12);continue
   try:data=json.loads(live.read_text())
   except (json.JSONDecodeError,OSError):time.sleep(.08);continue
   stamp=current
   actors=data['actors'];s=data['state']
   values=actors.get('Global',{}).get('v',[])
   if s['s']=='marelle_4':continue
   refs=actors.get('Kim',{}).get('v',[])
   row={'modifiedNs':stamp,'scene':s['s'],'tick':data['tick'],'mode':s['k'],'position':s['p'],'rule':s['r'],
    'globals46to54':values[46:55],'fixedBase':base(actors),'handRef':refs[18]if len(refs)>18 else None,'held':held(actors)}
   f.write(json.dumps(row,separators=(',',':'))+'\n');f.flush()
if __name__=='__main__':sample()
