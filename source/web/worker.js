import {Downloads} from './downloads.js';
import {loadEngine} from './engines.js';
import {makeGame} from '../host/runtime.js';
import {createVFS} from '../host/vfs.js';
import {scanCodes} from '../host/window.js';
import {GameExit} from '../host/machine.js';

// Use one session per edition, whether the browser can hand WebGL 2 to
// a dedicated worker or can only create it on a page canvas.
function session(scope, post) {
  const downloads=new Downloads();
  let files;
  let game, size, lastFile='', frames=0, soundBytes=0, previous=0, intervals=[], lastReport=0, stopped=false;
  const send=(kind,data={},transfer=[])=>post({kind,...data},transfer);
  function error(e) {
    if(stopped)return;
    if(e instanceof GameExit){finish();return;}
    stopped=true;
    send('error',{message:e.stack?.includes(e.message)?e.stack:[String(e),e.stack].filter(Boolean).join('\n'),lastFile,recent:game?.recent,frame:game?.h.lastFrame,address:game?.m.exports.g_a.value>>>0});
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
    downloads.report=info=>send('network',{info});
    const base=new URL(d.base);
    const assets=new URL('assets/',base);
    const vfs=files=await createVFS(d.locale,{baseURL:assets,downloads});
    if(stopped)return vfs.close();
    const fallback=d.fallback || !(WebAssembly.Suspending && WebAssembly.promising);
    const warm=stage=>d.baseline?Promise.resolve():vfs.warm(stage,(received,total)=>{
      if(stage==='menu')send('progress',{received,total});
    });
    const [{meta,wasm,map}]=await Promise.all([loadEngine(base,vfs.index.family,fallback,downloads),warm('menu')]);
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
          loading={intro,room:intro.then(ok=>ok && warm('room'))};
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
      vfs.onDemand=id=>send('range',{chunk:id,offset:0,length:vfs.index.blocks[id][1]});
      let lastPath='';
      const reads=scope.blockReads=[new Set(),new Set(),new Set()];
      vfs.onRead=(path,offset,length,base)=>{
        const f=game?.h.lastFrame;
        const stage=(f?.scene==='intro'||f?.scene==='3rdfloor')?2:f?.state===19?1:0;
        if(base>=0)for(let i=(base+offset)>>>10;i<Math.ceil((base+offset+length)/1024);i++)reads[stage].add(i);

        if(path!==lastPath){send('read',{path,offset,length});lastPath=path;}
      };
    };
    // Use any resize received during asset loading for the first framebuffer, too.
    game=await makeGame({...d,...size,vfs,meta,wasm,map,events,traceCalls:d.debug});
    if(stopped)return terminate();
    if(d.debug)scope.laura=game;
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
  function terminate(){
    stopped=true;
    downloads.cancel();
    game?.h.stopThreads();
    game?.h.graphics?.gl?.getExtension('WEBGL_lose_context')?.loseContext();
    if(scope.laura===game)delete scope.laura;
    delete scope.blockReads;
    files?.close().catch(()=>{});
  }
  async function receive(d){
    if(stopped && d.kind!=='close')return;
    try{
      if(d.kind==='open')return await launch(d);
      if(d.kind==='retry')return downloads.retry();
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
  }
  return {receive,error,terminate};
}

// The browser verification tool imports the actual bundled decoder.
export {decodeEngine} from './engines.js';
if(typeof document==='undefined'){
  const game=session(self,(data,transfer)=>self.postMessage(data,transfer));
  self.onmessage=e=>game.receive(e.data);
  self.onunhandledrejection=e=>game.error(e.reason);
}

export function pageSession(){
  // Keep the worker's message boundaries. In particular a UI event must
  // never enter a native frame recursively, even on the page thread.
  let alive=true;
  const game=session(window,data=>queueMicrotask(()=>{
    if(alive)bridge.onmessage?.({data});
  }));
  const bridge={
    postMessage(data){queueMicrotask(()=>{if(alive)game.receive(data);});},
    terminate(){alive=false;game.terminate();}
  };
  return bridge;
}
