"""Read retail bank tables and observe the final type-1 resource calls."""
from pathlib import Path
import collections, struct
from unicorn.x86_const import UC_X86_REG_EAX as EAX, UC_X86_REG_ESP as ESP
from openspace import u32,sha
from openspace_sound_sites import bank_paths

BANK=0x10000000
TEMP=0x1002000

def addresses(f):
    delta=0x80 if f=='nlit' else 0
    at=lambda std,p3: p3 if f=='p3' else std+delta
    return dict(
        bankList=0x9405c0 if f=='p3' else 0x821dc0,
        bands=0x7d9a34 if f=='p3' else 0x6c14d4 if f=='nlit' else 0x6c14cc,
        update=0x422f10 if f=='p3' else 0x41ccd0,
        event=at(0x4de6b0,0x506c20),
        relocate=at(0x4dfe60,0x508440),
        dispatch=at(0x4e4c70,0x50d3d0),
        sample=at(0x4e0910,0x508f30),
        error=at(0x4d7d40,0x4ffd40),
        errorEx=at(0x4d7da0,0x4ffda0),
        enter=at(0x4e04b0,0x508a90),
        leave=at(0x4e0600,0x508be0),
        trace=at(0x4e0450,0x508a30),
        malloc=at(0x4d78f0,0x4ff9a0),
        space=at(0x4d8d50,0x500d70),
        freeChannel=at(0x4e4190,0x50c8d0),
        bind=at(0x4e4240,0x50c980),
        bookkeeping=at(0x4d8460,0x500480),
        info=at(0x4e5680,0x50ddf0),
        notify=at(0x4e2670,0x50ad50),
        monitor=at(0x4d8080,0x500080),
    )

class Sound:
    def setup_audio(self):
        self.banks={}
        self.audio=a=addresses(self.f)
        self.eventids={}
        self.unknown=[]
        self.errors=[]
        self.ptrs={}
        self.resources={}
        self.serial=None
        self.pendingFault=None
        self.samples=collections.Counter()
        self.speakers={}
        self.stubs={}
        def stub(addr,ret=0,pop=0):
            self.stubs[f'{addr:08x}']=[ret,pop]
            self.uc.mem_write(addr,b'\xb8'+struct.pack('<I',ret)+b'\xc2'+struct.pack('<H',pop))
        # Supply display-only CRT sinks for missing binary event messages.
        # Neither function performs the native hash search or fallback.
        for n,iat in enumerate((0x9527ac,0x952854) if self.p3 else (0x58c208,0x58c298)):
            adr=TEMP+32*n
            self.put(iat,adr)
            stub(adr)
        for k,pop in [('error',8),('errorEx',12)]:
            stub(a[k],0,pop)
            self.watch(a[k],self.error)
        self.put(a['bands'],TEMP+0x800)
        if not self.p3:
            # x87 CRT ftol. The drained channel is already at time -2 so its
            # frame number is discarded by the retail mouth update.
            self.put(0x58c24c,TEMP+0x40)
            self.uc.mem_write(TEMP+0x40,b'\xdd\xd8\x31\xc0\x31\xd2\xc3')
        for k in ('enter','leave','space','bookkeeping','info','monitor'):
            stub(a[k])
        stub(a['trace'],0,8)
        stub(a['malloc'],TEMP+0x100,8)
        stub(a['freeChannel'],TEMP+0x200)
        stub(a['sample'],1,20)
        stub(a['notify'],0,20)
        stub(a['bind'],1)
        self.watch(self.l['sound'],self.sound)
        self.watch(a['sample'],self.sample)
        self.watch(a['dispatch'],self.dispatch)
        # Match the disc's language-specific load tree. Two obsolete BNM files
        # under PT/Greek have a different count from the live-script bank lists.
        edition,language=self.media.lower().split('/')
        banks=bank_paths()
        index=banks[edition,None] | banks[edition,language]
        if edition=='pt':
            for n in (7,12): index[n]=banks[edition,None][n]
        self.uc.mem_map(BANK,0x800000)
        for n,row in sorted(index.items()):
            # Runtime BNM keeps a relocated header and contiguous 32/92 byte records.
            with (self.disc/row['path']).open('rb') as stream:
                header=stream.read(44)
                ver,off,events,soff,sounds=struct.unpack_from('<5I',header)
                assert ver==0 and off==44 and soff==44+32*events
                tables=header+stream.read(32*events+92*sounds)
            assert len(tables)==soff+92*sounds and len(tables)<0x1ff00 and n<64
            node=BANK+n*0x20000
            ptr=node+0x100
            self.uc.mem_write(ptr,tables)
            self.put(ptr+4,ptr+off)
            self.put(ptr+12,ptr+soff)
            self.put(node,n)
            self.put(node+0x20,ptr)
            self.put(node+0x38,self.word(a['bankList']))
            self.put(a['bankList'],node)
            self.banks[n]=(ptr,events,sha(tables))
        self.bankHash=sha(''.join(f'{n}:{h}\n' for n,(_,_,h) in self.banks.items()).encode())

    def error(self,c,pc,size,user):
        self.errors.append(dict(event=f'{self.sndEvent:08x}',pc=f'{pc:08x}',code=f'{self.word(c.reg_read(ESP)+4):x}'))

    def request(self,event):
        if event not in self.ptrs:
            self.sndEvent=event
            ptr=self.call(self.audio['event'],event)
            if ptr:
                base,num,_=self.banks[event>>16]
                ix=event&65535
                assert ix<num and ptr==base+44+ix*32,(hex(event),hex(ptr),num)
                self.eventids[ptr]=f'{event:08x}'
                if self.word(ptr+4)==1:
                    # Convert the BNM's resource ID to the real resource table
                    # pointer with the original event relocation routine.
                    assert self.call(self.audio['relocate'],ptr)==1
            else:
                self.unknown.append(f'{event:08x}')
            self.ptrs[event]=ptr
        return self.ptrs[event]

    def sound(self,c,pc,size,user):
        esp=c.reg_read(ESP)
        owner,band,ptr,a,b=struct.unpack('<5I',c.mem_read(esp+4,20))
        assert band==1 and a==b==0 and owner==self.expectedOwner
        field=self.word(self.word(owner+4))+self.l['field']
        voice=self.word(field)
        assert voice and self.word(voice+12)==ptr,(self.key,hex(voice),hex(ptr))
        event=self.eventids.get(ptr)
        if ptr and not event:
            # Leave ESI untouched. Capture the CPU only to allow a secondary
            # branch projection past a verified malformed-pointer read.
            self.pendingFault=c.context_save()
        label='1401' if voice>=0x2200000 else '1400'
        coord=f'{label}+{voice-(0x2200000 if label=="1401" else 0x2100000):06x}'
        self.speakers[self.key]=[coord,event]
        self.requests.append([self.key,event])
        self.clear.append((field,voice,ptr))
        self.eventptr=ptr
        self.sampled=False

    def dispatch(self,c,pc,size,user):
        esp=c.reg_read(ESP)
        resource,params,flags,opt,serial,_=struct.unpack('<6I',c.mem_read(esp+4,24))
        assert resource and resource==self.word(self.eventptr+8) and flags==opt==0
        self.serial=serial
        self.stats['dispatches']+=1

    def sample(self,c,pc,size,user):
        esp=c.reg_read(ESP)
        resource,params,flags,opt,serial=struct.unpack('<5I',c.mem_read(esp+4,20))
        assert self.serial==serial and resource==self.word(self.eventptr+8)
        assert self.word(resource+4)==1
        event=self.eventids[self.eventptr]
        rid=f'{self.word(resource):08x}'
        previous=self.resources.setdefault(event,rid)
        assert previous==rid
        self.samples[event]+=1
        self.sampled=True

    def resume_fault(self):
        pc,access,ptr,size=self.last
        field,voice,event=self.clear[-1]
        assert self.locale=='de-p3' and pc=='0x50135e' and int(ptr,16)==event+4 and size==4
        c=self.uc
        self.bad.append(dict(key=self.key,record=self.speakers[self.key][0],eventPointer=hex(event),pc=pc,read=ptr,bytes=size))
        c.context_restore(self.pendingFault)
        self.pendingFault=None
        esp=c.reg_read(ESP)
        c.reg_write(EAX,-2)
        c.reg_write(ESP,esp+4)
        c.emu_start(self.word(esp),0x1000000,count=100000)

    def complete_audio(self):
        completed,self.clear=self.clear,[]
        for field,voice,ptr in completed:
            serial=self.word(voice+(0x10 if self.p3 else 0x14))
            assert self.word(voice+(0x20 if self.p3 else 0x24))==0xffffffff
            if ptr in self.eventids:
                assert self.sampled and serial==self.serial,(self.key,serial,self.serial)
            else:
                assert not self.sampled and serial==0xfffffffe
                if not ptr: self.stats['nullEvent']+=1
            if ptr and ptr not in self.eventids:
                # Only a synthetic continuation is possible past a real read
                # fault. Never dereference the corrupt record's subtitle fields.
                self.put(field,0)
                continue
            owner=field-self.l['field']-0x200
            channel=self.byte(voice+(20 if self.p3 else 24))
            code=self.call(self.audio['update'],owner,channel)
            assert code&65535==0xfc18 and self.word(field)==0,(self.key,hex(voice),hex(code))
            self.stats['retired']+=1
