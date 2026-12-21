// Global round-robin shaping for complete files and byte ranges, including worker traffic.
import http from 'node:http';
import {createHash} from 'node:crypto';
import {gzipSync} from 'node:zlib';
const rate=Number(process.env.MBPS||12)*125000, latency=Number(process.env.RTT||80);
const delay=ms=>new Promise(r=>setTimeout(r,ms));
let bodyBytes=0,requests=0,until=0;
const queue=[], cache=new Map();
async function send(){
 while(queue.length){
   const item=queue.shift(),{res,buf}=item;
   if(res.destroyed)continue;
   const packet=buf.subarray(item.offset,item.offset+16384);
   const now=performance.now();until=Math.max(now-4,until)+packet.length*1000/rate;
   await delay(Math.max(0,until-now));
   res.write(packet);bodyBytes+=packet.length;item.offset+=packet.length;
   if(item.offset>=buf.length)res.end();else queue.push(item);
 }
}
const server=http.createServer(async(req,res)=>{
 if(req.url==='/metrics'){res.end(JSON.stringify({bodyBytes,requests,rate,latency}));return;}
 const start=performance.now();requests++;
 const response=await fetch('http://127.0.0.1:'+(Number(process.env.UPSTREAM)||4209)+req.url,
   {headers:req.headers.range?{range:req.headers.range}:{}});
 const headers=Object.fromEntries(response.headers);
 delete headers['keep-alive'];delete headers.connection;
 let buf=Buffer.from(await response.arrayBuffer());
 if(/\.(wasm|js|json|css)$/.test(req.url)&&buf.length>=1024){
  const key=createHash('sha256').update(buf).digest('hex');
  if(!cache.has(key))cache.set(key,gzipSync(buf,{level:5}));
  buf=cache.get(key);headers['content-encoding']='gzip';
 }
 if(req.url.endsWith('.bin'))headers['cache-control']='public, max-age=31536000, immutable';
 headers['content-length']=buf.length;
 await delay(Math.max(0,latency+start-performance.now()));
 res.writeHead(response.status,headers);
 queue.push({res,buf,offset:0});
 if(!running){running=true;try{await send();}finally{running=false;}}
});
let running=false;
server.listen(+process.env.PORT||4214,'127.0.0.1');
