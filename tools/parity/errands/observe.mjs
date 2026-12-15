// Passively record gate state at the host frame boundary. No game memory writes.
export function observer(){
 const {m,h}=self.laura,old=h.frameBoundary,fields=['iGardenGate_Right','iGardenGate_Left','iVagabond','Kim','Global'];
 const w=p=>p&&p<m.u8.length-4?m.view.getUint32(p,true):0;
 const read=(p,n)=>Array.from({length:n},(_,i)=>w(p+4*i));
 self.errands=[];
 self.errandInspect=(name,path=[])=>{
   const a=probe.actors([name])[name];
   if(!a)return null;
   let p=a.id;
   for(const at of path)p=w(p+at);
   return {id:a.id,p,words:read(p,128)};
 };
 h.frameBoundary=()=>{
   old();
   if(h.lastFrame.state!==9||h.lastFrame.scene.toLowerCase()!=='jardin')return;
   const state=probe.state(),[x,y]=state.p;
   const atGate=Math.abs(x)<8&&Math.abs(y-4.9)<5,atBench=Math.abs(x-40)<4&&Math.abs(y-9)<4;
   if(!atGate&&!atBench)return;
   const a=probe.actors(fields),row=[w(h.engine+0x688),state.p,state.r];
   const actor=(obj)=>{
     if(!obj)return null;
     const o=w(obj.id+4),act=w(o),mind=w(w(o+16));
     return [obj.r,obj.p[3],obj.v[0],w(act+4),w(act+8),w(act+12),w(act+16),w(act+20),w(act+24),w(w(mind+4)+8)];
   };
   if(atGate)row.push(actor(a.iGardenGate_Right),actor(a.iGardenGate_Left));
   else row.push(null,null,[a.iVagabond?.r,a.iVagabond?.p,a.iVagabond?.v[9],a.Kim?.v[14],a.Kim?.v[18],a.Kim?.v[28],a.Global?.v[31],a.Kim?.v[34],a.Kim?.v[13],a.Global?.v[3]]);
   self.errands.push(row);
 };
}
