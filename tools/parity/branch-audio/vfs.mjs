// Drive the deployed VFS code with local packed files. No worker, network, game,
// display, account, permission, persistent store or old session is involved.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {readFileSync,writeFileSync,mkdirSync} from 'node:fs';
import {gzipSync} from 'node:zlib';
import {resolve,basename} from 'node:path';
import {pathToFileURL} from 'node:url';
import {GameVFS,createVFS} from '../../../dist/source/host/vfs.js';

const out='evidence/parity/branch-audio/', work='work/parity/branch-audio/';
const read=path=>readFileSync(path);
const hash=data=>createHash('sha256').update(data).digest('hex');
const plan=JSON.parse(read(work+'plan.json'));
const expectedChanges={
  'pt-PT':Object.fromEntries(Object.entries(JSON.parse(read(out+'pigeon.json')).files).map(([k,v])=>[k,v.after])),
  ...Object.fromEntries(['es','en-US'].map(p=>[p,{'caverne.snd':JSON.parse(read(out+'silent.json')).profiles[p].active}])),
};
const result={source:{},editions:{}};
const files={};
for(const module of ['vfs.js','inflate.js','pigeon.js','german-speech.js'])result.source[module]=hash(read('dist/source/host/'+module));
const baseURL=pathToFileURL(resolve('dist/assets')+'/').href;
for(const [profile,p] of Object.entries(plan)){
  if(!p.player)continue;
  const manifest=read('dist/assets/editions/'+profile+'.json'), index=JSON.parse(manifest);
  assert.equal(index.language,p.language);assert.equal(index.family,p.family);
  const blocks=new Set();
  const rangeReader=(url,offset,length)=>{
    assert(url.startsWith(baseURL+'packs/'));
    const bytes=read(new URL(url)), digest=hash(bytes);
    assert.equal(basename(url),digest+'.bin');blocks.add(digest);
    return new Uint8Array(bytes.buffer,bytes.byteOffset+offset,length);
  };
  const options={index,baseURL,rangeReader,storage:null};
  const vfs=await createVFS(profile,options);
  const pristine=new GameVFS(index,options);
  const section=index.family==='p3'?'LAURA P3':'LAURA';
  const ini=Object.fromEntries(['Language','SoundStream','SoundOnHD'].map(key=>
    [key,vfs.iniGet('C:/Windows/UbiSoft/ubi.ini',section,key)]));
  assert.deepEqual(ini,{Language:p.language,SoundStream:'0',SoundOnHD:'1'});
  const data=result.editions[profile]={manifest:hash(manifest),family:p.family,section,ini,files:0,bytes:0,ranges:{},rangeBytes:0,overlays:{}};
  files[profile]=[];
  for(const f of p.files){
    const active=vfs.read(f.path);
    const overlay=expectedChanges[profile]?.[basename(f.path)];
    assert.equal(!!vfs.stat(f.path).readOverlay,!!overlay);
    if(overlay){
      const actual=hash(active);
      assert.equal(actual,overlay);
      data.overlays[basename(f.path)]={sha256:actual,bytes:active.length};
    }
    const body=overlay?pristine.read(f.path):active;
    assert(body,profile+' '+f.path);
    assert.equal(body.length,f.bytes,f.path);
    const digest=hash(body);
    assert.equal(digest,f.sha256,profile+' '+f.path);
    data.files++;data.bytes+=body.length;
    const rows=[];
    for(const [type,at,size,key,expected] of f.ranges){
      const part=(overlay?pristine:vfs).readRange(f.path,at,size);
      assert.equal(part.length,size);
      const measured=hash(part);
      assert.equal(measured,expected,[profile,f.path,type,key].join(' '));
      data.ranges[type]=(data.ranges[type]||0)+1;
      data.rangeBytes+=size;
      rows.push([type,at,size,key,measured]);
    }
    files[profile].push({disc:p.disc+'/'+f.discFile,path:f.path,bytes:f.bytes,sha256:digest,ranges:rows});
  }
  data.blocks=blocks.size;
  assert.equal(Object.keys(data.overlays).length,Object.keys(expectedChanges[profile]||{}).length);
  data.status='originals exact, active overlays verified';
  console.log(profile,data.files,data.bytes,data.ranges);
  await vfs.close();await pristine.close();
}
assert.equal(Object.keys(result.editions).length,12);
mkdirSync(out,{recursive:true});
writeFileSync(out+'reads.json.gz',gzipSync(JSON.stringify(files),{level:6}));
writeFileSync(out+'vfs.json',JSON.stringify(result,null,2)+'\n');
