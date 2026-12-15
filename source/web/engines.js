// Exact inverse of tools/engine-pack.py. No code generation is performed here.
function check(ok) {
  if (!ok) throw Error('Damaged engine data');
}

async function request(root, name) {
  const result = await fetch(new URL(name, root),name.endsWith('.bin')?{cache:'force-cache'}:{});
  if (!result.ok) throw Error(name+' returned '+result.status);
  return result;
}

async function unpack(root, [name, stored, length]) {
  const response = await request(root, name);
  if (!globalThis.DecompressionStream) {
    const {gunzipSync} = await import('../host/inflate.js');
    const data = new Uint8Array(await response.arrayBuffer());
    check(data.length === stored);
    const result = gunzipSync(data);
    check(result.length === length);
    return result;
  }
  const reader = response.body.pipeThrough(new DecompressionStream('gzip')).getReader();
  const result = new Uint8Array(length);
  let position = 0;
  for (;;) {
    const {done, value} = await reader.read();
    if (done) break;
    result.set(value, position);
    position += value.byteLength;
  }
  check(position === length);
  return result;
}

// Reverse the byte filter for the Asyncify baseline before applying patches.
function joinLocals(data, split) {
  const out = new Uint8Array(data.length);
  let previous = 0, pos = 0, at = split;
  for (let i=0; i<split; i++) {
    const code = data[i];
    out[pos++] = code;
    if (code !== 0x20 && code !== 0x21) continue;
    let value = 0;
    for (let shift=0; shift<=14 && at<data.length; shift+=7) {
      const digit = data[at++];
      const b = (digit + (previous >> shift)) & 127;
      out[pos++] = (digit & 128) | b;
      value |= b << shift;
      if (digit < 128) break;
    }
    previous = value;
  }
  check(at === data.length && pos === out.length);
  return out;
}

function applyPatch(base, patch, size) {
  const out = new Uint8Array(size);
  let pos = 0, i = 0, previous = 0;
  function integer() {
    let n=0;
    for (let shift=0; shift<=28 && i<patch.length; shift+=7) {
      const b = patch[i++];
      n |= (b & 127) << shift;
      if (b < 128) return n >>> 0;
    }
    throw Error('Invalid engine patch');
  }
  while (i < patch.length) {
    const op = integer(), length = op >>> 1;
    check(length && length <= out.length - pos);
    if (op & 1) {
      const delta = integer();
      const start = previous + ((delta >>> 1) ^ -(delta & 1));
      check(start >= 0 && start + length <= base.length);
      out.set(base.subarray(start, start + length), pos);
      previous = start + length;
    } else {
      check(i + length <= patch.length);
      out.set(patch.subarray(i, i + length), pos);
      i += length;
    }
    pos += length;
  }
  check(pos === size);
  return out;
}

async function verify(data, expected) {
  if (!globalThis.crypto?.subtle) return;
  const bytes = new Uint8Array(await crypto.subtle.digest('SHA-256', data));
  check(Array.from(bytes, b=>b.toString(16).padStart(2,'0')).join('') === expected);
}

export async function decodeEngine(base, family, fallback) {
  const root = new URL('game/', base);
  const index = await (await request(root, 'engines.json')).json();
  check(index.version === 1 && Object.hasOwn(index.families, family));
  const baseline = index.families[index.baseline];
  const selected = index.families[family];
  const mode = fallback ? 'asyncify' : 'jspi';
  async function part(key) {
    const source = baseline[key], item = selected[key];
    const [bytes, patch] = await Promise.all([
      unpack(root, source.blob),
      family !== index.baseline && item.blob ? unpack(root, item.blob) : null
    ]);
    const origin = source.split ? joinLocals(bytes, source.split) : bytes;
    const result = patch ? applyPatch(origin, patch, item.size) : origin;
    check(result.length === item.size);
    return result;
  }
  const [shared, code] = await Promise.all([part('shared'), part(mode)]);
  const {metaSize, mapSize} = selected, {dataOffset} = selected[mode];
  const data = shared.subarray(metaSize + mapSize);
  const bytes = new Uint8Array(code.length + data.length);
  bytes.set(code.subarray(0, dataOffset));
  bytes.set(data, dataOffset);
  bytes.set(code.subarray(dataOffset), dataOffset + data.length);
  await Promise.all([verify(shared, selected.shared.sha256), verify(bytes, selected[mode].sha256)]);
  return {bytes, metadata: shared.subarray(0, metaSize), map: shared.slice(metaSize, metaSize + mapSize)};
}

export async function loadEngine(base, family, fallback) {
  const {bytes, metadata, map} = await decodeEngine(base, family, fallback);
  const meta = JSON.parse(new TextDecoder().decode(metadata));
  return {meta, map, wasm: await WebAssembly.compile(bytes)};
}
