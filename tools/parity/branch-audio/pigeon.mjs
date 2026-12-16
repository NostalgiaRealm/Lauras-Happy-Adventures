// Pass the shared assets folder. A second folder can supply just a candidate
// pt-PT.json for an unpublished build while leaving the base edition pristine.
import {createVFS,GameVFS} from '../../../source/host/vfs.js';
import assert from 'node:assert/strict';
import {readFileSync as read,writeFileSync as write,mkdirSync} from 'node:fs';
import {resolve,basename} from 'node:path';
import {pathToFileURL} from 'node:url';
import {createHash} from 'node:crypto';

const assets=process.argv[2]||'dist/assets', candidate=process.argv[3]||assets;
const out='work/parity/branch-audio/pigeon/';
mkdirSync(out,{recursive:true});
const sha=b=>createHash('sha256').update(b).digest('hex');
const plan=JSON.parse(read('work/parity/branch-audio/plan.json'));
const result={source:{},profiles:{},files:{}};
for(const name of ['tools/pigeon.py','source/host/vfs.js','source/host/pigeon.js'])
  result.source[name]=sha(read(name));
const donor=JSON.parse(read(assets+'/editions/pt-BR.json'));
const target=JSON.parse(read(candidate+'/editions/pt-PT.json'));
const block=target.blocks[target.pigeon.block];
assert(donor.blocks.some(b=>JSON.stringify(b)===JSON.stringify(block)));
result.reusedBlock=block;
for(const [locale,profile] of Object.entries(plan)){
  if(!profile.player)continue;
  const index=locale==='pt-PT'?target:JSON.parse(read(assets+'/editions/'+locale+'.json'));
  const loaded=new Set();
  const options={index,storage:null,baseURL:pathToFileURL(resolve(assets)+'/'),
    rangeReader:url=>{
      const bytes=read(new URL(url));
      const hash=sha(bytes);
      assert.equal(hash+'.bin',basename(url));
      loaded.add(hash);
      return new Uint8Array(bytes);
    }};
  const before=new GameVFS(index,options), active=await createVFS(locale,options);
  assert(!loaded.size,'Voice block read during mount');
  assert.equal(active.files.size,before.files.size);
  const changed=[];
  for(const [key,file] of active.files){
    const orig=before.files.get(key);
    if(!file.readOverlay){assert.deepEqual(file,orig);continue;}
    if(locale==='en-US'||locale==='es'){
      assert(file.name.toLowerCase().endsWith('caverne.snd'));
      continue;
    }
    changed.push(file.name.replaceAll('\\','/'));
    const f=changed.at(-1);
    const pristine=before.read(f), edited=active.read(f);
    const row=index.pigeon.files.find(v=>v.path===f);
    assert.equal(edited.length,file.size);
    assert.equal(sha(pristine),profile.files.find(v=>v.path===f).sha256);
    const offsets=new Set([0,5,edited.length-1,edited.length,edited.length+50]);
    for(const [at,n] of row.parts){
      for(const pos of [at-10,at-1,at,at+1,at+n-13,at+n-1,at+n])if(pos>=0)offsets.add(pos);
    }
    for(const pos of offsets)for(const length of [0,1,16,101,8192]){
      assert.deepEqual(active.readRange(f,pos,length),edited.slice(pos,pos+length));
    }
    const save=basename(f);
    write(out+save,edited);
    result.files[save]={before:sha(pristine),after:sha(edited),bytes:edited.length,rangeChecks:offsets.size*5};
  }
  assert.deepEqual(changed.sort(),locale==='pt-PT'?target.pigeon.files.map(v=>v.path).sort():[]);
  assert.equal(loaded.has(block[0]),locale==='pt-PT');
  assert(!active.dirty.size);
  result.profiles[locale]={paths:active.files.size,changed};
  if(locale!=='pt-PT'){
    const probe=await createVFS(locale,{...options,index:{...index,pigeon:target.pigeon}});
    for(const [key,file] of probe.files){
      if (file.readOverlay) assert(['es','en-US'].includes(locale)&&key.endsWith('caverne.snd'));
      else assert.deepEqual(file,before.files.get(key));
    }
    await probe.close();
  }
  await active.close();await before.close();
}
write(out+'report.json',JSON.stringify(result,null,2)+'\n');
console.log(result.files);
