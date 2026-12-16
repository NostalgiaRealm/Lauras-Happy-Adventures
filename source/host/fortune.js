import {actorAccess} from './actors.js';

// The award scripts swap two ranks in Global.d[55]. After some orders an
// already finished errand can still hold a rank the seer is allowed to draw.
// Redirect only the comparisons in mClairevoyante.Rule[3]. Keep good ranks,
// both native random draws, the saved permutation and all quest flags intact.
export function fortuneRepair(m,h) {
  const {word,set,find,script,variable,mind}=actorAccess(m,h);
  const {u8}=m;
  const ids=[0,1,2,3,4];
  const permutation=a=>new Set(a).size===5 && a.every(i=>i>=0 && i<5);
  const node=(p,type,value)=>u8[p+7]===type && word(p)===value;
  let ready=false;
  return frame=>{
    if(frame.scene.toLowerCase()!=='jardin'){ready=false;return;}
    if(frame.state!==9 || ready)return;
    const global=find(3,52,52), seer=find(13,73,78);
    if(!global || !seer)return;
    const table=word(word(word(mind(global))+8)+4);
    const type=i=>word(table+16*i+4);
    if(!table || type(54)!==5 || type(55)!==22 || ids.some(i=>type(47+i)!==0))return;
    const list=variable(global,55), count=variable(global,54);
    const flags=ids.map(i=>variable(global,47+i));
    if(!list || !count || u8[list+4]!==5 || flags.some(p=>!p || !(u8[p]<=1)))return;
    const n=word(count), ranks=ids.map(i=>word(list+8+12*i)-1);
    const done=flags.map(p=>u8[p]);
    if(!permutation(ranks) || n!==done.filter(v=>!v).length)return;

    const start=script(seer,3), draw=start+0x158;
    const random=h.family==='p3'?27:25;
    if(!start || !node(draw+8,11,3) || !node(draw+16,3,random) ||
       !node(draw+24,12,1) || !node(draw+56,11,54) || !node(draw+64,12,1) ||
       !node(draw+88,3,random) || !node(draw+96,12,1) || !node(draw+104,12,3))return;
    const indices=ids.map(i=>draw+0xb8+0x118*i);
    for(const i of ids){
      const p=indices[i];
      if(!node(p-48,1,3) || !node(p-40,11,3) || !node(p-32,2,26) ||
         !node(p-16,24,word(draw+48)) || !node(p-8,11,55) || !node(p,12,i))return;
    }

    // Reassign only the mismatched pairs. A rank below n must always lead
    // to an unfinished errand. The guard above guarantees equal list sizes.
    const unavailable=ids.filter(i=>!done[i] && ranks[i]>=n);
    for(const i of ids){
      if(done[i] && ranks[i]<n){
        const j=unavailable.shift();
        set(indices[i],j);
        set(indices[j],i);
      }
    }
    // A completed notebook has no errands left. RandomInt(0,1) draws 0,
    // outside all ranks 1..5, so the existing 6a/6b final branch is used.
    if(!n)set(draw+24,0);
    ready=true;
  };
}
