// Observe the game's own waveOut buffers before they transfer to the audio queue.
// No capture of the host output, input devices, or any other browser context.
import fs from 'node:fs';
export async function listen(env,tag,ms) {
 if(!/^[a-z0-9-]+$/.test(tag)||!Number.isInteger(ms)||ms<2000||ms>60000)throw Error('capture duration');
 const file=env.dir+'/'+tag;
 if(fs.existsSync(file+'.pcm'))throw Error('Already captured');
 await env.worker.evaluate(()=>{
  const {h}=self.laura, saved=h.audio;
  if(self.ear||!saved)throw Error('audio not ready');
  const log=self.ear={saved,chunks:[],bytes:0};
  h.audio=function(block,rate,channels,bits){
    log.chunks.push([block.slice(),rate,channels,bits]);
    log.bytes+=block.byteLength;
    return saved.apply(this,arguments);
  };
 });
 let result;
 try{
  await env.wait(680);
  await env.press('Space',165,2200);
  await env.shot(tag+'-early');
  await env.wait(ms);
  await env.shot(tag+'-late');
 }finally{
  result=await env.worker.evaluate(()=>{
   const {saved,chunks,bytes}=self.ear;
   self.laura.h.audio=saved;
   delete self.ear;
   const formats=[...new Set(chunks.map(a=>a.slice(1).join('/')))];
   const data=chunks.map(([a])=>{
    let s='';
    for(let i=0;i<a.length;i+=16384)s+=String.fromCharCode(...a.subarray(i,i+16384));
    return btoa(s);
   });
   return {formats,bytes,data};
  });
 }
 const {data,...summary}=result;
 const buffer=Buffer.concat(data.map(x=>Buffer.from(x,'base64')));
 if(buffer.length!==summary.bytes||!summary.bytes||summary.formats.length!==1)throw Error('PCM format changed');
 fs.writeFileSync(file+'.pcm',buffer,{flag:'wx'});
 fs.writeFileSync(file+'.json',JSON.stringify(summary));
 env.log({capture:{tag,...summary}});
}
