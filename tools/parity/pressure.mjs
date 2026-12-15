// Test observer only. Preserve the receiver, arguments and return value of each heap operation.
// Sample after allocation, including transient realloc copies, before the next release.
export async function pressure(env) {
 await env.worker.evaluate(()=>{
  if(self.probe.pressure)return;
  const {h,m}=self.laura,heap=h.heap;

  const point=()=>({live:heap.bytesInUse,pageBytes:heap.limit-heap.pageBump,
    bump:heap.bump,watermark:heap.highWater,freeContiguous:heap.pageBump-heap.bump,
    safeGap:heap.pageBump-heap.highWater});
  const state=()=>h.lastFrame?.scene||'?';
  function start(){
    const sample=point();
    return {sceneAtStart:state(),liveAtStart:sample.live,allocs:0,pages:0,releases:0,largestRequest:0,
       peak:sample,minimum:sample};
  }
  let interval=start();
  function sample(size){
    const live=heap.bytesInUse,free=heap.pageBump-heap.bump;
    if(size>interval.largestRequest)interval.largestRequest=size;
    if(live>interval.peak.live)interval.peak=point();
    if(free<interval.minimum.freeContiguous)interval.minimum=point();
  }
  for(const name of ['alloc','pages','release']){
    const fn=heap[name];
    const field=name==='alloc'?'allocs':name==='release'?'releases':name;
    heap[name]=function(...args){
      const ret=Reflect.apply(fn,this,args);
      interval[field]++;
      if(name!=='release')sample(args[0]);
      return ret;
    };
  }
  self.probe.pressure=true;
  const read=self.probe.read;
  self.probe.read=()=>{
    const r=read();
    r.heap.pressure={...interval,sceneAtEnd:state(),end:point(),limit:heap.limit,wasmBytes:m.u8.byteLength};
    interval=start();
    return r;
  };
 });
}
