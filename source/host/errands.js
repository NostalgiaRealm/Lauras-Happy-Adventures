import {actorAccess} from './actors.js';

// These short scheduled trees are shared by all the garden visits in this
// engine. Reuse fixed host storage, keeping the disc, level image and saves
// unchanged. Copy after relocation so embedded object and action references
// refer to the current visit. Only replace a verified single-script rule.
export function errandRepair(m,h){
  const {word,set,find,rules,script}=actorAccess(m,h);
  const {view,u8}=m,p3=h.family==='p3';
  const single=(obj,index)=>{
    const base=rules(obj);
    if(!base)return 0;
    const entry=base+12*index,table=word(entry),schedule=word(entry+4),count=u8[entry+8];
    // US and Spanish gates use a one-entry table in place of a schedule.
    if(table)return count===1 && !schedule ? table : 0;
    return count===0 ? schedule : 0;
  };
  const has=(p,length)=>p>0 && p+length<=u8.length;
  const node=(p,value,depth,type)=>word(p)===value && u8[p+6]===depth && u8[p+7]===type;
  let storage=0,ready=false;

  // mVagabond.Rule[9] can force Kim into dialogue mid-handover. Kim1.Rule[11]
  // clears d[34] only after putting the ad away, then waits for the man. Let
  // both animations and the original 200 ms delay finish before RunDialog.
  function bench(man,right){
    const slot=single(man,9),s=word(slot),wait=script(right,2)+0x120;
    const dest=storage+0x200;
    if(s===dest)return;
    if(!slot || !has(s,0x1b8) || !has(wait,40) ||
       !node(s+0xf0,34,3,11) || !node(s+0xf8,1,2,12) ||
       !node(s+0x160,p3?37:31,1,5) || !node(s+0x168,200,2,12) ||
       !node(s+0x170,p3?317:316,1,4) || u8[s+0x17f]!==20 ||
       !has(word(s+0x178),21) || m.cstr(word(s+0x178))!=='mvagabond_helpwantad' ||
       !node(s+0x1b0,0,0,8) ||
       !node(wait,p3?38:32,4,5) || !node(wait+8,12,5,2) ||
       !node(wait+16,5,6,0) || !node(wait+24,28,6,11) || !node(wait+32,1,5,12))return;
    u8.copyWithin(dest,s,s+0x170);
    const insert=dest+0x170;
    // Reuse Action_WaitBoolean(MainActor.d[28],1) from the right gate.
    u8.copyWithin(insert,wait,wait+40);
    for(let i=0;i<40;i+=8)u8[insert+i+6]-=3;
    set(insert+24,34);
    set(insert+32,0);
    u8.copyWithin(insert+40,s+0x170,s+0x1b8);
    set(slot,dest);
  }

  // The standard leaves can enter the open rule while still closed at ±90°.
  // Wait for the opening action on both approaches (as on the Pentium III
  // disc), then use the game's own incremental turn to finish any missed
  // rotation. The close interaction already specifies the two open angles.
  function gate(obj,right){
    const opening=right?3:2,closing=right?2:3;
    const slot=single(obj,opening),s=word(slot),close=script(obj,closing);
    const dest=storage+(right?0:0x100);
    if(s===dest)return;
    const exec=right?0x40:0x90,change=right?0x90:0x50,first=right?0x50:0x60;
    if(!slot || !has(s,0xb8) || !has(close,0x1a8) ||
       !node(s+exec,4,2,5) || !node(s+change,218,2,4) ||
       !word(s+exec+8) || word(s+exec+8)!==word(s+change+8) ||
       !node(s+first,209,2,4) || !node(s+0xa0,209,2,4) ||
       word(s+first+8)!==rules(obj)+closing*12 || word(s+0xa8)!==word(s+first+8) ||
       !node(s+0xb0,0,0,8) || !node(close+0x188,58,4,5) ||
       view.getFloat32(close+0x198,true)!==(right?-152:28) || !node(close+0x1a0,5,5,12))return;
    const turn=p=>{
      // Action_IncrementalTurnAbsDirection(angle,5), at branch depth 2.
      u8.copyWithin(p,close+0x188,close+0x190);
      set(p,57);
      u8[p+6]=2;
      u8.copyWithin(p+8,close+0x198,close+0x1a8);
      u8[p+14]=u8[p+22]=3;
    };
    u8.copyWithin(dest,s,s+first);
    turn(dest+first);
    u8.copyWithin(dest+first+24,s+first,s+0xa0);
    turn(dest+0xa0+24);
    u8.copyWithin(dest+0xa0+48,s+0xa0,s+0xb8);
    u8.copyWithin(dest+change+(change>first?24:0),s+exec,s+exec+8);
    set(slot,dest);
  }

  return frame=>{
    if(frame.scene.toLowerCase()!=='jardin'){ready=false;return;}
    if(frame.state!==9 || ready)return;
    const man=find(12,67,69),right=find(16,86,94),left=find(16,87,95);
    if(!man || !right || !left)return;
    storage ||= m.lowAlloc(0x400);
    bench(man,right);
    if(!p3){gate(right,true);gate(left,false);}
    ready=true;
  };
}
