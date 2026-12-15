import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import { join } from 'node:path';
import { Machine } from '../../source/host/machine.js';
import { installCRT } from '../../source/host/crt.js';

const dir = process.argv[2] || 'public/game/efg';
const [json, map] = await Promise.all(['laura.meta.json','laura.codemap.bin'].map(f=>readFile(join(dir,f))));
for (const file of ['laura.wasm','laura.asyncify.wasm']) {
  const m = await new Machine(JSON.parse(json)).instantiate(await readFile(join(dir,file)), map);
  const p3=m.meta.family==='p3';
  const delta = p3 ? 0x4de790-0x4b7d00 : m.meta.family === 'nlit' ? 0x80 : 0;
  const depth=p3?0x93310c:0x81760c;
  const error=p3?0x932100:0x816600;
  installCRT(m, {});
  const id = m.thunkId('MSVCRT.DLL!_setjmp3');
  const save = m.thunks[id];
  const jump = m.meta.layout.THUNK_BASE + m.thunkId('MSVCRT.DLL!longjmp');
  const observed = [];
  const originalEBP = m.exports.g_ebp.value = 1234567;
  m.thunks[id] = (sp, ...regs) => {
    save(sp, ...regs);
    const buf = m.view.getUint32(sp + 4, true);
    observed.push([m.view.getUint32(buf+20,true), m.view.getUint32(buf,true)]);
    if (observed.length === 1) {
      // A recursive instance of the same original SCR function. Jump past it
      // to the older invocation's saved PC and EBP.
      return m.call(0x4b7d00 + delta);
    }
    const outer = m.u32[(buf-68+20) >>> 2];
    assert.equal(outer, 0x4b7d34 + delta);
    m.i32[depth >>> 2] = -1;
    return m.call(jump, [buf-68, 0]); // C longjmp(outer,0) resumes with one
  };
  m.i32[depth >>> 2] = -1;
  m.i32[error >>> 2] = 123;
  assert.equal(m.call(0x4b7d00 + delta),1);
  assert.equal(m.i32[error >>> 2],123); // normal return clears this script error
  assert.equal(m.exports.g_ebp.value, originalEBP);
  assert.equal(observed.length,2);
  assert.notEqual(observed[0][1],observed[1][1]);
  console.log(file, 'nested SCR reader longjmp resumed', observed);
}
