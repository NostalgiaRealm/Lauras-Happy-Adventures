import assert from 'node:assert/strict';

// Only the draw primitives and the mixer are replaced in a private copy.
// The address map identifies the exact functions, including after Asyncify.
// Keep all calls, all DLG bodies and every other code byte as shipped.
export function sinks(wasm,map,layout){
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
   const ids=new Map([...layout.visual,layout.sound].map(addr=>[table[index.get(addr)]-imports.length,addr]));
   assert.equal(ids.size,layout.visual.length+1);
   const count=number(),result=[leb(count)];
   let start=p;
   for(let i=0;i<count;i++){
    const old=p,len=number();p+=len;
    if(!ids.has(i))continue;
    result.push(wasm.subarray(start,old));
    // (esp,eax,ecx,edx) -> (esp+4, eax). Report raw arguments through
    // env.host at the mixer boundary, and return a nonzero request id.
    const sound=ids.get(i)===layout.sound;
    const body=Buffer.from([0,...(sound?[0x41,0,0x20,0,0x20,1,0x20,2,0x20,3,0x10,...leb(trace),0x1a]:[]),
     0x20,0,0x41,4,0x6a,...(sound?[0x41,1]:[0x20,1]),0x0b]);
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
