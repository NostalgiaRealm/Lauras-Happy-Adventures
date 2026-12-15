// Confirm a live camera release contains the extra helper retirement, and
// that the normal walk really ended. Do not write to the guest or save.
import assert from 'node:assert/strict';
export async function inspectArrival(env){
 const result=await env.worker.evaluate(()=>{
   const {m,h}=self.laura,actors=probe.actors(),attic=h.lastFrame.scene.toLowerCase()==='grenier';
   const helper=actors[attic?'iDummyGrenier3etage':'iGameIntroKim'];
   const camera=actors[attic?'iGrenierDollyCamera':'i3etageDollyCamera'];
   const w=p=>m.view.getUint32(p,true), rules=a=>w(w(w(w(w(w(a.id+4)+16)))));
   const r=rules(camera)+(attic?5:6)*12;
   const table=w(r)||w(r+4),start=w(table+(attic?4:0));
   const link=start+(attic?(h.family==='p3'?64:40):16);
   return {scene:h.lastFrame.scene,step:actors.Kim.r,camera:camera.r,helper:helper.r,
     start,table,retire:w(link),actor:w(link+8),expectedActor:w(helper.id+4),
     idle:w(link+16),expectedIdle:rules(helper),release:w(link+24),player:w(link+32),
     control:w(link+40),expectedControl:rules(actors.Kim)+12};
 });
 env.log({arrival:result});
 assert.equal(result.retire,207);
 assert.equal(result.actor,result.expectedActor);
 assert.equal(result.idle,result.expectedIdle);
 assert.equal(result.release,207);
 assert.equal(result.player,5);
 assert.equal(result.control,result.expectedControl);
 assert.equal(result.helper,0);
 assert.equal(result.step,1);
}
