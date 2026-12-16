"""Decode the active VFS output and verify the actual substituted resource."""
import argparse, io, json, os, struct, subprocess, wave
from pathlib import Path
from scan import WORK,OUT,sha,write,blocks,paths,ci,source,tables,u32,relocation


def run(cli):
    directory=WORK/'pigeon'
    report=json.loads((directory/'report.json').read_text())
    root,levels,_,_,_,chosen,_=paths('pt-PT')
    path=directory/'bnk_38.bnm'
    raw=chosen[38].read_bytes()
    changed=path.read_bytes()
    a,events,original=tables(chosen[38])
    b,current,patched=tables(path)
    assert a[:6]==b[:6] and events==current and len(original)==len(patched)==114
    # Compare every byte of the other 113 samples, even non-dialogue sounds.
    altered=[]
    for i,(before,after) in enumerate(zip(original,patched,strict=True)):
        section={2:5,4:8}[before[17]]
        x=a[section]+before[4];y=b[section]+after[4]
        assert before[:3]==after[:3] and before[5:]==after[5:]
        if raw[x:x+before[3]]!=changed[y:y+after[3]]:
            altered.append(i)
    assert altered==[105]
    rid='002a000d'
    def clip(profile):
        return json.loads((WORK/'decoded'/(profile+'.json')).read_text())['samples'][rid]
    pt,br,uk=map(clip,('pt-PT','pt-BR','en-GB'))
    assert pt['pcmSha256']==uk['pcmSha256']!=br['pcmSha256']
    assert sha(changed[pt['at']:pt['at']+br['bytes']])==br['sha256']
    env={**os.environ,'HOME':str(directory),'TMPDIR':str(directory)}
    wav=subprocess.run([cli,'-i','-p','-s',str(pt['subsong']),path],cwd=directory,env=env,
        timeout=30,capture_output=True,check=True)
    assert not wav.stderr
    with wave.open(io.BytesIO(wav.stdout),'rb') as f:
        assert [f.getframerate(),f.getsampwidth()*8,f.getnchannels()]==br['format']
        assert f.getnframes()==br['frames']
        decoded=sha(f.readframes(f.getnframes()))
    assert decoded==br['pcmSha256']
    report['sound']=dict(key='2etage/mgrandpere_aidesurpigeon2',resource=rid,
        bank=38,subsong=pt['subsong'],eventsUnchanged=len(events),otherSamplesUnchanged=113,
        originalBritishPCM=pt['pcmSha256'],brazilianPCM=br['pcmSha256'],activePCM=decoded,
        payload=br['sha256'],format=br['format'],frames=br['frames'])

    # Verify all existing relocation inputs. The mouth pointer is the sole
    # changed target, and the 0x1500 dialogue field still uses the local entry.
    def level(folder):
        return ci(folder,'2etage')
    retail=blocks(source(level(levels),'2etage','lng').read_bytes())
    translation=blocks(source(level(paths('pt-BR')[1]),'2etage','lng').read_bytes())
    edited=blocks((directory/'2etage.lng').read_bytes())
    assert edited.keys()==retail.keys()
    for k in edited:
        assert edited[k].base==retail[k].base
        if k!=0x1401:assert edited[k].data==retail[k].data
    changed_sites=[];total=0
    for key,table in relocation(source(level(levels),'2etage','rtg').read_bytes(),False):
        if key not in retail or not retail[key].data:continue
        for address,mod,num in struct.iter_unpack('<IBB',table):
            total+=1
            at=address-retail[key].base
            if u32(edited[key].data,at)!=u32(retail[key].data,at):
                changed_sites.append((key,at,256*mod+num))
    assert changed_sites==[(0x1401,0x6270,0x1401)]
    speech=edited[0x1401]
    assert u32(edited[0x1500].data,0x1be64)==speech.base+0x6268
    frames,rate,lip,_,event=struct.unpack_from('<5I',speech.data,0x6268)
    assert (frames,rate,event)==(197,15,0x260069)
    i=lip-speech.base
    mouth=speech.data[i:i+frames*3]
    assert len(mouth)==591 and mouth==translation[0x1401].data[0x6350+60:0x6350+60+frames*3]
    report['lips']=dict(event='00260069',field='1500+01be64',speech='1401+006268',
        originalFrames=180,frames=frames,perSecond=rate,bytes=len(mouth),sha256=sha(mouth),
        relocationSites=total,soleChangedTarget='1401+006270')
    write(OUT/'pigeon.json',report)
    print(report['sound'],report['lips'])


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('vgmstream',type=Path)
    run(parser.parse_args().vgmstream.absolute())
