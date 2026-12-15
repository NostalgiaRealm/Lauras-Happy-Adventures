// Observe the standard edition credit timer after each frame. Never write game memory.
import fs from 'node:fs';

export async function timer(env,action) {
 if (action==='scrollStart') {
  await env.worker.evaluate(()=>{
   const {h,m}=self.laura,shift=h.family==='nlit'?8:0;
   if(h.family==='p3'||self.creditTrace)throw Error('Standard credits, one trace per launch');
   const rows=[],addresses={elapsed:0x5d0988+shift,lineStep:0x5d1074+shift,threshold:0x5aac7c};
   const w=address=>m.u32[address>>>2];
   const prior=h.frameBoundary;
   self.creditTrace={family:h.family,addresses,columns:['ms','elapsed','step','threshold'],rows};
   h.frameBoundary=()=>{
    prior();
    if(h.lastFrame.state!==22)return;
    rows.push([Math.round(performance.now()*1000)/1000,w(addresses.elapsed),w(addresses.lineStep),w(addresses.threshold)]);
   };
  });
 } else {
  const trace=await env.worker.evaluate(()=>self.creditTrace);
  if(!trace?.rows.length)throw Error('No credit frames');
  fs.writeFileSync(env.dir+'/scroll.json',JSON.stringify(trace)+'\n',{flag:'wx'});
 }
}
