// The standard 0x40d030 loop advances when the integer timer is strictly
// greater than 40 ms, then resets the timer to zero. Discarding the rest
// makes a 60 Hz display add about 8–9 ms to every one of 2,549 increments.
// Carry that remainder into the next test. Keep the original one-step limit
// and bound the carry so returning from a background tab never fast-forwards.
export function creditClock(m,family) {
  if(family==='p3')return null; // independent scroll implementation
  const shift=family==='nlit'?8:0, elapsed=(0x5d0988+shift)>>>2,
    position=(0x5d1074+shift)>>>2, threshold=0x5aac7c>>>2;
  let previous=null,carry=0;
  return state=>{
    const w=m.u32;
    if(state!==22){
      if(previous!==null)w[threshold]=40;
      previous=null;
      carry=0;
      return;
    }
    if(previous===null && w[threshold]!==40)return;
    const step=w[position];
    if(previous!==null && previous!==step){
      carry=Math.min(40,Math.max(0,carry+w[elapsed]-41));
      w[threshold]=40-carry;
    }
    previous=step;
  };
}
