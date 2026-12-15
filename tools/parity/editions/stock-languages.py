"""Read the actual retail language in fresh standard Wine profiles."""
from pathlib import Path
import json
import subprocess as sp
import sys
import time
from PIL import Image
from summary import root, read, write, digest, tiles
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'retail'))
from drive import Retail

LOCAL = Path('work/parity/retail')
PROFILES = ['nl','en-GB','en-US','fr','de','it','es','pt-BR','pt-PT']
def launch(display, locale):
    assert display in ('947','948') and locale in PROFILES
    tag='lang-'+locale
    d=LOCAL/tag
    assert not d.exists(), d
    for _ in range(50):
        if not Path('/tmp/.X11-unix/X'+display).exists() and not Path('/tmp/.X'+display+'-lock').exists():break
        time.sleep(.2)
    out=root/'logs'/tag
    print(time.strftime('%H:%M:%S'), tag, flush=True)
    with out.open('w') as log:
        proc=sp.Popen(['bash','tools/parity/retail/launch',tag,locale,display],stdout=log,stderr=sp.STDOUT)
        for _ in range(220):
            if proc.poll() is not None:raise RuntimeError('See '+str(out))
            if (d/'state.jsonl').is_file() and '"state":9' in (d/'state.jsonl').read_text():break
            time.sleep(.6)
        app=Retail(tag)
        for token in ('scene:marelle_4 wait:2100 shot:menu Enter:160:1800 mode:19 wait:950 shot:book '
                      'Escape:165:1900 mode:9 Down:140:1600 Down:140:1500 Right:140:1650 '
                      'shot:exit Enter:160:6200 mode:15 wait:1900 shot:confirm').split():
            app.run(token)
        im=Image.open(d/'shots/confirm.png').convert('RGB')
        def score(x):
            return sum(1 for r,g,b in (im.getpixel((col,row))for col in range(x,x+88)for row in range(218,260)) if r>190 and g>145 and b<120)
        left,right=score(222),score(334)
        assert max(left,right)>5
        if right>left:app.run('Left:155:980')
        app.run('shot:yes')
        app.run('Enter:170:1700')
        assert proc.wait(timeout=45)==0
        print(time.strftime('%H:%M:%S'),tag,'finished',flush=True)

def report():
    gallery=[]
    rows={}
    for locale in PROFILES:
        d=LOCAL/('lang-'+locale)
        info=read(d/'install.json')
        manifest=read(Path('original-game-decompiled/media/runtime')/(locale+'.json'))
        expected=manifest['language_value']
        ini=(d/'install/drive_c/windows/UbiSoft/ubi.ini').read_bytes().decode('cp1252')
        assert '[LAURA]\r\n' in ini and 'Language='+expected+'\r\n' in ini
        listing=Path('original-game-decompiled/native/modules')/info['exe']/'decompiled.c'
        lines=listing.read_text().splitlines()
        assert 's_LAURA_005a880c,s_Language_' in lines[5885] and 'DAT_007356a0' in lines[5885]
        assert 's_LAURA_005a880c,s_Language_' in lines[9626] and '0x5a933c' in lines[9626]
        log=[json.loads(line)for line in (d/'commands.jsonl').read_text().splitlines()]
        images={s['command'][5:]:s['state']for s in log if s['command'].startswith('shot:')}
        for label,mode in [('menu',9),('book',19),('confirm',15)]:
            assert images[label]['language']==expected and images[label]['k']==mode
            gallery.append((locale+' '+label+' '+expected,d/'shots'/(label+'.png')))
        actual=(d/'status').read_text().splitlines()
        assert actual==['0']
        rows[locale]={'title':expected,'section':'LAURA','GLI_vSetLanguage':'0x7356a0',
                      'installation':info,'iniSha256':digest(ini.encode('cp1252')),
                      'actions':[s['command']for s in log],'samples':images,'exit':int(actual[0])}
    write('stock-languages.json',rows)
    tiles(root.parents[2]/'evidence/parity/editions/stock-languages.webp',gallery,3,308,231)
if __name__=='__main__':
    if len(sys.argv)==1:report()
    else:
        for loc in sys.argv[2:]:launch(sys.argv[1],loc)
