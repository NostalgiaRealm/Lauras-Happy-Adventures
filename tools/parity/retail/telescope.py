"""Measure the Pentium III telescope through the retained keyboard captures."""
from pathlib import Path
import json
from PIL import Image, ImageChops, ImageDraw, ImageStat
from check import read, OUT
from summarize import rows, WORK

STEPS=('seat','jumpseat','scopeface','scope','opening','east','north','west','south',
       'home','confirm','view2','use','view3','escape',
       'again-scope','scope-skipped','rightedge','topedge','leftedge','bottomedge','edge-exit')


def aperture():
    im=Image.new('L',(640,480),0)
    ImageDraw.Draw(im).ellipse((238,158,402,322),fill=255)
    return im


def frame(path):
    with Image.open(path) as im:
        assert im.size==(640,480)
        return im.convert('RGB')


def difference(a,b):
    return round(sum(ImageStat.Stat(ImageChops.difference(a,b),aperture()).mean)/3,3)


def compare():
    data,shots=read('p3-scope')
    browser_dir=OUT.parent/'telescope'
    browser={r['command'][5:]:r for r in rows(browser_dir/'progress.jsonl') if r.get('command','').startswith('shot:')}
    phases=[]
    panning=[]
    prior={}
    for key in STEPS:
        r,g,a=shots[key]
        item={'label':key,'retailMs':r['ms'],'mode':r['k'],'position':r['p'],'retailImage':r['view']}
        if key in browser:
            b=browser[key]
            item.update(browserStep=b['step'],browserMode=b['mode'],browserPosition=b['position'])
        paths={'retail':OUT/r['view']}
        if (browser_dir/(key+'.jpg')).exists():
            paths['browser']=browser_dir/(key+'.jpg')
            item['browserImage']='../telescope/'+key+'.jpg'
        item['channel4']=[v for c,v in r['sounds'] if c==4]
        if key in ('opening','east','north','west','south','rightedge','topedge','leftedge','bottomedge'):
            images={k:frame(p) for k,p in paths.items()}
            if prior and not key.endswith('edge'):
                transitions={k:difference(im,prior[k]) for k,im in images.items() if k in prior}
                panning.append(dict(direction=key,meanChannelChange=transitions))
            prior=images
            if 'browser' in images:item['betweenCaptures']=difference(*images.values())
        phases.append(item)
    lens=json.loads((WORK/'p3-scope/edges.json').read_text())
    reference=json.loads((browser_dir/'scope.json').read_text())
    assert all(v==reference['opened'][k] for k,v in lens['opened'].items() if k!='tick')
    for key,limit in lens['limits'].items():
        other=reference['limits'][key]
        assert limit['start']==other['start'] and limit['end']==other['end']
        assert len(set(limit['samples'][-6:]))==1
    lens.update(browserReference='../telescope/scope.json',allLimitsEqual=True)
    intro,exit_ms=shots['seat'][0]['ms'],shots['floor-space'][0]['ms']
    sound=[[ms-intro,v] for ms,v in data['voices'] if intro<ms<exit_ms]
    report=dict(scope=('Separate P3 UK keyboard runs from the same two-reward checkpoint. '
                       'Times include the stock dialogue, controls and idle waits. '
                       'Mean absolute RGB changes are computed in a central disk of radius 82 px '
                       'in the retained 640 by 480 captures. The timings and angles can differ.'),
                original='p3-scope.json',browser='../telescope/progress.jsonl',
                lens=lens,samples=phases,motion=panning,channel2AfterSeatMs=sound)
    (OUT/'telescope.json').write_text(json.dumps(report,indent=2)+'\n')
    print([(r['label'],r['mode'],r.get('browserMode')) for r in phases])
    print(panning,sound)


if __name__=='__main__':compare()
