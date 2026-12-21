// Extended from tools/checks/heap.mjs. Memory diagnostics for the real, translated engine. All instrumentation
// lives in an isolated browser context and uses the existing ?debug worker.
import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const locale=process.env.LOCALE||'en-GB';
const dir=process.env.OUT||('work/parity/editions/maps/'+locale);
const cycles=+(process.env.CYCLES||3),sequence=(process.env.MAPS||'2etage,grenier,1etage,cave,caverne,village,jardin,fin').split(',').filter(Boolean);
const url=process.env.LAURA_URL;
const p3=locale.endsWith('-p3');
assert.equal(url,p3?(process.env.LAURA_LANGUAGE_STAGE==='1'?'http://127.0.0.1:18955/playmobil_laura/':'http://127.0.0.1:18953/playmobil_laura/'):'http://127.0.0.1:18931/playmobil_laura/');
const errors=[];

fs.mkdirSync(dir,{recursive:true});
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required']});
const page=await browser.newPage({viewport:{width:640,height:480}});
const samples=[],timeline=[];
let sw;
const report={locale,url,browser:browser.version(),viewport:page.viewportSize(),cycles,sequence,samples,timeline};
report.roomSettleMs=+(process.env.SKIP_MS||22000);
report.entry='New game, skip intro with E, settle in bedroom. Each cycle pauses with Escape and resumes with Enter.';
report.transition='Direct native '+(p3?'0x408740':'0x406610')+' map requests in an isolated profile after the user-input cycles.';
report.errors=errors;
page.on('pageerror',err=>errors.push(err.message));
page.on('response',resp=>{if(resp.status()>=400)errors.push([resp.status(),resp.url()]);});
page.on('console',msg=>{if(msg.type()==='error')console.error(msg.text().slice(0,600));});
const wait=ms=>page.waitForTimeout(ms);
const key=async(k,ms=120)=>{await page.keyboard.press(k,{delay:ms});await wait(320);};
const state=async(scene,state=9)=>{
  await page.waitForFunction(([s,n])=>window.issue||last?.scene?.toLowerCase()===s&&last?.state===n,[scene,state],{timeout:110000});
  const issue=await page.evaluate(()=>window.issue);if(issue)throw Error(issue);
};
function instrument(){
  const {h,m}=self.laura,heap=h.heap;
  const p3=h.family==='p3',engine=p3?0x815760:0x6fac20;
  let counters={allocations:0,releases:0,freelistHits:0,reusedAddresses:0};
  const freed=new Set(),live=new Map();
  const begin=()=>({livePeak:heap.bytesInUse,occupiedPeak:heap.bytesInUse+heap.limit-heap.pageBump,
    lowestContiguous:heap.pageBump-heap.bump,largestRequest:0,peakFrame:null});
  let span=begin();
  const wrap=(key,fn)=>{const prev=heap[key];heap[key]=function(...args){
    const was=heap.bump,valid=key==='release'&&heap.valid(args[0]);
    const result=prev.apply(this,args);fn(result,was,args,valid);
    return result;
  }};
  wrap('release',(_,__,args,valid)=>{if(valid){counters.releases++;freed.add(args[0]);live.delete(args[0]);}});
  const observe=()=>{
    const occupied=heap.bytesInUse+heap.limit-heap.pageBump;
    span.lowestContiguous=Math.min(span.lowestContiguous,heap.pageBump-heap.bump);
    span.livePeak=Math.max(span.livePeak,heap.bytesInUse);
    if(occupied>span.occupiedPeak){
      span.occupiedPeak=occupied;
      span.peakFrame={scene:m.cstr(engine+1),state:m.u8[engine],live:heap.bytesInUse,pageBytes:heap.limit-heap.pageBump};
    }
  };
  wrap('alloc',(p,was,[size])=>{
    if(self.traceHeap)live.set(p,[m.u32[m.esp>>>2]?.toString(16),m.u32[(p-16)>>>2],size,m.cstr(engine+1)]);
    counters.allocations++;if(freed.delete(p))counters.reusedAddresses++;if(p<was)counters.freelistHits++;
    span.largestRequest=Math.max(span.largestRequest,size);observe();
  });
  wrap('pages',observe);
  let callers={};
  if(self.traceCom)for(const [id,name] of Object.entries(m.thunkNames)){
    if(!/^IDirect.*::(AddRef|Release|GetAttachedSurface|CreateViewport|DeleteViewport|CreateSurface|GetCurrentViewport)$/.test(name))continue;
    const native=m.thunks[id];
    m.thunks[id]=(sp,...args)=>{
      const p=m.u32[(sp+4)>>>2], obj=m.objects.get(p);
      const key=name+(obj?.mipRoot?'.mip':'')+'@'+m.u32[sp>>>2].toString(16);
      callers[key]=(callers[key]||0)+1;
      return native(sp,...args);
    };
  }
  const target=m.lowAlloc(32);
  self.requestLevel=name=>{
    // Proc_ChangeMap's original call at 0051e9f0 (0054ba50 in P3), after argument evaluation.
    // The test requests a map directly, without solving prerequisites.
    m.writeCStr(target,name);
    h.runCallback(p3?0x408740:0x406610,[target]);
    return [m.u8[engine],m.cstr(engine+0x105)];
  };
  const u32=addr=>m.view.getUint32(addr,true);
  self.liveActors=()=>{
    // OpenSpace superobjects. 0x6fd7dc (P3 0x81833c) points at the active list.
    const lists=[],world=new Set(),actors=[],queue=[];
    const ok=a=>a>=0x2800000&&a<m.mem.buffer.byteLength-64;
    for(let i=-1;i<=1;i++){
      const pointer=u32((p3?0x81833c:0x6fd7dc)+4*i);
      const root={pointer};
      if(ok(pointer)){
        root.type=u32(pointer);root.count=u32(pointer+16);
        if(root.type<=10&&root.count<1000)queue.push(pointer);
      }
      lists.push(root);
    }
    while(queue.length&&world.size<1024){
      const o=queue.pop();
      if(!ok(o)||world.has(o))continue;
      world.add(o);
      const type=u32(o),count=u32(o+16);
      if(type===4){
        const data=u32(o+4),info=ok(data)?u32(data+4):0;
        if(ok(info))actors.push([u32(info),u32(info+4),u32(info+8),o===h.lastFrame.actor]);
      }
      let ch=u32(o+8);
      for(let i=0;i<Math.min(count,1024)&&ok(ch);i++){queue.push(ch);ch=u32(ch+20);}
    }
    actors.sort((a,b)=>a[2]-b[2]);
    return {lists,objects:world.size,actors};
  };
  self.measure=()=>{
    const classes={},data={surfaces:0,pixelBytes:0,uploaded:0,mipLevels:0,orphans:0,orphanBytes:0,refs:{}};
    for(const obj of m.objects.values()){
      classes[obj.iface]=(classes[obj.iface]||0)+1;
      if(obj.iface==='IDirectDrawSurface4'){
        if(obj.mipRoot){
          data.mipLevels++;
          if(m.objects.get(obj.mipRoot.addr)!==obj.mipRoot){
            data.orphans++;if(obj.ptr)data.orphanBytes+=obj.pitch*obj.height;
          }
        }
        const key=(obj.mipRoot?'mip':'root')+'/'+obj.refs;
        data.refs[key]=(data.refs[key]||0)+1;
        data.surfaces++;if(obj.ptr)data.pixelBytes+=obj.pitch*obj.height;
        if(h.graphics.textures.has(obj))data.uploaded++;
      }
    }
    const writes=[...h.vfs.files.values()].filter(f=>f.data);
    const allocatedBySite={};
    for(const [p,[site,capacity,n,map]] of live){
      const key=site+'@'+map;
      const stats=allocatedBySite[key]??={blocks:0,cap:0,requested:0,sizes:{}};
      stats.blocks++;stats.cap+=capacity;stats.requested+=n;
      const bucket=n<1024?n:'large';
      stats.sizes[bucket]=(stats.sizes[bucket]??0)+1;
    }
    const value={world:self.liveActors(),render:h.graphics.dimensions(),allocatedBySite,scene:m.cstr(engine+1),state:m.u8[engine],position:h.lastFrame?.position,
      bytes:m.mem.buffer.byteLength,base:m.layout.HEAP_BASE,limit:heap.limit,lowBump:m.lowBump,
      bump:heap.bump,highWater:heap.highWater,pageBump:heap.pageBump,live:heap.bytesInUse,
      gap:heap.pageBump-heap.highWater,largeFree:heap.large.reduce((a,[,n])=>a+n,0),
      smallFree:[...heap.small].reduce((a,[n,items])=>a+(n+16)*items.length,0),
      ...counters,span,classes,...data,callers,handles:h.handles.size,objects:m.objects.size,
      vfsPages:h.vfs.cache.size,vfsBytes:h.vfs.cacheBytes,saveFiles:writes.length,
      saveBytes:writes.reduce((a,f)=>a+f.data.length,0),pendingWrites:h.vfs.dirty.size};
    span=begin();callers={};
    return value;
  };
  const gl=h.graphics.gl,ext=gl.getExtension('WEBGL_debug_renderer_info');
  return {renderer:ext&&gl.getParameter(ext.UNMASKED_RENDERER_WEBGL),family:h.family,layout:m.layout,wasmSha256:m.meta.wasmSha256,asyncifySha256:m.meta.asyncify.sha256};
}
async function sample(label){
  if(!label.startsWith('idle-')&&!label.startsWith('pause-')){
   await page.evaluate(()=>{window.recentAudio={peak:0,nonzero:0,frames:0};});
   await wait(1250);
  }
  await page.screenshot({path:dir+'/'+label+'.png'});
  const mem=await sw.evaluate(()=>self.measure());
  const frontend=await page.evaluate(()=>({timeMs:Math.round(performance.now()),pcm:window.pcm,frames:last.frames,
    recentAudio:window.recentAudio,soundBytes:last.soundBytes,reads:window.reads.splice(0),sceneToken:window.token,fallback:window.fallback,issue:window.issue||null}));
  assert(!frontend.issue,frontend.issue);
  samples.push({label,...frontend,...mem});
  fs.writeFileSync(dir+'/heap.json',JSON.stringify(report,null,2)+'\n');
  console.log(label,mem.scene,mem.state,mem.position?.map(x=>x.toFixed(2)),mem.live,mem.gap,mem.lowBump,mem.objects,mem.vfsBytes,frontend.sceneToken);
}
async function skipUntilIdle(ms){
  const end=Date.now()+ms;let previous=null;
  while(Date.now()<end){
    const {token,issue}=await page.evaluate(()=>({token:window.token,issue:window.issue}));
    if(issue)throw Error(issue);
    if(token&&token!==previous){await key('e',80);previous=token;}
    await wait(180);
  }
}
try{
 await page.addInitScript(()=>{
   window.last=null;window.reads=[];window.recentAudio=null;window.timeline=[];window.token=null;window.issue=null;
   const pcm=window.pcm={nodes:0,bytes:0,peakNodes:0,peakBytes:0,started:0,ended:0};
   const start=AudioBufferSourceNode.prototype.start;
   AudioBufferSourceNode.prototype.start=function(...args){
     const n=this.buffer.length*this.buffer.numberOfChannels*4;
     if(window.recentAudio){
       const v=window.recentAudio;
       for(let channel=0;channel<this.buffer.numberOfChannels;channel++){
         const row=this.buffer.getChannelData(channel);
         v.frames+=row.length;
         for(const sample of row){if(sample!==0)v.nonzero++;v.peak=Math.max(v.peak,Math.abs(sample));}
       }
     }
     pcm.started++;pcm.nodes++;pcm.bytes+=n;
     pcm.peakNodes=Math.max(pcm.peakNodes,pcm.nodes);pcm.peakBytes=Math.max(pcm.peakBytes,pcm.bytes);
     this.addEventListener('ended',()=>{pcm.ended++;pcm.bytes-=n;pcm.nodes--;},{once:true});
     return start.apply(this,args);
   };
   window.addEventListener('laura',({detail:d})=>{
     if(d.kind==='read'&&!window.reads.includes(d.path))window.reads.push(d.path);
     if(d.kind==='ready')window.fallback=d.fallback;
     if(d.kind==='error')window.issue=d.message;
     if(d.kind==='skip')window.token=d.token;
     if(d.kind==='state'){
       if(!last||last.scene!==d.scene||last.state!==d.state)
         timeline.push({timeMs:Math.round(performance.now()),scene:d.scene,state:d.state,live:d.live,frame:d.frames});
       window.last=d;
     }
   });
 });
 await page.goto(url+'?debug&reads'+(process.env.EXTRA||''));
 await page.locator('#languages [lang="'+locale.replace(/-p3$/,'-x-p3')+'"]').click();
 await state('marelle_4');
 sw=page.workers().find(w=>w.url().endsWith('/worker.js')||w.url().startsWith('blob:'));
 await sw.evaluate(enabled=>self.traceCom=enabled,!!process.env.TRACE_COM);
 await sw.evaluate(enabled=>self.traceHeap=enabled,!!process.env.TRACE_HEAP);
 Object.assign(report,await sw.evaluate(instrument));
 await wait(950);await sample('menu');
 await key('Enter');await state('marelle_4',19);await wait(700);await sample('notebook');await key('Enter');
 await page.waitForFunction(()=>window.last?.editing);await wait(250);
 for(const k of 'rick')await key(k);
 await key('Enter');await state('intro');await wait(850);await sample('intro');
 await key('e');await state('3rdfloor');await wait(1400);await sample('room');
 await skipUntilIdle(report.roomSettleMs);
 await sample('idle-0');
 for(let i=1;i<=cycles;i++){
   await key('Escape');await state('3rdfloor',15);await wait(700);await sample('pause-'+i);
   await key('Enter');await state('3rdfloor',9);await wait(900);await sample('idle-'+i);
 }
 for(const map of sequence){
   assert(/^[a-z0-9_]{1,16}$/i.test(map));
   const request=await sw.evaluate(name=>requestLevel(name),map);
   assert.deepEqual(request,[6,map]);
   console.log('native request',map,request);
   await state(map);await wait(1200);await sample('diagnostic-'+map);
   if(process.env.CHECK_INPUT==='1'){
     // Observe the key at the engine boundary, including credits where
     // steering the player has no meaning. Keep this out of heap-only runs.
     const observe=()=>sw.evaluate(()=>({left:self.laura.h.keys[203],position:self.laura.h.lastFrame?.position}));
     const before=await observe();
     await page.keyboard.down('ArrowLeft');await wait(380);
     const pressed=await observe();
     await page.keyboard.up('ArrowLeft');await wait(460);
     const after=await observe();
     const row=samples.at(-1);
     row.input={before,pressed,after,advanced:await page.evaluate(n=>last.frames>n,row.frames)};
     assert.ok(!before.left&&pressed.left&&!after.left&&row.input.advanced,'input '+map);
   }
 }
 const idles=samples.filter(x=>x.label.startsWith('idle-'));
 const idle0=idles[0];
 for(const row of idles){
   assert.equal(row.scene,'3rdfloor');
   assert.equal(row.state,9);
   assert.deepEqual(row.position,idle0.position);
   assert.equal(row.live,idle0.live);
   assert.equal(row.objects,idle0.objects);
   assert.equal(row.lowBump,idle0.lowBump);
 }
 if(cycles>0)assert(idles.at(-1).reusedAddresses>idle0.reusedAddresses);
 assert(samples.every(x=>x.orphans===0&&x.gap>0));
 assert.deepEqual(errors,[]);
 report.complete=true;
}catch(e){report.failure=String(e);throw e;}finally{
 timeline.push(...await page.evaluate(()=>window.timeline||[]).catch(()=>[]));
 fs.writeFileSync(dir+'/heap.json',JSON.stringify(report,null,2)+'\n');
 await browser.close();
}
