// Passive ending observation. Do not send skip or menu input, including during credits.
import fs from 'node:fs';
export async function observe(env,prefix,duration=300000,interval=2800) {
 if(!/^[a-z0-9-]+$/.test(prefix)||duration<=0||interval<500)throw Error('Ending parameters');
 const out=env.dir+'/'+prefix+'-sequence.jsonl';
 if(fs.existsSync(out))throw Error('Sequence already exists');
 const start=Date.now();
 let fin=false,n=0;
 while(Date.now()-start<duration) {
  env.check();
  const elapsed=Date.now()-start;
  const sample=await env.worker.evaluate(()=>{
   const {h}=self.laura, s=probe.state(), actors=probe.actors(),observed={};
   for(const [name,v] of Object.entries(actors)) {
    if(!/^(Kim$|iConclusion|iFireworks|iDummyDJ|StdCamer)/.test(name))continue;
    observed[name]=[v.r,...v.p];
   }
   return {state:s,remaining:actors.Global?.v[54],flags:actors.Global?.v.slice(47,52),actors:observed,
    // Read the interaction and held-item references without steering the scene.
    k14:actors.Kim?.v[14]??null,k18:actors.Kim?.v[18]??null,k28:actors.Kim?.v[28]??null,
    tommy:actors.iTommy?.id??null,introKim:actors.iGameIntroKim?.r??null,
    heap:h.heap.bytesInUse,free:h.heap.pageBump-h.heap.highWater};
  });
  const scene=sample.state.s.toLowerCase(),label=prefix+'-'+String(n++).padStart(3,'0');
  if(scene==='fin')fin=true;
  await env.shot(label);
  fs.appendFileSync(out,JSON.stringify({elapsed,label,...sample})+'\n');
  if(fin&&scene==='marelle_4'&&sample.state.k===9)break;
  if(!fin&&elapsed>170000)break;
  await env.wait(Math.max(120,interval-(Date.now()-start-elapsed)));
 }
}
