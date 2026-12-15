"""Record just the private sink used by a French or German P3 test installation."""
import argparse
import json
from pathlib import Path
import subprocess
import sys
import time
import wave

from drive import Retail
from wand_branch import P3_LENS
from summarize import OUT, WORK, ROOT

sys.path.insert(0,str(ROOT/'tools/editions'))
from audit import DISCS, tracks
sys.path.insert(0,str(ROOT/'tools/retail'))
from compare import envelope, match
import numpy as np


def play(tag):
    g=Retail(tag)
    locale=P3_LENS[tag]
    assert g.profile['locale']==locale
    s=g.state()
    assert s['s']=='grenier' and s['k']==9 and s['r']==1 and s['p'][2]>8
    a=g.actors('grenier')
    assert a['iDummyGrenier3etage']['r']==0
    assert a['iDummyTelescope']['v'][4]<1.6
    target='laura_parity_'+g.display[1:]+'.monitor'
    sources=subprocess.check_output(['pactl','list','short','sources'],text=True)
    assert any(line.split()[1]==target for line in sources.splitlines())
    with (g.base/'scope.pcm').open('xb') as f:
        proc=subprocess.Popen(['parec','--device='+target,'--format=s16le','--rate=22050','--channels=2','--raw'],stdout=f)
        try:
            time.sleep(.8)
            assert proc.poll() is None
            g.route('shot:scopeface Space:165:2200 mode:25 shot:scope wait:16000 shot:scope-end'.split())
            g.route('Right:860:790 shot:east Escape:165:1320 mode:9 shot:escape'.split())
            assert proc.poll() is None
        finally:
            proc.terminate()
            proc.wait()


def audit(tag,decoder):
    base=WORK/tag
    recording=envelope(np.fromfile(base/'scope.pcm',dtype='<i2'))
    scores={}
    for language in ('English','French','German'):
        bank=DISCS/'p3/GameData/World/Sound'/language/'Bnk_36.bnm'
        sample,=[t for t in tracks(bank) if t['id']=='00400009']
        clip=base/(language+'.wav')
        subprocess.run([decoder,'-s',str(sample['index']),'-o',str(clip),str(bank)],stdout=subprocess.DEVNULL,check=True)
        with wave.open(str(clip)) as sound:
            sample.update(rate=sound.getframerate(),frames=sound.getnframes())
        result=match(recording,clip)
        scores[language]=dict(sample=sample,onset=result['onset_s'],score=result['normalized_envelope_correlation'])
    print(tag,scores)
    (base/'scope-audio.json').write_text(json.dumps(scores,indent=2)+'\n')


if __name__=='__main__':
    p=argparse.ArgumentParser()
    p.add_argument('tag',choices=tuple(P3_LENS))
    p.add_argument('--compare',metavar='VGmstream')
    args=p.parse_args()
    if args.compare:audit(args.tag,args.compare)
    else:play(args.tag)
