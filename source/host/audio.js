// WAVMWBVR's original mixer targets a Windows waveOut device and receives WOM_DONE thread messages.
export function installAudio(m,h) {
  const api=(n,k,fn)=>m.api('WINMM.DLL!'+n,k,fn);
  const timers=new Map();let tid=1;
  const devices=new Map();
  let playbackRate=1;
  api('timeGetTime',0,()=>{
    // At startup 0x4eec90 busy-polls for one second solely to measure
    // RDTSC frequency. Supply the two samples of our known 1 GHz counter
    // and let the original CPU-speed classifier consume their difference.
    const caller=m.u32[m.esp>>>2]-(h.family==='p3'?0x516890-0x4eec90:h.family==='nlit'?0x80:0);
    if(caller===0x4eec9d){m.calibrationTick=0;return 0;}
    if(caller===0x4eecae){m.calibrationTick=1_000_000_000;return 1000;}
    return h.nowMs()>>>0;
  });
  api('timeGetDevCaps',2,(p,n)=>{if(n<8)return 97;m.u32.set([1,1000],p>>>2);return 0;});
  api('timeBeginPeriod',1,()=>0);api('timeEndPeriod',1,()=>0);
  api('timeSetEvent',5,(delay,_,callback,user,flags)=>{
    const id=tid++;
    const cb=()=>{try{h.runCallback(callback,[id,0,user,0,0]);}catch(e){h.onError(e);}};
    timers.set(id,(flags&1?setInterval:setTimeout)(cb,Math.max(1,delay)));return id;
  });
  api('timeKillEvent',1,id=>{clearTimeout(timers.get(id));timers.delete(id);return 0;});
  api('waveOutGetDevCapsA',3,(_id,p,n)=>{
    if(n<48)return 11;m.u8.fill(0,p,p+n);m.u16[p>>>1]=1;
    m.writeCStr(p+8,'Browser PCM',32);m.u32[(p+40)>>>2]=0xffff;m.u16[(p+44)>>>1]=2;return 0;
  });
  api('mixerGetNumDevs',0,()=>0);
  // WAVMWBVR closes its null mixer handle even with no Windows mixer.
  api('mixerClose',1,id=>id?5:0);
  api('waveOutOpen',6,(out,id,fmt,callback,user,flags)=>{
    const channels=m.u16[(fmt+2)>>>1],rate=m.u32[(fmt+4)>>>2],bits=m.u16[(fmt+14)>>>1];
    if(m.u16[fmt>>>1]!==1||![8,16].includes(bits)||![1,2].includes(channels)||!rate)return 32;
    if(flags&1)return 0;
    const dev={type:'wave',channels,rate,bits,callback,user,mode:flags&0x70000,end:0,buffers:new Map()};
    const handle=h.newHandle(dev);m.u32[out>>>2]=handle;
    devices.set(handle,dev);
    if(dev.mode===0x20000)h.postMessage(callback,0,0x3bb,handle,0);
    h.log('PCM '+rate+' Hz, '+channels+' channels, '+bits+' bits');
    return 0;
  });
  api('waveOutPrepareHeader',3,(id,p)=>{if(!h.handles.has(id))return 5;m.u32[(p+16)>>>2]|=2;return 0;});
  function done(id,dev,p){
    if(!dev.buffers.has(p))return;
    clearTimeout(dev.buffers.get(p).timer);dev.buffers.delete(p);const k=(p+16)>>>2;m.u32[k]=(m.u32[k]&~16)|1;
    if(dev.mode===0x20000)h.postMessage(dev.callback,0,0x3bd,id,p);
    if(dev.mode===0x30000)h.runCallback(dev.callback,[id,0x3bd,dev.user,p,0]);
  }
  function schedule(id,dev,p,end,now){
    const entry={timer:undefined,end};
    dev.buffers.set(p,entry);
    function complete(){
      if(dev.buffers.get(p)!==entry)return;
      if(dev.mode!==0x20000)return done(id,dev,p);
      // A slow frame can leave a whole run of WOM_DONE messages due.
      // Deliver them to the mixer in device order in the same turn.
      const through=Math.max(performance.now(),end);
      for(const [ptr,buffer] of dev.buffers){
        if(buffer.end>through)break;
        done(id,dev,ptr);
      }
    }
    if(end<=now && dev.mode===0x20000)queueMicrotask(complete);
    else entry.timer=setTimeout(complete,Math.max(0,end-now));
  }
  h.setPCMPlaybackRate=rate=>{
    if(rate===playbackRate||!Number.isFinite(rate)||rate<=0)return;
    const ratio=playbackRate/rate,now=performance.now();
    playbackRate=rate;
    for(const [id,dev] of devices){
      for(const [p,entry] of dev.buffers){
        clearTimeout(entry.timer);
        schedule(id,dev,p,now+Math.max(0,entry.end-now)*ratio,now);
      }
      dev.end=now+Math.max(0,dev.end-now)*ratio;
    }
  };
  api('waveOutWrite',3,(id,p)=>{
    const d=h.handles.get(id);if(d?.type!=='wave')return 5;
    const flags=(p+16)>>>2;if(!(m.u32[flags]&2))return 34;
    const data=m.u32[p>>>2],bytes=m.u32[(p+4)>>>2],frames=bytes/(d.channels*d.bits/8);
    m.u32[flags]=(m.u32[flags]|16)&~1;
    if(playbackRate===1 && !h.cutscenes?.steppingStory)
      h.audio?.(m.u8.slice(data,data+bytes),d.rate,d.channels,d.bits);
    const now=performance.now(),lag=now-d.end;
    // A delayed callback does not pause the device. Recover missed mixer
    // time instead of pushing the remaining samples back at every frame.
    // Rebase after scene loads or suspended tabs, without a burst on open.
    // Only the opening movie can need a longer recovery after a missed
    // frame. Refill it with actual overdue samples, without inserting a
    // waiting period. Skipping clears those sources and ends this policy.
    const catchup=h.cinematic==='intro'?420:300;
    const cursor=playbackRate===1 && d.end && lag<650 ? Math.max(d.end,now-catchup) : Math.max(d.end,now);
    d.end=cursor+1000*frames/(d.rate*playbackRate);
    schedule(id,d,p,d.end,now);return 0;
  });
  api('waveOutReset',1,id=>{const d=h.handles.get(id);if(!d)return 5;for(const p of d.buffers.keys())done(id,d,p);d.end=0;h.clearAudio?.();return 0;});
  api('waveOutClose',1,id=>{const d=h.handles.get(id);if(!d)return 5;if(d.buffers.size)return 33;devices.delete(id);h.handles.delete(id);return 0;});
  api('waveOutGetErrorTextA',3,(err,p,n)=>(m.writeCStr(p,'Wave output error '+err,n),0));
}
