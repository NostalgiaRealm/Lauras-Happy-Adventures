"""Publish only game observations, installation provenance and stripped game screenshots."""
import json
from pathlib import Path
import re
import subprocess
import sys
from wand_branch import TARGETS

ROOT=Path(__file__).resolve().parents[3]
WORK=ROOT/'work/parity/retail'
OUT=ROOT/'evidence/parity/retail'
TAGS='probe menus en-US nl fr de it es pt-PT pt-BR en-BR uk-nodisc nomedia baby'.split()
FIRST_GRANDPA=('grand-p3','grand-nl')

BRANCHES=('apple','carrot','wand','reading',*TARGETS)
LATE_COPIES=tuple('resume-'+checkpoint+'-'+locale
                  for checkpoint in ('caverne','before-credits') for locale in ('fr','de','en-GB'))

def rows(path):
    if path.exists():
        with path.open() as f:
            for line in f:
                if line.endswith('\n'):yield json.loads(line)

def actor_state(row):
    a=row.get('actors',{})
    g=a.get('Global',{}).get('v',[])
    if len(g)<56:return {}
    t={'set':[i for i in range(46) if g[i]],'task':-1 if g[46]==0xffffffff else g[46],
       'facets':g[47:52],'remaining':g[54]}
    if len(g)>73 and g[73] in (0,1):t['d73']=g[73]
    return t

def observed_actors(row):
    # Keep only rule changes and named scalar fields. Exclude runtime pointers.
    wanted={'a_ParmoireGauche3':(), 'iTommy':(), 'iLaitier':(5,7), 'iFruitiere':(13,),
            'iJester':(4,6), 'iChien':(5,), 'iFlower2':(), 'iTornTissue':(),
            'iBowl':(), 'iToy':(0,), 'iBabyBottle':(0,), 'DS3_Maid':(6,), 'iOs':(0,), 'iCabinet':(), 'iClairevoyante':(3,4,5,6,10,11,12,13,15), 'iTapis':(),
            'iRemoteGiveTapis':(3,), 'iBottleOfMilk':(0,1), 'iDummyTruck':(0,),
            'iGardenGate_Left':(0,), 'iGardenGate_Right':(0,), 'iVagabond':(9,), 'iVagabondEmployed':(), 'iVagabondCrates':(), 'iCrates':(), 'iBagOfNuts':(0,1), 'iHelpWantedAd':(0,), 'iSquirrel':(),
            'iMere':(), 'itommycave':(), 'IBaby':(0,1,2,3,4,5,6,7,8,9,10), 'iCrib':(0,), 'iBabyAndSpoon':(0,), 'iTeddyBear':(0,),
            'iSpoon':(0,), 'iDiapers':(0,), 'iMushrooms':(0,), 'iMushroom2':(0,),
            'iMushroom3':(0,), 'i2Mushrooms':(0,), 'i3Mushrooms':(0,), 'iHypeHead':(),
            'iBabyFood':(0,), 'iCarrots':(), 'iApples':(), 'iBananas':(), 'iDummyFruits':(), 'iGrandPere':(), 'iPere':()}
    for name in ('iBirdCaller','iBirdCallerTiroir','iLetter','iPigeon1','iPigeon2','iPigeon3',
                 'iPigeonFontaine1','iNicePigeon','iBalloon','iCoffre','iBirdy','iArmoireAtticRight','iArmoireAttic',
                 'iExoticFlower','iFleuriste','iWateringCan','iNote','iCard','iSheetMusic','iBouquetWithCard',
                 'iSheetOnStand','iMusicSheetTiroir','iMusicBox','iBracelet','iFeather','iStatuette','iStatue',
                 'iClairevoyanteNote','iGoldKey','iBronzeKey','iStick','iStickCave','I_MiceChest','iPeanut',
                 'iMailBox1','iMailBox2','iMailBox3','iMailBox4','iMailBox5'):
        wanted[name]=(0,)
    for name in ('iMagicWand','iMagicBoxGP','iParrot','I_PorteGrille','I_PorteBois','I_DummyDoor',
                 'I_DummyCellar','I_WineShelf','I_DummyChest','iPushWineShelf','iFairyDoor','iLumina',
                 'iFeeBlue','iFeeGreen','iGemPurple','iGemPurple2','iGemBlue','iGemGreen','iGemBlue2',
                 'iGemGreen2','iWorldCavern','iPortal_Exit','iMineCart','iConclusionLaura','iConclusionDance',
                 'iConclusionHype','iConclusionGateRight','iConclusionGateLeft','iFireworks'):
        wanted[name]=(0,1,2,3)
    wanted.update({'iPere':(10,11,12,13,14),'iMereGrenier':(0,), 'iDummyGrenier3etage':(),
                   'iChoregrapheDanse':(), 'iGrenierDollyCamera':(0,1), 'iDanse':()})
    wanted['iGameIntroKim']=()
    wanted['iWateringCan']=(0,1,2)
    if 'iTommy' in row.get('actors',{}):
        wanted.update({'iBinoculars':(0,1),'iBinocularsWithCase':(0,1),'iTommy':(0,1,2)})
    for k in ('iArtiste2','iLBVillage','iDummyLB'):wanted[k]=tuple(range(15))
    for k in ('iLBJardin','iGarconBrouette','iDieu','iGarconGlace'):wanted[k]=tuple(range(15))
    wanted['iFleuriste']=(7,8,9,10)
    a=row.get('actors',{})
    out={}
    for name,indices in wanted.items():
        actor=a.get(name)
        if actor is None:continue
        vals=actor.get('v',[])
        data={'r':actor['r']}
        if name in ('iGardenGate_Right','iGardenGate_Left') and actor.get('p'):
            data['heading']=actor['p'][3]
        if name in ('iVagabond','iArtiste2','iLBVillage','iDummyLB','iLBJardin','iGarconBrouette') and actor.get('p'):data['p']=actor['p']
        for i in indices:
            if i<len(vals) and type(vals[i])==int and 0<=vals[i]<65536:data['d'+str(i)]=vals[i]
        out[name]=data
    bits={k:v['customBits'] for k,v in a.items() if 'customBits' in v}
    if 'heldBits' in a.get('Kim',{}):
        bits[a['Kim']['playerObjects']['18']]=a['Kim']['heldBits']
    if bits:out['customBits']=bits
    if 'iDummyTelescope' in a:
        t=a['iDummyTelescope']
        out['iDummyTelescope']=dict(r=t['r'],p=t['p'],distance=t['v'][4])
        if 'StdCamer' in a:
            out['StdCamer']=dict(r=a['StdCamer']['r'],p=a['StdCamer']['p'])
    if row['state']['s']=='fin':
        for name,actor in a.items():
            if name.startswith('iFireworks') or name in ('iDummyDJ','StdCamer'):
                out[name]={'r':actor['r']}
                if name=='StdCamer':out[name]['p']=actor['p']
    for actor in a.values():
        if 'playerObjects' in actor:
            out['playerObjects']=actor['playerObjects']
            if 'iTommy' in a and len(actor.get('v',[]))>34:
                out['tommyWalk']={str(i):bool(actor['v'][i]) for i in (14,15,18,27,28,29,31,33,34)}
            if 'iLBJardin' in a and len(actor.get('v',[]))>18:
                out['gardenReferences']={str(i):bool(actor['v'][i]) for i in (14,15,18)}
            if 'iDummyGrenier3etage' in a:
                out['atticWalk']={'d28':actor['v'][28]}
                # Record only a name for known waypoints. Never retain process addresses.
                if actor['v'][42] in (36366412,36366380):
                    out['atticWalk']['target']='first' if actor['v'][42]==36366412 else 'second'
    return out

def preserved(tag,stem):
    if tag in LATE_COPIES or tag in ('pt-credits-60','pt-credits-free'):return True
    if tag.startswith('tour-'):return stem not in ('failed-bedroom','tut') and (tag!='tour-en-US' or stem!='bedroom')
    if tag=='uk-nodisc':return stem in ('menu-choice','disc-retry','disc-cancel','quit-ask','credits')
    if tag in ('probe','menus','en-US','nl','nomedia','baby','milkside','autosave','feather','tap-uk',*BRANCHES,*FIRST_GRANDPA):return True
    return stem in ('menu','notebook','name','intro','bedroom','bag','pause','after-return','exit-prompt','quit-ok','quit-confirm')

def idle_activity(path):
    observations=list(rows(path))
    snapshots=[x for x in observations if 'files' in x]
    ticks=[x for x in observations if 'tick' in x]
    events=[x for x in observations if 'events' in x]
    if not ticks or not snapshots:return {}
    first=snapshots[0]['files']
    changes=[]
    for row in snapshots[1:]:
        delta={}
        for name,value in row['files'].items():
            if first.get(name)==value:continue
            base=first.get(name)
            item={'size':value[0],'sha256':value[3]}
            if base:
                item['mtimeDeltaMs']=round((value[1]-base[1])/1000000,3)
                item['ctimeDeltaMs']=round((value[2]-base[2])/1000000,3)
            delta[name]=item
        changes.append({'ms':row['ms'],'differing':delta,'removed':sorted(set(first)-row['files'].keys())})
    return {'durationMs':ticks[-1]['ms'],'samples':len(ticks),
            'first':ticks[0],'last':ticks[-1],
            'maxIntervalMs':max((b['ms']-a['ms'] for a,b in zip(ticks,ticks[1:])),default=0),
            'states':sorted({(s['scene'],s['mode']) for s in ticks}),
            'initialFiles':{n:{'size':v[0],'sha256':v[3]} for n,v in first.items()},
            'observedEvents':events,'snapshotsAgainstStart':changes}


def summarize(tag):
    assert tag in TAGS or tag in (*BRANCHES,*LATE_COPIES) or tag in ('milkside','autosave','feather','tap-uk','pt-credits-60','pt-credits-free') or re.fullmatch('tour-[a-zA-Z0-9-]+',tag)
    base=WORK/tag
    info=json.loads((base/'install.json').read_text())
    starts=[int(line) for line in (base/'starts').read_text().splitlines()]
    status=[int(line) for line in (base/'status').read_text().splitlines()] if (base/'status').exists() else []
    output={'session':tag,'media':info,'preflight':tag.endswith('-nodisc') or tag=='nomedia','runs':len(starts),'exitCodes':status}
    if (base/'vendor.json').exists():output['privateCpuCompatibility']=json.loads((base/'vendor.json').read_text())
    if info['disc']=='p3':
        import configparser
        config=configparser.ConfigParser(allow_no_value=True,interpolation=None)
        config.read(base/'install/drive_c/windows/UbiSoft/ubi.ini',encoding='cp1252')
        section='LAURA P3' if config.has_section('LAURA P3') else 'LAURA'
        output['p3Language']={'configuredSection':section,'configured':config.get(section,'Language'),
                              'defaulted':section!='LAURA P3',
                              'effective':config.get('LAURA P3','Language',fallback='English')}
        if output['p3Language']['effective']!=output['p3Language']['configured']:
            output['failure']='English fallback. The P3 program does not read Language in [LAURA].'
    if tag in ('tommy-pt-PT','early-pt-PT','tommy-pt-BR') and status==[5]:
        log=(base/'launch.log').read_text(errors='replace')
        hit=re.search(r'Unhandled page fault on read access to ([0-9A-Fa-f]+) at address ([0-9A-Fa-f]+)',log)
        assert hit
        output['failure']='Wine read fault when changing scenes after a forced Dutch test save import.'
        output['fault']={'address':hit[1],'instruction':hit[2]}
    if tag=='tour-en-US' and status==[5]:
        assert 'Unhandled page fault' in (base/'launch.log').read_text(errors='replace')
        output['failure']='Wine unhandled page fault on entering 3rdfloor, tick zero. Debugger closed by Enter. Separate fresh retry.'
    if (base/'scope-audio.json').exists():
        output['lensAudio']=json.loads((base/'scope-audio.json').read_text())
    if tag=='babyupset':output['mealTrials']=list(rows(base/'baby.jsonl'))
    if tag=='autosave':output['idle']=idle_activity(base/'idle.jsonl')
    if (base/'gate.jsonl').exists():output['gateTrials']=list(rows(base/'gate.jsonl'))
    if tag in (*BRANCHES,*LATE_COPIES):
        output['checkpoint']=json.loads((base/'checkpoint.json').read_text())
    output['discVerified']=bool((base/'disc.txt').exists() and 'LAURA CDFS' in (base/'disc.txt').read_text())
    output['observations']=[]
    begin=starts[0]
    prev=None
    sounds=set()
    output['transitions']=[]
    output['voices']=[]
    pickups=set()
    for row in rows(base/'state.jsonl'):
        t=row['ms']-begin
        state=(row.get('scene'),row.get('state'))
        if state!=prev:
            prev=state
            if re.fullmatch('[a-z0-9_]{1,24}',state[0] or '') and 0<state[1]<50:
                output['transitions'].append([t,*state])
        active={(i,s) for i,k,s in row.get('sounds',[]) if k==2}
        for i,s in sorted(active-sounds):output['voices'].append([t,s])
        sounds=active
        if state==('caverne',9):
            for i,k,s in row.get('sounds',[]):
                key=(row['scene'],i)
                if s=='003a001f' and key not in pickups:
                    pickups.add(key)
                    output.setdefault('gemSoundStarts',[]).append({
                        'ms':t,'tick':row['tick'],'position':row.get('position'),'sound':s,
                        'voices':[v for _,v in sorted(active)]})
    snapshots={str(r['ms']):(actor_state(r),observed_actors(r)) for r in rows(base/'actors.jsonl')}
    sh=OUT/tag
    sh.mkdir(exist_ok=True,parents=True)
    prev=None
    observed={}
    previous_scene=None
    actions=list(rows(base/'commands.jsonl'))
    last_capture={row['command']:row['ms'] for row in actions if row['command'].startswith('shot:')}
    for row in actions:
        cmd=row['command']
        if cmd in ('motor','obs') or cmd.startswith('route:'):continue
        state=row.get('state',{})
        record={'ms':row['ms']-begin,'input':cmd}
        record.update({k:v for k,v in state.items() if k in ('s','k','p','r','tick','editing','name','language')})
        current,actors=snapshots.get(row.get('actorSnapshot'),({},{}))
        if state.get('s')!=previous_scene:
            observed={}
            previous_scene=state.get('s')
        if actors:
            departed=sorted(set(observed)-actors.keys())
            if departed:record['actorDepartures']=departed
            changed={k:v for k,v in actors.items() if observed.get(k)!=v}
            if changed:record['actorChanges']=changed
            observed=actors
        if current and current!=prev:
            record['Global']=current
            prev=current
        if cmd=='blocked':record['goal']=row.get('goal')
        if cmd.startswith('intercepted:'):record['target']=row['target']
        if cmd.startswith('shot:'):
            stem=cmd[5:]
            assert re.fullmatch('[a-zA-Z0-9_-]+',stem)
            src=base/'shots'/(stem+'.png')
            out=sh/(stem+'.webp')
            if src.is_file() and preserved(tag,stem) and row['ms']==last_capture[cmd]:
                if not out.exists() or src.stat().st_mtime_ns>out.stat().st_mtime_ns:
                    subprocess.run(['magick',str(src),'-strip','-quality','83',str(out)],check=True)
                record['view']=str(out.relative_to(OUT))
            record['sounds']=[[k,s] for _,k,s in state.get('sounds',[])]
        output['observations'].append(record)
    save=base/'home/.wine/drive_c/UbiSoft/Laura/gamedata/savegame'
    output['saveFileLengths']={str(p.relative_to(save)):p.stat().st_size for p in sorted(save.rglob('*')) if p.is_file()}
    if (base/'ending.jsonl').exists():
        output['endingCaptures']=list(rows(base/'ending.jsonl'))
    for key in ('iTommy','iLBJardin','iGameIntroKim','Kim'):
        script=base/(key+'-script.jsonl')
        if script.is_file():
            observed=list(rows(script))
            assert all(all(0<=int(x,16)<0x900 for x in r['relative'].values()) for r in observed)
            output.setdefault('scriptOffsets',{})[key]=observed
    if tag=='probe' and (base/'decor.jsonl').exists():
        output['earnedWand']=list(rows(base/'decor.jsonl'))
    if (base/'audio.jsonl').exists():output['audioMatches']=list(rows(base/'audio.jsonl'))
    (OUT/(tag+'.json')).write_text(json.dumps(output,indent=1)+'\n')
    print(tag,info['locale'],len(output['observations']),'observations',len(output['voices']),'voice starts',status,flush=True)

if __name__=='__main__':
    completed=[t for t in (*BRANCHES,*LATE_COPIES,*FIRST_GRANDPA,'milkside','autosave','feather','tap-uk') if (WORK/t/'status').exists()]
    for tag in sys.argv[1:] or TAGS+completed:summarize(tag)
