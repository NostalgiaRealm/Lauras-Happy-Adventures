import {Machine} from './machine.js';
import {installKernel32} from './kernel32.js';
import {installFiles,installModules} from './files.js';
import {installThreads} from './threads.js';
import {installAudio} from './audio.js';
import {installWindow} from './window.js';
import {installCRT} from './crt.js';
import {installCutscenes} from './cutscenes.js';
import {installDirectX} from './directx.js';

// GLI allocates one 140-byte record per texture at 0x49071b. On reset
// 0x49076c clears owner+0x38 and drops the pointer without freeing it.
// Recheck all texture slots after the next batch has finished loading.
function installTextureLifetime(m,h) {
  const records=new Set(),word=p=>m.u32[p>>>2];
  let pending=false;
  h.trackTextureRecord=p=>{records.add(p);pending=true;};
  h.heap.onRelease=p=>records.delete(p);
  return ()=>{
    if(!pending)return;
    pending=false;
    const attached=new Set();
    for(let i=0;i<0x1000;i+=4){
      if(word(0x7613a0+i)===0xc0de0005)continue;
      const owner=word(0x786520+i);
      if(owner)attached.add(word(owner+0x38));
    }
    for(const p of records){
      if(attached.has(p)||h.heap.size(p)!==0x8c)continue;
      // Preserve any primary or upload handles still held by GLI.
      if(word(p)||word(p+4)||word(p+8)||word(p+12))continue;
      h.heap.release(p);
    }
  };
}

export async function makeGame({meta,wasm,map,vfs,locale,canvas,width=640,height=480,events={},debug=false,traceCalls=false}) {
  const m=new Machine(meta);
  await m.instantiate(wasm,map);
  if(!m.asyncCall)throw Error('This browser needs WebAssembly JavaScript Promise Integration for native threads.');
  const trace={};
  const recent=[];
  const h={vfs,locale,family:vfs.index.family,canvas,width,height,keys:new Uint8Array(256),mouse:{dx:0,dy:0,wheel:0,buttons:0},
    frameInterval:1000/60,nowMs:()=>performance.now()+1000,wallClockMs:Date.now,pollAsync:()=>{},
    log:msg=>events.log?.(msg),onError:err=>events.error?.(err),audio:events.audio,clearAudio:events.clearAudio,
    onPresent:events.present,onFileOpen:events.fileOpen,trace
  };
  m.onTrace=(pc,esp,eax)=>{trace[pc]=(trace[pc]||0)+1;events.trace?.(pc,esp,eax);};
  if(traceCalls)m.traceApi=(id,esp)=>{
    recent.push([m.thunkNames[id],m.u32[esp>>>2]?.toString(16)]);
    if(recent.length>60)recent.shift();
  };
  installKernel32(m,h);installFiles(m,h);installModules(m,h);installThreads(m,h);installWindow(m,h);
  installAudio(m,h);installDirectX(m,h);
  installCutscenes(m,h);
  const collectTextures=installTextureLifetime(m,h);
  const crt=installCRT(m,h);
  for(const [slot,name] of Object.entries(meta.dataIat||{})){
    const addr=crt?.[name] ?? crt?.[name.split('!')[1]] ?? crt?.get?.(name) ?? crt?.get?.(name.split('!')[1]);
    if(addr)m.u32[Number(slot)>>>2]=addr;
  }
  h.frameBoundary=()=>{
    const actor=m.u32[0x6fabd8>>>2],transform=actor&&actor+40<m.u8.length?m.view.getUint32(actor+0x24,true):0;
    const shift=h.family==='nlit'?8:0;
    const editing=m.u8[0x6fac20]===19 && m.u32[(0x5d10a4+shift)>>>2]===1;
    const frame=h.lastFrame={editing,name:editing?m.cstr(0x5cfc50+shift):'',scene:m.cstr(0x6fac21),state:m.u8[0x6fac20],actor,
      position:transform&&transform+16<m.u8.length?[4,8,12].map(i=>m.view.getFloat32(transform+i,true)):null};
    if(frame.state===9)collectTextures();
    const token=h.cutscenes.poll();
    if(token!==h.cinematic){h.cinematic=token;events.cinematic?.(token);}
    events.frame?.(frame);
  };
  return {m,h,recent,start:h.start};
}
