"""Verify retained retail captures and selected runtime invariants from the input traces."""
import json
from pathlib import Path
from PIL import Image

ROOT=Path(__file__).resolve().parents[3]
OUT=ROOT/'evidence/parity/retail'
RUNTIME=ROOT/'original-game-decompiled/media/runtime'
TAGS='probe en-US nl fr de it es pt-PT pt-BR en-BR'.split()

def read(tag):
    data=json.loads((OUT/(tag+'.json')).read_text())
    m=data['media']
    profiles=RUNTIME.parent/'hardware' if m['disc']=='p3' else RUNTIME
    profile=json.loads((profiles/(m['locale']+'.json')).read_text())
    assert m['exe']==profile['install']['laura.exe']['sha256']
    assert m['verifiedFiles']==len(profile['install'])
    assert m['disc']==profile['disc_tree']
    assert data['discVerified']!=data['preflight']
    if tag=='milkside' and data['exitCodes']:
        # A late ad delivery stalled the first run. Confirm documented
        # termination of that test only and normal subsequent shutdowns.
        assert data['exitCodes'][0]==1 and all(x==0 for x in data['exitCodes'][1:])
        assert any(row['input']=='SIGTERM-private-stalled-retail' for row in data['observations'])
    elif tag=='probe':
        assert data['exitCodes'][:4]==[0,0,0,1]
        assert all(x==0 for x in data['exitCodes'][4:])
        assert any(row['input']=='SIGTERM-private-stalled-retail' for row in data['observations'])
    elif tag in ('tommy-pt-PT','early-pt-PT','tommy-pt-BR') and data['exitCodes']==[5]:
        assert data['checkpoint']['diagnosticCrossLanguageCopy']
        assert data['checkpoint']['sourceLocale']=='nl'
        assert data['fault']==dict(address='00000006',instruction='0048B4A4')
    elif tag in ('uk-notes','uk-score') and data['exitCodes'] and data['exitCodes'][0]==1:
        assert data['exitCodes']==[1,0]
        assert any(row['input']=='SIGTERM-private-stalled-retail' for row in data['observations'])
    elif tag in ('tommy-dutch','tommy-retry','tommy-it','pt-handoff','br-handoff') and data['exitCodes']==[1]:
        assert any(row['input']=='SIGTERM-private-stalled-retail' for row in data['observations'])
        assert len(data['checkpoint']['sha256'])==13
    elif tag in ('p3-telescope','p3-boy') and data['exitCodes'] and data['exitCodes'][-1]==1:
        assert data['exitCodes'][-1]==1 and data['exitCodes'][:-1] in ([],[255])
        assert any(row['input']=='SIGTERM-private-stalled-retail' for row in data['observations'])
    elif m['disc']=='p3' and 'privateCpuCompatibility' in data:
        assert data['exitCodes'][0]==255 and all(x==0 for x in data['exitCodes'][1:])
    else:assert all(x==0 for x in data['exitCodes'])
    shots={}
    global_state={}
    actors={}
    scene=None
    for row in data['observations']:
        if 'Global' in row:global_state=row['Global']
        if scene!=row.get('s'):
            scene=row.get('s')
            actors.clear()
        for old in row.get('actorDepartures',[]):actors.pop(old,None)
        actors.update(row.get('actorChanges',{}))
        if row['input'].startswith('shot:'):
            stem=row['input'][5:]
            shots[stem]=(row,global_state,actors.copy())
        if 'view' not in row:continue
        capture=(OUT/row['view']).resolve()
        assert capture.parent==OUT/tag
        with Image.open(capture) as image:
            assert image.size==(640,480),capture
            assert image.format=='WEBP'
            image.load()
    return data,shots

def check():
    profiles={}
    for tag in TAGS:
        d,s=read(tag)
        p=d['media']['locale']
        scenes=[]
        for _,name,k in d['transitions']:
            if k==9 and (not scenes or name!=scenes[-1]):scenes.append(name)
        assert scenes[:3]==['marelle_4','intro','3rdfloor'],(p,scenes)
        expected={'notebook':19,'intro':9,'bedroom':9,'pause':15,'resume':9,'bag':31}
        for label,k in expected.items():assert s[label][0]['k']==k,(tag,label)
        assert s['name-liv' if tag=='probe' else 'name'][0]['name']=='Liv'
        profiles[p]={'runs':d['runs'],'exitCodes':d['exitCodes'],'observedSceneSequence':scenes}
    d,s=read('menus')
    assert s['name-limit'][0]['name']=='Rick123456'
    assert s['full-choice'][0]['editing']
    assert not s['escape-replace'][0]['editing']
    assert s['original-e'][0]['s']=='intro' and s['after-replay-full'][0]['s']=='marelle_4'
    assert s['credits'][0]['k']==22 and s['credits-automatic'][0]['k']==9
    assert s['wardrobe-pause'][0]['k']==15 and s['wardrobe-resume'][0]['k']==9
    folders={name.split('/')[0] for name in d['saveFileLengths']}
    assert folders=={'Alice#1','New#1','Noa#1','Rick#1','Rick#2','Rick123456#1','Tommy#1','Vera#1'},folders
    assert d['exitCodes']==[0]
    assert len(d['audioMatches'])==3
    assert max(d['audioMatches'],key=lambda x:x['normalized_envelope_correlation'])['clip']=='efg-English-2.wav'
    d,s=read('probe')
    assert s['m2clean'][2]['IBaby']['d4']==0 and s['m2sleep'][2]['IBaby']['d4']==1
    for n,label in enumerate(('mailfirst','threeleft','twoleft','oneleft','postdone'),1):
        assert [x for x in s[label][1]['set'] if 22<=x<=26]==list(range(22,22+n))
    assert [x for x in s['stillfour'][1]['set'] if 22<=x<=26]==[22]
    assert s['m2reward'][1]['facets']==[0,1,1,0,1] and s['m2reward'][1]['remaining']==2
    assert s['thirdrestore'][0]['s']=='2etage'
    assert s['thirdrestore'][1]['facets']==[0,1,1,0,1] and s['thirdrestore'][1]['remaining']==2
    assert s['gateblock'][0]['p'][0]==-.69
    assert s['gateblock'][2]['iGardenGate_Right']=={'r':2,'d0':1,'heading':-90.0}
    assert s['gaterecover'][0]['p'][0]<-2
    assert s['gaterecover'][2]['iGardenGate_Right']['heading']<-150
    assert s['openedchest'][2]['iCoffre']['d0']==1 and s['secondchest'][2]['iCoffre']['d0']==1
    assert s['fatherno'][1]['task']==-1 and s['f4yes'][1]['task']==4
    assert s['f4caller'][2]['iBirdCaller']['d0']==1
    assert s['bottlejump'][2]['iLetter']['d0']==0 and s['ballcatch'][2]['iLetter']['d0']==1
    assert 27 in s['f4showletter'][1]['set'] and 27 in s['birdwrong'][1]['set']
    assert 27 not in s['f4sent'][1]['set'] and 29 in s['f4sent'][1]['set']
    assert s['notepeek'][0]['k']==31 and s['notepeek'][2]['iNote']['d0']==1
    assert 30 not in s['notepeek'][1]['set'] and 30 in s['f4note'][1]['set']
    for label in ('emptyflorist','treewrong'):
        assert s[label][2]['playerObjects']['18']=='iWateringCan'
    assert s['f4fill'][2]['iWateringCan']['d0']==1 and s['fullcan'][0]['k']==31
    assert 30 not in s['f4grow'][1]['set']
    assert s['f4grow'][2]['iExoticFlower']['d0']==0
    assert s['flowerpreview'][2]['iExoticFlower']['d0']==1
    assert s['f4gate'][0]['p'][0]<-2
    assert s['flowercard'][2]['iCard']['d0']==1 and s['flowercard'][0]['k']==31
    assert s['flowerwait'][2]['playerObjects']['18']=='iBouquetWithCard'
    assert s['f4mother38'][2]['iBouquetWithCard']['d0']==1
    assert s['sheetpreview'][2]['iSheetMusic']['d0']==1 and s['sheetpreview'][0]['k']==31
    for label in ('danceend','danceeight','dancebuttons','danceesc','danceclose'):
        r,g,a=s[label]
        assert r['r']==10 and r['p']==s['danceend'][0]['p']
        assert a['iChoregrapheDanse']['r']==3 and a['atticWalk']['d28']==0
        assert a['iPere']['d10']==a['iMereGrenier']['d0']==1
        assert g['task']==4 and g['remaining']==2
    assert s['danceclose'][0]['tick']-s['danceend'][0]['tick']>9000
    assert s['danceretryreload'][2]['atticWalk']['target']=='first'
    assert s['beforesecondmusic'][2]['atticWalk']['target']=='second'
    assert s['dancebegin'][2]['iDummyGrenier3etage']['r']==1
    assert s['retryhandoff'][2]['iDummyGrenier3etage']['r']==0
    assert s['retrydance'][0]['p'][3]>90 and s['dancecame'][2]['iDanse']['r']==2
    for label in ('rewardfour','f4dance','fourreload'):
        r,g,a=s[label]
        assert g['task']==-1 and g['remaining']==1
        assert g['facets']==[0,1,1,1,1]
    assert s['gpnofirst'][1]['task']==-1 and s['gptwice'][0]['r']==9
    assert s['f1yes'][1]['task']==1 and s['earlybracelet'][2]['playerObjects']['18']=='iBracelet'
    assert s['f1glass'][2]['iPeanut']['d0']==0 and s['f1peanut'][2]['iPeanut']['d0']==1
    assert s['wrongparrot'][2]['playerObjects']['18']=='iBirdCaller'
    for label in ('emptyparrot','wrongparrot'):
        assert s[label][2]['iParrot']['r']==1 and s[label][2]['iFeather']['r']==0
    assert s['gp-nut'][2]['playerObjects']['18']=='iPeanut'
    assert s['gp-offer'][2]['iParrot']['r']==3 and s['gp-fed'][2]['iParrot']['r']==4
    assert s['gp-fed'][2]['iFeather']['d0']==0 and s['f1feather'][2]['iFeather']['d0']==1
    assert s['earlyfeather'][2]['playerObjects']['18']=='iFeather'
    assert s['earlyfeather'][2]['iRemoteGiveTapis']['d3']==1
    assert s['feathergone'][0]['k']==31 and s['feathergone'][2]['iFeather']['d0']==0
    assert s['needfeather'][2]['playerObjects']['18']=='iBracelet'
    assert s['feathergone'][2]['iClairevoyante']['d11']==0 and s['needfeather'][2]['iClairevoyante']['d11']==1
    assert s['glassagain'][2]['iPeanut']['d0']==0 and s['anotherpeanut'][2]['iPeanut']['d0']==1
    assert s['again-gp-fed'][2]['iFeather']['d0']==0 and s['again-f1feather'][2]['iFeather']['d0']==1
    assert s['again-f1seer'][2]['iClairevoyante']['d11']==1
    assert s['again-f1seer'][2]['iClairevoyante']['d13']==0
    assert s['gp-placed-feather'][2]['iClairevoyante']['d13']==1
    assert s['gp-seer-read'][2]['iClairevoyante']['d12']==1 and s['fortunernote'][0]['k']==31
    assert {16,28}<=set(s['gp-reading-note'][1]['set'])
    assert s['gp-reading-note'][2]['iGrandPere']['r']==16
    assert s['gp-statue-collected'][2]['iStatuette']['r']==3
    assert 16 not in s['gp-statue-collected'][1]['set'] and 28 in s['gp-statue-collected'][1]['set']
    assert s['gp-key-opened'][0]['p'][0]>11
    assert s['f1stick'][2]['iStick']['d0']==1 and s['mice-running'][2]['I_MiceChest']['r']==2
    assert s['gp-stick-gate'][2]['I_PorteGrille']['r']==8 and s['gp-stick-gate'][2]['iGoldKey']['d0']==0
    assert s['aftergold'][2]['iGoldKey']['d0']==1 and s['aftergold'][0]['p'][0]>22
    assert s['pushedwall'][2]['I_WineShelf']['r']==2 and s['pushedwall'][0]['r']==29
    assert s['f1caverne'][0]['s']=='caverne' and s['f1caverne'][1]['remaining']==1
    assert s['cartstart'][0]['r']==52 and s['cartback'][0]['r']==52
    assert [3,'00370001'] in s['cartin'][0]['sounds'] and [3,'00370000'] in s['cartafter'][0]['sounds']
    assert s['cartafter'][0]['r']==1 and s['cartafter'][0]['p'][2]<-34
    assert s['doorbottle'][2]['playerObjects']['18']=='iEmptyBottle'
    assert s['doorbottle'][2]['iFairyDoor']['r']==1 and s['fairyopen'][2]['iFairyDoor']['r']==2
    assert s['fairywalk'][2]['iLumina']['r']==3 and [2,'002f001f'] in s['fairywalk'][0]['sounds']
    assert s['luminaafter'][2]['iLumina']['r']==7 and s['luminaafter'][2]['iMusicBox']['d0']==1
    assert s['gateclosed'][2]['iPortal_Exit']['r']==3
    assert s['ladderback'][0]['p'][2]>-30 and s['laddertry'][0]['p'][2]<-34
    assert s['greenlower'][0]['r']==60 and s['greenlower'][2]['iGemGreen']['d0']==0
    assert s['jumpgreen'][2]['iGemGreen']['d0']==1 and s['highpurple'][2]['iGemPurple2']['d0']==1
    assert s['greentwo'][2]['iGemGreen2']['d0']==0 and s['secondgreen'][2]['iGemGreen2']['d0']==1
    assert s['bridgeblue'][2]['iGemBlue2']['d0']==1 and s['bluefirst'][2]['iGemBlue']['d0']==1
    assert s['lastpurple'][2]['iGemPurple']['d0']==0
    gems=['iGem'+t+suffix for t in ('Blue','Green','Purple') for suffix in ('','2')]
    assert all(s['lastpurple2'][2][key]['d0']==1 for key in gems)
    assert len(d['gemSoundStarts'])==6
    assert s['needwand'][2]['iPortal_Exit']['r']==3
    assert s['portalopening'][2]['iPortal_Exit']['r']==2
    assert s['luminalast2'][2]['iPortal_Exit']['r']==1
    assert s['luminalast2'][2]['iLumina']['d2']==1
    for label in ('wandfinal','musicfull'):assert s[label][0]['k']==31
    assert [2,'002f002f'] in s['wand-cavern-use'][0]['sounds'] and s['wand-cavern-use'][0]['r']==58
    assert d['earnedWand'][0]['active']==d['earnedWand'][0]['available']==0
    assert s['treeexit'][0]['s']=='jardin'
    copies=json.loads((OUT/'copies-late.json').read_text())['runs']
    for lang in ('fr','de'):
        tag='resume-caverne-'+lang
        src,late=read(tag)
        assert src['exitCodes']==[0] and src['checkpoint']['source']=='probe'
        assert copies[tag]['copies']==13
        match=copies[tag]['matches'][0]
        assert match['actorCountCopy']==match['actorCountUK']==93
        assert match['missingIds']==match['extraIds']==[] and match['UK']==match['copy']
        initial=late['late-caverne']
        assert initial[0]['s']=='caverne' and initial[2]['iLumina']['r']==31
        assert all(initial[2][key]['d0']==0 for key in gems)
        assert initial[2]['iWorldCavern']['d3']==1
        if lang=='fr':
            assert len(src['gemSoundStarts'])==5 and src['gemSoundStarts'][3]['voices']==['00270077']
            assert late['late-purple-overhead'][2]['iGemPurple2']['d0']==0
            assert late['late-purple-taken'][2]['iGemPurple2']['d0']==1
            assert late['late-green-redo'][2]['iGemGreen']['d0']==0
            assert {key for key in gems if not late['late-six'][2][key]['d0']}=={'iGemPurple','iGemGreen'}
            assert late['late-reply'][2]['iLumina']['d2']==1
            assert late['late-reply'][2]['iPortal_Exit']['r']==1
            assert late['late-wand'][0]['k']==31 and late['treeexit'][0]['s']=='jardin'
    assert s['earnedwand'][2]['playerObjects']['18']=='iMagicWand'
    _,kitchen,changed,reset,closed=d['earnedWand']
    assert kitchen['choices']==reset['choices']==[[0,9],[0,9],[0,8],[0,5]]
    assert changed['choices']==[[1,9],[0,9],[0,8],[0,5]]
    assert kitchen['active']==1 and closed['active']==0 and closed['column']==5
    assert d['runs']==7 and d['exitCodes']==[0,0,0,1,0,0,0]
    for key in ('before-credits','grandrestore','earned-handover'):
        assert s[key][1]['facets']==[0,1,1,1,1] and s[key][1]['remaining']==1
    assert s['earned-handover'][2]['playerObjects']['18']=='iMusicBox'
    for key in ('earned-reward-025','earned-fin','finishedhome','repeat1','repeat2','repeat3','livfree','freeplayhome'):
        assert s[key][1]['facets']==[1]*5 and s[key][1]['remaining']==0 and s[key][1]['task']==-1
    assert s['earned-credits'][0]['k']==22 and s['earned-title'][0]['s']=='marelle_4'
    assert s['anothername'][0]['name']=='Ana'
    assert s['anotherready'][1]['facets']==[0]*5 and s['anotherready'][1]['remaining']==5
    assert s['anotherready'][0]['s']=='3rdfloor'
    for key in ('granddone','conversation-2','conversation-5'):
        assert [2,'002a002c'] in s[key][0]['sounds'] and s[key][2]['iGrandPere']['r']==3
    assert s['conversation-3'][2]['iGrandPere']['r']==11 and s['conversation-3'][0]['r']==1
    chronology=json.loads((OUT/'progression.json').read_text())
    assert chronology['sameInitialValues'] and len(chronology['initialRetail'])==39
    assert len(chronology['events'])==37
    assert all(r['ignoringTitleResets']['same'] for r in chronology['events'].values())
    stages=chronology['pairedShots']
    assert stages['total']==524 and stages['sameSceneAndMode']==519
    endings=json.loads((OUT/'endings.json').read_text())
    for lang in ('en-GB','fr','de'):
        e=endings[lang]
        assert e['sameStatesAndRewards'] and e['sameActorNames'] and e['partySound']['match']
        assert len(e['retail']['rulesSeen'])==21 and len(e['partySound']['retailChannel2Ms'])==7
        if lang=='en-GB':continue
        tag='resume-before-credits-'+lang
        src,late=read(tag)
        assert src['exitCodes']==[0] and src['checkpoint']['source']=='probe'
        assert [m['actorCountCopy'] for m in copies[tag]['matches']]==[90,89,89,98]
        for m in copies[tag]['matches']:
            assert m['missingIds']==m['extraIds']==[] and m['UK']==m['copy']
        assert late['late-handover'][2]['playerObjects']['18']=='iMusicBox'
        assert late['late-fin'][1]['facets']==[1]*5 and late['late-fin'][1]['remaining']==0
        assert late['late-credits'][0]['k']==22 and late['late-title'][0]['s']=='marelle_4'
    for tag in ('feather','reading'):
        src,replies=read(tag)
        assert src['exitCodes']==[0]
        if tag=='reading':
            assert len(src['checkpoint']['sha256'])==8
            variants=[('read-response',2,2,'0035001d'),('read-response2',3,1,'0035001b')]
        else:
            assert 'checkpoint' not in src
            variants=[('read-response',5,2,'00350017')]
            for label in ('empty-reading','empty-rug'):assert [2,'00350013'] in replies[label][0]['sounds']
        assert replies['before-offer'][2]['playerObjects']['18']=='iFeather'
        for label,x,y,voice in variants:
            row,g,a=replies[label]
            assert g['remaining']==5 and g['facets']==[0]*5 and g['task']==-1
            assert [2,voice] in row['sounds']
            assert a['iClairevoyante']['d3']==x and a['iClairevoyante']['d4']==y
    if (OUT/'readings.json').exists():
        trials=json.loads((OUT/'readings.json').read_text())
        assert not trials['missing'] and len(trials['trials'])==27
        assert all(r['exits']==[0]*r['launches'] for r in trials['runs'].values())
        order={str(n)+v for n in range(1,6) for v in ('a','b')}
        assert set(trials['expectedVoice'])==order
        assert set(trials['observed'])==order-set(trials['missing'])
        assert len(trials['originalSlot']['sha256'])==len(trials['nearTent']['sha256'])==8
        entries=set()
        for case in trials['trials']:
            key=case['case']
            assert case['roll']==[int(key[0]),1 if key[1]=='a' else 2]
            assert [v for _,v in case['linesAfterReady']]==[
                '00350015','00350014','00350002',trials['expectedVoice'][key]]
            entries.add((case['session'],case['trial'],key))
        assert len(entries)==len(trials['trials'])==sum(r['count'] for r in trials['runs'].values())
        for key,example in trials['observed'].items():
            assert (example['session'],example['trial'],key) in entries
            assert set(example['views'])=={'ready','voice','done'}
            for image in example['views'].values():
                path=(OUT/image).resolve()
                assert path.parent==OUT/'readings'
                with Image.open(path) as frame:
                    assert frame.format=='WEBP' and frame.size==(640,480)
                    frame.load()
        pairs=trials['browser']['sameRollAndVoice']
        assert set(pairs)==order
        for key,pair in pairs.items():
            assert pair['voice']==trials['expectedVoice'][key]
            assert (pair['retailRun'],pair['retailTrial'],key) in entries
    if (OUT/'p3-artist.json').exists():
        src,samples=read('p3-artist')
        assert src['media']['locale']=='en-GB-p3'
        assert len(src['checkpoint']['sha256'])==12
        assert samples['stockrestore'][0]['s']=='2etage' and samples['stockrestore'][1]['task']==-1
        assert samples['stockrestore'][1]['facets']==[1,1,0,0,0]
        assert samples['f4yes'][1]['task']==4 and samples['f4yes'][1]['remaining']==3
        assert samples['wardopen'][2]['iArmoireAttic']['r']==1
        assert samples['wardtry'][2]['iArmoireAttic']['r']==4
        assert samples['wardcloser'][2]['iArmoireAttic']['r']==3
        assert samples['wardtry2'][2]['iArmoireAtticRight']['r']==0
        assert samples['callerslot'][0]['k']==37
        assert samples['f4caller'][2]['iBirdCaller']['d0']==1
        assert src['exitCodes'][-1]==0 and len(src['exitCodes'])==src['runs']
        assert samples['artist'][1]['task']==samples['meetchild'][1]['task']==4
        for start,end,required in (
                ('artist','artist-end',['00400059','00400046']),
                ('artist-end','artist2',['00400059','00400042']),
                ('meetchild','childreply',['0040005b','00400023']),
                ('childreply','childrepeatend',['0040005b','0040001f'])):
            lo,hi=samples[start][0]['ms'],samples[end][0]['ms']
            assert [v for ms,v in src['voices'] if lo<ms<=hi and v in required]==required
        pairs=json.loads((OUT/'p3-conversations.json').read_text())
        assert len(pairs['wardrobe'])==10 and set(pairs['conversations'])=={'iArtiste2','iLBVillage'}
        assert samples['afterbasket'][0]['k']==37
    if (OUT/'baby-lines.json').exists():
        reports=json.loads((OUT/'baby-lines.json').read_text())['runs']
        for name,total in (('babyhelp',5),('babyupset',9)):
            if name not in reports:continue
            record=reports[name]
            assert len(record['paired'])==total and set(record['paired'])==set(record['responses'])
            source,samples=read(name)
            assert source['exitCodes']==[0]
            for voice,request in record['responses'].items():
                assert request['stockMs']==[t for t,v in source['voices'] if v==voice]
                assert request['stockMs'] and request['browserSteps']
            if name=='babyhelp':
                assert len(source['checkpoint']['sha256'])==10
                assert len(record['responses']['002700bb']['stockMs'])==5
                assert samples['maidnear2'][2]['DS3_Maid']['d6']==0
                assert samples['hint1end'][2]['DS3_Maid']['d6']==1
                assert samples['hint2end'][2]['DS3_Maid']['d6']==1
            else:
                assert source['checkpoint']['source']=='carrot'
                assert [v['draw'] for v in source['mealTrials']]==[3,2,3,1,3,0]
                for trial in source['mealTrials']:
                    a=samples[trial['shot']][2]
                    assert a['IBaby']['d10']==record['responses'][trial['voice']]['browserDraw']
                    assert a['playerObjects']['18']=='iBabyFood'
                for label,rule in [('nappy-ready',3),('milk-after',8),('fooddenied',8),('afterrock',4),('spoonreply',4)]:
                    assert samples[label][2]['IBaby']['r']==rule
    if (OUT/'p3-telescope.json').exists():
        src,samples=read('p3-telescope')
        assert samples['scopeface'][0]['p'][2]>8
        assert samples['scopeface'][2]['iDummyTelescope']['distance']<1.6
        assert samples['scopeface'][2]['iDummyGrenier3etage']['r']==1
        for label in ('scope','scope-still','scope-escape','scope-use','scope-tab','scope-up','scope-stalled'):
            r,g,a=samples[label]
            assert r['k']==9 and r['r']==10 and r['p']==samples['scope'][0]['p']
            assert a['atticWalk']['d28']==0 and a['iDummyGrenier3etage']['r']==0
            assert a['iDummyTelescope']['r']==2
        assert samples['scope-stalled'][0]['tick']-samples['scope'][0]['tick']>2700
    if (OUT/'telescope.json').exists():
        src,samples=read('p3-scope')
        assert src['checkpoint']['sha256']==read('p3-telescope')[0]['checkpoint']['sha256']
        for label in ('doorcheck','ward-ack','ward-ack2','declinecheck'):
            assert samples[label][2]['iDummyGrenier3etage']['r']==1
        for label in ('doorcheck2','scopeface','scope'):
            assert samples[label][2]['iDummyGrenier3etage']['r']==0
        assert samples['scopeface'][0]['p'][2]>8
        assert samples['scopeface'][2]['iDummyTelescope']['distance']<1.6
        assert samples['floor-scope'][0]['p'][2]<8
        assert [2,'00400008'] in samples['floor-scope'][0]['sounds']
        t=json.loads((OUT/'telescope.json').read_text())
        assert len(t['samples'])==22
        for phase in t['samples']:
            expected=9 if phase['label'] in ('seat','jumpseat','scopeface','confirm','use','escape','edge-exit') else 25
            assert phase['mode']==phase['browserMode']==expected
            assert samples[phase['label']][0]['k']==expected
            if expected==25:assert '00400009' in phase['channel4']
            if phase['label'].endswith('edge'):assert phase['betweenCaptures']<8
        assert all(min(p['meanChannelChange'].values())>40 for p in t['motion'])
        assert t['lens']['allLimitsEqual']
        assert [t['lens']['limits']['Arrow'+key]['end'] for key in ('Right','Up','Left','Down')]==[708,91,90,579]
    if (OUT/'telescope-languages.json').exists():
        reports=json.loads((OUT/'telescope-languages.json').read_text())['runs']
        for tag,language in [('p3-scope-fr','English'),('p3-lens-fr','French'),('p3-lens-de','German')]:
            src,samples=read(tag)
            entry=reports[tag]
            assert src['p3Language']['effective']==entry['matchedRecording']==language
            assert src['p3Language']['defaulted']==(tag=='p3-scope-fr')
            assert entry['introAudio'][language]['score']>.8
            assert entry['channel2Floor']
            assert [4,'00400009'] in samples['scope'][0]['sounds']
            assert all(not a['extra'] and not a['missing'] for a in entry['actorSetsVsUK'].values())
            if tag!='p3-scope-fr':
                assert samples['scope'][0]['language']==language
                assert samples['escape'][0]['language']==language
                assert 'failure' not in src
            else:assert 'English fallback' in src['failure']
    if (OUT/'foreign-imports.json').exists():
        data=json.loads((OUT/'foreign-imports.json').read_text())
        for tag,test in data['runs'].items():
            src,items=read(tag)
            assert test['actorIdentifiersMatched']==87 and test['gameFilesMatched']==13
            assert test['start']['facets']==[1,1,0,1,1] and test['start']['remaining']==1
            if tag=='tommy-nl':
                assert test['after']['18']=='iBinocularsWithCase'
                assert test['voices']==['002700af','00290009','00290004']
                assert test['reply']['remaining']==0 and len(test['finCues'])==7
                assert items['early-title'][0]['s']=='marelle_4'
            else:
                assert '18' not in test['after']
                assert test['voices']==['002700b0','00290008']
                assert test['reply']==test['start']
                assert src['fault']==test['fault']
        if 'earlierCheckpoint' in data:
            early=data['earlierCheckpoint']
            src,items=read('early-pt-PT')
            assert early['fault']==src['fault']==data['runs']['tommy-pt-PT']['fault']
            assert early['scene']=='2etage' and early['mode']==6 and early['exitCodes']==[5]
            assert early['browser']['lastCommand']=='go:10.16:1.75'
            assert '0048b490' in early['browser']['fault']
            assert items['stockrestore'][0]['s']=='1etage' and early['start']['task']==-1
            assert early['start']['facets']==[1,1,0,1,1]
        for key,tag,locale in [('sameLanguageControl','pt-control','pt-PT'),('brazilianControl','br-control','pt-BR')]:
            if key not in data:continue
            control=data[key]
            assert control['start']['facets']==[1,1,0,1,1] and control['exitCodes']==[0]
            assert [r['scene'] for r in control['positions']]==['1etage','2etage','3rdfloor']
            assert read(tag)[0]['checkpoint']['sourceLocale']==locale
    if (OUT/'cavern-entries.json').exists():
        data=json.loads((OUT/'cavern-entries.json').read_text())
        for tag,test in data['runs'].items():
            src,items=read(tag)
            assert test['actors']==(107 if test['tested'].endswith('-p3') else 93)
            assert test['first']==items['stockrestore'][0]['p']
            assert test['afterWalk']==items['shortwalk'][0]['p']
            assert test['gemVariableZero']==[0]*6
            assert test['portalRule'] in (1,3)
            assert test['language']==items['stockrestore'][0]['language']
        for result in data['matched'].values():
            assert not result['actorDifferences']
            assert result['sameSave'] and result['sameStory'] and result['sameGems'] and result['samePortal']
    if (OUT/'supplement-en-BR.json').exists():
        extra=json.loads((OUT/'supplement-en-BR.json').read_text())
        extra_scenes=extra['englishMode9Scenes']
        assert len(set().union(*extra_scenes.values()))==11
        for tag,scenes in extra_scenes.items():
            src,items=read(tag)
            assert src['exitCodes']==[0] and src['media']['locale']=='en-BR'
            assert scenes==sorted({s for _,s,k in src['transitions'] if k==9 and s})
            if tag=='tour-en-BR':continue
            base=read(tag[2:])[0]
            assert src['media']['exe']==base['media']['exe']
            assert src['checkpoint']['sha256']==base['checkpoint']['sha256']
            assert src['checkpoint']['sourceLocale']=='pt-BR'
            assert items['stockrestore'][0]['language']=='English'
        case=extra['ending']['automaticCase']
        assert case['introAtSpace']==0 and case['beforeFlags']=={'14':0,'18':0,'28':0}
        assert case['whenHeld']=={'14':'iTommy','18':'iBinocularsWithCase'}
        assert extra['cavern']['actorIds']==json.loads((OUT/'cavern-entries.json').read_text())['runs']['br-cart']['actorIds']
        assert extra['cavern']['portalRule']==3
        assert extra['ending']['comparison']['partySound']['match']
        assert len(extra['ending']['comparison']['retail']['rulesSeen'])==21
        assert len(extra['resourceOrder'])==10
        banks=extra['languageBanks']
        for cue in extra['resourceOrder']:
            assert banks['en-BR']['requests'][cue]['sha256']==banks['en-GB']['requests'][cue]['sha256']
            assert banks['en-BR']['requests'][cue]['sha256']!=banks['pt-BR']['requests'][cue]['sha256']
        scroll=extra['scrolling']
        assert len(json.loads((OUT/scroll['data']).read_text()))==scroll['pollCount']
        assert extra['clocks']['originalEnglish']['partyMs']>0
    if (OUT/'gem-collection.json').exists():
        data=json.loads((OUT/'gem-collection.json').read_text())
        for tag,test in data['runs'].items():
            src,items=read(tag)
            assert len(src['gemSoundStarts'])==len(test['pickups'])==6
            assert set(test['stockOrder'])==set(test['browserOrder'])
            assert items['grandpa-reward'][1]['facets']==[1,0,0,0,0]
            assert items['grandpa-reward'][1]['remaining']==4
            if tag=='p3-gems-628':
                assert test['stockOrder']==['iGemBlue','iGemBlue2','iGemGreen','iGemPurple2','iGemGreen2','iGemPurple']
                assert len(test['positions'])==test['paired']==18
                assert items['luminaafter'][2]['playerObjects']['18']=='iStatuette'
                assert items['doorbracelet'][2]['playerObjects']['18']=='iBracelet'
            if tag=='nl-gems-583':
                assert test['stockOrder']==['iGemGreen','iGemPurple2','iGemGreen2','iGemBlue','iGemBlue2','iGemPurple']
                assert len(test['positions'])==test['paired']>=15
                assert items['highblue'][2]['iGemBlue2']['d0']==0
                assert items['bluecrest'][2]['iGemBlue2']['d0']==1
                assert items['jumpgreen'][2]['iGemGreen']['d0']==0
                assert items['highgreen'][2]['iGemGreen']['d0']==1
                assert items['lowpurple'][2]['iGemPurple']['d0']==0
                assert items['purplelast'][2]['iGemPurple']['d0']==1
    if (OUT/'tommy-endings.json').exists():
        reports=json.loads((OUT/'tommy-endings.json').read_text())['runs']
        for tag,entry in reports.items():
            src,samples=read(tag)
            assert src['exitCodes'][-1]==0
            assert len(src['checkpoint']['sha256'])==13
            assert entry['before']['task']==3 and entry['before']['remaining']==1
            r,g,a=samples['late-handover']
            if tag in ('pt-handoff','br-handoff'):
                assert '18' not in a['playerObjects']
                assert samples[entry['firstHeld']][2]['playerObjects']['18']=='iBinocularsWithCase'
            else:assert a['playerObjects']['18']=='iBinocularsWithCase'
            assert 40 in g['set'] and g['facets']==[1,1,0,1,1]
            if 'emptyHand' in entry:
                assert entry['emptyHand']['reply']['task']==3
                assert entry['emptyHand']['voices']==['002700b0','00290008']
            assert samples['late-fin'][1]['facets']==[1]*5
            assert samples['late-credits'][0]['k']==22
            assert samples['late-title'][0]['s']=='marelle_4'
            assert [v for _,v in entry['partyChannel2ElapsedMs']]==[
                '002c0005','002a000b','00250006','002d0003','00280005','00350003','0027004a']
            if 'comparedActors' in entry:
                assert entry['handoverCheck']['sameSaveAsControl']
                for result in entry['comparedActors'].values():
                    assert result['sameStory'] and not result['extra'] and not result['missing']
            if tag in ('p3-late-fr','p3-late-de'):
                for label in ('stockrestore','late-handover','late-fin','late-credits','late-title'):
                    assert samples[label][0]['language']==src['p3Language']['configured']
            if tag=='p3-ending':
                assert entry['handoverCheck']['missing']==[[0,46,46]]
                assert samples['tback'][2]['iBinoculars']['d0']==0
    if (OUT/'tour-fr-p3-locale.json').exists() and (OUT/'tour-de-p3-locale.json').exists():
        for name,language in (('fr','French'),('de','German'),('en-GB','English')):
            if not (OUT/('tour-'+name+'-p3-locale.json')).exists():continue
            legacy,earlier=read('tour-'+name+'-p3')
            assert legacy['p3Language']['configured']==language and legacy['p3Language']['effective']=='English'
            src,items=read('tour-'+name+'-p3-locale')
            assert src['p3Language']['effective']==language
            assert src['exitCodes'][-1]==0
            assert {r[0]['s'] for r in items.values() if r[0].get('k')==9}=={
                'marelle_4','intro','3rdfloor','grenier','2etage','1etage','cave','jardin','village'}
            for label in ('menu','notebook','intro','walk','pause','resume','atticfirst','bedroomreturn',
                          'arrival2a','arrival1','cellarstair','hall1','garden','village','close-menu'):
                assert items[label][0]['language']==language
    if (OUT/'uk-notes.json').exists():
        src,items=read('uk-notes')
        assert len(src['checkpoint']['sha256'])==12
        assert src['exitCodes']==[1,0]
        for before,target in [('presenting','first'),('present-again','second')]:
            _,story,actors=items[before]
            assert story['task']==4 and 30 not in story['set']
            assert actors['atticWalk']==dict(d28=0,target=target)
            assert actors['playerObjects']['18']=='iNote'
        for after in ('fatherread','try-close','fatherread2'):
            state,story,actors=items[after]
            assert state['r']==10 and story['task']==4 and 30 in story['set']
            assert actors['iPere']['r']==9 and actors['iDummyGrenier3etage']['r']==0
            assert actors['atticWalk']['d28']==int(after=='fatherread2')
        assert items['try-close'][0]['tick']-items['fatherread'][0]['tick']>6500
        assert items['noteread2'][0]['r']==1 and items['noteread2'][2]['iPere']['r']==10
        assert 30 in items['noteread2'][1]['set']
        assert [v for ms,v in src['voices'] if ms<items['try-close'][0]['ms']]==['00270059','0024000d','0024000d']
        assert [v for ms,v in src['voices'] if ms>items['present-again'][0]['ms']]==['0024000e','0024000f','00240019','0027005a']
    if (OUT/'uk-score.json').exists():
        src,items=read('uk-score')
        assert len(src['checkpoint']['sha256'])==12 and src['exitCodes']==[0]
        assert items['stockrestore'][2]['atticWalk']['target']=='first'
        assert items['second-entry'][2]['atticWalk']['target']=='second'
        assert items['retryhandoff'][2]['playerObjects']['18']=='iSheetMusic'
        assert items['retrydance'][2]['atticWalk']['d28']==1
        for label in ('f4dance','dadretalk','done1','done2','done3'):
            r,g,a=items[label]
            assert g['task']==-1 and g['remaining']==1 and g['facets']==[0,1,1,1,1]
            assert a['iPere']['r']==8 and '18' not in a['playerObjects']
        assert all(items['after'+i][2]['iPere']['r']==22 for i in '123')
        assert [v for ms,v in src['voices'] if ms>items['dadretalk'][0]['ms']]==['002700f9','00240025','0024002e','0024002e']
    if (OUT/'maid-endings.json').exists():
        reports=json.loads((OUT/'maid-endings.json').read_text())['runs']
        for tag,test in reports.items():
            src,items=read(tag)
            assert test['comparison']['sameStatesAndRewards'] and test['comparison']['sameActorNames']
            assert test['comparison']['partySound']['match']
            assert test['pairedCakeDialogue']
            assert test['delivery']==['002700e8','00280013']
            if tag=='maid-es':
                assert all(n>90 for n in test['roles']['pairedActors'].values())
            assert items['late-handover'][1]['task']==5
            assert items['late-handover'][2]['playerObjects']['18']=='iBottleOfMilk'
            assert items['late-fin'][1]['facets']==[1]*5
            assert items['late-credits'][0]['k']==22
            assert items['late-title'][0]['s']=='marelle_4'
            assert items['postmaid'][1]['remaining']==0
            assert src['exitCodes']==[0]
    if (OUT/'parent-endings.json').exists():
        reports=json.loads((OUT/'parent-endings.json').read_text())['runs']
        for who,entry in reports.items():
            src,samples=read('uk-'+who.lower())
            assert src['exitCodes']==[0] and len(src['checkpoint']['sha256'])==13
            assert entry['start']['remaining']==1
            assert entry['comparison']['partySound']['match'] and entry['voiceMatch']
            assert entry['comparison']['sameStatesAndRewards'] and entry['comparison']['sameActorNames']
            assert samples['late-fin'][1]['facets']==[1]*5 and samples['late-credits'][0]['k']==22
            if who=='Mother':
                assert entry['start']['task']==2
                assert entry['afterTitle']['match'] and entry['afterTitle']['browser']==['0027005d','0025002f']
                assert samples['replaymother'][1]['remaining']==0
            else:
                assert who=='Father' and entry['start']['task']==4
                assert samples['late-handover'][2]['playerObjects']['18']=='iSheetMusic'
    if (OUT/'offer-comparison.json').exists():
        offers=json.loads((OUT/'offer-comparison.json').read_text())['runs']
        for tag,test in offers.items():
            src,samples=read(tag)
            assert src['media']['locale']=='en-GB-p3'
            if tag=='p3-boy':
                assert src['exitCodes']==[255,1]
                assert test['greetingMatched'] and all(row['sameRules'] for row in test['observed'].values())
                assert len(test['observed'])==5
                assert samples['boyactive'][1]['d73']==0 and samples['wait-north'][1]['d73']==1
                assert all(segment['bits']=={'iEmptyCase':0,'iEmptyBottle':0,'iPetal1':0,'iLBJardin':5,'iMailBox2':0}
                           for segment in test['objectBits'].values())
                for label in ('boywait','try-move','try-bag','try-pause','try-close','boystill','laststalled'):
                    r,g,a=samples[label]
                    assert r['r']==8 and r['k']==9 and r['p']==samples['boywait'][0]['p']
                    assert a['iLBJardin']['r']==5 and a['gardenReferences']=={'14':False,'15':True,'18':True}
                    assert a['playerObjects']=={'15':'iLBJardin','18':'iEmptyBottle'}
                assert samples['laststalled'][0]['tick']-samples['boywait'][0]['tick']>3500
                assert any(row['actor']==3 and row['player']==1 for row in src['scriptOffsets']['iLBJardin'])
            if tag in ('p3-offers','p3-flower','p3-milkflower'):
                assert src['exitCodes'][-1]==0
                assert len(test['responses'])==(4 if tag=='p3-offers' else 1)
                assert all(segment['matched'] for segment in test['responses'].values())
    if (OUT/'nursery.json').exists():
        data=json.loads((OUT/'nursery.json').read_text())
        doc,shots=read('p3-nursery')
        assert len(data['responses'])==7
        assert all(r['matched'] and r['playerRule']==1 for r in data['responses'].values())
        assert [r['sequence'][0] for r in data['responses'].values()]==[
            '0027010a','0027010a','0027010c','0027010c','0027010c','0027010b','00270109']
        assert all(r['after'] is None for name,r in data['responses'].items() if name!='spoon')
        assert data['responses']['spoon']['after']=='iSpoon'
        assert shots['againasleep'][1]['remaining']==3 and doc['exitCodes'][-1]==0
    if (OUT/'room-arrivals.json').exists():
        reports=json.loads((OUT/'room-arrivals.json').read_text())['runs']
        for tag,test in reports.items():
            src,items=read(tag)
            assert src['exitCodes']==[0]
            assert src['checkpoint']['sha256']==read(test['control'][:-5])[0]['checkpoint']['sha256']
            assert test['sameFiles']==13 and test['uncapped']['intro']==1
            limited=test['capped']
            assert 55<limited['tickHz']<61 and test['uncapped']['tickHz']>100
            assert limited['intro']==limited['followup']['intro']==0
            assert limited['position']==limited['followup']['position']
            assert [round(x,3) for x in limited['position']]==test['browser']['position']
    if (OUT/'post-restart.json').exists():
        for tag,test in json.loads((OUT/'post-restart.json').read_text()).items():
            src,items=read(tag)
            assert src['exitCodes']==[0,0]
            assert len(test['filesAfterParty'])>=13
            assert test['walkDistance']>.1
            assert items['freeafter'][1]['facets']==[1]*5 and items['freeafter'][0]['r']==1
            assert items['freebag'][0]['k']==31 and items['freeafter'][0]['k']==9
            assert items['free-menu'][0]['s']=='marelle_4'
            if tag=='br-handoff':
                assert test['tommy'] and items['againafter'][0]['r']==1
    if (OUT/'title-credits.json').exists():
        reports=json.loads((OUT/'title-credits.json').read_text())['runs']
        for tag,entry in reports.items():
            src,items=read(tag)
            assert src['exitCodes']==[0] and src['media']['locale']=='pt-PT'
            assert items['credits-start'][0]['k']==22 and items['automatic-return'][0]['k']==9
            assert entry['samples']==len(entry['steps']) and entry['wholeLines']>200
            assert entry['observedThresholdMs']==40 and entry['pixelsPerLine']==10
            if tag=='pt-credits-60':
                assert 'fps_limit=60' in entry['settings']
                assert 55<entry['titleTicksPerSecond']<61 and 47<entry['meanStepMs']<53
            else:
                assert tag=='pt-credits-free' and 'settings' not in entry
        if len(reports)==2:
            assert read('pt-credits-60')[0]['media']==read('pt-credits-free')[0]['media']
    if (OUT/'profile-endings.json').exists():
        summary=json.loads((OUT/'profile-endings.json').read_text())
        assert len(summary['runs'])==summary['count']
        if len(summary['runs'])==12:
            assert set(summary['extraRuns'])=={'Mother','Father'}
            assert {r['finalHelper'] for r in summary['runs'].values()}=={'Grandpa','Tommy','Maid'}
        for who,run in summary.get('extraRuns',{}).items():
            assert who in ('Mother','Father') and run['finalHelper']==who
            assert run['namedActors']==21 and run['matchedVoiceRequests']==7
            assert run['sameSceneModeAndRewards']
            assert run['stock']=='uk-'+who.lower()+'.json'
        for locale,run in summary['runs'].items():
            assert run['namedActors']==21 and run['matchedVoiceRequests']==7
            assert run['sameSceneModeAndRewards']
            assert run['finalHelper'] in ('Grandpa','Tommy','Maid')
            assert json.loads((OUT/run['stock']).read_text())['media']['locale']==locale
            assert run['samples']['retail']['samples']>70 and run['samples']['browser']['samples']>70
            for sample in run['samples'].values():
                assert 0<sample['firstCompleteMs']<sample['partyAtMs']<sample['creditsAtMs']<sample['titleAtMs']
                assert sample['partyMs']==sample['creditsAtMs']-sample['partyAtMs']
                assert sample['creditsMs']==sample['titleAtMs']-sample['creditsAtMs']
    if (OUT/'p3-tours.json').exists():
        matrix=json.loads((OUT/'p3-tours.json').read_text())
        assert len(matrix['runs'])==3 and len(matrix['matchingShots'])==21
        for item in matrix['runs'].values():
            assert item['observed']['garden']['count']==189
            assert item['observed']['village']['count']==140
            assert item['observed']['atticfirst']['count']==78
            assert item['observed']['cellarstair']['count']==96
    if (OUT/'tommy-dutch.json').exists() and (OUT/'tommy-retry.json').exists():
        for tag in ('tommy-dutch','tommy-retry'):
            src,items=read(tag)
            assert src['exitCodes']==[1] and [v for ms,v in src['voices']][-2:]==['002700af','00290009']
            assert items['stockrestore'][2]['iGameIntroKim']['r']==1
            assert items['held-case'][2]['playerObjects']['18']=='iBinocularsWithCase'
            assert items['late-reward-025'][2]['iGameIntroKim']['r']==1
            for stem in ('late-reward-027','noresponse','try-move','try-talk','try-bag','try-pause','try-close'):
                r,g,a=items[stem]
                assert r['k']==9 and r['r']==10 and r['p'][3]==0
                assert g['task']==3 and g['remaining']==1
                assert a['iGameIntroKim']['r']==0 and a['iTommy']['r']==4 and not a['tommyWalk']['28']
            assert items['try-close'][0]['tick']-items['late-reward-027'][0]['tick']>5500
        assert src['scriptOffsets']['iTommy'][-1]==dict(tick=9892,actor=4,player=10,relative={'0x4':'0x268','0x70':'0x240'})
    if (OUT/'tommy-endings.json').exists():
        reports=json.loads((OUT/'tommy-endings.json').read_text())['runs']
        for tag,locale in [('pt-handoff','pt-PT'),('br-handoff','pt-BR')]:
            if tag not in reports:continue
            src,items=read(tag)
            report=reports[tag]
            assert report['sourceLocale']==report['targetLocale']==locale
            assert src['exitCodes'] in ([0],[0,0]) and len(src['checkpoint']['sha256'])==13
            assert not src['checkpoint'].get('diagnosticCrossLanguageCopy')
            assert report['handoverCheck']['control']=='tour-'+locale
            assert len(report['handoverCheck']['roleIds'])==5
            assert items['arrival-ready'][2]['iGameIntroKim']['r']==0
            assert '18' not in items['late-handover'][2]['playerObjects']
            assert items[report['firstHeld']][2]['playerObjects']['18']=='iBinocularsWithCase'
            assert report['automaticCase']['beforeFlags']=={'14':0,'18':0,'28':0}
            assert report['automaticCase']['introAtSpace']==0
            assert [v for v in report['automaticCase']['voices'] if v!='0027003c']==['002700af','00290009','00290004']
            assert items['late-handover'][1]['task']==3
            assert items['late-fin'][1]['facets']==[1]*5 and items['late-credits'][0]['k']==22
            assert items['late-title'][0]['s']=='marelle_4'
            assert len(report['partyChannel2ElapsedMs'])==7
        if 'tommy-nl-return' in reports:
            src,items=read('tommy-nl-return')
            assert items['stockrestore'][2]['iGameIntroKim']['r']==1
            assert items['room-return-0'][2]['iGameIntroKim']['r']==0
            assert items['late-handover'][2]['iGameIntroKim']['r']==0
            trace=src['scriptOffsets']['iTommy']
            assert any(r['relative'].get('0x70')=='0x348' and r['player']==31 for r in trace)
            for tag in ('tommy-dutch','tommy-retry','tommy-nl'):
                assert read(tag)[0]['checkpoint']['sha256']==src['checkpoint']['sha256']
    assert s['retry-check'][1]['task']==-1 and s['accepted'][1]['task']==3
    for label,i in [('milkresult',45),('jesteract',41),('matpresent',42),('fabriccollect',44)]:
        assert i in s[label][1]['set'],(label,i)
    assert s['tommygiven'][1]['task']==-1
    assert s['tommygiven'][1]['remaining']==4
    assert s['tommygiven'][1]['facets']==[0,0,1,0,0]
    assert s['maiddecline'][1]['task']==-1 and s['maidaccepted'][1]['task']==5
    assert 33 in s['maidaccepted'][1]['set']
    assert 32 in s['theft'][1]['set'] and 32 not in s['getnuts'][1]['set']
    assert 34 in s['milktask'][1]['set'] and s['helpad'][0]['k']==31
    assert 31 not in s['withad'][1]['set'] and 31 in s['employed'][1]['set']
    assert s['milkbefore'][2]['iDummyTruck']['d0']==0
    assert s['jumptruck'][2]['iDummyTruck']['d0']==1
    assert s['jumptruck'][2]['iBottleOfMilk']['d0']==0
    assert s['glass'][2]['iBottleOfMilk']['d0']==1
    assert s['jumptruck'][0]['p'][2]>s['recheckmilk'][0]['p'][2]+.4
    assert s['glass'][0]['k']==31 and s['glass'][0]['p'][2]>3.85
    assert 14 in s['readladder'][1]['set']
    for label in ('maidfinished','continuing'):
        g=s[label][1]
        assert g['task']==-1 and g['remaining']==3 and g['facets']==[0,0,1,0,1]
    assert 42 in s['maidfinished'][1]['set'] and 42 not in s['continuing'][1]['set']
    assert [i for i in s['continuing'][1]['set'] if i>=14]==[14,31,33,34,40,45]
    assert s['loadfile'][0]['k']==19 and s['continuing'][0]['s']=='1etage'
    assert s['motherdeclined'][1]['task']==-1
    for label in ('motherdetail','declineddetail','afterdetail','m2yes'):
        assert s[label][1]['task']==2
    assert s['cellarstair'][0]['s']=='cave' and 38 not in s['cellarstair'][1]['set']
    for label in ('needhelp','helprepeat','wrongbottle'):
        assert 38 in s[label][1]['set'] and 39 not in s[label][1]['set']
    assert 39 in s['givingplaster'][1]['set']
    assert s['lockedwood'][0]['s']==s['bottlewood'][0]['s']=='cave'
    assert abs(s['capjump3'][0]['p'][0]-30)<.2 and abs(s['capjump3'][0]['p'][1]-22.18)<.2
    assert 19 in s['m2cap1'][1]['set'] and 20 not in s['m2cap1'][1]['set']
    assert 20 in s['m2cap2'][1]['set'] and 36 not in s['m2cap2'][1]['set']
    assert s['fruitbottle'][2]['playerObjects']['18']=='iEmptyBottle'
    assert s['notenough'][2]['playerObjects']['18']=='i2Mushrooms'
    assert 36 in s['m2need'][1]['set'] and 21 not in s['wantmore'][1]['set']
    g=s['fruitresumed'][1]
    assert set((19,20,21,36,39))<=set(g['set']) and 38 not in g['set']
    assert 38 in s['fruitpause'][1]['set'] and g['remaining']==3 and g['task']==2
    assert s['fruitresumed'][0]['s']=='village' and s['savedfruit'][0]['k']==31
    assert 35 in s['babyearly'][1]['set']
    for label,rule in [('nospoon',3),('fooddenied',3),('m2drank',4),('earlychange',4),
                       ('noeat',4),('m2spoon',4),('m2ate',5)]:
        assert s[label][2]['IBaby']['r']==rule,(label,s[label][2]['IBaby'])
    for label,item in [('nospoon','iBabyFood'),('earlychange','iDiapers'),('noeat','iBabyFood'),('givefood','iBabyAndSpoon')]:
        assert s[label][2]['playerObjects']['18']==item
    assert s['m2bear'][2]['iTeddyBear']['d0']==1 and s['m2bear'][0]['p'][2]>1.8
    checkpoints=[]
    for tag,chosen,item,food in [('probe','bananapick','iBananas','bananaitem'),
                                  ('apple','applepick','iApples','appleitem'),
                                  ('carrot','choosingcarrot','iCarrots','carrotfood')]:
        d,s=read(tag)
        if tag!='probe':
            checkpoints.append(d['checkpoint'])
            assert d['exitCodes']==[0]
        assert s['fruitresumed'][1]==g
        actors=s[chosen][2]['playerObjects']
        assert actors['14']==actors['18']==item
        assert s[food][2]['iBabyFood']['d0']==1 and s[food][0]['k']==31
        assert not {19,20,21}.intersection(s[food][1]['set'])
    assert checkpoints[0]==checkpoints[1] and len(checkpoints[0]['sha256'])==11
    d,s=read('milkside')
    assert s['maidaccepted'][1]['task']==5 and s['maidaccepted'][1]['remaining']==5
    assert 32 in s['uppersquirrel'][1]['set'] and 32 not in s['uppersack'][1]['set']
    assert 31 not in s['earlysupply'][1]['set'] and 34 in s['earlysupply'][1]['set']
    assert s['truckjump3'][2]['iDummyTruck']['d0']==0
    assert s['truckjump4'][2]['iDummyTruck']['d0']==1
    assert s['earlysupply'][2]['iBottleOfMilk']['d0']==1
    assert s['bypassreward'][1]['facets']==[0,0,0,0,1] and s['bypassreward'][1]['remaining']==4
    assert 31 not in s['bypassreward'][1]['set'] and 31 in s['latecheck'][1]['set']
    for label in ('latecheck','lateinputs','latequit'):
        assert s[label][2]['iVagabond']['r']==14 and s[label][0]['r']==10
    assert s['latequit'][0]['tick']-s['latecheck'][0]['tick']>11000
    assert s['saveafterquit'][1]['facets']==[0,0,0,0,1] and 31 not in s['saveafterquit'][1]['set']
    gate={x['label']:x for x in d['gateTrials']}
    assert d['exitCodes']==[1,0]
    assert 31 in s['lateclosedone'][1]['set'] and s['lateclosedone'][0]['r']==1
    assert s['leavingbench'][0]['p'][1]>10
    assert len(gate)==8 and all(not x['fileMtimeChanges'] for x in gate.values())
    for name in ('rightfar','leftfar','earlypress','centralcontrol','opposite'):
        assert gate[name]['samples'][-1]['p'][0]<-2
    assert len(gate['immediate']['samples'])==1 and s['insidepass'][0]['p'][0]==-.69
    d,s=read('en-US')
    assert d['runs']>=2 and d['exitCodes'][0]==0
    assert s['restart-notebook'][0]['k']==19
    assert s['resume-selected'][0]['s']=='3rdfloor'
    assert 45 not in s['carmen'][1]['set']
    assert 41 not in s['jesteract'][1]['set']
    assert 42 not in s['petal-done'][1]['set']
    assert 44 not in s['earlyact'][1]['set']
    assert s['mission-restored'][1]['task']==3 and s['mission-restored'][0]['s']=='jardin'
    assert s['mission-restored'][0]['p'][:2]!=s['mission-before'][0]['p'][:2]
    assert 41 not in s['biscuit-result'][1]['set']
    assert 45 not in s['truckdone'][1]['set'] and 45 in s['bottlepresented'][1]['set']
    assert 41 in s['us2-jestertalk'][1]['set']
    assert 41 in s['us2-flowerbag'][1]['set'] and 41 not in s['us2-petalafter'][1]['set']
    assert 42 not in s['us2-matdirect4'][1]['set'] and 42 in s['us2-matretry2'][1]['set']
    assert s['us2-matdirect2'][2]['iClairevoyante']['d15']==1
    assert s['us2-matretry2'][2]['iClairevoyante']['d15']==0
    assert d['exitCodes'][:2]==[0,0]
    assert 42 in s['us2-matretry4'][1]['set'] and 42 not in s['us3-garden'][1]['set']
    assert {40,45}<=set(s['us3-garden'][1]['set'])
    assert 44 not in s['us3-clothwhere'][1]['set']
    assert s['us3-tissue'][2]['iTornTissue']['r']==0
    assert s['us3-mat'][2]['iClairevoyante']['d15']==1
    assert s['us3-mat2'][2]['iClairevoyante']['d15']==0
    assert s['us3-mat2'][2]['iTornTissue']['r']==4 and 42 in s['us3-mat2'][1]['set']
    assert 44 in s['us3-repeat-fabriccollect'][1]['set']
    assert s['us3-accusation'][2]['iJester']['r']==6 and s['us3-returnbinoculars'][2]['iJester']['r']==5
    assert 44 not in s['us3-returnbinoculars'][1]['set']
    assert d['exitCodes']==[0,0,0,0]
    for label in ('us3-tommyaward','us4-bedroom','us4-again'):
        assert s[label][1]['facets']==[0,0,1,0,0] and s[label][1]['remaining']==4
    for label in ('us4-tommy','us4-again'):assert [2,'00290013'] in s[label][0]['sounds']
    d,s=read('baby')
    assert s['baby-bag'][0]['k']==31 and s['baby-hold'][0]['k']==9
    d,s=read('wand')
    assert d['exitCodes']==[0,0]
    wand=json.loads((OUT/'wand-cycles.json').read_text())
    assert len(wand['rooms'])==7
    assert sum(r['actions'] for r in wand['rooms'].values())==330
    assert all(r['same']==r['actions'] and r['complete'] for r in wand['rooms'].values())
    assert [i for i,n in wand['saved']]==[1]*4 and [i for i,n in wand['reset']]==[0]*4
    assert {r['room'] for r in wand['other']}=={'cellar','garden','village'}
    for r in wand['other']:
        assert r['available']==r['active']==0
        row=s['wand-'+r['room']+'-use'][0]
        assert row['r']==58 and [2,'002f002f'] in row['sounds']
    d,s=read('autosave')
    a=d['idle']
    assert a['durationMs']>=780000 and a['states']==[['3rdfloor',9]]
    assert a['last']['tick']>a['first']['tick'] and a['first']['p']==a['last']['p']
    delta=a['snapshotsAgainstStart'][-1]['differing']
    assert 599000<delta['Liv#1/General.sav']['mtimeDeltaMs']<602000
    assert {e['path'] for e in a['observedEvents'] if 'close_write' in e['events']}==set(delta)
    assert 'Liv#1/3rdfloor.sav' not in a['initialFiles'] and delta['Liv#1/3rdfloor.sav']['size']==5348
    assert d['exitCodes']==[0]
    d,s=read('nomedia')
    assert 'retry' in s and 'cancelled' in s and d['exitCodes']==[0]
    print(json.dumps(profiles,indent=2))

if __name__=='__main__':check()
