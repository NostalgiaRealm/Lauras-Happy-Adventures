"""Follow a spontaneous early handoff without sending any more commands."""
import sys
import time
from drive import Retail
from campaign import close

tag=sys.argv[1]
g=Retail(tag)
s=time.monotonic()
while time.monotonic()-s<850:
    d=g.state()
    if d.get('exit'):break
    if d['s']=='marelle_4' and d['k']==9:
        time.sleep(2)
        g.run('shot:early-title')
        close(tag)
        break
    if d['s']=='fin' and d['k'] in (9,22):
        g.run('shot:early-'+str(d['k'])+'-'+str(round(time.monotonic()-s)).zfill(3))
        time.sleep(6 if d['k']==9 else 12)
    time.sleep(.15)
