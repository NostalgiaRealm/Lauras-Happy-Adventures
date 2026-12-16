#!/usr/bin/env python3
"""Record the x86 input driver's stimuli, results and state checks for paired WebAssembly replay."""
import gzip,sys
sys.dont_write_bytecode=True
import inputs
from native import BASE, WORK, OUTDIR, HERO, LOCALES, sha, json, records, compact
from inputs import SPACE, ENTER, NUMENTER, IPT, VM
import audio
from unicorn.x86_const import UC_X86_REG_ESP as ESP

# Keep guest inputs and BNM references outside the translated machine's code map.
TEST=0x7000000
inputs.NAME,inputs.REF,inputs.RAW=TEST+0x1000,TEST+0x800,TEST+0x4000
audio.BANK=0x9000000
REPLAY=WORK/'replay'

class Record(inputs.Input):
    recording=False
    def __init__(self,profile):
        super().__init__(profile)
        self.stream=[]
        self.inside=False
        self.saves=self.uc.mem_write
        self.uc.mem_write=self.save
        self.probes=[]
        self.bodies=set()

    def buttons(self):
        self.uc.mem_map(TEST,0x10000)
        super().buttons()

    def save(self,at,data):
        if self.recording and not self.inside:
            self.stream.append(['w',at,bytes(data).hex()])
        self.saves(at,data)

    def word(self,ptr):
        value=super().word(ptr)
        if self.recording and not self.inside:self.stream.append(['d',ptr,value])
        return value

    def byte(self,ptr):
        value=super().byte(ptr)
        if self.recording and not self.inside:self.stream.append(['b',ptr,value])
        return value

    def string(self,ptr):
        value=super().string(ptr)
        if self.recording and not self.inside:self.stream.append(['z',ptr,value])
        return value

    def sample(self,c,pc,size,user):
        super().sample(c,pc,size,user)
        if self.recording:
            resource=self.word(c.reg_read(ESP)+4)
            self.probes.append([resource,self.word(resource),self.serial])

    def call(self,name,*args):
        if not self.recording:return super().call(name,*args)
        assert not self.inside
        self.inside=True
        pc=self.l[name] if isinstance(name,str) else name
        before=len(self.probes)
        result=super().call(name,*args)
        self.inside=False
        mask=0
        if name in ('get','lookup',self.api['wait']):mask=0xffffffff
        if pc==self.api['wait']+0x30:mask=255
        if pc==self.audio['update']:mask=65535
        self.stream.append(['c',pc,args,mask,result&mask])
        if len(self.probes)>before:
            self.stream.append(['s',self.probes[-1]])
        return result

    def image(self,address,size):
        data=bytes(self.uc.mem_read(address,size))
        key=sha(data)
        if key not in self.bodies:
            self.bodies.add(key)
            dest=REPLAY/(key+'.bin.gz')
            if not dest.exists():dest.write_bytes(gzip.compress(data,compresslevel=1,mtime=0))
        self.stream.append(['i',address,key])

    def scene(self,scene):
        self.recording=False
        super().scene(scene)
        # Snapshot fixtures before the first case. Exclude all PE code and
        # globals except this exact list of harness-supplied pointers.
        self.stream.append(['scene',scene])
        for loc in (VM,IPT,HERO,BASE['1400'],BASE['1401'],BASE['1500']):
            self.image(loc,0x100000)
        for n,(ptr,count,digest) in self.banks.items():
            size=0x100+44+32*count+92*self.word(ptr+16)
            self.image(ptr-0x100,size)
        for address in (self.l['hero'],self.l['ring'],self.l['binary'],self.l['band'],
                        self.api['device'],self.api['device']+24,self.api['count'],self.api['count']+4,
                        self.audio['bankList'],inputs.RAW+0x408):
            if address:self.image(address,4)
        self.image(self.l['style'],1)
        self.stream.append(['keyboard',inputs.RAW+0x41c])
        self.recording=True

    def runChoice(self,edge,rule,confirm,skip):
        self.stream.append(['case',edge,rule,confirm,skip])
        out=super().runChoice(edge,rule,confirm,skip)
        self.stream.append(['end',out])
        return out

    def store(self,late=False):
        if not late:
            meta=json.loads((OUTDIR/'inputs.json').read_bytes())['profiles'][self.locale]
            assert meta['counts']==self.tally and meta['speakerTransitions']==self.audioStates
            assert len(self.probes)==self.tally['selected']
            assert meta['binary']==self.digest and meta['fixSha256']==self.fixhash
        payload=dict(profile=self.locale,family=self.f,stream=self.stream,audio=self.audio,
                     stubs=self.stubs,api=self.api,visual=self.l['visual'],temp=audio.TEMP)
        tag=self.locale+('-late' if late else '')
        (REPLAY/(tag+'.json.gz')).write_bytes(gzip.compress(compact(payload),compresslevel=1,mtime=0))
        print(self.locale,len(self.probes),len(self.stream),flush=True)

def main():
    REPLAY.mkdir(exist_ok=True,parents=True)
    for profile in sys.argv[1:] or LOCALES:
        cpu=Record(profile)
        scene=None
        for edge,row in sorted(records(profile).items()):
            if not row.get('choice'):continue
            if scene!=edge.split('/')[0]:
                scene=edge.split('/')[0]
                cpu.scene(scene)
            for rule in (9,57):
                for key in (SPACE,ENTER,NUMENTER):
                    result=cpu.runChoice(edge,rule,key,(rule==9)==(key!=ENTER))
                    assert result==row.get('next',row['to'])
        cpu.store()
if __name__=='__main__':main()
