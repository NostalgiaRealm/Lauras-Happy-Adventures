import {CutsceneSkipInput} from './skip-input.js';
import {controls} from './controls.js';
const $=id=>document.getElementById(id);
const query=new URLSearchParams(location.search),debug=query.has('debug');
const languages={'nl':['Nederlands','Overslaan','Laden'],'en-GB':['English (UK)','Skip','Loading'],'en-US':['English (US)','Skip','Loading'],'fr':['Français','Passer','Chargement'],'de':['Deutsch','Überspringen','Laden'],'it':['Italiano','Salta','Caricamento'],'es':['Español','Saltar','Cargando'],'pt-BR':['Português (Brasil)','Pular','Carregando'],'pt-PT':['Português (Portugal)','Saltar','A carregar']};
const resolution=$('resolution'),samples=$('samples'),mobile=$('mobile'),settings=$('settings');
let worker,locale,frame,token,context,head=0,closing=false;
const activeSources=new Set(), held=new Map();
const send=(kind,data={})=>worker?.postMessage({kind,...data});
const skipper=new CutsceneSkipInput(t=>send('skip',{token:t}));
const stopAudio=()=>{for(const s of activeSources)s.stop();activeSources.clear();head=0;};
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
  s.onended=()=>activeSources.delete(s);activeSources.add(s);
  if(head<context.currentTime||head>context.currentTime+0.6)head=context.currentTime+0.022;
  s.start(head);head+=b.duration;
}
function key(code,down,source,letter){
  if(!worker||settings.open||closing)return;
  const set=held.get(code)||new Set(),was=set.size>0;
  if(down)set.add(source);else set.delete(source);
  if(set.size)held.set(code,set);else held.delete(code);
  if(was!==!!set.size)send('key',{code,down:!!set.size,letter});
}
function closeSession(){
  stopAudio();worker?.terminate();worker=null;closing=false;frame=token=null;
  $('surface').replaceChildren();$('choose').hidden=false;
  $('unmute').hidden=$('home').hidden=$('status').hidden=$('skip').hidden=true;
  held.clear();skipper.blur();input.update(null,false,locale);
  $('languages').querySelector('[lang="'+locale+'"]')?.focus({preventScroll:true});
}
function home(){
  if(!worker||closing)return;
  closing=true;send('close');
  const current=worker;
  setTimeout(()=>{if(worker===current && closing)closeSession();},3000);
}
const input=controls({key,home,skip:down=>skipper.update('pad',down,token)});
function sync(){input.update(settings.open?null:frame,mobile.checked&&!settings.open,locale);}
function reset(){held.clear();skipper.blur();send('reset');input.reset();}
const prefs='laura.display.v1';
let saved={};
try{saved=JSON.parse(localStorage.getItem(prefs)||'{}');}catch{}
for(const n of [360,480,600,720,900,1080,1440])resolution.add(new Option(n+'p',n));
for(const n of [2,4,8])samples.add(new Option(n+'×',n));
resolution.value=saved.height||0;samples.value=saved.msaa||0;
mobile.checked=saved.touch??(navigator.maxTouchPoints>0);
function dimensions(){
  const {clientWidth:w,clientHeight:h}=$('stage');
  const height=+resolution.value||Math.round(h*devicePixelRatio);
  return {width:Math.max(1,Math.round(height*w/Math.max(1,h))),height:Math.max(1,height),msaa:+samples.value};
}
function showGraphics(info){
  const valid=info.supportedSamples;
  for(const opt of samples.options)opt.disabled=+opt.value!==0&&!valid.includes(+opt.value);
  const effective=info.samples?info.samples+'×':'Off';
  $('actual').value=info.width+' × '+info.height+' · MSAA '+effective;
}
function resize(){
  const d=dimensions();
  if(worker)send('resize',d);
  else $('actual').value=d.width+' × '+d.height;
}
for(const el of [resolution,samples,mobile])el.onchange=()=>{
  try{localStorage.setItem(prefs,JSON.stringify({height:+resolution.value,msaa:+samples.value,touch:mobile.checked}));}catch{}
  sync();resize();
};
new ResizeObserver(resize).observe($('stage'));
window.addEventListener('resize',resize);
document.addEventListener('fullscreenchange',resize);
$('full').onclick=async()=>{try{if(document.fullscreenElement)await document.exitFullscreen();else await $('stage').requestFullscreen();}catch{}};
$('graphics').onclick=()=>{reset();settings.showModal();sync();};
settings.onclose=()=>{sync();document.activeElement?.blur();};
$('home').onclick=home;
$('skip').onclick=()=>skipper.click(token);
window.addEventListener('blur',reset);
window.addEventListener('pointerdown',e=>{
  context?.resume();
  if(!worker||settings.open||!token||e.target.closest('nav,dialog'))return;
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
  if(!/^(Arrow|Key|Digit|Space|Tab|Escape|Enter|Shift|Backspace|Delete|Minus)/.test(e.code))return;
  e.preventDefault();
  if(e.code==='KeyE'&&skipper.update('keyboard',down,frame?.editing?null:token,e.repeat))return;
  if(!e.repeat)key(e.code,down,'keyboard',e.key);
});
function status(text){$('status').hidden=false;$('status').textContent=text;}
function launch(id){
  if(worker)return;
  locale=id;document.activeElement?.blur();
  context??=new AudioContext();
  context.onstatechange=()=>{$('unmute').hidden=!worker||context.state==='running';};
  $('unmute').onclick=()=>context.resume();
  context.resume();stopAudio();
  setTimeout(()=>context.onstatechange(),400);
  const canvas=document.createElement('canvas');
  canvas.setAttribute('aria-label','Laura’s Happy Adventures');
  $('surface').replaceChildren(canvas);
  $('choose').hidden=true;$('home').hidden=false;
  $('skip').textContent=languages[id][1]+' ↠';
  status(languages[id][2]+'…');
  const current=worker=new Worker(new URL('./worker.js',import.meta.url),{type:'module'});
  worker.onerror=e=>status(e.message||'Unable to start game');
  worker.onmessage=({data:d})=>{
    if(current!==worker)return;
    if(debug&&d.kind!=='audio')window.dispatchEvent(new CustomEvent('laura',{detail:d}));
    switch(d.kind){
      case 'progress':
        status(languages[id][2]+'… '+Math.round(d.received/d.total*100)+'%');
        break;
      case 'waiting':
        if(d.stage)status(languages[id][2]+'…');
        else $('status').hidden=true;
        break;
      case 'state':frame=d;sync();break;
      case 'skip':token=d.token;$('skip').hidden=!token;break;
      case 'present':$('status').hidden=true;showGraphics(d.info);break;
      case 'graphics':showGraphics(d.info);break;
      case 'audio':audio(d);break;
      case 'clearAudio':stopAudio();break;
      case 'error':console.error(d);status(d.message.split('\n')[0]);break;
      case 'exit':closeSession();break;
    }
  };
  const display=canvas.transferControlToOffscreen();
  worker.postMessage({kind:'open',locale,canvas:display,base:new URL('./',location.href).href,
    ...dimensions(),fallback:query.has('fallback'),baseline:query.has('baseline'),debug,logReads:query.has('reads')},[display]);
}
for(const [id,[name]] of Object.entries(languages)){
  const b=document.createElement('button');b.textContent=name;b.lang=id;
  b.onclick=()=>launch(id);$('languages').append(b);
}
