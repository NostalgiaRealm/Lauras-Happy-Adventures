// Poll only the QA origin's existing IndexedDB, no game calls or writes.
import fs from 'node:fs';
import {createHash} from 'node:crypto';
export async function watch(env,seconds){
 if(!env.dir.startsWith('work/parity/'))throw Error('Use an isolated test directory');
 const start=Date.now(),out=env.dir+'/autotime.jsonl';
 let next=0;
 do{
   if(next>Date.now()-start)await env.wait(next-(Date.now()-start));
   const ms=Date.now()-start;
   const data=await env.page.context().storageState({indexedDB:true});
   const files={};
   for(const db of data.origins.flatMap(o=>o.indexedDB||[])){
    for(const f of db.stores.flatMap(s=>s.records)){
     if(!/\.(?:sav|ubi|cfg)$/i.test(f.key))continue;
     const fields=Object.fromEntries(f.valueEncoded.o.map(({k,v})=>[k,v]));
     const buf=Buffer.from(fields.data.ta.b,'base64');
     files[f.key.split('\\').at(-1)]={size:buf.length,modified:fields.mtime,sha256:createHash('sha256').update(buf).digest('hex')};
    }
   }
   const frame=env.frame();
   fs.appendFileSync(out,JSON.stringify({time:new Date().toISOString(),ms,state:await env.state(),frames:frame.frames,heap:frame.heap,files})+'\n');
   next+=5000;
 }while(next<=seconds*1000);
}
