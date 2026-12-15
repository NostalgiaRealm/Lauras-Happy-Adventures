"""Read the active item's address from a play.mjs observation, no game writes."""
from collections import Counter
import json
from pathlib import Path
import sys
root=Path('work/parity/fatherlast')
# The UK fixed list uses 0xfc-byte nodes even if held items leave the actor list.
items=['iExoticFlower','iBinoculars','iFlower','iOs','iFeather','iStatuette','iClairevoyanteNote','iGoldKey','iBabyFood','iMushrooms','iBronzeKey','iBagOfNuts','iBottleOfMilk','iHelpWantedAd','iBracelet','iMusicBox','iMagicWand','iEmptyCase','iPetal2','iPetal1','iEmptyBottle','iTornTissue','iLetter','iBirdCaller','iNote','iCard','iSheetMusic','iBandAid','iStick','iBabyBottle','iTeddyBear','iDiapers','iPeanut','iWateringCan','iSpoon','iToy','iBananas']
def fixed_items():
 # The fruit objects have larger records. Use the actual offsets into the
 # shared item block and check agreement across all ten non-menu maps.
 maps=json.loads(Path('evidence/parity/content/maps.json').read_text())
 common=[]
 for stage in maps.values():
  actors={a['name']:int(a['origin'].split('@')[1],16) for a in stage['actors'] if a['ids'][0]==0 and '@'in a['origin']}
  if 'iExoticFlower' not in actors:continue
  common.append({(addr-actors['iExoticFlower'],name)for name,addr in actors.items() if 0<=addr-actors['iExoticFlower']<=13164})
 assert len(common)==10
 result=dict(set.intersection(*common))
 assert all(result[n*252]==name for n,name in enumerate(items))
 return result
offsets=fixed_items()
def base(actors):
 candidates=Counter(actors[name]['id']-i*252 for i,name in enumerate(items)if name in actors)
 if not candidates:return None
 b,count=candidates.most_common(1)[0]
 return b if count>=25 and count==sum(candidates.values()) else None
def held(actors):
 hand=actors.get('Kim',{}).get('v',[0]*19)[18]
 if not hand:return None
 b=base(actors)
 if not b:return hand
 return offsets.get(hand-b,hand)
if __name__=='__main__':
 source=Path(sys.argv[1])if len(sys.argv)>1 else root/'live.json'
 sample=json.loads(source.read_text())
 actors=sample['actors']
 s=sample['state']
 print(s['s'],s['k'],s['p'],s['r'],s['t'],actors.get('Global',{}).get('v',[])[46:55],held(actors))
