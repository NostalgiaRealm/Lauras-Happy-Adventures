// Test the live callback with original script blocks, an isolated actor list
// and realistic Global variable layouts. No game state is loaded or saved.
import {spawnSync} from 'node:child_process';
import assert from 'node:assert/strict';
import {fortuneRepair} from '../../../source/host/fortune.js';
import {actorAccess} from '../../../source/host/actors.js';
import {readFileSync} from 'node:fs';

const rows=spawnSync('python3',['-B','tools/parity/branch-index/fixture.py'],{maxBuffer:24<<20});
assert.equal(rows.status,0,rows.stderr.toString());
const source=JSON.parse(readFileSync('evidence/parity/integration/reading-ranges.json','utf-8'));
assert.equal(Object.keys(source.modules).length,7);
assert.equal(source.drawChecks,1920);
const indices=[0,1,2,3,4];
function* orders(items){
  if(!items.length){yield [];return;}
  for(const first of items)for(const rest of orders(items.filter(x=>x!==first)))yield [first,...rest];
}

function exercise({disc,family,base,offset,raw,ids,dsg,rules,blockSHA256}){
  const block=Buffer.from(raw,'base64'),bytes=new Uint8Array(base+block.length);
  const m={u8:bytes,view:new DataView(bytes.buffer)};
  const h={family},p3=family==='p3';
  const {word,set,script,variable}=actorAccess(m,h);
  const root=0x20000,global=root+256,seer=root+512,table=root+1024,memory=table+2048;
  bytes.set(block,base);
  set(p3?0x81833c:0x6fd7dc,root);set(root+8,global);set(root+16,2);
  for(const [idx,obj] of [global,seer].entries()){
    const ref=obj+32,std=obj+64,mind=obj+128;
    set(obj,4);set(obj+4,ref);set(obj+20,idx?0:seer);
    set(ref+4,std);set(ref+16,mind-4);
    ids[idx].forEach((value,i)=>set(std+i*4,value));set(std+12,obj);
    set(mind-4,mind);set(mind,mind+16);set(mind+16,mind+32);set(mind+32,rules);
    if(obj===global){
      set(mind+24,mind+48);set(mind+52,table);bytes[mind+60]=dsg.length;
      set(mind+12,mind+96);set(mind+104,memory);
      dsg.forEach(([at,type],i)=>{set(table+i*16,at);set(table+i*16+4,type);});
    }
  }
  const start=script(seer,3);
  assert.equal(start,base+offset,disc+' script');
  const draw=start+0x158;
  const rankSites=indices.map(i=>draw+0xb8+0x118*i);
  const operand=draw+24;
  const list=variable(global,55),count=variable(global,54);
  bytes[list+4]=5;
  const enter=fortuneRepair(m,h);
  const visit=()=>enter({scene:'Jardin',state:9});
  function reset(){
    enter({scene:'village',state:9});
    bytes.set(block.subarray(offset,offset+0x810),start);
  }
  function load(flags,ranks){
    reset();
    set(count,5-flags.reduce((a,b)=>a+b,0));
    for(const i of indices){
      bytes[variable(global,47+i)]=flags[i];
      set(list+8+12*i,ranks[i]);
    }
  }
  const outcomes=()=>[word(operand),...rankSites.map(word)];
  const all=()=>bytes.slice(start,start+0x810);
  const cases={visits:0,originalMismatch:0,originalWrongHintDraws:0,originalZero:0,correctedDraws:0,correctedReplies:0};
  for(const order of orders(indices)){
    const ranks=[1,2,3,4,5],flags=[0,0,0,0,0];
    for(let n=5;n>=0;--n){
      load(flags,ranks);
      const before=bytes.slice(memory,memory+176),initial=outcomes();
      assert.deepEqual(initial,[1,0,1,2,3,4]);
      visit();
      const [min,...remap]=outcomes();
      assert.deepEqual(remap.slice().sort(),indices);
      assert.equal(min,n?1:0);
      assert.deepEqual(bytes.slice(memory,memory+176),before,'Global must not be changed');
      visit();
      assert.deepEqual(outcomes(),[min,...remap],'same frame');
      const available=indices.filter(i=>!flags[i]);
      const old=indices.filter(i=>ranks[i]<=n);
      cases.visits++;
      if(!n)cases.originalZero++;
      if(n&&old.some(i=>flags[i]))cases.originalMismatch++;
      const found=[];
      // Enumerate the finite codomain of the original integer generator,
      // [lower, upper) for lower < upper. Both variant draws are retained.
      for(let x=min;x<n+1;x++){
        const actor=remap.findIndex(i=>ranks[i]===x);
        if(n){
          assert.equal(flags[actor],0,'Only unfinished errands');
          if(flags[ranks.indexOf(x)])cases.originalWrongHintDraws++;
          else assert.equal(actor,ranks.indexOf(x),'Preserve valid readings');
          found.push(actor);
        }else assert.equal(actor,-1,'After completion use the sixth pair');
        const a=actor===-1?6:actor+1;
        for(let v=word(draw+96);v<word(draw+104);v++){
          const call=a===6?draw+0x620:draw+0xf0+0x118*(a-1);
          const ptr=word(call+8+0x60*(v-1));
          const label=Buffer.from(bytes.subarray(ptr,ptr+40)).toString().split('\0')[0];
          assert.equal(label,'clairevoyante_readfuture'+a+(v===1?'a':'b'));
          cases.correctedReplies++;
        }
        cases.correctedDraws++;
      }
      assert.deepEqual(found.sort(),available);
      if(n){
        const completed=order[5-n];
        [ranks[completed],ranks[n-1]]=[ranks[n-1],ranks[completed]];
        flags[completed]=1;
      }
    }
  }
  assert.equal(cases.correctedDraws,source.drawChecks);
  assert.equal(cases.correctedReplies,3840);
  assert.equal(cases.originalMismatch,117);
  const bad=[0,1,1,1,1],slots=[5,1,3,2,4];
  for(const corrupt of [
    ()=>set(list+8,1), ()=>set(count,2),
    ()=>set(table+55*16+4,23), ()=>set(draw+16,1), ()=>set(rankSites[2],4),
    ()=>{bytes[list+4]=4;}, ()=>{bytes[variable(global,47)]=2;}
  ]){
    load(bad,slots);
    corrupt();
    const seen=all();
    visit();assert.deepEqual(all(),seen);
    set(table+55*16+4,22);bytes[list+4]=5;
  }
  // Old notebook with two stale ranks, entering while a restore is incomplete.
  load([1,1,1,1,0],[3,1,5,4,2]);
  set(count,5);visit();assert.deepEqual(outcomes(),[1,0,1,2,3,4]);
  set(count,1);visit();assert.deepEqual(outcomes(),[1,0,4,2,3,1]);
  return {disc,family,blockSHA256,ruleStart:offset.toString(16),...cases};
}
const reports=rows.stdout.toString().trim().split('\n').map(line=>exercise(JSON.parse(line))).sort((a,b)=>a.disc.localeCompare(b.disc));
assert.equal(reports.length,6);
console.log(JSON.stringify({scope:'Isolated guard and selection checks on original garden blocks, simulated actor list and save flags. Includes completed saves. Native range taken from reading-ranges.json.',reports},null,2));
