"""Advance one private keyboard route, pausing if the observed scene diverges."""
from pathlib import Path
import argparse
import json
import math
import re
import runpy

here=Path(__file__).parent
execute=runpy.run_path(str(here/'queue-story.py'))['execute']

def main():
 ap=argparse.ArgumentParser(description=__doc__)
 ap.add_argument('tag')
 ap.add_argument('route',choices=['grandpa-first','mother-second','father-third','maid-fourth','tommy-fifth'])
 ap.add_argument('span',help='First and last line number, e.g. 8-11')
 args=ap.parse_args()
 assert re.fullmatch('[a-z0-9-]+',args.tag)
 p=Path('work/parity')/args.tag
 history=Path('evidence/parity/nlstory/progress.jsonl')
 checkpoints={}
 for text in history.read_text().splitlines():
  step=json.loads(text)
  if step.get('image'):checkpoints[step['command']]=step
 lines=(here/'story'/(args.route+'.txt')).read_text().splitlines()
 first,_,last=args.span.partition('-')
 assert 1<=int(first)<=int(last or first)<=len(lines)
 for number in range(int(first),int(last or first)+1):
  line=lines[number-1]
  execute(p,args.route+'/'+str(number),line,650)
  live=json.loads((p/'live.json').read_text())
  state=live['state']
  expected=checkpoints.get(line.split()[-1])
  reason=None
  if expected:
   if state['s']!=expected['scene']:
    reason='expected scene '+expected['scene']
   elif math.dist(state['p'][:2],expected['position'][:2])>1.3:
    reason='expected position near '+str(expected['position'][:2])
  if state['k']!=9:
   reason='another game mode is active'
  if state['r'] in (9,10,24,49,60):
   reason='wait for speech, event or movement'
  if reason:
   print('Check',number,reason,flush=True)
   return

if __name__=='__main__':main()
