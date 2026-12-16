// Verify the staged loader against the original per-disc path and content
// indexes, without relying on the intermediate build/assets concatenation.
import {GameVFS} from '../../../source/host/vfs.js';
import fs from 'node:fs';
import {resolve} from 'node:path';
import {pathToFileURL} from 'node:url';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
const root='original-game-decompiled/media/',p3=process.argv.includes('--p3');
const out=p3?'evidence/parity/integration/':'evidence/parity/editions/';
const assets=process.env.LAURA_ASSETS || 'dist/assets';
const read=f=>JSON.parse(fs.readFileSync(f));
const original=new Map(fs.readFileSync(root+'files.jsonl','utf8').trim().split('\n').map(line=>{
 const x=JSON.parse(line);
 return [[x.tree_id,x.original_path].join('/'),x];
}));
const sha=bytes=>createHash('sha256').update(bytes).digest('hex');
const baseURL=pathToFileURL(resolve(assets)+'/');
const blocks=new Set(),reports=[];
const profiles=['nl','en-GB','en-US','fr','de','it','es','pt-BR','pt-PT'];
if(p3) profiles.push('en-GB-p3','fr-p3','de-p3');
for(const locale of profiles){
 const index=read(assets+'/editions/'+locale+'.json');
 const media=read(root+(locale.endsWith('-p3')?'hardware/':'runtime/')+locale+'.json');
 // Audit the pristine pack before installed-file locale repairs.
 const vfs=new GameVFS(index,{storage:null,baseURL,rangeReader:url=>{
   const bytes=fs.readFileSync(new URL(url)),hash=url.split('/').pop().slice(0,64);
   if(!blocks.has(hash))assert.equal(sha(bytes),hash);
   blocks.add(hash);return bytes;
 }});
 assert.equal(index.language,media.language_value);assert.equal(index.discBytes,media.discBytes);
 assert.equal(index.locale,locale);assert.equal(index.volumeLabel,media.volumeLabel);
 const all=new Map();
 for(const x of original.values())if(x.tree_id===media.disc_tree)all.set('D:/'+x.original_path,x);
 for(const [rel,entry]of Object.entries(media.install)){
   const x=original.get(entry.tree_id+'/'+entry.original_path);
   assert.equal(x.sha256,entry.sha256);
   all.set('C:/UbiSoft/Laura/'+rel,x);
 }
 const ini=Buffer.from(media.ini,'latin1');
 all.set('C:/Windows/UbiSoft/ubi.ini',{sha256:sha(ini),size:ini.length});
 const paths=[],skipped=[],seen=new Set();let bytes=0;
 for(const [path,size,offset] of index.files){
   const f=all.get(path);assert(f,path);assert.equal(size,f.size,path);
   all.delete(path);
   const item=vfs.stat(path);assert.equal(item.offset,offset,path);assert.equal(item.size,size,path);
   if(offset<0){skipped.push(path);continue;}
   const hash=sha(vfs.read(path));assert.equal(hash,f.sha256,path);
   paths.push([path,size,hash]);
   if(!seen.has(hash))bytes+=size;
   seen.add(hash);
 }
 assert.equal(all.size,0);
 const levels=paths.filter(([p])=>/^C:.*\/world\/levels\//i.test(p));
 const record={locale,edition:media.edition,language:media.language_value,family:index.family,
   sha256OfPathSizeHashTriples:sha(JSON.stringify(paths)),payloadPaths:paths.length,files:seen.size,bytes,
   metadataOnly:skipped.length,installedLevelFiles:levels.length,indexSha256:sha(fs.readFileSync(assets+'/editions/'+locale+'.json'))};
 reports.push(record);console.log(locale,record.payloadPaths,record.files,record.bytes);
}
fs.mkdirSync(out,{recursive:true});
fs.writeFileSync(out+'assets.json',JSON.stringify({uniqueBlocks:blocks.size,reports},null,1)+'\n');
