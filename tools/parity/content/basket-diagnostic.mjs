// Optional actor visibility control for isolated test profiles. No change to
// inventory, player position, saved files, dialogue variables or story flags.
// The P3 procedure handler at 0054b940 uses this call sequence for case 3.
export async function activate(worker,dir) {
 if(!/^work\/parity\/basketdiag[a-z0-9-]+$/.test(dir))throw Error('Use a separate diagnostic profile');
 return worker.evaluate(()=>{
  const {m,h}=self.laura;
  const scene=h.lastFrame.scene.toLowerCase();
  if(h.family!=='p3'||!['jardin','village'].includes(scene))throw Error('Select a Pentium III street scene');
  const actors=probe.actors();
  const which=scene==='jardin'?'iLBJardin':'iLBVillage';
  const actor=actors[which];
  if(!actor||h.lastFrame.state!==9||actors.Kim.r!==1||actors.Global.v[46]!==3)throw Error('Need Tommy active and control of Laura');
  const w=p=>m.view.getUint32(p,true),a=actor.id,mind=w(w(w(a+4)+16)),rules=w(w(w(mind)));
  const base=scene==='jardin'?w(w(rules+36))-0x5a908:w(w(rules+24))-0x39460;
  const observed=scene==='jardin'?w(base+0x5a9a0):m.cstr(w(base+0x3a9e0));
  if(observed!==(scene==='jardin'?18:'lbvillage_introlait'))throw Error('Expected patched basket script');
  const flags=actors.Global.v;
  const ref=w(a+4),standard=w(ref+4);
  if(w(standard+12)!==a||w(standard)!==(scene==='jardin'?29:34))throw Error('Actor identity mismatch');
  m.withNativeContext(()=>{
   m.call(0x438bc0,[ref]);
   const data=m.call(0x43a260,[standard]);
   if(data!==a)throw Error('Superobject mismatch');
   m.call(0x442990,[data]);
  });
  const after=probe.actors().Global.v;
  if(JSON.stringify(flags)!==JSON.stringify(after))throw Error('Unexpected change to globals');
  return {scene,actor:a,ref,standard,which,rule:actor.r,position:actor.p,base,observed,activation:'0054b940 case 3',unchangedGlobalFields:flags.length};
 });
}
