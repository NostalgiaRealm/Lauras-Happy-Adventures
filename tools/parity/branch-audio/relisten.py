"""Re-match earlier game PCM captures against independently verified CD clips."""
import os
for var in ('OPENBLAS_NUM_THREADS','MKL_NUM_THREADS','OMP_NUM_THREADS','NUMEXPR_NUM_THREADS'):
    os.environ[var]='1'
import gzip, json, wave
import numpy as np
from scan import ROOT,LANGS,PLAYER,OUT,sha,write


def envelope(pcm,window):
    mono=np.frombuffer(pcm,'<i2').astype(np.float64).reshape(-1,2).mean(axis=1)
    rms=np.sqrt(np.mean(mono[:len(mono)//window*window].reshape(-1,window)**2,axis=1))
    return rms-np.convolve(rms,np.ones(61)/61,mode='same')


def match(recorded,reference):
    samples=len(reference)
    energy=np.cumsum(np.r_[0,recorded**2])
    norm=np.sqrt(np.sum(reference**2)*(energy[samples:]-energy[:-samples]))
    score=np.correlate(recorded,reference,mode='valid')/np.maximum(norm,1)
    at=int(np.argmax(score))
    return dict(correlation=round(float(score[at]),5),seconds=round(at*110/22050,4))


def run():
    base=ROOT/'evidence'
    work=ROOT/'work'
    voices=json.loads((base/'browser/voices/match.json').read_text())
    scope=json.loads((base/'parity/integration/scope-audio.json').read_text())['results']
    with gzip.open(OUT/'samples.json.gz')as f:samples=json.load(f)
    output={}
    for p3,rid in ((False,'002700e9'),(True,'00400009')):
        references={}
        for p in PLAYER:
            if p3!=p.endswith('-p3'):continue
            path=(work/'parity/langstage'/(LANGS[p].split('/')[1]+'.wav') if p3 else
                  work/'editions-audio'/(LANGS[p].replace('/','-')+'-2.wav'))
            with wave.open(str(path),'rb')as wav:
                assert (wav.getframerate(),wav.getnchannels(),wav.getsampwidth())==(44100,2,2)
                pcm=wav.readframes(wav.getnframes())
            assert sha(pcm)==samples[p]['samples'][rid]['pcmSha256']
            references[p]=envelope(pcm,220)
        for p in references:
            if p3:
                run,= [key for key,v in scope.items() if v['language']['locale']==p]
                path=work/'parity'/run/'voice.pcm'
                expected=scope[run]['pcm_sha256']
            else:
                path=work/'long'/p/'intro.pcm'
                expected=voices[p]['samples_sha256']
            pcm=path.read_bytes()
            assert sha(pcm)==expected
            captured=envelope(pcm,110)
            matches={p2:match(captured,ref) for p2,ref in references.items()}
            ranked=sorted(matches,key=lambda k:-matches[k]['correlation'])
            assert ranked[0]==p and matches[p]['correlation']>.65,(p,matches)
            output[p]=dict(resource=rid,source=path.relative_to(ROOT).as_posix(),captureSha256=sha(pcm),
                best=p,runnerUp=ranked[1],matches=matches)
            print(p,matches[p],matches[ranked[1]])
    assert len(output)==12
    write(OUT/'recordings.json',dict(scope='Fresh match against previous PCM captures, not a new game run.',profiles=output))


if __name__=='__main__':run()
