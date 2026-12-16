// Port-only correction. Adapt the recorded x86 stimuli, leaving the measured
// original's branch trace and the unfiltered WebAssembly replay unchanged.
import assert from 'node:assert/strict';
import {readFileSync as file,writeFileSync as save} from 'node:fs';
import {createHash} from 'node:crypto';
import {gunzipSync as unpack} from 'node:zlib';
import {installCutscenes} from '../../../source/host/cutscenes.js';
import {compare} from './replay.mjs';
import {checkControls} from './choice-controls.mjs';

const root='evidence/parity/branch-native/';
const fixture='work/parity/branch-native/replay/';
const hash=bytes=>createHash('sha256').update(bytes).digest('hex');
const original=JSON.parse(file(root+'input-comparison.json'));
const layouts=JSON.parse(file(new URL('./layout.json',import.meta.url)));
const confirm=[0x39,0x1c,0x9c], left=0xcb;
const raw=0x7004001; // emulated keyboard device from replay.py
const previous=raw+256;
const call=addr=>op=>op[0]==='c' && op[1]===addr;
const check=fn=>['check',fn];

function corrected({stream,family,api,audio},m,count){
  const l=layouts[family], bytes=m.u8;
  const h={family,engine:family==='p3'?0x815760:0x6fac20};
  bytes[h.engine]=9;
  installCutscenes(m,h);
  const read=p=>m.view.getUint32(p,true);
  const put=(p,v)=>m.view.setUint32(p,v,true);
  const speech=actor=>read(read(actor+4))+l.field;
  const out=[];
  Object.assign(count,{blocked:0,held:0,firstPoll:0,wrapped:0,otherVoice:0,drained:0,skipped:0});
  function poll(){
    const before=bytes.slice(raw,raw+256);
    h.cutscenes.afterInput(raw,256);
    // In particular the arrow that accompanies the early press must still
    // reach the retail scroll wrapper, which waits for the answers to appear.
    for(const k of confirm)before[k]=bytes[raw+k];
    assert.deepEqual(bytes.subarray(raw,raw+256),before);
  }
  function trial(ops){
    const [,answer,,key,skip]=ops[0], immediate=answer.endsWith('#1');
    const press=ops.findIndex(call(api.read)); // first sets a neutral keyboard
    const down=ops.findIndex((op,i)=>i>press && call(api.read)(op));
    const condition=ops.findIndex(call(api.edge));
    const wait=ops.findIndex(call(api.wait)), lastWait=ops.findLastIndex(call(api.wait));
    const attempted=ops.findIndex((op,i)=>i>wait && call(api.dialog)(op));
    const release=ops.findIndex(call(skip?api.stop:audio.update));
    const held=ops.findIndex((op,i)=>i>release && call(api.read)(op));
    const rePress=ops.findLastIndex((op,i)=>i<lastWait && call(api.read)(op));
    assert(press>0 && down>press && condition>down && wait>condition && attempted>wait);
    assert(release>attempted && held>release && rePress>held && lastWait>rePress);
    assert.deepEqual(ops[condition+1],['d',ops[condition][2][2],1]);
    assert.deepEqual(ops[wait-1].slice(0,2),['w',api.time]);
    assert.equal(ops[held-2][1],previous);
    assert.equal(ops[rePress-2][1],previous);
    let item,other;
    for(let i=0;i<ops.length;i++){
      const op=ops[i];
      if(i===condition+1){
        // A missing JustPressedBut means neither Action_Wait nor Select is
        // run. Fail on the actual native edge before bypassing those calls.
        out.push(['d',op[1],0],check(()=>count.blocked++));
      }else if(i===wait-1){
        if(immediate){
          out.push(check(()=>{
            bytes.copyWithin(previous,raw,raw+256);
            bytes.fill(0,raw,raw+256);
            poll();
          }),['c',api.read,[],0,0]);
        }
        i=attempted;
      }else if(i===held-2 && immediate){
        // Take the first answer on the very first poll after the question.
        i=rePress-3;
      }else if(op[0]==='w' && op[1]===previous){
        out.push(check(()=>bytes.copyWithin(previous,raw,raw+256)));
      }else if(op[0]==='w' && op[1]===api.time){
        const t=Buffer.from(op[2],'hex').readUInt32LE();
        out.push(check(()=>put(api.time,t+100)));
      }else if(call(api.read)(op)){
        out.push(check(()=>{
          if(i===down){
            put(api.time,1000);
            item=read(l.current);
            assert(item && bytes[item+l.item.count]>1);
            const speaker=read(item+l.item.speaker);
            const voice=read(speech(speaker));
            assert(voice);
            // Give the unrelated dummy actor a simultaneous active slot.
            // No second sample is submitted to the driver in this fixture.
            other=speech(0x30f0000);
            assert.notEqual(other,speech(speaker));
            assert.equal(read(other),0);
            put(other,voice);
          }
          poll();
          if(i===down || (i===held && !immediate)){
            assert.equal(bytes[raw+key],0);
            assert.equal(bytes[raw+left],128);
            if(i===held)count.held++;
          }
          if(i===rePress){
            assert.equal(bytes[raw+key],128);
            assert.equal(read(l.current),item);
            assert.equal(read(speech(read(item+l.item.speaker))),0);
            assert(read(other));
            if(immediate)count.firstPoll++;else count.wrapped++;
            count.otherVoice++;
          }
        }),op);
      }else if(i===release){
        out.push(check(()=>put(api.time,1099)),op,check(()=>{
          put(api.time,1100);
          assert.equal(read(l.current),item);
          assert.equal(bytes[item+l.item.index],0);
          if(skip)count.skipped++;else count.drained++;
        }));
      }else if(op[0]==='end'){
        out.push(check(()=>put(other,0)),op);
      }else out.push(op);
    }
  }
  for(let i=0;i<stream.length;i++){
    if(stream[i][0]!=='case'){out.push(stream[i]);continue;}
    const start=i;
    while(stream[i][0]!=='end')i++;
    trial(stream.slice(start,i+1));
  }
  return out;
}

const profiles=process.argv.slice(2);
const results={};
for(const profile of profiles.length?profiles:Object.keys(original.results)){
  const data=unpack(file(fixture+profile+'.json.gz'));
  const baseline=original.results[profile];
  assert.equal(hash(data),baseline.trace);
  const plan=JSON.parse(data);
  assert.equal(plan.profile,profile);
  const jspi=await compare(plan,'jspi',corrected);
  const asyncify=await compare(plan,'asyncify',corrected);
  for(const [mode,run] of Object.entries({jspi,asyncify})){
    for(const key of ['wasm','privateWasm','codeMap'])assert.equal(run[key],baseline[mode][key]);
    assert.equal(run.counts.blocked,run.counts.cases);
    assert.equal(run.counts.held+run.counts.firstPoll,run.counts.cases);
    assert.equal(run.counts.otherVoice,run.counts.cases);
  }
  assert.deepEqual(jspi.counts,asyncify.counts);
  results[profile]={trace:hash(data),controls:checkControls(plan.family,layouts[plan.family],profile),jspi,asyncify};
  console.log(profile,jspi.counts);
}
const paths=['host/choice','host/cutscenes','host/window','web/main','web/controls','web/worker','host/directx'];
const sources=Object.fromEntries(paths.map(x=>'source/'+x+'.js').map(p=>[p,hash(file(p))]));
if(!profiles.length)save(root+'choice.json',JSON.stringify({
  earlyPressMs:1000,questionEndsMs:1099,firstEligibleMs:1100,
  boundary:'DirectInput, original script handlers and native handoff. Simulated peripheral input.',
  original:hash(file(root+'input-comparison.json')),sources,results
},null,1)+'\n');
