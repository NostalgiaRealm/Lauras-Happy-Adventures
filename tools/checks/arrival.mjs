// Feed the original room blocks into the port's camera handoff correction.
// The actor list is synthetic. All scripts and table entries are from disc.
import assert from 'node:assert/strict';
import {spawnSync} from 'node:child_process';
import {actorAccess} from '../../source/host/actors.js';
import {arrivalRepair} from '../../source/host/arrival.js';

const input=spawnSync('python3',['-c',`
import json,base64,hashlib
from tools.openspace import ROOT,blocks
from pathlib import Path
media=ROOT/'original-game-decompiled/media'
for src in map(json.loads,(media/'files.jsonl').open()):
 f,rel=src['tree_id'],src['original_path'].lower()
 name=Path(rel).stem
 if f not in ('efg','nlit','esus','p3','pt','br') or name not in ('3rdfloor','grenier') or not rel.endswith('/'+name+'.sna'):continue
 b=blocks((media/src['object']).read_bytes(),f=='p3')[0x1101]
 print(json.dumps([f,name,b.base,base64.b64encode(b.data).decode(),hashlib.sha256(b.data).hexdigest()]))
`],{maxBuffer:24<<20});
assert.equal(input.status,0,input.stderr.toString());
const rows=[];
for(const line of input.stdout.toString().trim().split('\n')){
  const [disc,scene,base,encoded,sha256]=JSON.parse(line);
  const family=['pt','br'].includes(disc)?'nlit':disc;
  const attic=scene==='grenier',p3=family==='p3', block=Buffer.from(encoded,'base64');
  const u8=new Uint8Array(base+block.length+1024),view=new DataView(u8.buffer),h={family};
  const allocations=[];
  const m={u8,view,lowAlloc:size=>{allocations.push(size);return 0x20000;}};
  const {word,set,script}=actorAccess(m,h);
  const activate=base+(attic?(p3?0xe294:0xaa94):(p3?0x134dc:0xf784));
  const release=base+(attic?(p3?0xe46c:0xac54):(p3?0x13430:0xf6c0));
  const start=release-(attic?(p3?64:40):16);
  const rule=attic?5:6, index=attic?1:0;
  u8.set(block,base);
  const idle=word(activate+16)-12, player=word(release+16)-12;
  const next=attic?6:5;
  const camera=word(release+(attic?32:(p3?80:104)))-next*12;
  const root=0x100000;
  set(p3?0x81833c:0x6fd7dc,root);set(root+8,root+256);set(root+16,3);
  const ids=attic?[[4,71,74],[4,72,75]]:p3?[[4,76,81],[4,77,83]]:[[4,77,82],[4,78,84]];
  ids.push([1,50,50]);
  for(let n=0;n<3;n++){
    const a=root+256*(n+1),ref=a+32,std=a+64,mind=a+128;
    set(a,4);set(a+4,ref);set(a+20,n<2?a+256:0);
    set(ref+4,std);set(ref+16,mind-4);
    ids[n].forEach((value,i)=>set(std+i*4,value));set(std+12,a);
    set(mind-4,mind);set(mind,mind+16);set(mind+16,mind+32);set(mind+32,[camera,idle,player][n]);
  }
  const visit=arrivalRepair(m,h), actor=root+768;
  const get=()=>script(root+256,rule,index);
  const run=()=>visit({scene,state:9,actor});
  assert.equal(get(),start,disc+' '+scene);
  const original=u8.slice(start,start+200);
  for(let pass=0;pass<3;pass++){
    visit({scene:'2etage',state:9,actor});
    u8.set(block,base);
    run();run();
    const dest=get(),at=dest+release-start;
    assert.equal(dest,0x20000);
    assert.deepEqual([word(at),word(at+8),word(at+16)],[207,word(activate+8),idle]);
    assert.deepEqual(u8.slice(dest,at),original.slice(0,at-dest));
    assert.deepEqual(u8.slice(at+24,dest+allocations[0]),original.slice(at-dest,allocations[0]-24));
    assert.equal(u8[dest+allocations[0]-1],8);
    assert.equal(allocations.length,1);
  }
  rows.push({disc,family,scene,sha256,visits:3,allocationBytes:allocations[0]});
}
assert.equal(rows.length,12);
console.log(JSON.stringify(rows,null,2));
