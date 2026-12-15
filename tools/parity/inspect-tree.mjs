import fs from 'node:fs';
export async function inspect(env,label){
 const result=await env.worker.evaluate(()=>{
  const {m}=self.laura,word=a=>m.view.getUint32(a,true),f=a=>+m.view.getFloat32(a,true).toFixed(6);
  const items=[];
  function walk(o,d){
   if(!o||d>10||items.length>400)return;
   let a=word(o+32),b=word(o+36),data=word(o+4);
   items.push({o,d,w:Array.from({length:25},(_,i)=>word(o+4*i)),a:Array.from({length:14},(_,i)=>f(a+4*i)),b:Array.from({length:14},(_,i)=>f(b+4*i)),data:Array.from({length:25},(_,i)=>word(data+4*i))});
   let child=word(o+8);
   for(let n=0;child&&n<Math.min(50,word(o+16));n++,child=word(child+20))walk(child,d+1);
  }
  for(const a of [0x5d11b0,0x5d1188])walk(word(a),0);
  items[2].cache=[...new Uint32Array(m.u8.buffer,0x7875c0,0x1054a)];items[2].raw=[...new Uint32Array(m.u8.buffer,items[2].w[1],800)];
  const g=items[2].data;items[2].type=word(g[6]);items[2].face=[...new Uint32Array(m.u8.buffer,word(g[7]),25)];items[2].cb=[...new Uint32Array(m.u8.buffer,0x7c8b40,64)];
  items[2].pre=[...new Uint32Array(m.u8.buffer,items[2].data[6]-64,48)];items[2].slots=items.map(e=>e.w[0]===1?[e.w[1],e.data[6],word(e.data[6])]:null);
  let start=items[2].w[1]-0xbae14;let ptr=start;while(ptr>0x1000000&&!self.laura.h.heap.valid(ptr))ptr-=4;items[2].alloc=[start,ptr,start-ptr,self.laura.h.heap.size(ptr)];
  return items;
 });
 fs.writeFileSync(env.dir+'/tree-'+label+'.json',JSON.stringify(result));
}
