// Confirm every installed and disc payload in all language addresses against the whole-file layout.
import {GameVFS} from '../../source/host/vfs.js';
import {existsSync,readFileSync as file,writeFileSync as write,openSync,readSync,closeSync} from 'node:fs';
import {pathToFileURL} from 'node:url';
import {resolve} from 'node:path';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
const build=process.env.LAURA_BUILD || 'build', report=process.env.LAURA_VERIFIED || 'evidence/storage/verified.json';
const baseURL=pathToFileURL(resolve(build,'shared')+'/'),sha=b=>createHash('sha256').update(b).digest('hex');
const seen=new Set(),digests=new Map(),outputs={};
const profiles=['nl','en-GB','en-US','it','de','fr','es','pt-BR','pt-PT'];
if(process.argv.includes('--p3') || existsSync(build+'/shared/editions/en-GB-p3.json'))profiles.push('en-GB-p3','fr-p3','de-p3');
for(const locale of profiles){
 const index=JSON.parse(file(build+'/shared/editions/'+locale+'.json'));
 const legacy=JSON.parse(file(build+'/assets/editions/'+locale+'.json'));
 // Audit the pristine pack before installed-file locale repairs.
 const vfs=new GameVFS(index,{storage:null,baseURL,rangeReader:url=>{
    const data=file(new URL(url)),hash=url.split('/').at(-1).slice(0,64);
    if(!seen.has(hash))assert.equal(sha(data),hash);
    seen.add(hash);
    return data;
 }});
 let total=0,paths=0,partial=0;
 assert.deepEqual(index.files,legacy.files);
 const unique=new Set();
 for(const [path,size,offset] of index.files){
   if(offset<0)continue;
   const f=vfs.stat(path);
   assert.equal(f.size,size);
   assert.equal(f.offset,offset);
   paths++;
   if(unique.has(offset))continue;
   unique.add(offset);
   total+=size;
   if(!digests.has(offset)){
    const data=Buffer.alloc(size);
    for(let i=0;i<size;){
      const n=offset+i,chunk=legacy.chunks[Math.floor(n/legacy.chunkBytes)],at=n%legacy.chunkBytes;
      const fd=openSync(build+'/assets/'+chunk,'r');
      const count=readSync(fd,data,i,Math.min(size-i,legacy.chunkBytes-at),at);closeSync(fd);
      assert.ok(count);i+=count;
    }
    digests.set(offset,sha(data));
   }
   const data=vfs.read(path);
   assert.equal(sha(data),digests.get(offset),locale+' '+path+' '+offset);
   for(const at of [1,Math.floor(size/2),Math.max(size-3017,0)]){
     if(at>=size)continue;
     assert.deepEqual(vfs.readRange(path,at,3051),data.subarray(at,at+3051));
     partial++;
   }
 }
 outputs[locale]={paths,unique:unique.size,total,partial,cacheBytes:vfs.cacheBytes};
 console.log(locale,outputs[locale]);
}
write(report,JSON.stringify({uniquePayloads:digests.size,blocks:seen.size,outputs},null,1)+'\n');
