import {Downloads} from './downloads.js';
import {createPlaybackClock} from './playback.js';
import {CutsceneSkipInput} from './skip-input.js';
import {overlays} from './overlays.js';
import {controls,alternateKey} from './controls.js';
import {displaySettings} from './display.js';
const $=id=>document.getElementById(id);
const query=new URLSearchParams(location.search),debug=query.has('debug');
const languages={'nl':['Nederlands','Overslaan','Laden'],'en-GB':['English (UK)','Skip','Loading'],'en-US':['English (US)','Skip','Loading'],'fr':['Français','Passer','Chargement'],'de':['Deutsch','Überspringen','Laden'],'it':['Italiano','Salta','Caricamento'],'es':['Español','Saltar','Cargando'],'pt-BR':['Português (Brasil)','Pular','Carregando'],'pt-PT':['Português (Portugal)','Saltar','A carregar']};
// The three purple-disc releases have additional actors and dialogue.
// Keep their files and saves distinct even where the spoken language matches.
if($('languages').hasAttribute('data-p3')){
  for(const id of ['en-GB','fr','de']){
    const [label,skip,loading]=languages[id];
    languages[id+'-p3']=[label+' · Pentium III',skip,loading];
  }
}
const mobile=$('mobile'),settings=$('settings');
let worker,locale,frame,token,context,closing=false;
const playback=createPlaybackClock(stopSources);
const activeSources=new Set(), held=new Map();
const send=(kind,data={})=>worker?.postMessage({kind,...data});
const skipper=new CutsceneSkipInput(t=>send('skip',{token:t}));
function stopSources(){for(const s of activeSources)s.stop();activeSources.clear();}
const stopAudio=()=>{stopSources();playback.clear();};
function audio({bytes,rate,channels,bits}){
  if(!context||context.state!=='running')return;
  const samples=bits===16?new Int16Array(bytes.buffer,bytes.byteOffset,bytes.byteLength/2):bytes;
  const length=Math.floor(samples.length/channels);
  if(!length)return;
  const b=context.createBuffer(channels,length,rate);
  for(let c=0;c<channels;c++){
    const a=b.getChannelData(c);
    for(let i=0;i<length;i++)a[i]=bits===16?samples[i*channels+c]/32768:(samples[i*channels+c]-128)/128;
  }
  const s=context.createBufferSource();
  s.buffer=b;s.connect(context.destination);
  const when=playback.schedule(context.currentTime,b.duration);
  s.onended=()=>activeSources.delete(s);activeSources.add(s);
  s.start(when);
}
function key(code,down,source,letter){
  if(!worker||settings.open||closing)return;
  const set=held.get(code)||new Set(),was=set.size>0;
  if(down)set.add(source);else set.delete(source);
  if(set.size)held.set(code,set);else held.delete(code);
  if(was!==!!set.size)send('key',{code,down:!!set.size,letter});
}
let opening,workerURL,offscreen;
function workerGraphics(canvas){
  if(offscreen!==undefined)return offscreen;
  offscreen=false;
  if(!canvas.transferControlToOffscreen||!globalThis.OffscreenCanvas)return false;
  try{
    const gl=new OffscreenCanvas(2,2).getContext('webgl2');
    offscreen=!!gl;
    gl?.getExtension('WEBGL_lose_context')?.loseContext();
  }catch{}
  return offscreen;
}
$('retry').onclick=()=>{
  if(opening)opening.retry();
  else send('retry');
  $('surface').querySelector('canvas')?.focus({preventScroll:true});
};
function closeSession(){
  opening?.cancel();opening=null;
  display.network(null);display.reportFPS(null);
  stopAudio();worker?.terminate();worker=null;closing=false;frame=token=null;
  $('surface').replaceChildren();$('choose').hidden=false;
  $('caption').hidden=true;
  $('unmute').hidden=$('home').hidden=$('status').hidden=$('skip').hidden=true;
  held.clear();skipper.blur();input.update(null,false,locale);
  display.resize();
  $('languages').querySelector('[data-profile="'+locale+'"]')?.focus({preventScroll:true});
}
function home(){
  // A blocked Worker constructor or a failed page import has no worker
  // to acknowledge close. The player can still return to the chooser.
  if(opening||(!worker&&$('choose').hidden))return closeSession();
  if(!worker||closing)return;
  closing=true;send('close');
  const current=worker;
  setTimeout(()=>{if(worker===current && closing)closeSession();},3000);
}
const input=controls({key,home,skip:down=>skipper.update('pad',down,token),
  settings:action=>action==='restore'?view.restore():action==='open'?openSettings(true):display.navigate(action)});
const view=overlays({
  skipToken:()=>$('retry').hidden?token:null,
  tap:t=>{context?.resume();skipper.click(t);},
  changed:visible=>{
    clearTimeout(fullTimer);
    if(!visible)input.hideTouch();
    sync();
    if(worker)$('surface').querySelector('canvas')?.focus({preventScroll:true});
  }
});
function sync(){
  const active=!settings.open&&$('retry').hidden;
  input.update(active?frame:null,mobile.checked&&active&&!view.hidden(),locale);
  syncSkip();
  if(!input.playing){
    for(const code of ['CapsLock','KeyW','KeyY']){
      const target=code==='CapsLock'?'ShiftLeft':'KeyZ';
      if(held.get(target)?.has(code))key(target,false,code);
    }
  }
}
function syncSkip(){
  $('skip').hidden=!token||!$('show-skip').checked||view.hidden();
}
function reset(){held.clear();skipper.blur();send('reset');input.reset();}
const display=displaySettings(sync,d=>{
  if(!worker)return false;
  send('resize',d);
  return true;
});
function openSettings(pad=false){
  if(settings.open||view.hidden())return;
  reset();settings.showModal();sync();
  settings.scrollTop=0;
  if(pad)display.navigate('first');
}
$('graphics').onclick=()=>openSettings();
settings.onclose=()=>{
  display.clearFocus();
  sync();
  const target=worker?$('surface').querySelector('canvas'):$('languages').querySelector('[data-profile="'+(locale||'nl')+'"]');
  target?.focus({preventScroll:true});
};
// The fullscreen button remains available when the cogwheel is hidden.
// Consume the click generated by a long press, including on touchscreens.
const full=$('full');
let fullTimer,longPress=false;
full.onpointerdown=e=>{
  if(!e.isPrimary||e.button!==0)return;
  clearTimeout(fullTimer);
  longPress=false;
  full.setPointerCapture(e.pointerId);
  fullTimer=setTimeout(()=>{longPress=true;openSettings();},600);
};
for(const event of ['pointerup','pointercancel','lostpointercapture']){
  full.addEventListener(event,e=>{if(e.isPrimary)clearTimeout(fullTimer);});
}
full.oncontextmenu=e=>e.preventDefault();
full.onclick=async e=>{
  if(longPress&&e.detail){longPress=false;return;}
  try{if(document.fullscreenElement)await document.exitFullscreen();else await $('stage').requestFullscreen();}catch{}
};
$('home').onclick=home;
$('skip').onclick=()=>skipper.click(token);
window.addEventListener('blur',()=>{clearTimeout(fullTimer);reset();});
window.addEventListener('pointerdown',e=>{
  context?.resume();
  if(!worker||settings.open||!$('retry').hidden||!token||e.target.closest('nav,dialog,#network'))return;
  // Spoken decoration tips can overlap a selection. The direction pad
  // must still move the cursor, just like the original arrow keys.
  if(frame?.decorating && e.target.closest('#stick'))return;
  if(e.pointerType==='touch'||e.target.tagName==='CANVAS'){
    e.stopImmediatePropagation();e.preventDefault();
    skipper.update('pointer'+e.pointerId,true,token);
  }
},true);
for(const event of ['pointerup','pointercancel'])window.addEventListener(event,e=>{
  if(skipper.update('pointer'+e.pointerId,false,token))e.stopImmediatePropagation();
},true);
for(const event of ['keydown','keyup'])window.addEventListener(event,e=>{
  const down=event==='keydown';
  if(!settings.open&&!$('retry').hidden){
    if(down&&!e.repeat&&['Space','Enter','NumpadEnter'].includes(e.code)){
      e.preventDefault();$('retry').click();
    }
    return;
  }
  const alternate=down&&input.playing&&alternateKey(e.code,locale,e.key);
  if(!down && held.get('KeyZ')?.has(e.code)){
    key('KeyZ',false,e.code);
    return;
  }
  if(settings.open||e.target.matches('input,textarea,select')||e.metaKey||e.altKey||e.ctrlKey)return;
  if(!worker){
    if(down&&e.code.startsWith('Arrow')){
      e.preventDefault();const buttons=[...$('languages').children];
      const i=buttons.indexOf(document.activeElement);
      buttons[i<0?0:(i+buttons.length+(['ArrowLeft','ArrowUp'].includes(e.code)?-1:1))%buttons.length].focus();
    }
    return;
  }
  if(e.code==='F11' && down){e.preventDefault();$('full').click();return;}
  if(alternate){
    // Avoid inheriting OS Caps Lock from typing a name. The game toggle is
    // a separate source, so releasing either Shift does not cancel it.
    e.preventDefault();
    if(!e.repeat)key(alternate,e.code!=='CapsLock'||!held.get(alternate)?.has(e.code),e.code);
    return;
  }
  if(!/^(Arrow|Key|Digit|Space|Tab|Escape|Enter|NumpadEnter|Shift|Backspace|Delete|Minus)/.test(e.code))return;
  e.preventDefault();
  if(e.code==='KeyE'&&skipper.update('keyboard',down,frame?.editing?null:token,e.repeat))return;
  if(!e.repeat)key(e.code,down,'keyboard',e.key);
});
function status(text){$('status').hidden=false;$('status').textContent=text;}
async function launch(id){
  if(worker||opening)return;
  locale=id;document.activeElement?.blur();
  display.localize(id,languages[id][1]);
  // Desktop software rendering can delay output callbacks by 25 ms.
  // Request a little more device buffering there, independent of the
  // translated mixer's clock and without changing mobile/browser latency.
  context??=new AudioContext({latencyHint:navigator.userAgent.includes('Electron/')?0.032:'interactive'});
  context.onstatechange=()=>{$('unmute').hidden=!worker||context.state==='running';};
  $('unmute').onclick=()=>context.resume();
  playback.reset();
  context.resume();stopAudio();
  setTimeout(()=>context.onstatechange(),400);
  const canvas=document.createElement('canvas');
  canvas.tabIndex=-1;
  canvas.setAttribute('aria-label','Laura’s Happy Adventures');
  $('surface').replaceChildren(canvas);
  $('choose').hidden=true;$('home').hidden=false;
  $('skip').textContent=languages[id][1]+' ↠';
  status(languages[id][2]+'…');
  const entry=new URL('./worker.js',import.meta.url);
  // A bundled worker has no open-ended dependency graph. Fetch it with the
  // same retry policy before transferring the canvas or opening a save.
  if(typeof LAURA_WORKER_SIZE!=='undefined'&&!workerURL){
    const loader=opening=new Downloads(info=>display.network(info));
    try {
      const bytes=await loader.get(entry,{size:LAURA_WORKER_SIZE,digest:LAURA_WORKER_SHA256,fresh:true});
      if(opening!==loader)return;
      workerURL=URL.createObjectURL(new Blob([bytes],{type:'text/javascript'}))+'#/source/web/worker.js';
    }catch(error){
      if(opening===loader)status(error.message);
      return;
    }finally{if(opening===loader)opening=null;}
  }
  const inPage=workerURL&&!workerGraphics(canvas);
  let current;
  try{
    if(inPage){
      // Some WebKit builds expose OffscreenCanvas but support only 2D
      // drawing there. Load the same verified code on the page instead.
      const {pageSession}=await import(workerURL);
      if(!canvas.isConnected||worker)return;
      current=pageSession();
    }else current=new Worker(workerURL||entry,{type:'module'});
  }catch(error){if(canvas.isConnected)status(error.message);return;}
  worker=current;
  worker.onerror=e=>status(e.message||'Unable to start game');
  worker.onmessage=({data:d})=>{
    if(current!==worker)return;
    if(debug&&d.kind!=='audio')window.dispatchEvent(new CustomEvent('laura',{detail:d}));
    switch(d.kind){
      case 'network':
        if(d.info?.manual)reset();
        display.network(d.info);
        sync();
        break;
      case 'progress':
        status(languages[id][2]+'… '+Math.round(d.received/d.total*100)+'%');
        break;
      case 'waiting':
        if(d.stage)status(languages[id][2]+'…');
        else $('status').hidden=true;
        break;
      case 'state':frame=d;sync();break;
      case 'caption':$('caption').textContent=d.text;$('caption').lang=id;$('caption').hidden=!d.text;break;
      case 'skip':token=d.token;syncSkip();break;
      case 'present':$('status').hidden=true;display.reportFPS(d.intervals);display.showGraphics(d.info);break;
      case 'graphics':display.showGraphics(d.info);break;
      case 'audio':audio(d);break;
      case 'clearAudio':stopAudio();break;
      case 'error':console.error(d);status(d.message.split('\n')[0]);break;
      case 'exit':closeSession();break;
    }
  };
  const surface=inPage?canvas:canvas.transferControlToOffscreen();
  worker.postMessage({kind:'open',locale,canvas:surface,base:new URL('./',location.href).href,
    ...display.dimensions(),fallback:query.has('fallback'),baseline:query.has('baseline'),debug,logReads:query.has('reads')},[surface]);
}
for(const [id,[name]] of Object.entries(languages)){
  const b=document.createElement('button');b.textContent=name;b.dataset.profile=id;
  b.lang=id.replace(/-p3$/,'-x-p3');
  b.onclick=()=>launch(id);$('languages').append(b);
}
