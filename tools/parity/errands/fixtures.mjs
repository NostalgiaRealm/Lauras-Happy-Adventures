import assert from 'node:assert/strict';
import fs from 'node:fs';
import {actorAccess} from '../../../source/host/actors.js';
import {errandRepair} from '../../../source/host/errands.js';

const results=[];
for(const data of JSON.parse(fs.readFileSync(0,'utf8'))){
 const {family,level,base,sha256}=data,p3=family==='p3',h={family};
 const image=Buffer.from(level,'base64'),u8=new Uint8Array(base+image.length+1024);
 const view=new DataView(u8.buffer),alloc=[];
 const m={view,u8,lowAlloc:n=>{alloc.push(n);return 0x20000;},
          cstr:p=>Buffer.from(u8.slice(p,u8.indexOf(0,p))).toString()};
 const {word,set,script}=actorAccess(m,h);
 // Use native 1101 addresses and script slots. Only the actor lookup list and
 // indirection through actor, mind and model are synthetic.
 const root=0x100000;
 set(p3?0x81833c:0x6fd7dc,root);set(root+8,root+0x100);set(root+16,3);
 const right=root+0x100,left=right+0x100,man=left+0x100;
 for(const [obj,ids,name]of [[right,[16,86,94],'right'],[left,[16,87,95],'left'],[man,[12,67,69],'man']]){
   const actor=obj+32,std=obj+64,brain=obj+96;
   set(obj,4);set(obj+4,actor);set(obj+20,obj===man?0:obj+0x100);set(actor+4,std);
   [...ids,obj].forEach((value,i)=>set(std+4*i,value));
   set(actor+16,brain);set(brain,brain+4);set(brain+4,brain+8);
   set(brain+8,brain+12);set(brain+12,data[name]);
 }
 const run=errandRepair(m,h),frame=(scene,state=9)=>run({scene,state});
 const ptrs=()=>[script(right,3),script(left,2),script(man,9)];
 u8.set(image,base);
 const original=ptrs();
 frame('1etage');frame('Jardin',6);assert.deepEqual(ptrs(),original);assert.equal(alloc.length,0);
 for(let pass=0;pass<3;++pass){
   frame('Village');u8.set(image,base);
   frame('Jardin');
   const [r,l,b]=ptrs();
   if(p3)assert.deepEqual([r,l],original.slice(0,2));
   else for(const [p,angle,first] of [[r,-152,0x50],[l,28,0x60]]){
     assert(p<base);
     for(const i of [first,0xb8]){
       assert.equal(word(p+i),57);assert.equal(view.getFloat32(p+i+8,true),angle);
       assert.equal(word(p+i+16),5);assert.equal(word(p+i+24),209);
       assert.equal(word(p+i-16),4);
     }
     assert.equal(u8[p+0xe7],8);
   }
   assert(b<base);assert.equal(word(b+0x170),p3?38:32);assert.equal(word(b+0x188),34);
   assert.equal(word(b+0x190),0);assert.equal(m.cstr(word(b+0x1a0)),'mvagabond_helpwantad');
   assert.equal(u8[b+0x1df],8);
   frame('jardin');frame('jardin',31);frame('jardin');assert.deepEqual(ptrs(),[r,l,b]);
 }
 frame('village');u8.set(image,base);
 for(const p of original)set(p+0xa0,0xdeadbeef);
 set(original[2]+0xf0,0);
 frame('jardin');assert.deepEqual(ptrs(),original);
 assert.deepEqual(alloc,[1024]);
 results.push({family,sha256,scheduledAdWait:true,openingTurns:!p3,unmatchedIgnored:true,loads:3,bytes:alloc[0]});
}
console.log(JSON.stringify(results,null,2));
