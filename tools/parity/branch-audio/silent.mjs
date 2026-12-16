// Inspect the four-byte retail reads as well as a whole-file read for both
// releases with an unresolved dynamic speech event.
import assert from 'node:assert/strict';
import {readFileSync as read, writeFileSync as write} from 'node:fs';
import {basename,resolve} from 'node:path';
import {pathToFileURL} from 'node:url';
import {createHash} from 'node:crypto';
import {GameVFS,createVFS} from '../../../source/host/vfs.js';
const assets=process.argv[2]||'dist/assets';
const hash=data=>createHash('sha256').update(data).digest('hex');
const plan=JSON.parse(read('work/parity/branch-audio/plan.json'));
const result={source:hash(read('source/host/vfs.js')),profiles:{}};
const path='C:/UbiSoft/Laura/gamedata/world/levels/caverne/caverne.snd';
const hex=v=>v.toString(16).padStart(8,'0');
for(const [locale,profile] of Object.entries(plan)){
  if(!profile.player)continue;
  const index=JSON.parse(read(assets+'/editions/'+locale+'.json'));
  const opts={index,storage:null,baseURL:pathToFileURL(resolve(assets)+'/'),
    rangeReader:url=>{
      const data=read(new URL(url));
      assert.equal(hash(data)+'.bin',basename(url));
      return new Uint8Array(data);
    }};
  const raw=new GameVFS(index,opts), active=await createVFS(locale,opts);
  const original=raw.read(path), size=original.length;
  const folder='GameData/World/Levels/caverne/';
  const pieces=Buffer.concat(Array.from({length:size/4},(_,i)=>active.readRange(folder+'caverne.snd',i*4,4)));
  const changed=active.read(path);
  assert.deepEqual(pieces,Buffer.from(changed));
  const expected=original.slice(), view=new DataView(expected.buffer);
  const info=result.profiles[locale]={original:hash(original),active:hash(changed),words:pieces.length/4};
  assert.equal(info.original,profile.files.find(f=>f.path===path).sha256);
  if(['es','en-US'].includes(locale)){
    const site=locale==='es'?0x01d48d38:0x01d493c4;
    assert.equal(view.getUint32(976,true),0xfffe0000);
    assert.equal(view.getUint32(980,true),site);
    const paths=index.files.filter(f=>f[0].toLowerCase().endsWith('/caverne.snd'));
    assert.equal(paths.filter(r=>r[2]>=0).length,1);
    assert.equal(paths.find(r=>r[2]>=0)[0],path);
    info.metadataOnlyDiscAliases=paths.filter(r=>r[2]===-1).map(r=>r[0]);
    info.before=hex(view.getUint32(976,true));info.address=hex(site);
    view.setUint32(976,0xffffffff,true);
    info.after=hex(pieces.readUInt32LE(976));
    for(let i=960;i<990;i++)for(let n=0;n<12;n++)
      assert.deepEqual(active.readRange(path,i,n),expected.slice(i,i+n));
    for(const delta of [0,4]){
      const other=await createVFS(locale,opts);
      const copy=other.copyRange.bind(other);
      other.copyRange=(position,out)=>{
        const bytes=copy(position,out);
        if(bytes.length===1104)bytes[976+delta]^=1;
        return bytes;
      };
      const bad=original.slice();bad[976+delta]^=1;
      assert.deepEqual(other.read(path),bad);
      await other.close();
    }
    info.mutatedGuardTests=2;
    const lng=folder+'caverne.lng';
    assert.deepEqual(raw.read(lng),active.read(lng));
    info.unchangedLanguageFile=hash(active.read(lng));
  }
  assert.deepEqual(expected,changed);
  assert.deepEqual(raw.read(path),original);
  assert(!active.dirty.size);
  await active.close();await raw.close();
}
write('work/parity/branch-audio/silent.json',JSON.stringify(result,null,2)+'\n');
console.log('SND exact read checks',Object.keys(result.profiles).length);
