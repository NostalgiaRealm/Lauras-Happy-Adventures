import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import { join } from 'node:path';
import { Machine } from '../../source/host/machine.js';

const dir = process.argv[2] || 'public/game/efg';
const file = process.argv[3] || join(dir, 'laura.asyncify.wasm');
const [js, wasm, cm] = await Promise.all([join(dir,'laura.meta.json'), file, join(dir,'laura.codemap.bin')].map(p=>readFile(p)));
const m = await new Machine(JSON.parse(js)).instantiate(wasm, cm);
const wait = 'KERNEL32.DLL!WaitForSingleObject';
const p3=m.meta.family==='p3';
const entry=p3?0x508a90:0x401170;
const nativeReturn=p3?0:1;
if(p3){
  // EnterCriticalSectionThreadSnd tests both the driver flag and the lock.
  m.u32[0x7dad60>>>2]=1;
  m.u32[0x7dacc8>>>2]=1;
}
let callbacks = [];
m.api(wait,2,()=>new Promise(resolve=>callbacks.push(resolve)));
// Two native game callers park independently in the same original waiting
// function. Resume the second first and ensure neither host call is replayed.
const first = m.asyncCall(entry, m.layout.STACK_TOP - 2048, 0, 0, 0);
const second = m.asyncCall(entry, m.layout.STACK_TOP - 4096, 0, 0, 0);
assert.equal(callbacks.length, 2);
callbacks[1](0);
assert.equal(await second, nativeReturn);
callbacks[0](0);
assert.equal(await first, nativeReturn);
assert.equal(callbacks.length,2);
m.api(wait,2,()=>0);
assert.equal(m.call(entry),nativeReturn);
for(const name of ['KERNEL32.DLL!ReadFile','MSVCRT.DLL!fread','MSVCRT.DLL!_read']){
  let calls=0;
  m.bindRaw(name,0,async()=>{calls++;await Promise.resolve();return 123;});
  const result=await m.asyncCall(m.layout.THUNK_BASE+m.thunkId(name),m.layout.STACK_TOP-4096,0,0,0);
  assert.equal(result,123,name);
  assert.equal(calls,1,name+' must resume the original read exactly once');
}
console.log(JSON.stringify({ file, parked: 2, completionOrder: [2,1], nativeReturn, synchronousWaitSucceeded: true }));
