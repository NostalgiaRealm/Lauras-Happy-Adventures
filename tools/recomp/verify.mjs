import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import { createHash } from 'node:crypto';
import { join } from 'node:path';
import { installCRT } from '../../source/host/crt.js';
import { Machine } from '../../source/host/machine.js';

const path = process.argv[2] || 'public/game/efg';
const fallback = process.argv.includes('--fallback');
const [wasm, entries, json] = await Promise.all([fallback ? 'laura.asyncify.wasm' : 'laura.wasm', 'laura.codemap.bin', 'laura.meta.json']
  .map(name => readFile(join(path, name))));
const meta = JSON.parse(json);
const delta = meta.family === 'nlit' ? 0x80 : 0;
const digest = fallback ? meta.asyncify.sha256 : meta.wasmSha256;
const original = 'original-game-decompiled';
const engine = meta.modules[0];
const tables = JSON.parse(await readFile(join(original, 'openspace/native-opcodes.json')))
  .modules[engine.sha256].tables;
const hash = data => createHash('sha256').update(data).digest('hex');
assert.equal(hash(await readFile(join(original, 'native/analysis-index.json'))), meta.decompilationIndexSha256);
for (const [source, expected] of Object.entries(meta.compilerSourcesSha256)) {
  assert.equal(hash(await readFile(new URL(source, import.meta.url))), expected, source);
}
const dispatch = await readFile(join(original, 'native/modules', engine.sha256, 'fixed-dispatch.tsv'));
assert.equal(hash(dispatch), meta.dispatchIndexSha256);
assert.equal(hash(wasm), digest);
// Read section 5 directly in each released Wasm, including the Binaryen build.
let cursor = 8;
function uleb() {
  let bits=0, value=0, b;
  do {
    assert(cursor < wasm.length && bits < 35);
    b=wasm[cursor++];
    value |= (b & 127) << bits;
    bits+=7;
  } while (b & 128);
  return value >>> 0;
}
while (cursor < wasm.length) {
  const section=wasm[cursor++], length=uleb();
  if (section===5) break;
  cursor+=length;
}
assert.equal(uleb(),1); // One linear memory.
assert.equal(uleb(),1); // Explicit maximum, unshared.
const initialPages=uleb(), maximumPages=uleb();
assert.equal(initialPages,meta.layout.MEM_PAGES);
assert.equal(maximumPages,initialPages);
const machine = await new Machine(meta).instantiate(wasm, entries);
assert.equal(machine.mem.buffer.byteLength, initialPages*65536);
const state = machine.exports;
const scratch = machine.lowAlloc(4096);
const words = machine.u32;
const globalCount = Object.keys(state).filter(name => name.startsWith('g_')).length;
assert.equal(globalCount, 35);

const codeMap = new Map();
for (let i=0; i<entries.length; i+=8) codeMap.set(entries.readUInt32LE(i), entries.readUInt32LE(i+4));
const linked = addr => assert(codeMap.get(addr) > 0, 'unlinked native address ' + addr.toString(16));
for (const row of dispatch.toString().trim().split('\n').slice(1)) {
  const [, ,slot, target] = row.split('\t');
  assert.equal(words[parseInt(slot,16) >>> 2], parseInt(target,16));
  linked(parseInt(target,16));
}
for (const table of Object.values(tables)) {
  for (const row of table.entries) {
    for (const handler of row.handlers) if (handler && parseInt(handler,16)) linked(parseInt(handler,16));
  }
}
const p3=meta.family==='p3';
const audioModules = [];
const metaActions = [];
if(p3){
  assert.equal(meta.registerBankBytes,8*(35+32));
  linked(0x408740);
  linked(0x47cb70);
  linked(0x5015d0);
  linked(0x423360);
  assert.equal(machine.call(0x534c80),70);
  for(const [id,entry]of tables.metaActionTable.entries.entries()){
    const pointer=machine.call(0x534cb0,[id]);
    assert.equal(pointer,0x5fedc8+id*60);
    assert.equal(machine.cstr(pointer),entry.name);
    if([0,1,25,58,59,69].includes(id))metaActions.push([id,entry.name]);
  }
}else{
linked(0x4e1d90 + delta);
assert.equal(machine.call(0x5096f0 + delta), 60);
metaActions.push(...[0, 1, 25, 58, 59].map(id => {
  const pointer = machine.call(0x509720 + delta, [id]);
  assert.equal(pointer, 0x5ca200 + id * 56);
  assert.equal(machine.cstr(pointer), tables.metaActionTable.entries[id].name);
  return [id, machine.cstr(pointer)];
}));
}
machine.u8.fill(0xcc, scratch, scratch + 64);
machine.call(p3?0x4d0ec0:0x4a99f0 + delta, [scratch]);
assert.equal(machine.u16[scratch >> 1], 0x80);
assert.deepEqual([4, 8, 12, 16, 20, 32, 48].map(n => machine.f32[(scratch + n) >> 2]),
  [0, 0, 0, 1, 0, 1, 1]);
machine.call(p3?0x516850:0x4eec50 + delta, [scratch]);
const timer1 = machine.view.getBigUint64(scratch, true);
machine.call(p3?0x516850:0x4eec50 + delta, [scratch]);
assert(machine.view.getBigUint64(scratch, true) >= timer1 && timer1 > 0n);

// Verify an x87 result survives native calls, an imported CRT helper, and RET.
installCRT(machine, {});
if(p3){
  // GEO adds three components via MOVUPS, ADDPS, MOVLPS, SHUFPS and MOVSS.
  const a=scratch+128,b=scratch+144,offset=scratch>>2;
  machine.f32.set([1,-7,0.5,0,3,2,2.25,1],a>>2);
  machine.call(0x462640,[scratch,a,b]);
  assert.deepEqual([...machine.f32.slice(offset,offset+3)],[4,-5,2.75]);
  const bank=machine.newRegisterBank();
  // XMM0 was shuffled to hold four identical Z components by the native code.
  const z=(bank+35*8)>>2;
  for(let i=0;i<4;i++)assert.equal(machine.f32[z+2*i],2.75);
  const old=machine.newRegisterBank();
  machine.f32.fill(0,a>>2,(b+16)>>2);
  machine.call(0x462640,[scratch,a,b]);
  machine.saveRegisters(bank);
  assert.equal(machine.f32[z],0);
  machine.restoreRegisters(old);machine.saveRegisters(bank);
  assert.equal(machine.f32[z],2.75);
  for(const module of meta.modules.filter(m=>m.isDll)){
    linked(module.entry);
    audioModules.push([module.name,'native entry',module.entry]);
  }
  assert.equal(audioModules.length,5);
}else{
machine.f32.set([1,0,0,0,1,0], scratch >> 2);
machine.call(0x51a570 + delta, [scratch, scratch + 12]);
assert.equal(state.g_st0.value, Math.PI / 2);
assert.equal(state.g_ftop.value, 7);
assert.equal(state.g_ftag.value, 0xfffc);
// _CIasin consumes and replaces one x87 value without changing the stack.
const asin = machine.layout.THUNK_BASE + machine.thunkId('MSVCRT.DLL!_CIasin');
state.g_st0.value = 0.5;
machine.call(asin);
assert.equal(state.g_st0.value, Math.asin(0.5));
assert.equal(state.g_ftop.value, 7);
assert.equal(state.g_ftag.value, 0xfffc);

for (const module of meta.modules.filter(m => m.isDll)) {
  const getVoices = Object.entries(module.exportsByName).find(([name]) => name.startsWith('_SND_fn_lGetNbVoiceWishedSxd'));
  if (module.file === 'wavx2bvr.dll') {
    const name = '_SND_fn_bGetStereoSxd@0';
    assert.equal(machine.call(module.exportsByName[name]), 0);
    audioModules.push([module.name, name, 0]);
  } else if (getVoices) {
    const value = machine.call(getVoices[1]);
    assert.equal(value, module.file === 'apmmxbvr.dll' ? 16 : 2147483647);
    audioModules.push([module.name, getVoices[0], value]);
  } else {
    assert.equal(module.file, 'mpgmxbvr.dll');
    machine.u8.fill(0xcc, scratch, scratch + 64);
    assert.equal(machine.call(module.base + 0x1000, [scratch]), 1);
    for (const offset of [0, 4, 8, 12, 16, 20, 32, 36, 40]) assert.equal(words[(scratch + offset) >> 2], 0);
    audioModules.push([module.name, 'decoder state initialization', 1]);
  }
  if (module.file !== 'apmmxbvr.dll') continue;
  // Call the original MMX mixer block with its caller-supplied frame and MM0 volume.
  const frame = scratch, samples = scratch + 128, mixed = scratch + 256;
  const esp = machine.layout.STACK_TOP - 1024;
  const input = [-32768, 32767, 2000, -2000];
  const destination = [1000, 32767, -32768, -1000, 100, -100, 32767, -32768];
  machine.i32.set(input, samples >> 2);
  machine.i32.set(destination, mixed >> 2);
  words[(frame + 8) >> 2] = mixed;
  words[(frame + 16) >> 2] = samples;
  words[(esp + 28) >> 2] = mixed + 32;
  state.g_ebp.value = frame;
  state.g_mm0.value = 0x4000400040004000n;
  machine.__call(module.base + 0x5410, esp, 0, 0, 0);
  const expected = destination.map((sample, i) => {
    const scaled = (input[i >> 1] * 0x4000 >> 16) * 2;
    return Math.max(-32768, Math.min(32767, sample + scaled));
  });
  assert.deepEqual([...machine.i32.slice(mixed >> 2, (mixed >> 2) + 8)], expected);
  assert.equal(state.g_ftag.value, 65535);
}
assert.equal(audioModules.length, 4);
}
for (const [locale, set] of Object.entries(meta.runtime_sets)) {
  const { install } = JSON.parse(await readFile(join(original, p3?'media/hardware':'media/runtime', locale + '.json')));
  assert.equal(engine.sha256, install['laura.exe'].sha256);
  for (const [file, name] of Object.entries(set)) {
    assert.equal(meta.modules.find(m => m.name === name).sha256, install['dll/' + file].sha256);
  }
}
console.log(JSON.stringify({ family: meta.family, fallback, wasmSha256: digest, wasmBytes: wasm.length, initialPages, maximumPages, globalCount,
  metaActions, matrix: 'identity', timer: 'monotonic', sse:p3?'vector addition and XMM context restore':undefined, x87: p3?undefined:{ vectorAngle: Math.PI / 2, asin: Math.asin(0.5) },
  audioModules, signedMmxMixersExercised: p3?0:1, codeMapEntries: codeMap.size, locales: Object.keys(meta.runtime_sets) }));
