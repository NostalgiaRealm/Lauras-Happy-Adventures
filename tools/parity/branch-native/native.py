#!/usr/bin/env python3
"""Exercise the retail dialogue driver using the original PE machine code."""
import argparse, collections, json, struct, sys
from pathlib import Path
sys.dont_write_bytecode=True
ROOT=Path(__file__).resolve().parents[3]
WORK=ROOT/'work/parity/branch-native'
OUTDIR=ROOT/'evidence/parity/branch-native'
sys.path[:0]=[str(WORK/'deps'),str(ROOT/'tools')]
import pefile
import unicorn as u
from unicorn.x86_const import UC_X86_REG_EAX as EAX, UC_X86_REG_ESP as ESP, UC_X86_REG_EIP as EIP
from openspace import OUT, blocks, u32, sha
from layout import layout, family, LOCALES
from paths import CASES, INDEX, plans, records
from audio import Sound

P=0x2000000
STOP=0x1000000
STACK=STOP+0xfe00
NAME=STOP+0x1000
HERO=0x3000000
OBJ=HERO+0x1000
BASE={'1500':P,'1400':P+0x100000,'1401':P+0x200000,'1100':0x4000000,'1101':0x5000000,
      '1301':0x6000000,'1300':0x7000000,'0500':0x8000000,'0501':0x9000000}
def decode(ref):
    return ref[:4],int(ref[5:],16)

class Cpu(Sound):
    def __init__(self,locale,control=False):
        self.locale=locale
        self.media=LOCALES[locale]
        self.control=control
        self.actorsByScene={}
        self.fields=[]
        if control:
            assert locale=='de-p3'
            self.fields=json.loads((ROOT/'evidence/parity/branch-audio/german-fields.json').read_bytes())
        self.repaired=[]
        self.inputDigests={}
        for key,row in records(locale).items():
            if row.get('actor')=='Kim':
                self.actorsByScene[key.split('/')[0]]=row['speaker']
        self.f=family(locale)
        self.p3=self.f=='p3'
        self.l=l=layout(self.f)
        disc=self.media.split('/')[0]
        self.disc=ROOT/'working-media/discs'/disc
        self.digest,self.exe=next((k,name) for k,v in json.loads((OUT/'native-opcodes.json').read_bytes())['modules'].items() for name in v['aliases'] if name.startswith('working-media/discs/'+disc+'/'))
        data=(ROOT/self.exe).read_bytes()
        assert sha(data)==self.digest
        pe=pefile.PE(data=data,fast_load=True)
        self.uc=c=u.Uc(u.UC_ARCH_X86,u.UC_MODE_32)
        assert pe.OPTIONAL_HEADER.ImageBase==0x400000
        c.mem_map(0x400000,0x800000)
        c.mem_write(0x400000,pe.get_memory_mapped_image())
        c.mem_map(STOP,0x10000)
        c.mem_map(P,0x300000)
        c.mem_map(HERO,0x100000)
        self.calls=collections.Counter()
        self.requests=[]
        self.clear=[]
        self.bad=[]
        self.stats=collections.Counter()
        for addr in l['visual']:
            c.mem_write(addr,b'\x31\xc0\xc3')
        if self.p3:
            self.put(0x952818,STOP+16)
            c.mem_write(STOP+16,b'\xc3')
            self.watch(STOP+16,self.compare)
        c.hook_add(u.UC_HOOK_MEM_INVALID,self.invalid)
        self.put(l['hero'],HERO)
        self.put(HERO+4,OBJ)
        self.actor(OBJ)
        self.put(l['band'],1)
        if l['binary']:
            self.put(l['binary'],0)
        c.mem_write(l['style'],b'\xff')
        self.setup_audio()

    def watch(self,pc,fn):
        self.uc.hook_add(u.UC_HOOK_CODE,fn,begin=pc,end=pc)

    def word(self,ptr):
        return u32(self.uc.mem_read(ptr,4),0)
    def byte(self,ptr):
        return self.uc.mem_read(ptr,1)[0]
    def string(self,ptr):
        return bytes(self.uc.mem_read(ptr,256)).split(b'\0',1)[0].decode('latin1').lower()
    def put(self,ptr,val):
        self.uc.mem_write(ptr,struct.pack('<I',val))
    def actor(self,ptr):
        self.put(ptr+4,ptr+0x100)
        self.put(ptr+0x100,ptr+0x200)
        self.put(ptr+0x200+self.l['field'],0)
        return ptr
    def compare(self,c,pc,size,user):
        esp=c.reg_read(ESP)
        x,y=(self.string(self.word(esp+n)) for n in (4,8))
        c.reg_write(EAX,(x>y)-(x<y))
    def invalid(self,c,access,ptr,size,value,user):
        self.last=(hex(c.reg_read(EIP)),access,hex(ptr),size)
        return False

    def call(self,name,*args):
        pc=self.l[name] if isinstance(name,str) else name
        self.calls[name if isinstance(name,str) else f'{name:08x}']+=1
        self.last=None
        c=self.uc
        c.mem_write(STACK,struct.pack('<'+'I'*(len(args)+1),STOP,*args))
        c.reg_write(ESP,STACK)
        try:
            c.emu_start(pc,STOP,count=100000)
        except u.UcError as e:
            if self.pendingFault and self.last:
                self.resume_fault()
            else:
                raise RuntimeError((self.locale,getattr(self,'key',None),name,hex(pc),hex(c.reg_read(EIP)),self.last)) from e
        assert c.reg_read(EIP)==STOP,(hex(c.reg_read(EIP)),name)
        result=c.reg_read(EAX)
        if self.clear:
            self.complete_audio()
        return result

    def scene(self,scene):
        self.sceneid=scene
        meta=json.loads((OUT/'dialogue'/self.media/(scene+'.json')).read_bytes())
        def file(rel):
            data=(ROOT/rel).read_bytes()
            assert sha(data)==meta['inputs'][rel]
            self.inputDigests[rel]=meta['inputs'][rel]
            return data
        parts={}
        for rel in {meta['block_sources'][k] for k in ('1500','1400','1401')}:
            for k,b in blocks(file(rel),self.p3).items():
                key=f'{k:04x}'
                if key in ('1500','1400','1401') and meta['block_sources'][key]==rel:
                    parts[key]=b
        raw={k:bytearray(b.data) for k,b in parts.items()}
        actors={}
        for ref,target in meta['rtg'].items():
            sk,so=decode(ref)
            if sk not in raw: continue
            tk,to=decode(target)
            if tk in ('0601','0602'):
                if target not in actors:
                    actors[target]=self.actor(OBJ+0x1000*(len(actors)+1))
                ptr=actors[target]
            else:
                ptr=BASE[tk]+to
            struct.pack_into('<I',raw[sk],so,ptr)
        self.sites={}
        for rel in meta['inputs']:
            if rel.lower().endswith('.snd'):
                for event,addr in struct.iter_unpack('<II',file(rel)):
                    for k in ('1400','1401'):
                        offset=addr-parts[k].base
                        if 0<=offset<len(raw[k]):
                            ptr=self.request(event)
                            struct.pack_into('<I',raw[k],offset,ptr)
                            self.sites[BASE[k]+offset]=event
        for k,data in raw.items():
            assert len(data)<0x100000
            self.uc.mem_write(BASE[k],bytes(data))
        self.put(HERO+4,actors[self.actorsByScene[scene]])
        self.actors=actors
        # Optional independent counterfactual. Only after loading a fresh image,
        # replace each of the 18 known German speech slots in guest memory.
        for field in self.fields:
            if field['key'].split('/')[0]!=scene: continue
            k,offset=decode(field['field'])
            slot=BASE[k]+offset
            original=self.word(slot)
            assert f'1400+{original-BASE["1400"]:06x}'==field['before']
            assert self.word(original+12) in (0x100,0x400)
            assert original+0xec+12 in self.sites
            self.put(slot,original+0xec)
            self.repaired.append(field['key'])
        dlg=file(next(x for x in meta['inputs'] if x.lower().endswith('.dlg')))
        ring=u32(dlg,4)-parts['1500'].base
        assert 0<=ring<len(raw['1500']),ring
        self.put(self.l['ring'],P+ring)
        self.stats['scenes']+=1

    def label(self,item):
        assert P<=item<P+0x100000,hex(item)
        return self.sceneid+'/'+self.string(self.word(item+0x18) if self.p3 else item+0x34c)

    def run(self,root,choices):
        l=self.l
        item=l['item']
        self.requests=[]
        self.faultStart=len(self.bad)
        self.key=root
        self.uc.mem_write(NAME,root.split('/')[1].encode('latin1')+b'\0')
        first=self.call('lookup',NAME)
        assert first and self.label(first)==root,root
        for n in ('pending','pendingOwner','current'): self.put(l[n],0)
        self.call('init',first,1)
        path=[]
        for choice in choices:
            obj=self.call('get')
            assert obj==self.word(l['current'])
            self.key=self.label(obj)
            self.expectedOwner=self.word(obj+item['speaker'])
            self.call('draw')
            self.expectedOwner=self.word(HERO+4)
            if self.word(obj+item['mode']):
                assert choice==1 and self.byte(obj+item['count'])==1
                self.key=self.label(obj)+'#'+str(self.byte(obj+item['index'])+1)
                for _ in range(50):
                    self.call('select',l['current'])
                    if not self.word(obj+item['mode']): break
                else: raise RuntimeError(('paging',self.key))
                self.stats['text']+=1
                path.append(self.key)
                if self.word(l['current'])!=obj:
                    if not self.word(l['current']): self.call('end',1)
                    continue
                path.pop()
            count=self.byte(obj+item['count'])
            assert choice<=count
            if count>1:
                self.call('scroll',obj,0)
                assert self.byte(obj+item['index'])==count-1
                self.call('scroll',obj,1)
                assert self.byte(obj+item['index'])==0
                self.stats['wraps']+=1
            for _ in range(choice-1): self.call('scroll',obj,1)
            idx=self.byte(obj+item['index'])
            assert idx==choice-1,(self.key,choice,idx)
            answers=obj+item['answers']
            answer=self.word((self.word(answers) if self.p3 else answers)+4*idx)
            self.key=self.label(obj)+'#'+str(idx+1)
            path.append(self.key)
            if self.word(answer+l['answer']['prompt']):
                self.stats['manual']+=1
                self.call('select',l['current'])
                if not self.word(l['current']): self.call('end',1)
            else:
                self.stats['automatic']+=1
                self.call('draw')
        if self.call('over')&255:
            self.put(NAME,0)
            self.put(NAME+4,0)
            self.call('callback',NAME,NAME+4)
            endptr=self.word(NAME+4)
            assert endptr and self.word(NAME) in self.actors.values(),(root,choices,path,hex(endptr))
            assert self.word(NAME)==self.word(obj+item['speaker'])
            block=next(k for k in ('1100','1101') if 0<=endptr-BASE[k]<0x1000000)
            end=f'{block}+{endptr-BASE[block]:06x}'
            self.stats['callbacks']+=1
        else:
            end=self.label(self.call('get'))
            self.call('end',1)
            self.stats['cycleStops']+=1
        for fault in self.bad[self.faultStart:]:
            fault.update(path=path,projectedEnd=end)
        return dict(path=path,requests=self.requests,end=end)

def compact(value):
    return (json.dumps(value,separators=(',',':'))+'\n').encode()

def export(cpu,rows):
    locale=cpu.locale
    tag=locale+('-retest' if cpu.control else '')
    index=records(locale)
    roots={r['path'][0].split('#')[0] for r in rows}
    edges={k for r in rows for k in r['path']}
    assert roots=={k for k,v in index.items() if '#' not in k and v['ring'] is not None}
    assert edges=={k for k in index if '#' in k}
    assert len(cpu.bad)==(18 if tag=='de-p3' else 0)
    assert len(cpu.repaired)==(18 if tag=='de-p3-retest' else 0)
    assert cpu.unknown==(['fffe0000'] if locale in ('es','en-US') else [])
    assert len(cpu.errors)==len(cpu.unknown)*2
    assert sum(cpu.samples.values())==cpu.stats['dispatches']
    assert set(cpu.speakers)=={k for k,v in index.items() if v.get('voice')}
    for r in rows:
        final=index[r['path'][-1]]
        assert r['end']==final.get('next',final['to'])
    issues={}
    for key,(coord,event) in cpu.speakers.items():
        specref,expected,resource=index[key]['voice']
        if key in cpu.repaired:
            row=next(x for x in cpu.fields if x['key']==key)
            specref,expected,resource=row['after'],row['event'],row['resource']
        assert coord==specref,(key,coord,specref)
        if event is None:
            assert expected in (None,'fffe0000')
            issues[key]=dict(record=coord,rawEvent=expected)
        else:
            assert event==expected and cpu.resources[event]==resource,(key,event,expected,cpu.resources[event],resource)
    stats=dict(cpu.stats,roots=len(roots),edges=len(edges),paths=len(rows),steps=sum(len(r['path']) for r in rows),
               requests=sum(len(r['requests']) for r in rows),samples=sum(cpu.samples.values()),
               voices=len(cpu.speakers),events=len(cpu.samples),faults=len(cpu.bad))
    assert stats['requests']==stats['samples']+stats['faults']+cpu.stats['nullEvent']
    output=compact(rows)
    meta=dict(profile=locale,family=cpu.f,control=cpu.control,executable=cpu.exe,exeSha256=cpu.digest,
              unicorn=u.__version__,pefile=pefile.__version__,resultSha256=sha(output),
              inputDigest=sha(compact(sorted(cpu.inputDigests.items()))),inputFiles=len(cpu.inputDigests),
              indexSha256=sha((INDEX/(locale+'.json')).read_bytes()),bankTables=cpu.bankHash,
              counts=stats,topLevelCalls=cpu.calls,soundAddresses={k:f'{v:08x}' for k,v in cpu.audio.items()},
              soundSinks=cpu.stubs,soundErrors=cpu.errors,nullRequests=issues,faults=cpu.bad,changedFields=cpu.repaired,
              sampleSchema=['event','resource','count'],
              samples=[[event,cpu.resources[event],n] for event,n in sorted(cpu.samples.items())])
    OUTDIR.mkdir(exist_ok=True,parents=True)
    (OUTDIR/(tag+'.json')).write_bytes(output)
    (OUTDIR/(tag+'.meta.json')).write_bytes(compact(meta))

def main():
    parser=argparse.ArgumentParser()
    parser.add_argument('locales',nargs='*')
    parser.add_argument('--match',default='')
    parser.add_argument('--limit',type=int)
    parser.add_argument('--control',action='store_true',help='Run only the de-p3 counterfactual on a fresh PE')
    parser.add_argument('--write',action='store_true',help='Save traces and checksums for complete runs')
    args=parser.parse_args()
    planned=json.loads(CASES.read_bytes())
    profiles=args.locales or (['de-p3'] if args.control else LOCALES)
    for locale in profiles:
        cpu=Cpu(locale,args.control)
        scene=None
        rows=[]
        assert planned[locale]==plans(records(locale))
        for path in planned[locale]:
            if args.match not in path[0]: continue
            if scene!=path[0].split('/')[0]:
                scene=path[0].split('/')[0]
                cpu.scene(scene)
            result=cpu.run(path[0].split('#')[0],[int(x.split('#')[1]) for x in path])
            if args.match or args.limit: print(result)
            assert result['path']==path,(path,result)
            rows.append(result)
            if args.limit and len(rows)>=args.limit: break
        if args.write:
            assert not (args.match or args.limit)
            export(cpu,rows)
        print(locale,len(rows),cpu.stats,len(cpu.bad),'faults',flush=True)
if __name__=='__main__': main()
