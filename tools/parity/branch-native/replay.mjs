// Compare every observed retail x86 decision and state read with the
// translated CPU on the same initial data, inputs and stubbed peripherals.
import assert from 'node:assert/strict';
import {readFileSync as file,writeFileSync as save} from 'node:fs';
import {createHash} from 'node:crypto';
import {gunzipSync as unpack} from 'node:zlib';
import {Machine} from '../../../source/host/machine.js';
import {installCRT} from '../../../source/host/crt.js';
import {sinks} from './portsinks.mjs';

const root='evidence/parity/branch-native/';
const fixture='work/parity/branch-native/replay/';
const prefix=process.argv.includes('--late')?'late-':'';
const test=JSON.parse(file(root+prefix+'inputs.json'));
const hash=bytes=>createHash('sha256').update(bytes).digest('hex');
const cache=new Map();
export async function compare(plan,mode,adapt){
 const {profile,family}=plan;
 const run=test.profiles[profile];
 const dir='public/game/'+family+'/laura.';
 const meta=JSON.parse(file(dir+'meta.json'));
 const fallback=mode==='asyncify';
 const slot=family+'/'+mode;
 if(!cache.has(slot)){
   const wasm=file(dir+(fallback?'asyncify.':'')+'wasm'),map=file(dir+'codemap.bin');
   const digest=hash(wasm);
   assert.equal(digest,fallback?meta.asyncify.sha256:meta.wasmSha256);
   const patched=sinks(wasm,map,plan);
   cache.set(slot,{module:await WebAssembly.compile(patched),map,digest,privateDigest:hash(patched)});
 }
 const {module,map,digest,privateDigest}=cache.get(slot);
 const m=await new Machine(meta).instantiate(module,map);
 installCRT(m,{});
 const w=ptr=>m.view.getUint32(ptr,true);
 const put=(ptr,n)=>m.view.setUint32(ptr,n,true);
 const read=m.makeThunk('input-available',0,()=>1);
 put(plan.audio.bands,0x7002800);
 const samples=[];
 m.thunks[0]=esp=>{
   const resource=w(esp+4);
   samples.push([resource,w(resource),w(esp+20)]);
   return 1;
 };
 const counts={cases:0,calls:0,measurements:0,returnValues:0,samples:0};
 const stream=adapt ? adapt(plan,m,counts) : plan.stream;
 let active,op,i;
 try{
   for(i=0;i<stream.length;i++){
     op=stream[i];
     const [kind,p,x,mask,expected]=op;
     switch(kind){
       case 'case': active=op.slice(1);break;
       case 'scene': break;
       case 'check': p();break;
       case 'i':{
         const bytes=unpack(file(fixture+x+'.bin.gz'));
         assert.equal(hash(bytes),x);
         m.u8.set(bytes,p);
         break;
       }
       case 'keyboard':put(p,read);break;
       case 'w':m.u8.set(Buffer.from(x,'hex'),p);break;
       case 'b':assert.equal(m.u8[p],x);counts.measurements++;break;
       case 'd':assert.equal(w(p),x);counts.measurements++;break;
       case 'z':assert.equal(m.cstr(p).toLowerCase(),x);counts.measurements++;break;
       case 'c':{
         const val=m.call(p,x);
         counts.calls++;
         if(mask){assert.equal((val&mask)>>>0,expected);counts.returnValues++;}
         break;
       }
       case 's':assert.deepEqual(samples.shift(),p);counts.samples++;break;
       case 'end':
         assert.equal(samples.length,0);
         assert.equal(run.verified[active[0]],p);
         counts.cases++;break;
       default:throw Error(kind);
     }
   }
 }catch(e){console.error({profile,mode,i,active,op,previous:stream.slice(Math.max(0,i-3),i)});throw e;}
 assert.equal(counts.cases,run.counts.selected);
 assert.equal(counts.samples,counts.cases);
 return {wasm:digest,privateWasm:privateDigest,codeMap:hash(map),counts};
}
if(import.meta.main){
const profiles=process.argv.slice(2).filter(x=>x!=='--late');
const results={};
for(const profile of profiles.length?profiles:Object.keys(test.profiles)){
 const data=unpack(file(fixture+profile+(prefix?'-late':'')+'.json.gz'));
 const plan=JSON.parse(data);
 assert.equal(plan.profile,profile);
 const jspi=await compare(plan,'jspi');
 const asyncify=await compare(plan,'asyncify');
 assert.deepEqual(jspi.counts,asyncify.counts);
 results[profile]={trace:hash(data),jspi,asyncify};
 console.log(profile,jspi.counts);
}
if(!profiles.length)save(root+prefix+'input-comparison.json',JSON.stringify({inputEvidence:hash(file(root+prefix+'inputs.json')),results},null,1)+'\n');
}
