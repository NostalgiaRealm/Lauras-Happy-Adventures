// Win32 threads share the translated PE memory. JSPI preserves the Wasm call stack across waits.
// Each context also owns its x86 register globals, guest stack, SEH chain and TLS.
export function installThreads(m,h) {
  const {u32,u8} = m, K='KERNEL32.DLL!', U='USER32.DLL!';
  const initial=m.newRegisterBank(), tib=m.layout.TIB_BASE;
  const threads=new Map(), ready=[], pending=new Set(), named=new Map(), critical=new Map();
  let active=null, pumping=false, halted=false, idSeq=1, tlsSeq=0;
  const wake=()=>{ if (!pumping && !active && ready.length) { pumping=true; queueMicrotask(run); } };
  function run() {
    pumping=false;
    if(active||halted) return;
    const i=ready.findIndex(item=>!item.thread.suspended && !item.thread.dead);
    if(i<0) return;
    const {thread,fn}=ready.splice(i,1)[0];
    active=thread;
    u8.set(thread.tib,tib); m.esp=thread.esp;
    m.restoreRegisters(thread.regs);
    fn();
  }
  function park() {
    const t=active;
    m.saveRegisters(t.regs); t.esp=m.esp; t.tib.set(u8.subarray(tib,tib+64));
    active=null; wake();
    return t;
  }
  function enqueue(thread,fn) {if(!halted){ready.push({thread,fn}); wake();}}
  // Wait evaluation either consumes a ready object, or arms a wakeup.
  function wait(test,timeout=0xffffffff,timeoutResult=258) {
    const result=test(); if(result!==null) return result;
    if(!timeout) return timeoutResult;
    const thread=park();
    return new Promise(resolve=>{
      let timer;
      function finish(result) {
        if(!pending.delete(check))return;
        if(timer) clearTimeout(timer);
        enqueue(thread,()=>resolve(result));
      }
      function check() {const value=test(); if(value!==null)finish(value);}
      pending.add(check);
      if(timeout!==0xffffffff) timer=setTimeout(()=>finish(timeoutResult),timeout);
    });
  }
  function signal(){for(const check of [...pending])check();}
  function makeThread(entry,param,flags,main=false) {
    const id=idSeq++, size=1024*1024;
    const top=main ? m.layout.STACK_TOP : h.heap.alloc(size,true)+size;
    const t={type:'thread',id,entry,param,suspended:(flags&4)?1:0,dead:false,messages:[],tls:new Map(),regs:m.newRegisterBank(initial),tib:new Uint8Array(64),esp:(top-32)&~15};
    const info=new DataView(t.tib.buffer);
    for(const [off,value] of [[0,0xffffffff],[4,top],[8,main?m.layout.STACK_LOW:top-size],[0x18,tib],[0x24,id]])info.setUint32(off,value,true);
    t.handle=h.newHandle(t); threads.set(id,t);
    enqueue(t,()=>{
      m.u32[t.esp>>>2]=0; m.u32[(t.esp+4)>>>2]=param;
      h.log('Thread '+id+' at 0x'+entry.toString(16));
      m.asyncCall(entry,t.esp,0,0,0).then(()=>finish(t),err=>{
        if(!t.dead && !(err instanceof ExitThread)) h.onError(err);
        finish(t);
      });
    });
    return t;
  }
  function finish(t){t.dead=true;if(active===t)active=null;signal();wake();}
  class ExitThread extends Error {}
  const api=(n,k,fn)=>m.api(K+n,k,fn);
  const get=id=>id===0xfffffffe ? active : h.handles.get(id);
  const bad=(code=6,ret=0)=>{h.lastError=code;return ret;};
  api('CreateThread',6,(_sa,_size,entry,param,flags,idp)=>{
    const t=makeThread(entry,param,flags); if(idp)u32[idp>>>2]=t.id;return t.handle;
  });
  api('GetCurrentThreadId',0,()=>active?.id||1);
  api('GetCurrentThread',0,()=>0xfffffffe);
  api('SetPriorityClass',2,()=>1);
  api('SetThreadPriority',2,()=>1);
  api('ExitThread',1,()=>{throw new ExitThread();});
  api('TerminateThread',2,id=>{const t=get(id);if(!t)return 0; t.dead=true;signal();return 1;});
  api('SuspendThread',1,id=>{const t=get(id);return t ? t.suspended++ : bad(6,-1);});
  api('ResumeThread',1,id=>{const t=get(id);if(!t)return bad(6,-1);const prev=t.suspended;t.suspended=Math.max(0,prev-1);wake();return prev;});
  api('Sleep',1,ms=>{
    return wait(()=>null,Math.max(1,ms),0);
  });
  function create(type,p,fields) {
    const name=p?m.cstr(p):null, old=name&&named.get(name);
    if(old && old.type!==type) return bad();
    const obj=old||{type,name,...fields}; if(name)named.set(name,obj);
    h.lastError=old ? 183 : 0; return h.newHandle(obj);
  }
  api('CreateMutexA',3,(_,owned,p)=>create('mutex',p,{owner:owned?active.id:0,depth:owned?1:0}));
  api('ReleaseMutex',1,id=>{const o=get(id);if(o?.owner!==active.id)return bad(288); if(--o.depth===0)o.owner=0; signal();return 1;});
  api('CreateSemaphoreA',4,(_,count,max,p)=>create('sem',p,{count,max}));
  api('CreateEventA',4,(_,manual,set,p)=>create('event',p,{manual,set:Boolean(set)}));
  for (const [fn,type] of [['OpenSemaphoreA','sem'],['OpenEventA','event']]) api(fn,3,(_a,_inherit,p)=>{
    const o=named.get(m.cstr(p));return o?.type===type?h.newHandle(o):bad(2);
  });
  api('ReleaseSemaphore',3,(id,count,prev)=>{const o=get(id);if(o?.type!=='sem'||count+o.count>o.max)return bad(298);if(prev)u32[prev>>>2]=o.count;o.count+=count;signal();return 1;});
  for(const [fn,set] of [['SetEvent',true],['ResetEvent',false],['PulseEvent',true]]) api(fn,1,id=>{const o=get(id);if(o?.type!=='event')return bad();o.set=set;signal();if(fn==='PulseEvent')o.set=false;return 1;});
  function can(o,tid){switch(o.type){case 'thread':return o.dead;case 'mutex':return !o.owner||o.owner===tid;case 'sem':return o.count>0;case 'event':return o.set;default:return false;}}
  function consume(o,tid){if(o.type==='mutex'){o.owner=tid;o.depth++;}if(o.type==='event'&&!o.manual)o.set=false;if(o.type==='sem')o.count--;}
  let frameTasks;
  const pendingFrames = [];
  // An in-page session shares the page lifetime. Drop its scheduled work
  // when the player returns to the chooser, just as Worker.terminate does.
  h.stopThreads=()=>{
    halted=true;
    for(const thread of threads.values())thread.dead=true;
    ready.length=pendingFrames.length=0;
    pending.clear();
    frameTasks?.port1.close();
    frameTasks?.port2.close();
  };
  function queueFrame(callback) {
    if(halted)return;
    // A task boundary lets audio, input and other native threads run. A
    // microtask here could starve the browser when the renderer is behind.
    if (!frameTasks) {
      frameTasks = new MessageChannel();
      frameTasks.port1.onmessage = () => pendingFrames.shift()?.();
    }
    pendingFrames.push(callback);
    frameTasks.port2.postMessage(null);
  }
  function scheduleFrame(callback, delay) {
    // Only the live 3D motor uses the faster cadence. The pause menu and
    // menu count input polls when repeating a held direction.
    if((u8[h.engine]===9 && delay<1))queueFrame(callback);
    else setTimeout(callback,Math.max(1,delay));
  }
  // Three menu handlers in 00415bb0 synchronously poll a sound serial
  // until the mixer finishes. Yield *before* acquiring the sound mutex,
  // or that polling loop starves the translated mixer and waveOut timers.
  // Check all three return addresses so ordinary queries (including the
  // synchronous skip callback) never park. The sound manager has a +80h
  // offset on the Dutch / Italian family.
  const soundShift=h.family==='nlit'?0x80:0;
  function menuSoundWait() {
    const sp=m.esp>>>2;
    // The purple revision retains only the first of these loops.
    if(h.family==='p3')return u32[sp]===0x508abd && u32[sp+0x10c/4]===0x5015d8 && u32[sp+0x114/4]===0x419fb4;
    if(u32[sp]!==0x4e04dd+soundShift || u32[sp+0x10c/4]!==0x4d95b8+soundShift)return false;
    const pc=u32[sp+0x114/4];
    return pc===0x415c9a || pc===0x415da5 || pc===0x416b60;
  }
  function objects(ids,all,timeout) {
    const os=ids.map(get),tid=active.id;
    if(os.some(o=>!o))return bad(6,-1);
    const test=()=>{
      if(all){if(!os.every(o=>can(o,tid)))return null;os.forEach(o=>consume(o,tid));return 0;}
      const i=os.findIndex(o=>can(o,tid));if(i<0)return null;consume(os[i],tid);return i;
    };
    if(ids.length===1 && timeout===0xffffffff && menuSoundWait()){
      h.pollCinematic?.();
      const thread=park();
      return new Promise(resolve=>setTimeout(()=>enqueue(thread,()=>resolve(wait(test,timeout))),4));
    }
    const frameWait=os[0]?.name==='EXEFRAMEEVT' && ids.length===2 && timeout===0xffffffff;
    if(frameWait){
      h.frameBoundary?.();
      const elapsed=performance.now()-(h.frameTime||0), delay=h.frameInterval-elapsed;
      const thread=park();
      return new Promise(resolve=>scheduleFrame(()=>{
        const resume=()=>enqueue(thread,()=>{
          h.frameTime=performance.now();
          resolve(wait(test,timeout));
        });
        // A skip or action may have requested new assets while the GPU
        // was busy. Read the load barrier just before waking the frame.
        const loaded=()=>{
          const loading=h.pendingLoad;
          h.pendingLoad=null;
          if(loading)loading.then(resume,resume);
          else resume();
        };
        if(h.graphics?.queue)h.graphics.queue.ready(loaded);
        else loaded();
      },delay));
    }
    return wait(test,timeout);
  }
  api('WaitForSingleObject',2,(id,t)=>objects([id],false,t));
  api('WaitForMultipleObjects',4,(n,p,all,t)=>objects(Array.from(u32.subarray(p>>>2,(p>>>2)+n)),all,t));
  api('InitializeCriticalSection',1,p=>{critical.set(p,{type:'mutex',owner:0,depth:0});return 0;});
  api('DeleteCriticalSection',1,p=>{critical.delete(p);return 0;});
  api('EnterCriticalSection',1,p=>{const o=critical.get(p),tid=active?.id||1;if(!o)throw Error('Uninitialized critical section '+p.toString(16));return wait(()=>{if(!can(o,tid))return null;consume(o,tid);return 0;});});
  api('LeaveCriticalSection',1,p=>{const o=critical.get(p);if(o&&--o.depth===0){o.owner=0;signal();}return 0;});
  api('TlsAlloc',0,()=>tlsSeq++);
  api('TlsFree',1,i=>{for(const t of threads.values())t.tls.delete(i);return 1;});
  api('TlsSetValue',2,(i,v)=>{active.tls.set(i,v);return 1;});
  api('TlsGetValue',1,i=>{h.lastError=0;return active.tls.get(i)||0;});
  h.postMessage=(tid,hwnd,msg,wp,lp)=>{
    const t=threads.get(tid);if(!t || t.dead)return 0;
    t.messages.push([hwnd,msg,wp,lp,h.nowMs()>>>0,0,0]);signal();return 1;
  };
  const msg=(t,p,w,min,max,remove)=>{
    const i=t.messages.findIndex(v=>(!w||v[0]===w)&&((!min&&!max)||(v[1]>=min&&v[1]<=max)||v[1]===18));
    if(i<0)return null;
    const v=t.messages[i];if(remove)t.messages.splice(i,1);u32.set(v,p>>>2);return v[1];
  };
  m.api(U+'GetMessageA',4,(p,w,min,max)=>{const t=active;return wait(()=>{const v=msg(t,p,w,min,max,true);return v===null?null:v===18?0:1;});});
  m.api(U+'PeekMessageA',5,(p,w,min,max,flags)=>msg(active,p,w,min,max,flags&1)===null?0:1);
  m.api(U+'PostThreadMessageA',4,(tid,msg,wp,lp)=>h.postMessage(tid,0,msg,wp,lp));
  m.api(U+'PostQuitMessage',1,code=>h.postMessage(active.id,0,18,code,0));
  h.getThreadId=()=>active?.id||1;
  h.start=()=>makeThread(m.meta.entry,0,0,true);
  h.runCallback=(address,args)=>{
    const saved=active;
    if(!saved) {
      // Timer callbacks are short native procedures. Give them a private stack and register context.
      const esp=m.esp;
      try {m.esp=h.callbackStack??=(h.heap.alloc(256*1024,true)+256*1024-16);return m.withNativeContext(()=>m.call(address,args));}
      finally {m.esp=esp;}
    }
    return m.withNativeContext(()=>m.call(address,args));
  };
}
