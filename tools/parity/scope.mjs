// Observe the panorama's crop and bounds. Pan only by sending arrow keys.
export async function inspect(env,key) {
 const read=()=>env.worker.evaluate(()=>{
   const {h,m}=self.laura;
   if(h.family!=='p3'||h.lastFrame.state!==25)throw Error('Requires P3 telescope mode');
   const i=a=>m.view.getInt32(a,true),picture=i(0x60630c);
   return {tick:i(0x815de8),width:i(picture+0x10c),height:i(picture+0x110),
     rx:i(0x606314),ry:i(0x606318),x:i(0x60631c),y:i(0x606320)};
 });
 const start=Date.now(),samples=[await read()];
 if(key){
   if(!/^Arrow(Left|Right|Up|Down)$/.test(key))throw Error('Expected arrow direction');
   env.log({key,down:true});await env.key.down(key);
   try{
    let same=0;
    while(Date.now()-start<50000) {
     await env.wait(250);
     const t=await read(),p=samples.at(-1);
     samples.push(t);
     if(t.tick!==p.tick)same=t.x===p.x&&t.y===p.y?same+1:0;
     if(same>=4)break;
    }
   }finally{await env.key.up(key);env.log({key,down:false});}
 }
 env.log({scope:{key:key||null,samples}});
}
