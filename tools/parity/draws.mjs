// Capture native draw bounds and texture characteristics before WebGL submission.
import fs from 'node:fs';
export async function inspect(env,label){
 const result=await env.worker.evaluate(async ()=>{
  const {h}=self.laura,r=h.graphics,draw=r.draw,present=r.present;
  let frame=0,commands=[];
  function capture(bytes,primitive,fvf,ptr,count){
   if(frame===1){
    const v=new Float32Array(bytes.buffer,ptr,count*8),min=[Infinity,Infinity,Infinity,Infinity],max=min.map(x=>-x);
    for(let i=0;i<v.length;i+=8)for(let k=0;k<4;k++){
     min[k]=Math.min(min[k],v[i+k]);max[k]=Math.max(max[k],v[i+k]);
    }
    const s=r.surface;
    commands.push({primitive,count,min,max,ptr:s?.ptr,tex:[s?.width,s?.height,s?.format,s?.key],vp:r.viewport,colors:[...new Uint32Array(bytes.buffer,ptr+16,2)],state:[7,14,15,19,20,22,23,24,25,27,41].map(x=>r.states[x])});
   }
   return draw.call(this,bytes,primitive,fvf,ptr,count);
  }
  r.draw=capture;
  try{
   await new Promise(resolve=>{
    r.present=function(...args){
     const result=present.apply(this,args);
     if(++frame>1)resolve();
     return result;
    };
    setTimeout(resolve,3000)
   });
  } finally {r.draw=draw;r.present=present;}
  return commands;
 });
 fs.writeFileSync(env.dir+'/draws-'+label+'.json',JSON.stringify(result));
}
