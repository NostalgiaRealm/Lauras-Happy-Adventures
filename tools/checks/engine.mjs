import {makeGame} from '../../source/host/runtime.js';
import {createVFS} from '../../source/host/vfs.js';
import {readFileSync as read,openSync,readSync,closeSync} from 'node:fs';
import {pathToFileURL} from 'node:url';
import {resolve} from 'node:path';
const locale=process.argv[2]||'en-GB';
const index=JSON.parse(read('build/shared/editions/'+locale+'.json'));
const base='public/game/'+index.family+'/laura.';
const meta=JSON.parse(read(base+'meta.json')),map=new Uint8Array(read(base+'codemap.bin'));
const wasm=read(base+(process.argv.includes('--fallback')?'asyncify.':'')+'wasm');
const vfs=await createVFS(locale,{index,storage:null,baseURL:pathToFileURL(resolve('build/shared')+'/'),rangeReader:(url,offset,length)=>{
  const data=new Uint8Array(length),fd=openSync(new URL(url),'r');
  try{if(readSync(fd,data,0,length,offset)!==length)throw Error('short read');} finally{closeSync(fd);}
  return data;
}});
let frame=0,audio=0,last='',game;
// Node has no canvas. This boot check ends at the first submitted draw.
// Use graphics.mjs in Chrome for real rendering and input checks.
const error=e=>{
 if(e?.message==='Direct3D draw requires a WebGL2 canvas'){
  console.log('Reached first Direct3D draw in the canvas-free boot check');process.exit(0);
 }
 console.error(e.stack,game?.recent.slice(-12),game?.h.lastFrame,game?.h.trace);process.exit(1);};
process.on('uncaughtException',error);process.on('unhandledRejection',error);
game=await makeGame({locale,wasm,map,meta,vfs,traceCalls:true,events:{error,log:console.log,
 audio:(b)=>{audio+=b.length},fileOpen:path=>{if(process.env.LOG_FILES)console.log(path);},
 frame:f=>{const key=f.scene+':'+f.state;if(key!==last||frame%60===0){console.log(frame,key,audio,f.position,game.h.heap.bytesInUse);last=key;}
 if(++frame>250){console.log(game.h.trace);process.exit(0);}
}}});
console.log('unbound',Object.values(meta.thunks).filter(n=>!game.m.bound.has(n)));
game.start();
setTimeout(()=>error(Error('no progress')),20000);
