"""Audit the Brazilian disc's English option separately from the language chooser."""
from hashlib import sha256
import json
from math import dist
import struct
from check import read
from compare_tommy import collect as handoff
from entry_observations import collect as cavern
from summarize import OUT,ROOT,WORK,rows

CART='enbr-cart'
ENDING='enbr-handoff'
REFERENCE='brstory/brtommy'
LABELS={
    'en-BR':('br/English',['A Bracelet','A Statuette','The Binoculars #In The Case']),
    'pt-BR':('br/Portuguese',['Uma #Pulseira','Uma #Estatueta','Os Binóculos #no Estojo']),
    'en-GB':('efg/English',['A Bracelet','A Statuette','The Binoculars #In The Case'])
}


def files(locale,requests):
    """Match actual disc bytes with the pre-port sound-event index."""
    key,names=LABELS[locale]
    disc,lang=key.split('/')
    root=ROOT/'working-media/discs'/disc
    fix=(root/'LangData'/lang/'World/Levels/fix.lng').read_bytes()
    text=[]
    for name in names:
        raw=name.encode('cp1252')+bytes(1)
        assert fix.count(raw)==1,(locale,name)
        text.append({'name':name,'offset':fix.index(raw)})
    entries=json.loads((ROOT/'original-game-decompiled/openspace/sound-sites'/key/'events.json').read_text())
    audio={}
    banks={}
    for rid in requests:
        (event,e),=[(k,v) for k,v in entries.items() if v.get('resource_id')==rid]
        path=e['resource_bank']
        if path not in banks:
            banks[path]=(root/path).read_bytes()
            assert sha256(banks[path]).hexdigest()==e['resource_bank_sha256']
        buf=banks[path]
        resource,kind,present,size=struct.unpack_from('<4I',buf,e['resource_offset'])
        assert resource==int(rid,16) and kind==present==1
        start=e['sample_offset']
        body=buf[start:start+size]
        digest=sha256(body).hexdigest()
        assert len(body)==size and digest==e['payload_sha256']
        audio[rid]={'event':event,'bank':path,'index':e['resource_index'],
                    'filename':e['filename'],'codec':e['codec'],'offset':start,
                    'bytes':size,'sha256':digest}
    return {'discLanguage':key,'fixSha256':sha256(fix).hexdigest(),
            'labels':text,'requests':audio}


def paired_slots(tag):
    en,shots=read(tag)
    pt,control=read(tag[2:])
    a,b=en['checkpoint'],pt['checkpoint']
    assert a['diagnosticCrossLanguageCopy'] and a['targetLocale']=='en-BR'
    assert a['sourceLocale']==b['sourceLocale']=='pt-BR'
    assert a['sha256']==b['sha256'] and a['sourceSha256']==b['sourceSha256']
    assert len(a['sha256'])==(10 if tag==CART else 13)
    for k in ('iso','exe','disc','verifiedFiles'):assert en['media'][k]==pt['media'][k]
    assert en['exitCodes']==[0] and pt['exitCodes'][0]==0
    assert {s['language'] for s in en['observations'] if s.get('language')}=={'English'}
    assert shots['stockrestore'][0]['language']=='English'
    assert control['stockrestore'][0]['language']=='Portuguese'
    cap=(WORK/tag/'cap-settings').read_text().strip()
    assert 'fps_limit=60,' in cap
    return dict(control=tag[2:]+'.json',supplement=tag+'.json',sourceDigest=a['sourceSha256'],
                matchingGameFiles=len(b['sha256']),settings=cap,
                mangoHud=(WORK/tag/'cap-version').read_text().strip())


def positions(tag,stages,index):
    english=read(tag)[1]
    portuguese=read(tag[2:])[1]
    result=[]
    for name,step in stages:
        stock,g,_=english[name]
        ref,h,_=portuguese[name]
        b=index[step]
        assert stock['k']==ref['k']==b['mode']
        assert stock['s']==ref['s']==b['scene']
        assert g['facets']==h['facets']==b['complete']
        assert g['task']==h['task']==b['story']
        result.append(dict(label=name,browserStep=step,scene=b['scene'],mode=stock['k'],
                           enBR=stock['p'],ptBR=ref['p'],browser=b['position'],
                           distanceToBrowser=round(dist(stock['p'][:3],b['position'][:3]),4)))
    return result


def actors():
    labels=('stockrestore','late-handover','late-fin')
    def sets(tag):
        out={}
        for row in rows(WORK/tag/'actors.jsonl'):
            label=row['command'].removeprefix('shot:')
            if label not in labels:continue
            assert label not in out
            out[label]={key:actor['ids'] for key,actor in sorted(row['actors'].items())}
        return out
    a,b=sets(ENDING),sets('br-handoff')
    assert set(a)==set(labels) and a==b
    return {k:{'namedIds':len(v),'matchingIds':v} for k,v in a.items()}


def clocks(tag):
    trace=json.loads((OUT/(tag+'.json')).read_text())['transitions']
    first,=[i for i,t in enumerate(trace) if t[1:]==['fin',9]]
    credits=next(i for i,t in enumerate(trace[first+1:],first+1) if t[1:]==['fin',22])
    title=next(i for i,t in enumerate(trace[credits+1:],credits+1) if t[1:]==['marelle_4',9])
    f,c,m=[trace[i][0] for i in (first,credits,title)]
    return dict(firstModeMs=[f,c,m],partyMs=c-f,creditsToTitleMs=m-c)


def scrolling():
    """Compute each mean over complete observed lines as in tools/parity/scroll.py."""
    data=[r for r in rows(WORK/ENDING/'state.jsonl') if 'credits' in r]
    assert len(data)>1000 and all(r['state']==22 and r['scene']=='fin' for r in data)
    start=data[0]['ms']
    samples=[(r['ms']-start,r['credits'][1],r['credits'][0]) for r in data]
    assert {r['credits'][2] for r in data}=={40}
    assert {s for _,_,s in samples}==set(range(10))
    file='supplement-en-BR-scroll.json'
    (OUT/file).write_text(json.dumps(samples,separators=(',',':'))+'\n')
    wraps=[b[0] for a,b in zip(samples,samples[1:]) if b[2]<a[2]]
    assert len(wraps)>100
    mean=round((wraps[-1]-wraps[0])/((len(wraps)-1)*10),4)
    reference=json.loads((OUT.parent/'integration/scroll.json').read_text())
    others=reference['runs']['pt-BR']
    return dict(data=file,columns=reference['columns'],source='../integration/scroll.json',
                englishLimit=60,thresholdMs=40,pollCount=len(samples),wraps=len(wraps),
                enBRAverageMsPerStep=mean,completeObservedLines=len(wraps)-1,
                ptBRAverageMsPerStep=others['original']['averageMsPerStep'],
                browserAverageMsPerStep=others['port']['averageMsPerStep'])


def scenes():
    sessions={}
    for tag in ('tour-en-BR',CART,ENDING):
        doc,_=read(tag)
        assert doc['media']['locale']=='en-BR' and doc['exitCodes']==[0]
        sessions[tag]=sorted({s for _,s,k in doc['transitions'] if k==9 and s})
    assert len(set(sessions['tour-en-BR']))==9
    assert len(set().union(*sessions.values()))==11
    return sessions


def cave_report(index):
    d=cavern(CART)
    ref=json.loads((OUT/'cavern-entries.json').read_text())['runs']['br-cart']
    for k in ('story','gemVariableZero','actorIds','portalRule','lumina'):
        assert d[k]==ref[k],k
    assert d['actors']==93
    d['controls']=paired_slots(CART)
    d['sameAsPortuguese']=['story','gemVariableZero','actorIds','portalRule','lumina']
    d['positions']=positions(CART,[('stockrestore','0380'),('shortwalk','0381')],index)
    return d


def main():
    result={'scope':('Supplemental English from the Brazil disc, using a private copy of each '
                     'Portuguese browser test save. Portuguese comparisons use the same save bytes. '
                     'The English audio check hashes media for the observed requests. '
                     'It does not compare the final output waveform. Timing samples around Space '
                     'include capture intervals. The separate clocks use mode transitions.'),
            'browser':'../brstory/progress.jsonl','englishMode9Scenes':scenes()}
    index={r['step']:r for r in rows(OUT.parent/result['browser'].removeprefix('../')) if 'command' in r}
    result['cavern']=cave_report(index)
    ending=handoff(ENDING,REFERENCE)
    ending['controls']=paired_slots(ENDING)
    ending['actorComparison']=actors()
    ending['positions']=positions(ENDING,[('stockrestore','2696'),('final-item','2715'),
                                          ('late-handover','2719')],index)
    auto=ending['automaticCase']
    assert auto['introOnReload']==auto['introAtSpace']==0
    assert auto['whenHeld']=={'14':'iTommy','18':'iBinocularsWithCase'}
    pair=ending['comparison']
    assert pair['sameActorNames'] and pair['sameStatesAndRewards'] and pair['partySound']['match']
    assert len(pair['retail']['rulesSeen'])==21
    requested=auto['voices']+[rid for _,rid in ending['partyChannel2ElapsedMs']]
    assert len(requested)==10
    assert [v for v in index['2721']['sound'] if v.zfill(8) in requested]==[v.lstrip('0') for v in requested]
    control=json.loads((OUT/'tommy-endings.json').read_text())['runs']['br-handoff']
    assert requested==control['automaticCase']['voices']+[v for _,v in control['partyChannel2ElapsedMs']]
    ending['samplesOriginalPortuguese']=control['comparison']['retail']['phases']
    result['ending']=ending
    phase=json.loads((OUT.parent/'integration/phase-events.json').read_text())['runs'][REFERENCE]
    result['clocks']={'source':'../integration/phase-events.json','originalEnglish':clocks(ENDING),
                      'originalPortuguese':clocks('br-handoff'),
                      'browserPortuguese':{'partyMs':phase['portPartyMs'],
                                           'creditsToTitleMs':phase['portCreditsToTitleMs']}}
    assert result['clocks']['originalPortuguese']['partyMs']==phase['originalPartyMs']
    result['scrolling']=scrolling()
    audio={locale:files(locale,requested) for locale in LABELS}
    for rid in requested:
        a,p,u=[v['requests'][rid] for v in audio.values()]
        assert a['sha256']==u['sha256']!=p['sha256']
        assert a['event']==p['event']!=u['event']
    result['resourceOrder']=requested
    result['languageBanks']=audio
    result['allEnglishPayloadsMatchUK']=True
    (OUT/'supplement-en-BR.json').write_text(json.dumps(result,indent=2,ensure_ascii=False)+'\n')
    print(json.dumps(result['clocks']))


if __name__=='__main__':main()
