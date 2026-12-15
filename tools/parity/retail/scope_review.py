"""Audit P3 language selection from opening text through telescope playback."""
import argparse
import json
from pathlib import Path
import re
from check import read
from summarize import OUT, WORK, rows
from telescope import difference, frame

SOURCES={'p3-scope-fr':'English','p3-lens-fr':'French','p3-lens-de':'German'}


def actors(tag,label):
    sample,=[r for r in rows(WORK/tag/'actors.jsonl') if r['command']=='shot:'+label]
    return {tuple(a['ids']) for a in sample['actors'].values()}


def report(tag,browser=None):
    control,_=read('p3-scope')
    data,shots=read(tag)
    lang=SOURCES[tag]
    p3=data['p3Language']
    assert p3['effective']==lang
    defaulted=tag=='p3-scope-fr'
    assert p3['defaulted']==defaulted
    assert data['checkpoint']['sha256']==control['checkpoint']['sha256']
    matches={}
    for name in ('stockrestore','bedroomreturn','atticentrance','scope'):
        base,seen=actors('p3-scope',name),actors(tag,name)
        matches[name]=dict(control=len(base),seen=len(seen),extra=sorted(seen-base),missing=sorted(base-seen))
    assert shots['scope'][0]['k']==shots['east'][0]['k']==25
    assert shots['escape'][0]['k']==9
    assert [4,'00400009'] in shots['scope'][0]['sounds']
    if not defaulted:
        for name in ('scope','scope-end','east','escape'):
            assert shots[name][0]['language']==lang
    signals=data['lensAudio']
    assert max(signals,key=lambda k:signals[k]['score'])==lang
    assert signals[lang]['score']>.6 and all(v['score']<.5 for k,v in signals.items() if k!=lang)
    record=dict(source=tag+'.json',language=p3,matchedRecording=lang,actorSetsVsUK=matches,
                channel2Floor=[ms for ms,v in data['voices'] if v=='00400008'],
                introAudio=signals,
                screenshots={name:shots[name][0]['view'] for name in ('retailmenu','stocksaved','stockrestore','scope','east','escape')})
    if browser:
        assert re.fullmatch('[a-zA-Z0-9_-]+',browser)
        path=OUT.parent/browser
        entry=next(r for r in rows(path/'progress.jsonl') if r.get('mode')==25 and '400009' in r.get('sound',[]))
        label=next(r['command'][5:] for r in rows(path/'progress.jsonl') if r.get('mode')==25 and r.get('command','').startswith('shot:'))
        img=path/(label+'.jpg')
        record['browser']=dict(trace='../'+browser+'/progress.jsonl',cueStep=entry['step'],openingImage='../'+browser+'/'+img.name,
                               centerDifference=difference(frame(OUT/shots['scope'][0]['view']),frame(img)))
    return record


def main():
    parser=argparse.ArgumentParser()
    parser.add_argument('pairs',nargs='*',help='optional tag=browserRun')
    args=parser.parse_args()
    pairs=dict(p.split('=',1) for p in args.pairs)
    assert set(pairs)<=set(SOURCES)
    data={'scope':('Private stock runs with 12 unmodified copies of UK files. The first run used the baseline '
                   'INI section. The next two used the section read by the P3 program. Channel 4 cue 00400009 '
                   'checked against all three decoded samples using normalized envelope correlation on the '
                   'private output sink. The two letter language in a tag denotes the requested language.'),
          'runs':{}}
    for t in SOURCES:
        result=report(t,pairs.get(t))
        data['runs'][t]=result
        print(t,result['matchedRecording'],result.get('browser'),result['actorSetsVsUK'])
    (OUT/'telescope-languages.json').write_text(json.dumps(data,indent=2)+'\n')


if __name__=='__main__':main()
