import assert from 'node:assert/strict';

// Adapted from ../branch-wasm/sinks.mjs. Restrict changes to the complete
// leaf functions marked as stubs in the private CPU fixtures. Simulate the
// sample driver and log its resource pointer and serial. No PE or Wasm
// image on disk is changed.
export function sinks(wasm,map,layout){
 const targets=new Map(layout.visual.map(pc=>[pc,[0,0]]));
 const temp=0x7002000;
 for(const [where,[v,pop]] of Object.entries(layout.stubs)){
   const pc=parseInt(where,16);
   if(pc>=0x1000000)continue; // CRT hooks use the port's own host implementations
   targets.set(pc,[v>=layout.temp?temp+(v-layout.temp):v,pop]);
 }
 targets.set(layout.api.action,[1,0]);
 targets.set(layout.api.buffer,[0,0]);
 let p=8;
 function number(){
  let v=0,n=1;
  for(;;){const x=wasm[p++];v+=n*(x&127);if(x<128)return v;n*=128;}
 }
 function leb(x){const buf=[];while(x>127){buf.push(x%128+128);x>>>=7;}return Buffer.from([...buf,x]);}
 const imports=WebAssembly.Module.imports(new WebAssembly.Module(wasm)).filter(x=>x.kind==='function');
 const trace=imports.findIndex(v=>v.name==='host');
 assert(trace>=0);
 const index=new Map(),table=[];
 for(let j=0;j<map.length;j+=8)index.set(map.readUInt32LE(j),map.readUInt32LE(j+4));
 while(p<wasm.length){
  const at=p,type=wasm[p++],size=number(),end=p+size;
  if(type===9){
   assert.equal(number(),1);
   assert.equal(number(),0);
   assert.equal(wasm[p++],0x41);
   assert.equal(number(),0);
   assert.equal(wasm[p++],11);
   const length=number();
   for(let j=0;j<length;j++)table.push(number());
  }
  if(type===10){
   const ids=new Map([...targets.keys()].map(addr=>[table[index.get(addr)]-imports.length,addr]));
   assert.equal(ids.size,targets.size);
   const count=number(),result=[leb(count)];
   let start=p;
   for(let i=0;i<count;i++){
    const old=p,len=number();p+=len;
    if(!ids.has(i))continue;
    result.push(wasm.subarray(start,old));
    const pc=ids.get(i),[value,pop]=targets.get(pc);
    // All return constants are nonnegative. Append a zero sign bit if needed.
    const literal=[...leb(value)];
    if(literal.at(-1)&64){literal[literal.length-1]|=128;literal.push(0);}
    const report=pc===layout.audio.sample ?
      [0x41,0,0x20,0,0x20,1,0x20,2,0x20,3,0x10,...leb(trace),0x1a]:[];
    const body=Buffer.from([0,...report,0x20,0,0x41,pop+4,0x6a,0x41,...literal,0x0b]);
    result.push(leb(body.length),body);start=p;
    ids.delete(i);
   }
   assert.equal(ids.size,0);
   assert.equal(p,end);
   result.push(wasm.subarray(start,p));
   const code=Buffer.concat(result);
   return Buffer.concat([wasm.subarray(0,at+1),leb(code.length),code,wasm.subarray(end)]);
  }
  p=end;
 }
 throw Error('missing code');
}
