// Test-only perturbations on scratch copies of the 4-facet Portuguese save.
// Never imported by the launcher or production worker. No writes to
// inventory, actor variables, save files, position or quest completion.
export function stress(which){
 const {m,h}=self.laura,{u8,view}=m;
 const check=(condition,msg)=>{if(!condition)throw Error(msg);};
 check(self.location.hostname==='127.0.0.1'&&self.location.port==='18975','Private loopback only');
 check(h.family==='nlit'&&h.lastFrame.scene.toLowerCase()==='jardin'&&h.lastFrame.state===9,'Test scene');
 const w=p=>view.getUint32(p,true),set=(p,v)=>view.setUint32(p,v,true);
 const schedule=(actor,index)=>{
   const mind=w(w(w(actor+4)+16)),rules=w(w(w(mind))),entry=rules+12*index;
   check(!w(entry)&&w(entry+4)&&!u8[entry+8],'Expected a standalone schedule');
   return w(entry+4);
 };
 const wait=(p,depth,ms)=>{
   set(p,31);set(p+4,0);u8[p+6]=depth;u8[p+7]=5;
   set(p+8,ms);set(p+12,0);u8[p+14]=depth+1;u8[p+15]=12;
 };
 if(which==='still'){
   const actor=probe.actors(['iGardenGate_Right']).iGardenGate_Right;
   check(actor.r===1,'Approach closed gate after the previous crossing');
   const start=w(schedule(actor.id,3)),patched=start<0xf0000;
   const at=start+(patched?0xa8:0x90),opcode=w(at);
   check(opcode===(patched?4:218)&&u8[at+15]===25,'Expected opening action');
   // A controlled no-motion action tests the failure where the leaf animation
   // contributed no turn. The rule transition itself remains unmodified.
   wait(at,2,400);
   return {which,patched,originalOpcode:opcode,delayMs:400};
 }
 if(which==='slow'){
   const actor=probe.actors(['Kim']).Kim;
   check(actor.r===1,'Start from idle');
   const slot=schedule(actor.id,11),s=w(slot);
   check(w(s)===11 && w(s+8)===13 && u8[s+15]===11 && u8[s+0x55f]===8,'Unknown handover tree');
   const dest=m.lowAlloc(0x570);
   // Slow Kim just after she records the object in hand. Let both characters
   // continue to process their original dialogue and animation schedules.
   u8.copyWithin(dest,s,s+40);
   wait(dest+40,1,3600);
   u8.copyWithin(dest+56,s+40,s+0x560);
   set(slot,dest);
   return {which,first:w(s),length:0x560,delayMs:3600};
 }
 throw Error('Unsupported controlled perturbation');
}
