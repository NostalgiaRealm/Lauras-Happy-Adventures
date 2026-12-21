import assert from 'node:assert/strict';
import {installAudio} from '../../source/host/audio.js';
import {createPlaybackClock} from '../../source/web/playback.js';

let discarded=0;
const clock=createPlaybackClock(()=>discarded++);
const close=(actual,expected)=>assert.ok(Math.abs(actual-expected)<1e-6,actual+' vs '+expected);
close(clock.schedule(0,.01),.022);
close(clock.schedule(.005,.01),.032);
close(clock.schedule(.142,.01),.148);
clock.clear();
close(clock.schedule(.41,.01),.432);
close(clock.schedule(1,.01),1.006);
clock.reset();
close(clock.schedule(2,.01),2.022);
close(clock.schedule(7,.01),7.006);
close(clock.schedule(1,.01),1.022);
assert.equal(discarded,1,'backward jump must discard old sources');

// Model a full native ring, then late delivery and a catch-up burst.
// The first packet should start promptly, with every subsequent packet
// contiguous. A large delay must not accumulate on each new underrun.
clock.reset();
const packet=220/22050;
for(let i=0;i<24;i++)close(clock.schedule(0,packet),.022+i*packet);
for(const [arrival,burst] of [[.5,54],[1.3,66],[2.1,54],[2.9,66]]){
  for(let i=0;i<burst;i++)close(clock.schedule(arrival,packet),arrival+.006+i*packet);
}
assert.equal(discarded,1,'full catch-up burst should play without resets');
clock.clear();
for(let i=0;i<83;i++)close(clock.schedule(3,packet),3.022+i*packet);
assert.equal(discarded,1);
close(clock.schedule(3,packet),3.022);
assert.equal(discarded,2,'stalled clock must discard before replacing sources');

let now=0,serial=0;
const realTimer=globalThis.setTimeout,realClear=globalThis.clearTimeout;
const perf=Object.getOwnPropertyDescriptor(globalThis,'performance');
clock.reset();
const starts=[],calls={},timers=new Map(),api={};
const u8=new Uint8Array(4096);
const m={u8,u16:new Uint16Array(u8.buffer),u32:new Uint32Array(u8.buffer),
  api:(name,n,f)=>api[name.split('!')[1]]=f};
const h={handles:new Map(),newHandle(value){this.handles.set(1,value);return 1;},
  log(){},audio(bytes,rate,channels,bits){
    assert.equal(bytes.byteLength,40);calls.packets++;
    starts.push(clock.schedule(now/1000,bytes.length/(rate*channels*bits/8)));
  },
  clearAudio(){clock.clear();calls.clears++;},postMessage(tid,hwnd,msg,id,p){
    if(msg===0x3bd)calls.done.push(p);
  }};
Object.assign(calls,{packets:0,clears:0,done:[]});
try {
  Object.defineProperty(globalThis,'performance',{configurable:true,value:{now:()=>now}});
  globalThis.setTimeout=(f,delay)=>{timers.set(++serial,{f,at:now+delay});return serial;};
  globalThis.clearTimeout=id=>timers.delete(id);
  installAudio(m,h);
  m.u16.set([1,2],16);
  m.u32[9]=1000;
  m.u16[23]=16;
  assert.equal(api.waveOutOpen(16,0,32,1,0,0x20000),0);
  const dev=h.handles.get(1);
  function write(p){
    m.u32.set([1024,40],p>>2);
    assert.equal(api.waveOutPrepareHeader(1,p),0);
    assert.equal(api.waveOutWrite(1,p),0);
    return timers.get(dev.buffers.get(p).timer)?.at ?? now;
  }
  now=100;
  for(let n=0;n<24;n++)assert.equal(write(64+32*n),110+10*n);
  // A 360 ms frame spans the last queued callback by 120 ms. The mixer
  // should service those twelve callbacks immediately, in original order.
  now=460;
  const late=[...timers.values()];
  late[0].f();
  const first=Array.from({length:24},(_,n)=>64+32*n);
  assert.deepEqual(calls.done,first);
  assert.equal(timers.size,0);
  for(const [n,p] of calls.done.entries())assert.equal(write(p),Math.max(now,350+n*10));
  late[1].f();
  assert.equal(calls.done.length,24);
  await Promise.resolve();
  assert.deepEqual(calls.done.slice(24),first.slice(0,12));
  assert.equal(timers.size,12);
  assert.equal(dev.end,580);
  assert.equal(calls.packets,48);
  for(let n=0;n<24;n++){
    close(starts[n],.122+n*.01);
    close(starts[24+n],.466+n*.01);
  }
  api.waveOutReset(1);
  assert.equal(timers.size,0);assert.equal(calls.clears,1);
  now=500;
  assert.equal(write(64),510);
  close(starts.at(-1),.522);
  now=910;
  assert.equal(write(96),910);
  assert.equal(dev.end,620);
  api.waveOutReset(1);
  const completed=calls.done.length;
  assert.equal(write(96),920);
  await Promise.resolve();
  assert.equal(calls.done.length,completed);
  now=10000;
  assert.equal(write(128),10010);
  h.setPCMPlaybackRate(2);
  assert.equal(dev.end,10005);
  now=10040;
  assert.equal(write(160),10045);
  assert.equal(write(192),10050);
  api.waveOutReset(1);
  now=11000;
  h.setPCMPlaybackRate(1);h.cinematic='intro';
  assert.equal(write(64),11010);
  now=11540;
  assert.equal(write(96),11540);
  assert.equal(dev.end,11130,'opening catches up no more than 420 ms');
  h.cinematic=null;
  assert.equal(write(128),11540);
  assert.equal(dev.end,11250,'ordinary play resumes its 300 ms limit');
  h.cinematic='intro';now=13000;
  assert.equal(write(160),13010,'long interruptions reset the stream');
  api.waveOutReset(1);
  assert.equal(api.waveOutClose(1),0);
  assert.equal(timers.size,0);
  console.log('Passed prompt recovery, source replacement, delayed waveOut, catch-up limit, reset and rate changes');
} finally {
  globalThis.setTimeout=realTimer;globalThis.clearTimeout=realClear;
  Object.defineProperty(globalThis,'performance',perf);
}
