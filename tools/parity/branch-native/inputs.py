#!/usr/bin/env python3
"""Exercise real IPT, AI handlers, DLG animation gates and handoff from Kim1 rules 9/57."""
import sys
sys.dont_write_bytecode=True
from native import Cpu, OUT, ROOT, OUTDIR, BASE, HERO, STOP, NAME, LOCALES, blocks, records, json, sha
from collections import Counter

VM=BASE['1100']
IPT=0x6000000
REF=STOP+0x800
RAW=STOP+0x4000
DJ=HERO+0xf0000
LEFT,RIGHT,SPACE,ENTER,NUMENTER=0xcb,0xcd,0x39,0x1c,0x9c
SCAN={LEFT:0x10,RIGHT:0x40,SPACE:0x90,ENTER:0xa0,NUMENTER:0xa0}
BUTTONS=['Left_Key','Right_Key','Action_Key','Button_Left','Button_Right','Button_Paf','Button_Enter']

class Input(Cpu):
    def __init__(self,profile):
        super().__init__(profile)
        p=self.p3
        t=0x80 if self.f=='nlit' else 0
        self.api=dict(read=0x4bd7d0 if p else 0x49ad90, device=0x8f5ee0 if p else 0x7dad40,
                      buffer=0x4c0e00 if p else 0x49e3d0, count=0x8f65c8 if p else 0x7db428,
                      action=0x4366a0 if p else 0x42c980, uppercase=0x9527fc if p else 0x58c254,
                      edge=0x540570 if p else 0x5151b0+t, speech=0x5417d0 if p else 0x5162f0+t,
                      stop=0x423360 if p else 0x41d150, dialog=0x54f760 if p else 0x522630+t,
                      over=0x542010 if p else 0x516ae0+t, wait=0x5597a0 if p else 0x52b050+t,
                      time=0x815df0 if p else 0x6fb2b0, speaker=0x543580 if p else 0x517d40+t)
        self.scripts={9:(0x12e20,0x130e8),57:(0x1841c,0x186cc)} if p else {
                      9:(0x115d4,0x1189c),57:(0x1683c,0x16aec)}
        self.suspended=[]
        self.tally=Counter()
        self.audioStates=Counter()
        self.buttons()
        self.actor(DJ)
        self.put(DJ+0x104,DJ+0x600)
        self.put(DJ+0x60c,DJ)
        self.uc.mem_map(BASE['1101'],0x100000)
        # This test ends at the intelligence rule field. The receiving behavior
        # and the dummy actor have empty schedules and never run an AI tick.
        self.put(self.newDJ+4,0)

    def buttons(self):
        src=self.media if self.p3 else self.media.split('/')[0]
        buttons=json.loads((OUT/'controls.json').read_bytes())[src]
        self.fix=buttons['source']
        binary=(ROOT/self.fix).read_bytes()
        self.fixhash=sha(binary)
        assert self.fixhash==buttons['sha256']
        image=blocks(binary,self.p3)
        for k,ptr in ((0x1100,VM),(0x700,IPT)):
            self.uc.mem_map(ptr,0x100000)
            self.uc.mem_write(ptr,bytes(image[k].data))
        api=self.api
        # Feed raw scan bytes into the emulated keyboard device only.
        # Sink buffered key logging, action animation and CRT toupper(letter).
        self.put(api['device']+24,RAW+0x400)
        self.put(RAW+0x408,RAW)
        self.put(RAW+0x41c,RAW+0x600)
        for fn in (RAW+0x600,api['action']):
            self.uc.mem_write(fn,b'\xb8\x01\x00\x00\x00\xc3')
        self.uc.mem_write(api['buffer'],b'\xc3')
        self.put(api['uppercase'],RAW+0xc00)
        self.uc.mem_write(RAW+0xc00,b'\x8b\x44\x24\x04\x24\xdf\xc3')
        self.put(api['device'],0x20000)
        self.put(api['count'],41)
        self.put(api['count']+4,IPT+104)
        block=image[0x700]
        self.mapped={}
        for row in buttons['records']:
            off=row['offset']
            if off>1224:continue
            active=row['name'] in BUTTONS
            self.put(IPT+off+24,int(active))
            if not active:continue
            self.mapped[row['name']]=off
            start=row['key_words_offset']
            self.put(IPT+off+4,IPT+start)
            for n,(word,_) in enumerate(row['program']):
                if block.base<=word<block.base+len(block.data):
                    self.put(IPT+start+n*8,IPT+word-block.base)
        assert len(self.mapped)==7
        for rule,(at,end) in self.scripts.items():
            pc=VM+at
            for pos,action in zip((0x10,0x40,0x90,0xa0),BUTTONS[3:]):
                assert self.word(pc+pos)==block.base+self.mapped[action]
                self.put(pc+pos,IPT+self.mapped[action])
            assert self.word(pc+0x28)==0xffffffff and self.word(pc+0x58)==1
            assert self.word(pc+0xb8)==100 and self.word(pc+0xd8)==318+int(self.p3)
            assert self.word(VM+end)==321+int(self.p3)
            self.put(VM+end+16,DJ+0x100)
            self.newDJ=self.word(VM+end+24)+VM-image[0x1100].base
            self.put(VM+end+24,self.newDJ)

    def scene(self,scene):
        super().scene(scene)
        self.kim=self.word(HERO+4)
        # The Select opcode evaluates through the following assignment to
        # Kim's designer integer 0. Supply an int descriptor and action stack.
        for actor in (DJ,*self.actors.values()):
            x=actor+0x400
            for off,ptr in ((0x110,x),(0x400,x+0x20),(0x424,x+0x180),(0x42c,x+0x40),
                            (0x440,x+0x60),(0x448,x+0x100),(0x460,x+0x80),(0x484,x+0xa0),
                            (0x4a0,0),(0x4a4,5)):
                self.put(actor+off,ptr)
        self.put(self.kim+0x430,1)
        self.put(self.kim+0x590,self.kim+0x620)
        self.put(self.kim+0x620,self.kim+0x650)

    def complete_audio(self):
        assert not self.suspended
        self.suspended,self.clear=self.clear,[]

    def drain(self,skip):
        assert len(self.suspended)==1
        if skip:
            field,voice,ptr=self.suspended.pop()
            owner=field-self.l['field']-0x200
            assert self.word(field)==voice and ptr in self.eventids
            self.call(self.api['stop'],owner)
            assert not self.word(field)
            self.tally['skip']+=1
        else:
            self.clear,self.suspended=self.suspended,[]
            super().complete_audio()
            self.tally['release']+=1

    def execute(self,fn,*args):
        return self.call(self.api[fn],*args)

    def condition(self,fn,ptr):
        self.put(REF,0xdeadbeef)
        self.execute(fn,self.kim,ptr,REF)
        v=self.word(REF)
        assert v in (0,1),(fn,hex(ptr),hex(v))
        return v

    def talkState(self):
        node=self.pc+(0x100 if self.rule==9 else 0xf8)
        assert self.word(node-8)==(205 if self.p3 else 200)
        self.execute('speaker',self.kim,node,REF)
        return self.word(REF)

    def keys(self,*scans):
        self.uc.mem_write(RAW+0x101,bytes(self.uc.mem_read(RAW+1,256)))
        raw=bytearray(256)
        for code in scans:raw[code]=128
        self.uc.mem_write(RAW+1,bytes(raw))
        self.execute('read')
        self.tally['polls']+=1

    def edge(self,scan):
        return self.condition('edge',self.pc+SCAN[scan])

    def scroll(self,key):
        if self.edge(key):
            self.execute('dialog',self.kim,self.pc+(0x28 if key==LEFT else 0x58))
            return True
        return False

    def choice(self):
        return self.byte(self.item+self.l['item']['index'])+1

    def wait(self):
        # Original Action_Wait slots start now and finish exactly at +100.
        self.put(self.api['time'],1000)
        wait=self.api['wait']
        assert self.call(wait,self.kim,self.pc+0xb8)==self.pc+0xc0
        for dt,expected in [(0,1),(99,1),(100,4)]:
            self.put(self.api['time'],1000+dt)
            assert self.call(wait+0x30,self.kim)&255==expected

    def select(self,edge):
        self.key=edge
        self.expectedOwner=self.kim
        self.execute('dialog',self.kim,self.pc+0xe0)

    def runChoice(self,edge,rule,confirm,skip):
        self.rule=rule
        self.pc,self.callback=(VM+v for v in self.scripts[rule])
        l=self.l
        self.keys()
        item,which=edge.split('#')
        target=int(which)
        self.key=item
        self.requests=[]
        self.uc.mem_write(NAME,item.split('/')[1].encode('latin1')+b'\0')
        obj=self.item=self.call('lookup',NAME)
        count=self.byte(obj+l['item']['count'])
        assert self.label(obj)==item and 1<=target<=count and count>1
        for name in ('pending','pendingOwner','current'):self.put(l[name],0)
        self.expectedOwner=self.word(obj+l['item']['speaker'])
        self.call('init',obj,1)
        self.call('draw')
        assert len(self.suspended)==1 and self.choice()==1
        during=self.talkState()
        # A press during NPC speech is rejected by the handler. Keep the
        # keys down across speech completion to test the lack of auto-repeat.
        self.keys(LEFT,confirm)
        assert self.edge(confirm) and self.scroll(LEFT)
        assert self.condition('speech',self.pc+0x70)
        self.wait()
        self.select(edge)
        assert self.call('get')==obj and self.choice()==1
        self.tally['blocked']+=1
        self.drain(skip)
        after=self.talkState()
        self.audioStates[f'{during} to {after}']+=1
        for _ in range(2):
            self.keys(LEFT,confirm)
            assert not self.scroll(LEFT) and not self.edge(confirm) and self.choice()==1
        self.keys()
        self.keys(LEFT)
        assert self.scroll(LEFT) and self.choice()==count
        self.keys(LEFT)
        assert not self.scroll(LEFT) and self.choice()==count
        self.keys()
        self.keys(RIGHT)
        assert self.scroll(RIGHT) and self.choice()==1
        self.keys(RIGHT)
        assert not self.scroll(RIGHT) and self.choice()==1
        self.tally['wrapPairs']+=1
        self.keys()
        self.keys(LEFT,RIGHT)
        assert self.scroll(LEFT) and self.scroll(RIGHT) and self.choice()==1
        for _ in range(target-1):
            self.keys()
            self.keys(RIGHT)
            assert self.scroll(RIGHT)
        assert self.choice()==target
        self.keys()
        self.keys(confirm)
        assert self.condition('speech',self.pc+0x70) and self.edge(confirm)
        assert not self.condition('over',self.callback-8)
        self.wait()
        self.select(edge)
        self.keys(confirm)
        assert not self.edge(confirm)
        self.keys()
        nxt=self.call('get')
        if nxt:
            assert not self.condition('over',self.callback-8)
            result=self.label(nxt)
            self.tally['chains']+=1
            self.call('end',1)
        else:
            assert self.condition('over',self.callback-8)
            owner=self.word(l['pendingOwner'])
            assert owner in self.actors.values()
            cb=self.word(l['pending'])
            b=next(k for k in ('1100','1101') if 0<=cb-BASE[k]<0x100000)
            result=f'{b}+{cb-BASE[b]:06x}'
            self.put(cb+4,0)
            for obj in [owner,DJ]:self.put(obj+0x588,0)
            self.execute('dialog',self.kim,self.callback+8)
            assert self.word(owner+0x588)==cb and self.word(DJ+0x588)==self.newDJ
            self.tally['handoffs']+=1
        self.tally['selected']+=1
        return result

def check(profile):
    cpu=Input(profile)
    scene=None
    outputs={}
    for edge,row in sorted(records(profile).items()):
        if not row.get('choice'):continue
        if scene!=edge.split('/')[0]:
            scene=edge.split('/')[0]
            cpu.scene(scene)
        for rule in (9,57):
            for confirm in (SPACE,ENTER,NUMENTER):
                result=cpu.runChoice(edge,rule,confirm,(rule==9)==(confirm!=ENTER))
                assert result==row.get('next',row['to']),(profile,rule,edge,result,row)
                outputs[edge]=result
    print(profile,len(outputs),cpu.tally,cpu.audioStates,flush=True)
    return dict(binary=cpu.digest,fix=cpu.fix,fixSha256=cpu.fixhash,api={k:f'{v:08x}' for k,v in cpu.api.items()},
                scripts={r:[f'1100+{x:06x}' for x in v] for r,v in cpu.scripts.items()},
                verified=outputs,counts=cpu.tally,speakerTransitions=cpu.audioStates)

def main():
    args=sys.argv[1:]
    runs={p:check(p) for p in (args or LOCALES)}
    if not args:
        (OUTDIR/'inputs.json').write_text(json.dumps(dict(rules=[9,57],confirm=['Space','Enter','NumpadEnter'],profiles=runs),indent=1)+'\n')
if __name__=='__main__': main()
