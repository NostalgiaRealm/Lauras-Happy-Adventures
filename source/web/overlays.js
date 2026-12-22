// Hiding port controls is a temporary view mode. It must not change any of
// the saved settings or intercept the original game's HUD and subtitles.
export function overlays({changed,skipToken,tap}){
  const root=document.documentElement;
  const touches=new Set();
  let restoreTimer,held=false,pending;
  const hidden=()=>root.classList.contains('overlays-hidden');

  function cancel(){
    clearTimeout(restoreTimer);
    pending=null;
  }
  function show(visible){
    cancel();
    if(hidden()===!visible)return;
    const focused=document.activeElement;
    root.classList.toggle('overlays-hidden',!visible);
    if(!visible){
      document.querySelector('#settings[open]')?.close();
      if(focused?.closest('#toolbar,#network,#touch,#settings'))focused.blur();
    }
    changed(visible);
  }
  function key(e){
    if(e.code!=='F9'&&e.key!=='F9')return;
    e.preventDefault();
    e.stopImmediatePropagation();
    if(e.type==='keydown'){
      if(!held&&!e.repeat)show(hidden());
      held=true;
    }else held=false;
  }
  window.addEventListener('keydown',key,true);
  window.addEventListener('keyup',key,true);
  function reset(){
    cancel();
    held=false;
    touches.clear();
  }
  window.addEventListener('blur',reset);
  document.addEventListener('visibilitychange',()=>{if(document.hidden)reset();});

  // Only delay a skip until finger-up when controls are hidden. The first
  // finger of a restore gesture must never skip the current line or movie.
  window.addEventListener('pointerdown',e=>{
    if(e.pointerType!=='touch'||!hidden())return;
    touches.add(e.pointerId);
    if(touches.size===1){
      pending=skipToken();
      if(!pending)return;
    }else{
      cancel();
      if(touches.size===2)restoreTimer=setTimeout(()=>show(true),600);
    }
    e.preventDefault();
    e.stopImmediatePropagation();
  },true);
  function finish(e){
    if(!touches.delete(e.pointerId))return;
    const token=pending;
    cancel();
    if(e.type==='pointerup'&&token&&token===skipToken())tap(token);
  }
  window.addEventListener('pointerup',finish,true);
  window.addEventListener('pointercancel',finish,true);
  return {hidden,restore:()=>show(true)};
}
