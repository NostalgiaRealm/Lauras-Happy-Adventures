// Exercise the repair against the two shared, unmodified retail script blocks.
// Only the live actor list and links to the AI models are simulated here.
import {spawnSync} from 'node:child_process';
import assert from 'node:assert/strict';
import {Machine} from '../../source/host/machine.js';
import {basketRepair} from '../../source/host/basket.js';

for(const scene of ['jardin','village']){
  const input=spawnSync('python3',['-c',`
import json,sys,struct
from tools.openspace import ROOT,blocks
media=ROOT/'original-game-decompiled/media'
name=sys.argv[1]
src,=[f for line in (media/'files.jsonl').open() if (f:=json.loads(line))['tree_id']=='p3'
        and f['original_path'].lower()==f'gamedata/world/levels/{name}/{name}.sna']
b=blocks((media/src['object']).read_bytes(),True)[0x1101]
sys.stdout.buffer.write(struct.pack('<I',b.base)+b.data)
`,scene],{maxBuffer:8<<20});
  assert.equal(input.status,0,input.stderr.toString());
  const base=input.stdout.readUInt32LE(0),block=input.stdout.subarray(4);
  const u8=new Uint8Array(base+block.length),view=new DataView(u8.buffer);
  const m=Object.assign(Object.create(Machine.prototype),{u8,view});
  const put=(p,...values)=>values.forEach((v,i)=>view.setUint32(p+4*i,v,true));
  const read=i=>view.getUint32(base+i,true);
  const name=i=>m.cstr(read(i));
  const garden=scene==='jardin',rules=garden?0x589b8-3*12:0x38478-2*12;
  put(0x81833c,100);put(108,200,0,1);put(200,4,300);put(304,400);put(316,500);
  put(400,...(garden?[29,143,170]:[34,113,136]),200);
  put(500,600);put(600,700);put(700,800);put(800,base+rules);
  const repair=basketRepair(m);
  const apply=()=>repair({state:9,scene});
  u8.set(block,base);
  apply();
  if(garden){
    for(const i of [0x5a9a0,0x5a9f8,0x5aa50])assert.equal(read(i),18);
    assert.equal(read(0x5aa58),read(0x3d6c4));
    for(const [i,s] of [[0x5a9c0,'indicelait'],[0x5aa18,'indicejumelles'],[0x5aa70,'indicefleur'],[0x5aa90,'bonjour1']])
      assert.equal(name(i),'lbjardin_'+s);
    assert.deepEqual([...u8.slice(base+0x5aa80,base+0x5aaa8)].filter((_,i)=>i%8===6),[4,5,6,6,1]);
    assert.deepEqual(Buffer.from(u8.slice(base+0x5aaa8,base+0x5ace8)),block.subarray(0x5aab8,0x5acf8));
  }else{
    assert.equal(name(0x3a9e0),'lbvillage_introlait');
    assert.equal(read(0x39598),read(0x3aa78));
    assert.equal(name(0x395b0),'lbvillage_indicefleur');
    assert.equal(name(0x395d0),'lbvillage_bonjour1');
  }
  const corrected=u8.slice(base);
  assert.notDeepEqual(corrected,Uint8Array.from(block));
  apply();assert.deepEqual(corrected,u8.slice(base));
  repair({state:9,scene:'1etage'});
  u8.set(block,base);apply();assert.deepEqual(corrected,u8.slice(base));
  console.log(scene, 'P3 replies, fallback, duplicate frame and reload OK');
}
