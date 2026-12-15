"""Load unmodified files from browser QA runs in a fresh stock Wine profile."""
from pathlib import Path, PureWindowsPath
import base64
import hashlib
import json
import subprocess
import sys
from checkpoints import ACTOR, BASE, SAVE, ROOT


# Only these QA profiles may be created from browser test slots.
TOMMY={'tommy-'+key:key for key in ('nl','it','pt-PT','pt-BR')}
TOMMY['tommy-dutch']='nl'
TOMMY['tommy-retry']='nl'
TOMMY['tommy-nl-return']='nl'
P3_LENS={'p3-scope-fr':'fr-p3',**{'p3-lens-'+key:key+'-p3' for key in ('fr','de')}}
P3_LATE={'p3-late-'+key:key+'-p3' for key in ('fr','de')}
P3_GEMS={'p3-gems-'+key:'en-GB-p3' for key in ('571','628')}
NL_GEMS={'nl-gems-'+key:'nl' for key in ('526','583','640')}
LATE_CAVERN={'it-gems-640':'it',**{f'{k}-gems-{n}':k+'-p3' for k in ('fr','de','uk') for n in ('679','742')}}
for key in list(LATE_CAVERN):
    if key.startswith('uk-'):LATE_CAVERN[key]='en-GB-p3'
US_CAVERN={k+'-gems-'+n:v for k,v in (('us','en-US'),('es','es')) for n in ('7573','7630')}
LOCAL_PORTUGUESE={'pt-restore-60':'pt-PT','br-restore-60':'pt-BR','br-control':'pt-BR','pt-control':'pt-PT','br-cart':'pt-BR','br-handoff':'pt-BR','pt-cart':'pt-PT','pt-tree':'pt-PT','pt-handoff':'pt-PT'}
SUPPLEMENT={'enbr-cart':'cavernbr.json','enbr-handoff':'brbinoculars.json'}
MAID={'maid-us':'en-US','maid-es':'es'}
TOMMY.update({tag:locale for tag,locale in LOCAL_PORTUGUESE.items() if tag.endswith('-handoff')})
FATHER={'uk-notes':'5107.json','uk-score':'6475.json','uk-award':'afterfour.json'}
PARENTS={'uk-mother':('motherlast','beforemother.json'),'uk-father':('fatherlast','scoremenu.json')}
TARGETS={**{key:"en-BR" for key in SUPPLEMENT},**{key:'en-GB' for key in PARENTS},'p3-nursery':'en-GB-p3','p3-offers':'en-GB-p3','p3-boy':'en-GB-p3','p3-milkflower':'en-GB-p3','p3-flower':'en-GB-p3',**MAID,**{key:'en-GB' for key in FATHER},**LOCAL_PORTUGUESE,**US_CAVERN,**LATE_CAVERN,'early-pt-PT':'pt-PT',**NL_GEMS,**P3_GEMS,**P3_LENS,**P3_LATE,'p3-artist':'en-GB-p3','p3-telescope':'en-GB-p3','p3-scope':'en-GB-p3','p3-ending':'en-GB-p3','babyhelp':'en-GB','babyupset':'en-GB',**TOMMY}


def import_saved(case='wand',checkpoint=''):
    locale='en-GB'
    if case=='babyupset':
        from baby_help import provision
        assert checkpoint=='carrot'
        provision()
        return
    if case=='wand':
        source=ROOT/'work/parity/alternate/aftergrandpa.json'
        title='UK browser alternate after Grandpa, before decorating'
        required='caverne.sav'
        count=13
    elif case=='reading':
        source=ROOT/'work/parity/readings/beforeseer.json'
        title='UK browser before first reading, no earned facets'
        required='1etage.sav'
        count=8
    elif case in ('p3-nursery','p3-artist','p3-telescope','p3-scope','p3-ending'):
        assert checkpoint and Path(checkpoint).name==checkpoint and checkpoint.endswith('.json')
        source=ROOT/'work/parity/purpleplay'/checkpoint
        title='UK Pentium III browser slot '+checkpoint
        required='caverne.sav'
        count=13 if case=='p3-ending' else 12
        locale='en-GB-p3'
    elif case in P3_LENS:
        locale=P3_LENS[case]
        assert checkpoint==f'aftertwo-{locale}.json'
        source=ROOT/'work/parity/xlang'/checkpoint
        title='UK Pentium III browser slot copied to '+locale+' in browser, then read into private test'
        required='caverne.sav'
        count=12
    elif case in P3_GEMS:
        key=case.split('-')[-1]
        assert checkpoint==key+'.json'
        locale=P3_GEMS[case]
        source=ROOT/'work/parity/p3history'/checkpoint
        title='UK Pentium III isolated browser auto-save '+key
        required='cave.sav' if key=='628' else 'jardin.sav'
        count=10 if key=='628' else 9
    elif case in NL_GEMS:
        key=case.split('-')[-1]
        assert checkpoint==key+'.json'
        locale=NL_GEMS[case]
        source=ROOT/'work/parity/editions/nlhistory'/checkpoint
        title='Dutch isolated browser auto-save '+key
        required,count={'526':('jardin.sav',9),'583':('cave.sav',10),'640':('caverne.sav',11)}[key]
    elif case in LATE_CAVERN:
        key=case.split('-')[-1]
        if key=='640':
            assert checkpoint=='640-it.json'
            source=ROOT/'work/parity/xlang'/checkpoint
            title='Dutch isolated browser auto-save 640 copied to Italian browser slot'
            locale='it'
            required,count='caverne.sav',11
        else:
            locale=LATE_CAVERN[case]
            if locale=='en-GB-p3':
                assert checkpoint==key+'.json'
                source=ROOT/'work/parity/p3history'/checkpoint
            else:
                assert checkpoint==key+'-'+locale+'.json'
                source=ROOT/'work/parity/xlang'/checkpoint
            title='UK Pentium III isolated browser auto-save '+key+' in '+locale
            required,count={'679':('cave.sav',10),'742':('caverne.sav',11)}[key]
    elif case in PARENTS:
        browser,slot=PARENTS[case]
        assert checkpoint==slot
        source=ROOT/'work/parity'/browser/slot
        title='UK browser checkpoint before handing in the final task to '+case[3:]
        required,count='caverne.sav',13
    elif case in ('p3-flower','p3-milkflower'):
        assert checkpoint=='8866.json'
        locale='en-GB-p3'
        source=ROOT/'work/parity/p3history'/checkpoint
        title='UK Pentium III browser slot before returning to Tommy with the damaged flower'
        required,count='village.sav',13
    elif case in ('p3-boy','p3-offers'):
        assert checkpoint in ('afterbeforegarden.json','afterthreeclues.json')
        locale='en-GB-p3'
        source=ROOT/'work/parity/childclues'/checkpoint
        title='UK Pentium III browser Tommy slot before emerging at the front door'
        required,count='1etage.sav',11
    elif case in MAID:
        locale=MAID[case]
        assert checkpoint==('afterusfinal.json' if locale=='en-US' else 'afterusfinal-es.json')
        source=ROOT/'work/parity'/('usstory' if locale=='en-US' else 'xlang')/checkpoint
        title='US browser milk delivery '+checkpoint+' in '+locale
        required,count='caverne.sav',13
    elif case in FATHER:
        assert checkpoint==FATHER[case]
        source=ROOT/'work/parity'/('earned' if case=='uk-award' else 'ukhistory')/checkpoint
        title='UK browser test save for Father '+checkpoint
        required,count='grenier.sav',12
    elif case in SUPPLEMENT:
        assert checkpoint==SUPPLEMENT[case]
        locale='pt-BR'
        source=ROOT/'work/parity/brstory'/checkpoint
        title='Brazilian Portuguese slot restored in the same disc’s supplemental English installation'
        required,count=('cave.sav',10) if case=='enbr-cart' else ('caverne.sav',13)
    elif case in LOCAL_PORTUGUESE:
        locale=LOCAL_PORTUGUESE[case]
        assert checkpoint and Path(checkpoint).name==checkpoint and checkpoint.endswith('.json')
        source=ROOT/'work/parity'/('lusitania' if locale=='pt-PT' else 'brstory')/checkpoint
        title=locale+' browser test save '+checkpoint
        required,count={'br-cart':('cave.sav',10),'br-handoff':('caverne.sav',13),'pt-cart':('cave.sav',10),'pt-tree':('caverne.sav',11),
                        'pt-restore-60':('caverne.sav',13),'br-restore-60':('caverne.sav',13),'br-control':('caverne.sav',13),'pt-control':('caverne.sav',13),'pt-handoff':('caverne.sav',13)}[case]
    elif case in US_CAVERN:
        key=case.split('-')[-1]
        locale=US_CAVERN[case]
        if locale=='es':
            assert checkpoint==key+'-es.json'
            source=ROOT/'work/parity/xlang'/checkpoint
        else:
            assert checkpoint==key+'.json'
            source=ROOT/'work/parity/ushistory'/checkpoint
        title='US browser auto-save '+key+' in '+locale
        required,count={'7573':('cave.sav',12),'7630':('caverne.sav',13)}[key]
    elif case=='early-pt-PT':
        assert checkpoint=='nlfourth.json'
        source=ROOT/'work/parity/nlstory'/checkpoint
        title='Dutch browser slot before Tommy in isolated Portuguese installation'
        locale='nl'
        required,count='caverne.sav',13
    elif case in P3_LATE:
        locale=P3_LATE[case]
        assert checkpoint==f'finalp3-{locale}.json'
        source=ROOT/'work/parity/xlang'/checkpoint
        title='UK Pentium III browser finale copied to '+locale+' in browser, then read into private test'
        required='caverne.sav'
        count=13
    elif case=='babyhelp':
        assert checkpoint=='two.json'
        source=ROOT/'work/parity/early'/checkpoint
        title='UK browser early two rewards before Mother'
        required='village.sav'
        count=10
    elif case in TOMMY:
        assert checkpoint and Path(checkpoint).name==checkpoint and checkpoint.endswith('.json')
        source=ROOT/'work/parity/nlstory'/checkpoint
        title='Dutch browser slot '+checkpoint+' in isolated '+TOMMY[case]+' installation'
        locale='nl'
        required='caverne.sav'
        count=13
    else:
        raise ValueError('Unknown private test slot')
    target=TARGETS.get(case,locale)
    assert source.resolve()==source
    data=json.loads(source.read_text())
    db,=[db for o in data['origins'] for db in o['indexedDB'] if db['name']=='playmobil_laura/saves/'+locale]
    store,=[s for s in db['stores'] if s['name']=='files']
    folder=PureWindowsPath(r'C:\UbiSoft\Laura\GameData\SaveGame')/ACTOR
    files={}
    for r in store['records']:
        if PureWindowsPath(r['key']).parent!=folder:continue
        row={item['k']:item['v'] for item in r['valueEncoded']['o']}
        path=PureWindowsPath(row['name'])
        assert path==PureWindowsPath(r['key']) and path.parent==folder
        assert path.suffix.lower() in ('.sav','.ubi') and Path(path.name).name==path.name
        assert row['data']['ta']['k']=='ui8' and not row['directory']
        body=base64.b64decode(row['data']['ta']['b'],validate=True)
        assert len(body)==row['size'] and path.name not in files
        files[path.name]=body
    assert len(files)==count and {'general.sav','level000.sav','liv#1.ubi',required}<={x.lower() for x in files}
    if case in SUPPLEMENT:
        control=json.loads((BASE/case[2:]/'checkpoint.json').read_text())
        assert control['sourceSha256']==hashlib.sha256(source.read_bytes()).hexdigest()
        assert {k:hashlib.sha256(body).hexdigest() for k,body in files.items()}==control['sha256']
    if case=='maid-es':
        # The Spanish browser profile contains the same US game files.
        original=json.loads((BASE/'maid-us'/'checkpoint.json').read_text())
        assert {k:hashlib.sha256(body).hexdigest() for k,body in files.items()}==original['sha256']
        locale='en-US'
    if case in P3_LENS or case in P3_LATE:
        control='p3-scope' if case in P3_LENS else 'p3-ending'
        original=json.loads((BASE/control/'checkpoint.json').read_text())
        assert {k:hashlib.sha256(body).hexdigest() for k,body in files.items()}==original['sha256']
        locale='en-GB-p3'
    if case in LATE_CAVERN:
        if key=='640':
            trace=json.loads((ROOT/'work/parity/editions/nlhistory/trace-640.json').read_text())
            locale='nl'
        else:
            trace=json.loads((ROOT/'work/parity/p3history'/('history-'+key+'.json')).read_text())
            locale='en-GB-p3'
        for name,body in files.items():
            row=trace[name.lower()]
            assert row['size']==len(body) and row['hash']==hashlib.sha256(body).hexdigest()
    if case in US_CAVERN:
        trace=json.loads((ROOT/'work/parity/ushistory'/('history-'+key+'.json')).read_text())
        locale='en-US'
        for name,body in files.items():
            row=trace[name.lower()]
            assert row['size']==len(body) and row['hash']==hashlib.sha256(body).hexdigest()
    if (case in FATHER or case in ('p3-flower','p3-milkflower')) and (source.parent/('history-'+checkpoint)).exists():
        trace=json.loads((source.parent/('history-'+checkpoint)).read_text())
        for name,body in files.items():
            row=trace[name.lower()]
            assert row['size']==len(body) and row['hash']==hashlib.sha256(body).hexdigest()
    if case in P3_GEMS or case in NL_GEMS:
        prefix='history-' if case in P3_GEMS else 'trace-'
        trace=json.loads((source.parent/(prefix+checkpoint)).read_text())
        for name,body in files.items():
            row=trace[name.lower()]
            assert row['size']==len(body) and row['hash']==hashlib.sha256(body).hexdigest()
    root=BASE/case
    root.mkdir()
    subprocess.run([sys.executable,str(Path(__file__).with_name('install.py')),str(root),target],
                   stdout=subprocess.DEVNULL,check=True)
    dest=root/'install'/SAVE/ACTOR
    dest.mkdir()
    for name,body in files.items():
        (dest/name).write_bytes(body)
        assert (dest/name).read_bytes()==body
    meta={'source':title,
          'sourceLocale':locale,'sourceSha256':hashlib.sha256(source.read_bytes()).hexdigest(),
          'sha256':{k:hashlib.sha256(body).hexdigest() for k,body in sorted(files.items())}}
    if locale!=target:
        meta['diagnosticCrossLanguageCopy']=True
        meta['targetLocale']=target
    (root/'checkpoint.json').write_text(json.dumps(meta,indent=2)+'\n')
    print('Copied',len(files),'test files to a new private session.')


if __name__=='__main__':import_saved(*sys.argv[1:])
