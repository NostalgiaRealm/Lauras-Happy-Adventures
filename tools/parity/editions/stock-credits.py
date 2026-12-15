"""When an empty notebook returns to Credits instead of Exit, go down once."""
from pathlib import Path
import json,time,sys
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'retail'))
from drive import Retail
profiles={'lang-'+l for l in ('en-GB','nl','de','it','fr','pt-BR','pt-PT','en-US','es')}
stop=time.monotonic()+1200
while profiles and time.monotonic()<stop:
    for tag in list(profiles):
        d=Path('work/parity/retail')/tag
        log=d/'commands.jsonl'
        if (d/'status').exists() or (d/'shots/back.png').exists():
            profiles.remove(tag)
            continue
        if not log.exists():continue
        row=json.loads(log.read_text().splitlines()[-1])
        if row['state'].get('k')!=22:continue
        app=Retail(tag)
        assert app.display in (':947',':948') and app.state().get('k')==22
        for token in 'Escape:160:2400 mode:9 shot:back Down:160:2000 shot:lower Enter:155:2500'.split():
            app.run(token)
        profiles.remove(tag)
    time.sleep(.65)
