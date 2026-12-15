import fs from 'node:fs';
import {deserialize} from 'node:v8';
import {createHash} from 'node:crypto';
const hash=d=>createHash('sha256').update(d).digest('hex');
// Chrome serializes a timestamp and a typed array for each non-directory.
// Decode just the envelope, retaining the exact original payload bytes.
const {source,root}=JSON.parse(fs.readFileSync(0,'utf8'));
const db=root.origins[0].indexedDB[0].stores[0];
db.records=[];
let trace={};
for(const [key,{sequence,data}] of Object.entries(source)){
 const encoded=Buffer.from(data,'base64');encoded[1]=15;let v=deserialize(encoded);
 if('name' in v&&v.name.toLowerCase()!==key)throw Error(key);
 if(v.data){
   if(v.size!==v.data.byteLength)throw Error('wrong size');
   trace[key.split('\\').at(-1)]={sequence,mtime:v.mtime,size:v.size,hash:hash(v.data)};
   db.records.push({key,valueEncoded:{o:Object.entries(v).map(([k,x])=>({k,v:k==='data'?{ta:{b:Buffer.from(x).toString('base64'),k:'ui8'}}:x})),id:1}});
 }else db.records.push({key,value:v});
}
process.stdout.write(JSON.stringify({profile:root,trace}));
