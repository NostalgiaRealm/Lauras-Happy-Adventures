"""Fresh-profile physical keyboard traversal on each isolated stock edition."""
from drive import Retail,ROOT
from pathlib import Path
import subprocess
import hashlib
import json
import sys
import time

TOOL=Path(__file__).resolve().parent
BASE=ROOT/'work/parity/retail'
LOCALES=tuple(x.stem for kind in ('runtime','hardware') for x in (ROOT/'original-game-decompiled/media'/kind).glob('*.json'))


def p3_relaunch(locale,screen,game,proc,log):
    # A stock Pentium III build on this AMD host displays a vendor error.
    # Preserve the three stock discs and verified installations. Use only a
    # fresh private prefix after observing the same failed startup.
    from wand_branch import LATE_CAVERN
    tag=game.base.name
    assert tag in ('branch-menus-p3','branch-lumina-de','branch-lumina-de2','tour-'+locale,'tour-'+locale+'-retry','tour-'+locale+'-locale','p3-nursery','p3-artist','p3-boy','p3-milkflower','p3-offers','p3-flower','p3-telescope','p3-scope','p3-scope-fr','p3-lens-fr','p3-lens-de','p3-late-fr','p3-late-de','p3-ending','grand-p3','p3-gems-628','p3-gems-571',*LATE_CAVERN) and game.profile['disc']=='p3'
    game.route('wait:5900 shot:cpu-rejection Enter:155:950'.split())
    assert proc.wait(timeout=45)==255
    assert not Path(f'/tmp/.X11-unix/X{screen}').exists()
    # Hash pair independently verified with tools/parity/editions/p3-vendor.py.
    assert 'sse' in Path('/proc/cpuinfo').read_text().split()
    recorded={
        'address':'0x9540f8','offset':'0x2028f8',
        'original':'17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d',
        'wineOnly':'3415694fe111c5cd75114df63871c87cbb9d970254c15a62afd5843103f03ce1',
        'source':'GenuineIntel','host':'AuthenticAMD','PECodeUnchanged':True
    }
    program=game.base/'home/.wine/drive_c/UbiSoft/Laura/laura.exe'
    assert program.resolve()==program and program.stat().st_nlink==1
    original=program.read_bytes()
    assert hashlib.sha256(original).hexdigest()==game.profile['exe']==recorded['original']
    offset=int(recorded['offset'],16)
    assert original[offset:offset+13]==b'GenuineIntel\0'
    replacement=original[:offset]+b'AuthenticAMD'+original[offset+12:]
    assert hashlib.sha256(replacement).hexdigest()==recorded['wineOnly']
    program.write_bytes(replacement)
    (game.base/'vendor.json').write_text(json.dumps(recorded,indent=2)+'\n')
    proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(screen)],stdout=log,stderr=log)
    return wait_until_launched(tag,proc),proc


def wait_until_launched(tag,proc):
    deadline=time.monotonic()+120
    while True:
        try:return Retail(tag)
        except (FileNotFoundError,AssertionError):
            if time.monotonic()>deadline or proc.poll() is not None:raise
            time.sleep(.5)


def run(locale,screen,legacy=False):
    assert locale in LOCALES and 941<=screen<990
    tag='tour-'+locale
    if locale.endswith('-p3') and not legacy:
        tag+='-locale'
    root=BASE/tag
    retry=(root/'status').exists() and (root/'status').read_text().splitlines()[-1]!='0'
    if retry:
        tag+='-retry'
        root=BASE/tag
    root.mkdir()
    with (root/'launch.log').open('w') as log:
        proc=subprocess.Popen(['bash',str(TOOL/'launch'),tag,locale,str(screen)],stdout=log,stderr=log)
        game=wait_until_launched(tag,proc)
        if locale.endswith('-p3') and 'AuthenticAMD' in Path('/proc/cpuinfo').read_text():
            game,proc=p3_relaunch(locale,screen,game,proc,log)
        if retry:
            start=json.loads((TOOL/'routes.json').read_text())['tourstart']
            game.route(start.replace('wait:1650','wait:5800').split())
        else:game.run('route:tourstart')
        game.route('route:tourattic route:tourstairs'.split())
        if game.state()['s']=='cave':game.run('route:tourcellar')
        game.run('scene:1etage')
        game.run('route:tourgarden')
        if game.state()['p'][0]<0:
            game.route('run:-7.9:4.89 wait:1500 go:-2.3:4.7 turn:90 Space:165:3650 ready run:4:4.7 shot:outretry'.split())
        assert game.state()['p'][0]>0
        game.route('route:tourvillage route:exit mode:15 Enter:165:240'.split())
        assert proc.wait(timeout=45)==0
        print('CLOSED',tag,flush=True)


if __name__=='__main__':
    args=sys.argv[2:]
    legacy=args[0]=='--baseline-section'
    if legacy:args=args[1:]
    for locale in args:run(locale,int(sys.argv[1]),legacy)
