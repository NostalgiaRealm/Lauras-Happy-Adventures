"""Decode every retail V_ sample via vgmstream and verify its resource ID and PCM."""
import os
for var in ('OPENBLAS_NUM_THREADS','MKL_NUM_THREADS','OMP_NUM_THREADS','NUMEXPR_NUM_THREADS'):
    os.environ[var]='1'
import io, wave, json, subprocess, argparse
from collections import defaultdict
from pathlib import Path
import numpy as np
from scan import LANGS, MEDIA, WORK, voice_resources, write, sha


def run(cli,profile):
    root=MEDIA/LANGS[profile].split('/')[0]
    clips,groups=voice_resources(profile)
    directory=WORK/'decoded'
    directory.mkdir(exist_ok=True,parents=True)
    env=os.environ.copy()
    for key in ('HOME','TMPDIR','XDG_CONFIG_HOME','XDG_CACHE_HOME','XDG_DATA_HOME'):
        env[key]=str(directory)
    def execute(bank,*args):
        p=subprocess.run([cli,'-i',*args,bank],cwd=directory,env=env,
                         capture_output=True,check=True,timeout=60)
        if p.stderr.strip():raise ValueError((bank,p.stderr[:192]))
        return p.stdout
    bybank=defaultdict(list)
    for rid,sample in clips.items():bybank[sample['bank']].append((rid,sample))
    warnings=[];versions=set()
    for path,samples in bybank.items():
        bank=root/path
        metadata=execute(bank,'-m','-I','-s','1','-S','0')
        infos={info['streamInfo']['name'].split('/01-')[-1][:8]:info for line in metadata.splitlines() if line.strip()
               for info in (json.loads(line),)}
        for rid,c in samples:
            info=infos[rid]
            c['subsong']=info['streamInfo']['index']
            versions.add(info['version'])
            stream=info['streamInfo']['name']
            assert '/01-'+rid in stream,(profile,rid,path,c['index'],stream)
            data=execute(bank,'-s',str(c['subsong']),'-p')
            with wave.open(io.BytesIO(data),'rb') as wav:
                fmt=[wav.getframerate(),wav.getsampwidth()*8,wav.getnchannels()]
                frames=wav.getnframes()
                pcm=wav.readframes(frames)
            assert fmt==c['format'],(profile,rid,fmt,c['format'])
            assert frames==info['playSamples'] and len(pcm)==frames*fmt[2]*2
            raw=np.frombuffer(pcm,'<i2').reshape(-1,fmt[2]).astype(np.int32)
            peaks=np.abs(raw).max(axis=0).tolist()
            nonzero=int(np.count_nonzero(raw))
            c.update(frames=frames,pcmSha256=sha(pcm),peak=peaks,nonzero=nonzero,
                     stream=stream,encoding=info['encoding'])
            if not all(peaks) or nonzero==0:warnings.append([rid,'silent channel'])
            if frames<fmt[0]*.05:warnings.append([rid,'shorter than 50 ms'])
    report=dict(profile=profile,versions=sorted(versions),samples=clips,groups=groups,warnings=warnings)
    write(directory/(profile+'.json'),report,True)
    print(profile,len(clips),len(groups),'warnings',warnings[:10],flush=True)


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('vgmstream',type=Path)
    parser.add_argument('profiles',nargs='*')
    args=parser.parse_args()
    for profile in args.profiles or LANGS:run(args.vgmstream.absolute(),profile)
