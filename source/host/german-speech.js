// Some German P3 level files use offsets one fixed speech record
// too early. They land in lip animation data, with 0x100 or 0x400 as
// the purported sound event pointer. The localized records follow 236
// bytes later in the same loaded table. No replacement audio is needed.
const lines=new Map([
  ['mkim_tissueandpetal2',[0x100,0x4000001,0x117]],
  ...['lumina','amelys','eliade','mfleuriste'].flatMap(actor=>{
    const florist=actor==='mfleuriste';
    return [
      [actor+(florist?'_introflowerpetal':'_petal'),[0x400,0x3000003,0x8d]],
      [actor+'_torntissue',[0x100,0x1000001,0x69]],
      [actor+(florist?'_completedflower':'_flower'),[0x100,0x1000003,0x61]]
    ];
  })
]);

export function germanSpeechRepair(m,h){
  if(h.family!=='p3' || h.locale!=='de-p3')return null;
  const {view,u8}=m;
  const valid=(p,n)=>p>0 && p+n<=u8.length;
  const word=p=>valid(p,4)?view.getUint32(p,true):0;
  let previous='';
  return frame=>{
    if(frame.state!==9){previous='';return;}
    const scene=frame.scene.toLowerCase();
    if(scene===previous)return;
    const ring=word(0x7ea0d0);
    if(!ring)return;
    let node=ring;
    for(let n=0;n<512;n++){
      const item=word(node+8);
      if(!valid(item,0x80) || !valid(node,16))return;
      const name=m.cstr(item+0x3c),signature=lines.get(name);
      if(signature && u8[item]===1){
        const [badEvent,marker,frames]=signature;
        const slot=name==='mkim_tissueandpetal2'?item+0x30:word(word(item+4))+0x3c;
        const old=word(slot),voice=old+0xec;
        if(valid(old,0xec+0x38) && word(old+4)===marker && word(old+12)===badEvent &&
           word(voice)===frames && word(voice+4)===15 && word(voice+8)===voice+0x38 &&
           word(voice+12)>=0x10000 && valid(word(voice+12),8)){
          view.setUint32(slot,voice,true);
        }
      }
      node=word(node);
      if(node===ring){previous=scene;return;}
    }
  };
}
