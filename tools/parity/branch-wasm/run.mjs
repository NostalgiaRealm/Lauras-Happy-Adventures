import {germanSpeechRepair} from '../../../source/host/german-speech.js';
import {sinks} from './sinks.mjs';
// Run each path through the shipped translated DLG routines. This is a
// component test. It does not assert the lead-in or resulting script ran.
import {readFileSync as file,writeFileSync as save} from 'node:fs';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {Machine} from '../../../source/host/machine.js';
import {installCRT} from '../../../source/host/crt.js';

const read=f=>JSON.parse(file(f)), hash=b=>createHash('sha256').update(b).digest('hex');
const scenarios=read('work/parity/branch-native/paths.json');
const repaired=process.argv.includes('--repaired');
const fallback=process.argv.includes('--fallback');
const layouts=read('tools/parity/branch-native/layout.json');
const profiles=process.argv.slice(2).filter(s=>!s.startsWith('--'));
const hex=n=>n.toString(16).padStart(8,'0');
const out='evidence/parity/branch-wasm/';
const cache={};
for(const profile of profiles.length?profiles:Object.keys(scenarios)){
 const info=read('evidence/parity/branch-index/layouts/'+profile+'.json'),rows=info.records;
 const family=info.family==='uk'?'efg':info.family, p3=family==='p3', a=layouts[family], i=a.item, b=a.answer;
 const folder='public/game/'+family+'/laura.',meta=read(folder+'meta.json');
 const bytes=file(folder+(fallback?'asyncify.':'')+'wasm'),map=file(folder+'codemap.bin');
 const digest=hash(bytes);
 assert.equal(digest,fallback?meta.asyncify.sha256:meta.wasmSha256);
 cache[family]??=await WebAssembly.compile(sinks(bytes,map,a));
 const m=await new Machine(meta).instantiate(cache[family],map);
 installCRT(m,{});
 const w=p=>m.view.getUint32(p,true),put=(p,v)=>m.view.setUint32(p,v,true);
 const u=m.u8, call=(addr,...args)=>m.call(addr,args)>>>0;
 const name=m.lowAlloc(512),refs=m.lowAlloc(16),hero=m.lowAlloc(32);
 const results=[],requests=[];
 m.thunks[0]=esp=>{
  requests.push([w(esp+4),w(esp+12)]);
  return 1;
 };
 let wraps=0, selects=0;
 for(const scene of Object.keys(info.scenes)){
  const paths=scenarios[profile].filter(row=>row[0].startsWith(scene+'/'));
  if(!paths.length)continue;
  const dir='work/parity/branch-wasm/'+profile+'/'+scene;
  const {bases,ring,images,events}=read(dir+'.json');
  const ptr=ref=>bases[ref.slice(0,4)]+parseInt(ref.slice(5),16);
  const items=new Map(),outputs=new Map(),voices=new Map(),actors=new Map();
  for(const id of images)u.set(file(dir+'.'+id),bases[id]);
  for(const [event,p] of Object.entries(events))put(p,+event);
  for(const [key,row] of Object.entries(rows)){
   if(!key.startsWith(scene+'/'))continue;
   if(row.answers){
    items.set(ptr(row.address),key);
    const who=ptr(row.speaker);
    if(!actors.has(who)){
     const obj=0xd000000+actors.size*0x800;
     actors.set(who,obj+0x100+a.field);
     put(who+4,obj);put(obj,obj+0x100);
     if(row.actor==='Kim')put(hero+4,who);
    }
   }else if(!row.next)outputs.set(ptr(row.to),row.to);
   if(row.voice)voices.set(ptr(row.voice[0]),row.voice[0]);
  }
  put(a.hero,hero);
  if(!actors.has(w(hero+4)))put(hero+4,actors.keys().next().value);
  if(a.binary)put(a.binary,0);
  put(a.ring,ring);
  if(repaired){
   const repair=germanSpeechRepair(m,{family,locale:profile});
   if(repair){
    const scan=()=>Object.entries(rows).filter(([key,row])=>key.startsWith(scene+'/') && row.voice).map(([key,row])=>{
     const slot=ptr(row.address)+(key.includes('#')?b.voice:i.voice);
     return [key,w(slot),row.voice];
    });
    const before=scan();
    repair({scene,state:9});
    repair({scene,state:9});
    repair({scene,state:15});
    repair({scene,state:9});
    for(const [j,[key,v,ref]] of scan().entries()){
     assert.equal(v,before[j][1]+(ref[1]?0:0xec),key);
     voices.set(v,ref[0]);
    }
   }
  }
  for(const path of paths){
   put(a.current,0);put(a.pending,0);put(a.pendingOwner,0);u[a.style]=255;
   const record={path:[],requests:[],end:null};
   const first=path[0].split('#')[0],title=first.split('/')[1];
   m.writeCStr(name,title);
   try{
    let cur=call(a.lookup,name);
    assert.equal(items.get(cur),first);
    call(a.init,cur,1);
    const finish=(speaker,key)=>{
     const slot=actors.get(speaker);
     assert(slot,hex(speaker));
     const speech=w(slot);
     if(!speech)return;
     const event=w(speech+12);
     assert(voices.has(speech),hex(speech));
     assert.deepEqual(requests.shift(),[speaker,event]);
     record.requests.push([key,event>=0xe000000&&event<0xf000000?hex(w(event)):null]);
     put(slot,0); // mixer has finished
    };
    for(const input of path){
     cur=call(a.get);
     const item=items.get(cur),who=w(cur+i.speaker);
     assert(item,hex(cur));
     call(a.draw);
     finish(who,item);
     for(let k=0;w(cur+i.mode)===1&&k<20;k++)call(a.select,a.current);
     assert.equal(w(cur+i.mode),0,item);
     const n=Number(input.split('#')[1]),count=u[cur+i.count];
     assert.equal(count,rows[item].answers,item);
     if(count>1){
      call(a.scroll,cur,0);
      assert.equal(u[cur+i.index],count-1);
      call(a.scroll,cur,1);
      assert.equal(u[cur+i.index],0);
      wraps++;
     }
     for(let k=1;k<n;k++)call(a.scroll,cur,1);
     const pos=u[cur+i.index],edge=item+'#'+(pos+1);
     const answer=w((p3?w(cur+i.answers):cur+i.answers)+4*pos);
     assert.equal(answer,ptr(rows[edge].address),edge);
     record.path.push(edge);
     if(w(answer+b.prompt)){
      call(a.select,a.current);
      if(!call(a.get))call(a.end,1);
      selects++;
     }else call(a.draw);
     finish(w(hero+4),edge);
    }
    const next=call(a.get);
    if(!next){
     assert(call(a.over)&1);
     put(refs,0);put(refs+4,0);call(a.callback,refs,refs+4);
     record.end=outputs.get(w(refs+4));
     assert(record.end,hex(w(refs+4)));
     assert(actors.has(w(refs)));
    }else{
     record.end=items.get(next);
     assert(record.end);
     call(a.end,1);
    }
    assert.deepEqual(record.path,path);
    assert.equal(requests.length,0);
    results.push(record);
   }catch(e){console.error(profile,path,record);throw e;}
  }
 }
 console.log(profile,results.length,'paths',wraps,'wraps',selects,'manual',results.flatMap(r=>r.requests).length,'requests');
 const report={repaired,profile,family,wasm:digest,map:hash(map),fallback,wraps,selects,results};
 save(out+profile+(repaired?'-retest':'')+(fallback?'-fallback':'')+'.json',JSON.stringify(report)+'\n');
}
