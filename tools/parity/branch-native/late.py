#!/usr/bin/env python3
"""Check the last 100 ms of speech with a pending action and no new input."""
import sys
sys.dont_write_bytecode=True
from native import LOCALES, OUTDIR, BASE, records, json
from replay import Record, REPLAY
from inputs import VM, SPACE, NAME

def check(profile):
    cpu=Record(profile)
    scene=None
    verified={}
    for edge,row in sorted(records(profile).items()):
        if not (row.get('choice') and edge.endswith('#1')):continue
        item=edge.split('#')[0]
        if scene!=item.split('/')[0]:
            scene=item.split('/')[0]
            cpu.scene(scene)
        for rule in (9,57):
            skip=rule==57
            cpu.rule=rule
            cpu.stream.append(['case',edge,rule,SPACE,skip])
            cpu.pc,callback=(VM+x for x in cpu.scripts[rule])
            cpu.keys()
            cpu.key=item
            cpu.uc.mem_write(NAME,item.split('/')[1].encode()+b'\0')
            cpu.item=cpu.call('lookup',NAME)
            assert cpu.label(cpu.item)==item
            for key in ('current','pending','pendingOwner'):cpu.put(cpu.l[key],0)
            cpu.expectedOwner=cpu.word(cpu.item+cpu.l['item']['speaker'])
            cpu.call('init',cpu.item,1)
            cpu.call('draw')
            assert len(cpu.suspended)==1 and cpu.talkState()==1
            cpu.keys(SPACE)
            assert cpu.edge(SPACE) and cpu.condition('speech',cpu.pc+0x70)
            cpu.put(cpu.api['time'],1000)
            wait=cpu.api['wait']
            assert cpu.call(wait,cpu.kim,cpu.pc+0xb8)==cpu.pc+0xc0
            cpu.put(cpu.api['time'],1099)
            assert cpu.call(wait+0x30,cpu.kim)&255==1
            # The NPC's speech slot finishes after the press and before Select.
            cpu.drain(skip)
            cpu.keys(SPACE)
            assert not cpu.edge(SPACE) and cpu.talkState()==2
            cpu.put(cpu.api['time'],1100)
            assert cpu.call(wait+0x30,cpu.kim)&255==4
            assert cpu.choice()==1
            cpu.select(edge)
            nextItem=cpu.call('get')
            if nextItem:
                result=cpu.label(nextItem)
                cpu.call('end',1)
            else:
                assert cpu.condition('over',callback-8)
                ptr=cpu.word(cpu.l['pending'])
                block=next(k for k in ('1100','1101') if 0<=ptr-BASE[k]<0x100000)
                result=f'{block}+{ptr-BASE[block]:06x}'
            assert result==row.get('next',row['to'])
            cpu.tally['selected']+=1
            cpu.stream.append(['end',result])
            verified[edge]=result
    cpu.store(late=True)
    return dict(binary=cpu.digest,fixSha256=cpu.fixhash,verified=verified,counts=cpu.tally)

def main():
    REPLAY.mkdir(exist_ok=True,parents=True)
    trials={p:check(p) for p in sys.argv[1:] or LOCALES}
    if not sys.argv[1:]:
        data=dict(press='Space edge during NPC speech',releaseMs=99,selectionMs=100,
                  trigger={'Kim1.Rule[9]':'drained','Kim1.Rule[57]':'StopSpeech'},profiles=trials)
        (OUTDIR/'late-inputs.json').write_text(json.dumps(data,indent=1)+'\n')
if __name__=='__main__':main()
