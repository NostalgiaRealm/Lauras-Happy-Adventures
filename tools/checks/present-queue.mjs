import assert from 'node:assert/strict';
import { createPresentQueue } from '../../source/render/queue.js';

let now=0,timers=[],n=0;
const clock=Object.getOwnPropertyDescriptor(globalThis,'performance');
const realTimeout=globalThis.setTimeout;
Object.defineProperty(globalThis,'performance',{configurable:true,value:{now:()=>now}});
globalThis.setTimeout=(fn,ms)=>{
  assert.ok(ms>0&&ms<=3);
  timers.push({fn,ms});
};
function advance(){
  assert.equal(timers.length,1);
  const {ms,fn}=timers.shift();
  now+=ms;fn();
}
function mock(){
  const gl={
    SYNC_GPU_COMMANDS_COMPLETE:0x9117,TIMEOUT_EXPIRED:0x911b,WAIT_FAILED:0x911d,
    ALREADY_SIGNALED:0x911a,CONDITION_SATISFIED:0x911c,
    live:new Set(),created:0,checked:[],lost:false,deleted:[],
    isContextLost(){return this.lost;},
    fenceSync(type,flags){
      assert.equal(type,this.SYNC_GPU_COMMANDS_COMPLETE);assert.equal(flags,0);
      const sync=++this.created;this.live.add(sync);return sync;
    },
    clientWaitSync(sync,flags,delay){
      this.checked.push([sync,flags,delay]);
      return this.result??this.ALREADY_SIGNALED;
    },
    deleteSync(sync){this.deleted.push(sync);this.live.delete(sync);},
  };
  return gl;
}
function setup(){
  const gl=mock(),q=createPresentQueue(gl);
  let count=0;
  const ready=()=>q.ready(()=>count++);
  q.submitted();ready();q.submitted();
  assert.equal(count,1);
  assert.deepEqual(gl.checked,[]);
  return {gl,q,ready,count:()=>count};
}
function test(label,fn){
  fn();assert.equal(timers.length,0,label+' leaked a timer');
  n++;console.log('PASS',label);
}
try{
  test('missing WebGL2 APIs bypass pacing',()=>{
    for(const gl of [null,{}, {...mock(),deleteSync:undefined},{...mock(),TIMEOUT_EXPIRED:undefined}]){
      let count=0;const q=createPresentQueue(gl);
      q.submitted();q.submitted();q.ready(()=>count++);
      assert.equal(count,1);
    }
  });
  test('fast path keeps one frame in flight, no timers',()=>{
    const {gl,q,ready,count}=setup();
    ready();q.submitted();ready();
    assert.equal(count(),3);
    assert.deepEqual(gl.checked,[[1,0,0],[2,0,0]]);
    assert.deepEqual(gl.deleted,[1,2]);assert.deepEqual([...gl.live],[3]);
  });
  test('extra flips and idle waits stay bounded',()=>{
    const {gl,q,ready,count}=setup();
    q.submitted();q.submitted();ready();ready();
    assert.equal(count(),3);assert.deepEqual(gl.checked,[[3,0,0]]);
    assert.deepEqual(gl.deleted,[1,2,3]);assert.deepEqual([...gl.live],[4]);
  });
  test('nonblocking retries keep newest and yield before resuming',()=>{
    const {gl,ready,count}=setup();
    gl.result=gl.TIMEOUT_EXPIRED;const start=now;ready();advance();advance();
    assert.equal(count(),1);
    gl.result=gl.CONDITION_SATISFIED;advance();
    assert.equal(count(),2);assert.equal(now-start,9);
    assert.deepEqual(gl.checked,Array(4).fill([1,0,0]));
    assert.deepEqual(gl.deleted,[1]);
  });
  test('permanently unsignalled fence releases at 160 ms and next frame resumes',()=>{
    const {gl,q,ready,count}=setup();
    gl.result=gl.TIMEOUT_EXPIRED;const start=now;ready();
    for(let i=0;i<60&&timers.length;i++)advance();
    assert.equal(count(),2);assert.equal(now-start,160);
    assert.deepEqual(gl.deleted,[1]);
    gl.result=gl.ALREADY_SIGNALED;q.submitted();ready();
    assert.equal(count(),3);assert.deepEqual(gl.deleted,[1,2]);
  });
  test('timer oversleep skips further retries',()=>{
    const {gl,ready,count}=setup();
    gl.result=gl.TIMEOUT_EXPIRED;ready();now+=250;advance();
    assert.equal(count(),2);
  });
  test('context loss during timeout and subsequent restoration',()=>{
    const {gl,q,ready,count}=setup();
    gl.result=gl.TIMEOUT_EXPIRED;ready();gl.lost=true;advance();
    assert.equal(count(),2);assert.equal(gl.live.size,0);
    q.submitted();ready();assert.equal(gl.created,2);
    gl.lost=false;q.submitted();ready();
    assert.equal(count(),4);assert.deepEqual([...gl.live],[3]);
  });
  test('null and throwing creation, rejected and failed wait',()=>{
    for(const mutate of [
      gl=>gl.fenceSync=()=>null,gl=>gl.fenceSync=()=>{throw Error('driver')},
      gl=>gl.clientWaitSync=()=>{throw Error('driver')},gl=>gl.result=gl.WAIT_FAILED,
    ]){
      const {gl,q,ready,count}=setup();mutate(gl);q.submitted();ready();
      assert.equal(count(),2);assert.equal(gl.live.size,0);
    }
  });
  test('cleanup failure cannot block callback or swallow its error',()=>{
    const {gl,q}=setup();
    gl.deleteSync=()=>{throw Error('lost')};
    let callbacks=0;
    assert.throws(()=>q.ready(()=>{callbacks++;throw Error('guest failure')}),/guest failure/);
    assert.equal(callbacks,1);
  });
  console.log(n+' queue checks passed');
}finally{
  Object.defineProperty(globalThis,'performance',clock);
  globalThis.setTimeout=realTimeout;
}
