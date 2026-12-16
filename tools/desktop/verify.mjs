// Adapted from the local Barbie Paardrijclub package integrity checks.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { createReadStream } from 'node:fs';
import { readFile, readdir, stat } from 'node:fs/promises';
import { createRequire } from 'node:module';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
export const project = fileURLToPath(new URL('../..', import.meta.url));
export const desktop = path.join(project,'desktop');
export const runtimeRoot = path.join(project, 'work/desktop-runtime');
export const manifestPath = path.join(project, 'work/desktop-runtime.json');
export const outputRoot = path.join(project, 'work/desktop-package');
const require = createRequire(path.join(desktop, 'package.json'));
export const release = require('./package.json');
const { extractFile, listPackage } = require('@electron/asar');

export async function hash(file) {
  const digest = createHash('sha256');
  for await (const chunk of createReadStream(file)) digest.update(chunk);
  return digest.digest('hex');
}
async function files(root, prefix = '') {
  const result = [];
  for (const entry of await readdir(path.join(root, prefix), { withFileTypes: true })) {
    const relative = prefix ? prefix+'/'+entry.name : entry.name;
    assert.ok(!entry.name.startsWith('.'), 'Hidden runtime entry '+relative);
    if (entry.isDirectory()) result.push(...await files(root, relative));
    else {
      assert.ok(entry.isFile(), 'Unexpected non-regular file '+relative);
      result.push(relative);
    }
  }
  return result.sort();
}
export async function manifest(root) {
  const tree = {};
  for (const name of await files(root)) {
    assert.match(name, /^(index\.html|(?:assets|source|media|game)\/.+)$/);
    const file = path.join(root,name);
    tree[name] = { size:(await stat(file)).size, sha256:await hash(file) };
  }
  for (const name of ['index.html','media/laura.ico','source/web/main.js','source/web/worker.js',
    'source/host/runtime.js','source/host/choice.js','source/host/fortune.js',
    'source/host/german-speech.js','source/host/gift.js','source/host/pigeon.js'])
    assert.ok(tree[name], 'Missing '+name);
  // A matched version string alone does not detect a stale browser stage.
  // These modules are copied verbatim by tools/build.py.
  for (const name of Object.keys(tree).filter(k=>k.startsWith('source/')))
    assert.equal(tree[name].sha256, await hash(path.join(project,name)), 'Restage '+name);
  const languages = Object.keys(tree).filter(k=>k.startsWith('assets/editions/')&&k.endsWith('.json'));
  const families = {
    'en-GB':'efg', fr:'efg', de:'efg', 'en-US':'esus', es:'esus',
    nl:'nlit', it:'nlit', 'pt-PT':'nlit', 'pt-BR':'nlit',
    'en-GB-p3':'p3', 'fr-p3':'p3', 'de-p3':'p3'
  };
  assert.deepEqual(languages,Object.keys(families).map(id=>'assets/editions/'+id+'.json').sort());
  assert.match(await readFile(path.join(root,'index.html'),'utf8'), /id="languages" data-p3/);
  const referenced = new Set([...languages, 'game/engines.json']);
  const engines = JSON.parse(await readFile(path.join(root,'game/engines.json'),'utf8'));
  assert.equal(engines.version,1);
  assert.deepEqual(Object.keys(engines.families).sort(),['efg','esus','nlit','p3']);
  for (const [family,entry] of Object.entries(engines.families)) {
    for (const kind of ['shared','jspi','asyncify']) {
      const row = entry[kind];
      assert.ok(row.size>0 && /^[a-f0-9]{64}$/.test(row.sha256));
      if (!row.blob) {
        assert.notEqual(family,engines.baseline);
        continue;
      }
      const [name,size,length] = row.blob;
      assert.match(name,/^[a-f0-9]{64}\.bin$/);
      assert.ok(length>0);
      assert.deepEqual(tree['game/'+name],{size,sha256:name.slice(0,-4)});
      referenced.add('game/'+name);
    }
  }
  for (const file of languages) {
    const {version,locale,family,packSize,files,blocks,warm,pieces} =
      JSON.parse(await readFile(path.join(root,file),'utf8'));
    assert.equal(version,2);
    assert.equal(file, 'assets/editions/'+locale+'.json');
    assert.equal(family,families[locale],file);
    for (const [digest,stored,length] of blocks) {
      const name = 'assets/packs/'+digest+'.bin';
      assert.deepEqual(tree[name],{size:stored,sha256:digest},name);
      assert.ok(length>0);
      referenced.add(name);
    }
    for (const stage of ['menu','intro','room']) {
      const ids = warm[stage];
      assert.ok(Array.isArray(ids) && ids.every(id=>blocks[id]),'Invalid '+stage+' prefetches in '+file);
    }
    for (const [offset,length,block,within,,baseId,baseOffset] of pieces) {
      assert.ok(offset>=0 && length>0 && offset+length<=packSize);
      assert.ok(within>=0 && within+length<=blocks[block][2]);
      if (baseId!=null) assert.ok(baseOffset>=0 && baseOffset+length<=blocks[baseId][2]);
    }
    for (const [file,size,offset] of files)
      if (offset >= 0) assert.ok(offset+size<=packSize,file+' exceeds pack');
  }
  assert.deepEqual(Object.keys(tree).filter(k=>k.startsWith('assets/') || k.startsWith('game/')),
    [...referenced].sort());
  return {version:release.version,languages,tree};
}

export async function verifyDesktopPackage(resources) {
  const game = path.join(resources, 'game');
  assert.deepEqual(await readdir(game), ['playmobil_laura']);
  const runtime = await manifest(path.join(game,'playmobil_laura'));
  const frozen = JSON.parse(await readFile(manifestPath,'utf8'));
  assert.deepEqual(runtime,frozen, 'Packaged files do not match frozen browser runtime');
  const archive = path.join(resources, 'app.asar');
  const wrapper = ['main.mjs','protocol.mjs','wine.mjs','icons/icon.png'];
  const allowed = ['/package.json','/icons',...wrapper.map(p=>'/'+p)];
  for (const name of wrapper)
    assert.deepEqual(extractFile(archive, name), await readFile(path.join(desktop, name)), name);
  assert.deepEqual(listPackage(archive).map(name=>name.replaceAll('\\','/')).sort(),allowed.sort());
  const metadata = JSON.parse(extractFile(archive,'package.json'));
  for (const field of ['name','main','version']) assert.equal(metadata[field],release[field]);
  assert.equal(metadata.devDependencies, undefined);
  assert.equal(metadata.dependencies, undefined);
  return {status:'passed',runtime:{files:Object.keys(frozen.tree).length,sha256:await hash(manifestPath)},
    applicationVersion:metadata.version,asarSha256:await hash(archive)};
}
