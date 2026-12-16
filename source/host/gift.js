// The Spanish and US releases have lip data for Laura's reply to Lumina
// but no recording in their sound banks. The native sound lookup returns
// NULL. Use the existing silent handover for a short localized caption.
const replies={
  'en-US':'Thanks! Grandpa says hello. He carved this little statue for you.',
  es:'¡Gracias! El abuelo te manda saludos. Talló esta figurita para ti.'
};
export function giftCaption(m,h,show){
  const text=replies[h.locale];
  if(h.family!=='esus' || !text || !show)return null;
  const word=p=>p>0 && p+4<=m.u8.length?m.view.getUint32(p,true):0;
  let previous=0,armed=false,until=0;
  function clear(){
    if(until)show('');
    until=0;
  }
  return frame=>{
    if(frame.scene.toLowerCase()!=='caverne' || frame.state!==9){
      previous=0;
      armed=false;
      clear();
      return;
    }
    const item=word(0x6d1a9c);
    if(item!==previous){
      if(item){
        clear();
        const voice=word(word(item+0x330)+0x3d0);
        armed=!!voice && !word(voice+12) && word(voice+16)===0xfffe0000 && m.u8[item+0x320]===1 &&
          m.cstr(item+0x34c)==='lumina_diamantportebonneheure_intro';
      }else if(armed){
        armed=false;
        show(text);
        until=h.nowMs()+5100;
      }
      previous=item;
    }
    if(until && h.nowMs()>=until)clear();
  };
}
