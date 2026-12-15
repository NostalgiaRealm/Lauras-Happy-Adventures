// Attribute live blocks added between returns to the same playable room.
export async function replayAlloc(env,tag){
 const stats=await env.worker.evaluate(tag=>{
   const {m,h}=self.laura,heap=h.heap;
   if(!self.probe.replay){
     const live=self.probe.replay=new Map();
     const alloc=heap.alloc,release=heap.release;
     heap.alloc=function(size,...rest){
       const pc=m.u32[m.esp>>>2],scene=h.lastFrame?.scene;
       const p=Reflect.apply(alloc,this,[size,...rest]);
       if(p)live.set(p,[pc.toString(16),size,scene]);
       return p;
     };
     heap.release=function(p,...rest){
       self.probe.replay.delete(p);
       return Reflect.apply(release,this,[p,...rest]);
     };
   }
   const sites={};
   for(const [p,[pc,n,s]] of self.probe.replay) {
     const key=[pc,n,s].join(':');
     const rec=sites[key]??={count:0,bytes:0,samples:[]};
     rec.count++;rec.bytes+=m.u32[(p-16)>>>2];
     if(rec.samples.length<2)rec.samples.push([p,...m.u32.slice(p>>>2,(p>>>2)+Math.min(16,n>>>2))]);
   }
   return {tag,live:heap.bytesInUse,free:heap.pageBump-heap.bump,sites};
 },tag);
 env.log({replayAlloc:stats});
}
export async function inspectReplay(env) {
 const result=await env.worker.evaluate(()=>{
  const {m,h}=self.laura, u=p=>m.u32[p>>>2], attached=new Set(), map=new Map();
  for(let i=0;i<0x1000;i+=4)if(u(0x8a0f20+i)!==0xc0de0005)attached.add(u(u(0x89ff20+i)+0x38));
  const stats={},surfaces=[], records=[];
  for(const [p,[pc,n,s]] of self.probe.replay)if(pc==='4b25df'){
    const key=[s,attached.has(p),...[0,4,8,12,16,20,24,28].map(i=>!!u(p+i))].join(':');
    stats[key]=(stats[key]||0)+1;
    if(!attached.has(p)&&u(p))records.push([p,...m.u32.slice(p>>>2,(p>>>2)+8)]);
    for(let k=0;k<32;k+=4)if(u(p+k))map.set(u(p+k),[p,k,attached.has(p)]);
  }
  for(const [a,obj] of m.objects)if(obj.ptr&&self.probe.replay.get(obj.ptr)?.[0]==='4aa161'){
   surfaces.push([a,obj.ptr,obj.width,obj.height,obj.refs,obj.texture?.addr,obj.texture?.refs,map.get(a),map.get(obj.texture?.addr),obj.mipRoot?.addr,obj.qaCreate,obj.qaQuery,obj.qaLock]);
  }
  return {stats,surfaces:surfaces.filter(s=>s[2]*s[3]>=4096).slice(-16),records:records.slice(0,3)};
 });
 env.log({replaySurface:result});
}
export async function surfaceCalls(env) {
 await env.worker.evaluate(()=>{
  const {m,h}=self.laura, u=p=>m.u32[p>>>2];
  if(self.probe.events)return;
  self.probe.events=[];
  for(const [id,name] of Object.entries(m.thunkNames)){
    if(!/^IDirect.*::(AddRef|Release|QueryInterface|CreateSurface|Lock)$/.test(name))continue;
    const native=m.thunks[id];
    m.thunks[id]=(sp,...args)=>{
      const p=u(sp+4), slot=u(sp+12), pc=u(sp), before=m.objects.get(p);
      const old=u(slot);
      const ret=native(sp,...args);
      const obj=name.endsWith('::CreateSurface')?m.objects.get(u(slot)):before;
      const s=obj?.surface||obj;
      if(s?.width===64&&s.height===128){
        if(name.endsWith('::CreateSurface'))s.qaCreate=[pc.toString(16),slot,old,h.lastFrame?.scene];
        if(name.endsWith('::QueryInterface'))s.qaQuery=[pc.toString(16),slot,old];
        if(name.endsWith('::Lock'))s.qaLock=pc.toString(16);
      }
      return ret;
    };
  }
 });
}
export async function inspectFree(env,all=false){
 const result=await env.worker.evaluate(({all,key})=>{
  const {m,h}=self.laura, u=p=>m.u32[p>>>2], probe=self.probe;
  if (!probe[key]) {
   probe[key]=[];
   const previous=h.heap.onRelease;
   h.heap.onRelease=p=>{
    const pc=probe.replay.get(p)?.[0], a=m.objects.get(u(p+4));
    if((all||pc==='4b03c0')&&a?.qaCreate?.[0]==='4b1912'&&a.qaCreate[1]===p+4) {
      probe[key].push({pc,caller:u(m.esp).toString(16),p,fields:[u(p),u(p+4),u(p+8),u(p+12)],surface:a.addr,query:a.qaQuery,texture:a.texture?.addr,refs:[a.refs,a.texture?.refs],dimensions:[a.width,a.height],lock:a.qaLock});
    }
    previous?.(p);
   };
  }
  return probe[key];
 },{all,key:all?'freeTrace':'releaseTrace'});
 env.log({[all?'freeTrace':'releaseTrace']:result});
}
export async function inspectSlots(env){
 env.log({replaySlots:await env.worker.evaluate(()=>{
  const {m,h}=self.laura, u=p=>m.u32[p>>>2], probe=self.probe;
  const snapshot=p=>({p,live:probe.replay.get(p),size:h.heap.size(p),fields:[u(p),u(p+4),u(p+8),u(p+12)]});
  if(!probe.slotTrace){
   probe.slotTrace=[];
   const previous=h.heap.onRelease,call=m.objects.set;
   const watch=new Set();
   m.objects.set=function(p,obj){
     if(obj.iface==='IDirectDrawSurface4'&&obj.width===64&&obj.height===128&&u(m.esp)===0x4b1912){
       const address=u(m.esp+12)-4;
       probe.slotTrace.push({create:p,...snapshot(address)});
       watch.add(address);
     }
     return call.call(this,p,obj);
   };
   h.heap.onRelease=p=>{
    if(watch.has(p))probe.slotTrace.push({release:u(m.esp).toString(16),...snapshot(p)});
    previous?.(p);
   };
  }
  return {newSlots:probe.slotTrace.splice(0),known:[...m.objects.values()].filter(o=>o.qaCreate?.[0]==='4b1912'&&o.qaLock==='4aa161').slice(-2).map(o=>[o.addr,snapshot(o.qaCreate[1]-4)])};
 })});
}
