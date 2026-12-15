// Access to the game's relocated OpenSpace actor, behavior and DSG records.
// See tools/openspace.py. The Dutch/Italian image can contain unaligned words.
export function actorAccess(m,h){
  const {view,u8}=m;
  const word=p=>p>0 && p+4<=u8.length ? view.getUint32(p,true) : 0;
  const set=(p,value)=>view.setUint32(p,value,true);
  function find(family,model,instance){
    const root=word(h.family==='p3'?0x81833c:0x6fd7dc);
    if(!root)return 0;
    let obj=word(root+8);
    for(let n=Math.min(word(root+16),2000);obj && n>0;--n,obj=word(obj+20)){
      if(word(obj)!==4)continue;
      const std=word(word(obj+4)+4);
      if(word(std)===family && word(std+4)===model && word(std+8)===instance && word(std+12)===obj)return obj;
    }
    return 0;
  }
  const mind=obj=>obj && word(word(word(obj+4)+16));
  const rules=obj=>obj && word(word(word(mind(obj))));
  function rule(obj){
    const base=rules(obj);
    return base ? (word(word(mind(obj)+4)+8)-base)/12 : -1;
  }
  function script(obj,index,n=0){
    const base=rules(obj);
    if(!base)return 0;
    const entry=base+12*index,table=word(entry);
    if(!table)return n===0 ? word(word(entry+4)) : 0; // scheduled script
    return n===0 || n<u8[entry+8] ? word(table+4*n) : 0;
  }
  function variable(obj,index){
    const brain=mind(obj);
    if(!brain)return 0;
    const def=word(word(brain)+8),table=word(def+4),memory=word(word(brain+12)+8);
    return table && memory && index<u8[def+12] ? memory+word(table+16*index) : 0;
  }
  return {word,set,find,mind,rules,rule,script,variable};
}
