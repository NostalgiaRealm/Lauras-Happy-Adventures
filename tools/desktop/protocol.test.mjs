import test from 'node:test';
import assert from 'node:assert/strict';
import path from 'node:path';
import { mkdtemp, mkdir, writeFile, rm, symlink } from 'node:fs/promises';
import { fileURLToPath } from 'node:url';
import { createGameProtocolHandler, START, byteRange } from '../../desktop/protocol.mjs';
import { listenForWine } from '../../desktop/wine.mjs';

test('single range, open-ended, suffix and invalid', () => {
  assert.deepEqual(byteRange('bytes=1-30',10), {start:1,end:9});
  assert.deepEqual(byteRange('bytes=5-',10), {start:5,end:9});
  assert.deepEqual(byteRange('bytes=-3',10), {start:7,end:9});
  for (const bad of ['bytes=-','bytes=-0','bytes=1-0','bytes=10-','bytes=0-1,5-9','bytes=nan-'])
    assert.equal(byteRange(bad,10), false);
  assert.equal(byteRange('bytes=0-',0),false);
});
test('secure protocol and Wine transport serve identical local responses', async t => {
  const scratch = fileURLToPath(new URL('../../work/',import.meta.url));
  await mkdir(scratch,{recursive:true});
  const tmp = await mkdtemp(path.join(scratch,'laura-test-'));
  t.after(()=>rm(tmp,{force:true,recursive:true}));
  const root = path.join(tmp,'runtime');
  await mkdir(root);
  await writeFile(path.join(root,'index.html'),'<main></main>');
  await writeFile(path.join(root,'logic.wasm'),'0123456789');
  await writeFile(path.join(tmp,'private'),'protected');
  await symlink(path.join(tmp,'private'),path.join(root,'bad'));
  const serve = await createGameProtocolHandler({root});
  const wine = await listenForWine(serve);
  t.after(()=>wine.stop());
  for (const get of [(u,o)=>serve(new Request(START+u,o)),(u,o)=>fetch(wine.url+u,o)]) {
    const index=await get('');
    assert.equal(index.headers.get('cross-origin-embedder-policy'),'require-corp');
    assert.equal(index.headers.get('cross-origin-opener-policy'),'same-origin');
    assert.equal(await index.text(),'<main></main>');
    const request=await get('logic.wasm',{headers:{Range:'bytes=3-5'}});
    assert.equal(request.status,206);
    assert.equal(request.headers.get('content-range'),'bytes 3-5/10');
    assert.equal(request.headers.get('content-type'),'application/wasm');
    assert.equal(await request.text(),'345');
    assert.equal((await get('logic.wasm',{headers:{Range:'bytes=10-'}})).status,416);
    const head=await get('logic.wasm',{method:'HEAD'});
    assert.equal(head.headers.get('content-length'),'10');
    assert.equal(await head.text(),'');
    assert.equal((await get('logic.wasm',{method:'POST'})).status,405);
    for(const bad of ['bad','.git/config','..%2fprivate','%5cprivate','missing'])
      assert.ok((await get(bad)).status>=400,bad);
  }
  assert.equal((await fetch(wine.url,{headers:{Origin:'https://example.com'}})).status,403);
});
