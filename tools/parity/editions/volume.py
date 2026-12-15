"""Compare Dutch voice and music controls with their retail behavior."""
from summary import root,dest,read,write,tiles
from pathlib import Path
src=root/'volume-detail'
raw=read(src/'report.json')
assert not raw['errors']
keys={i['label']:i['volumes']for i in raw['checks'] if 'volumes'in i}
assert keys['voice']['row']==1 and keys['music']['row']==2
assert keys['voice']['value']>keys['voice-lower-again']['value']==keys['voice-reopen']['value']
assert keys['music']['value']>keys['music-lower']['value']>keys['music-lower-again']['value']==keys['music-reopen']['value']
assert keys['voice-reset']['value']==keys['voice']['value'] and keys['reset']['value']==keys['music']['value']
assert raw['checks'][-1]['state']==25
write('volume-detail.json',raw)
rows=[('volume-ready','voice'),('voice-lower2','voice-lower-again'),('music-switch','music'),('music-lower2','music-lower'),
      ('volume-reopen','voice-reopen'),('volume-persist','music-reopen'),('volume-default','reset')]
base=Path('work/parity/retail/nl/shots')
tiles(dest/'volume-detail.webp',[('PC '+a,base/(a+'.png'))for a,b in rows]+[('Browser '+b,src/(b+'.png'))for a,b in rows],7,295,221)
