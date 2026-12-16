import {loadEngine} from './engines.js';
import {makeGame} from '../host/runtime.js';
import {createVFS} from '../host/vfs.js';
import {scanCodes} from '../host/window.js';
import {GameExit} from '../host/machine.js';

let game, size, lastFile='', frames=0, soundBytes=0, previous=0, intervals=[], lastReport=0, stopped=false;
const send=(kind,data={},transfer=[])=>self.postMessage({kind,...data},transfer);
function error(e) {
  if(stopped)return;
  if(e instanceof GameExit){finish();return;}
  stopped=true;
  send('error',{message:e.stack||String(e),lastFile,recent:game?.recent,frame:game?.h.lastFrame,address:game?.m.exports.g_a.value>>>0});
}
async function finish(){
  if(stopped)return;
  await game?.h.vfs.flush();
  stopped=true;send('exit');
}
function resize(d){
  size=d;
  if(!game)return;
  const {h}=game;
  h.nativeWidth=d.nativeWidth;h.nativeHeight=d.nativeHeight;
  h.width=d.width;h.height=d.height;h.graphics.resize(d.width,d.height,d.msaa);
  send('graphics',{info:h.graphics.dimensions()});
}
async function launch(d){
  const base=new URL(d.base);
  const assets=new URL('assets/',base);
  const vfs=await createVFS(d.locale,{baseURL:assets});
  const fallback=d.fallback || !(WebAssembly.Suspending && WebAssembly.promising);
  const warm=stage=>d.baseline?Promise.resolve():vfs.warm(stage,(received,total)=>{
    if(stage==='menu')send('progress',{received,total});
  });
  const [{meta,wasm,map}]=await Promise.all([loadEngine(base,vfs.index.family,fallback),warm('menu')]);
  let loading;
  let changed='',lastMsg=0;
  const events={
    error,log:message=>{if(d.debug)send('log',{message});},
    fileOpen:path=>{lastFile=path;},
    cinematic:token=>send('skip',{token}),
    caption:text=>send('caption',{text}),
    clearAudio:()=>send('clearAudio'),
    audio:(bytes,rate,channels,bits)=>{
      soundBytes+=bytes.length;
      if(!stopped)send('audio',{bytes,rate,channels,bits},[bytes.buffer]);
    },
    present:info=>{
      const now=performance.now();
      if(previous)intervals.push(now-previous);
      previous=now;frames++;
      if(frames===1 || now-lastReport>700){
        lastReport=now;
        send('present',{info,frames,intervals,soundBytes});intervals=[];
      }
    },
    frame:f=>{
      if(!loading && f.scene==='marelle_4'){
        const intro=warm('intro');
        loading={intro,room:intro.then(()=>warm('room'))};
      }
      const now=performance.now(),key=f.scene+'/'+f.state+'/'+f.decorating+'/'+f.editing+'/'+f.name;
      if(changed!==key || d.debug && now-lastMsg>300){
        changed=key;lastMsg=now;
        const {h,m}=game;
        const extra=d.debug?{trace:h.trace,live:h.heap.bytesInUse,peak:h.heap.highWater,
          limit:h.heap.pageBump,cache:vfs.cacheBytes,objects:m.objects.size,frames,soundBytes,
          lastFile,keys:[...h.keys.keys()].filter(k=>h.keys[k])}:{};
        send('state',{...f,...extra});
      }
    }
  };
  if(d.logReads){
    const backing=vfs.rangeReader;
    vfs.rangeReader=(url,offset,length)=>{
      send('range',{chunk:vfs.index.blocks.findIndex(([hash])=>String(url).endsWith(hash+'.bin')),offset,length});
      return backing(url,offset,length);
    };
    let lastPath='';
    const reads=self.blockReads=[new Set(),new Set(),new Set()];
    vfs.onRead=(path,offset,length,base)=>{
      const f=game?.h.lastFrame;
      const stage=(f?.scene==='intro'||f?.scene==='3rdfloor')?2:f?.state===19?1:0;
      if(base>=0)for(let i=(base+offset)>>>10;i<Math.ceil((base+offset+length)/1024);i++)reads[stage].add(i);

      if(path!==lastPath){send('read',{path,offset,length});lastPath=path;}
    };
  };
  // Use any resize received during asset loading for the first framebuffer, too.
  game=await makeGame({...d,...size,vfs,meta,wasm,map,events,traceCalls:d.debug});
  if(d.debug)self.laura=game;
  game.h.touchKeyEdges=new Map();
  game.h.loadBarrier=(stage)=>{
    const task=loading?.[stage];
    if(!task)return;
    const id=setTimeout(()=>send('waiting',{stage}),300);
    return task.finally(()=>{clearTimeout(id);send('waiting',{stage:null});});
  };
  resize(size||d);
  send('ready',{fallback});
  game.start();
}
self.onmessage=async e=>{
  const d=e.data;
  try{
    if(d.kind==='open')return await launch(d);
    if(d.kind==='resize')return resize(d);
    if(d.kind==='close')return await finish();
    if(!game || stopped)return;
    const {h}=game;
    if(d.kind==='skip'&&h.cutscenes.skip(d.token) && d.token==='intro'){
      h.pendingLoad=h.loadBarrier('room');
    }
    if(d.kind==='key'){
      const scan=scanCodes[d.code];if(!scan)return;
      if(!!h.keys[scan]!==d.down){
        if(d.down && (d.code==='Enter'||d.code==='NumpadEnter') && h.lastFrame?.editing && h.lastFrame.name)
          h.pendingLoad=h.loadBarrier('intro');
        h.key(scan,d.down,d.letter);
        const queue=h.touchKeyEdges.get(scan)||[];
        queue.push(d.down?128:0);h.touchKeyEdges.set(scan,queue);
      }
    }
    if(d.kind==='reset'){
      for(let i=1;i<256;i++)if(h.keys[i])h.key(i,false);
      h.touchKeyEdges.clear();
    }
  }catch(e){error(e);}
};
self.onunhandledrejection=e=>error(e.reason);
