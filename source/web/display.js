import {alternateKey,labels} from './controls.js';

const strings={
  en:{
    skip:'Show skip button',overlays:'F9 hides the controls. To restore them, press F9 or R3 or hold two fingers on the screen.',
    fps:'Show FPS counter',waiting:'Waiting for the server…',failedLoad:'Could not load',retry:'Retry',
    settings:'Settings',close:'Close',display:'Display',resolution:'Base resolution',native:'Auto · native',
    cog:'Show ⚙',help:'Settings via R3 or hold ⛶',full:'Fullscreen',
    scale:'Render scale',reset:'Reset render scale',
    limit:'Device limit',failed:'Allocation failed. Previous settings kept.',off:'Off',touch:'Touch controls',controls:'Controls',directions:'Arrows / stick',space:'Space',tap:'tap',
  },
  de:{
    skip:'Überspringen-Taste anzeigen',overlays:'F9 blendet die Bedienelemente aus. Zum Einblenden F9 oder R3 drücken oder zwei Finger auf dem Bildschirm halten.',
    fps:'FPS-Zähler anzeigen',waiting:'Warten auf den Server…',failedLoad:'Laden fehlgeschlagen',retry:'Erneut versuchen',
    settings:'Einstellungen',close:'Schließen',display:'Anzeige',resolution:'Basisauflösung',native:'Auto · nativ',
    cog:'⚙ anzeigen',help:'Einstellungen mit R3 oder ⛶ gedrückt halten',full:'Vollbild',
    scale:'Skalierung',reset:'Skalierung zurücksetzen',
    limit:'Gerätegrenze',failed:'Speicher reicht nicht aus. Bisherige Einstellungen beibehalten.',off:'Aus',touch:'Touchsteuerung',controls:'Steuerung',directions:'Pfeiltasten / Stick',space:'Leertaste',tap:'Tippen',
  },
  es:{
    skip:'Mostrar botón de saltar',overlays:'F9 oculta los controles. Para recuperarlos, pulsa F9 o R3 o mantén dos dedos en la pantalla.',
    fps:'Mostrar contador de FPS',waiting:'Esperando al servidor…',failedLoad:'No se pudo cargar',retry:'Reintentar',
    settings:'Ajustes',close:'Cerrar',display:'Pantalla',resolution:'Resolución base',native:'Auto · nativa',
    cog:'Mostrar ⚙',help:'Ajustes con R3 o mantén pulsado ⛶',full:'Pantalla completa',
    scale:'Escala',reset:'Restablecer escala',
    limit:'Límite del dispositivo',failed:'Memoria insuficiente. Se mantienen los ajustes anteriores.',off:'Desactivado',touch:'Controles táctiles',controls:'Controles',directions:'Flechas / palanca',space:'Espacio',tap:'tocar',
  },
  fr:{
    skip:'Afficher le bouton « Passer »',overlays:'F9 masque les commandes. Pour les réafficher, appuyez sur F9 ou R3 ou maintenez deux doigts sur l’écran.',
    fps:'Afficher les FPS',waiting:'En attente du serveur…',failedLoad:'Échec du chargement',retry:'Réessayer',
    settings:'Paramètres',close:'Fermer',display:'Affichage',resolution:'Résolution de base',native:'Auto · native',
    cog:'Afficher ⚙',help:'Réglages avec R3 ou appui long sur ⛶',full:'Plein écran',
    scale:'Échelle du rendu',reset:'Réinitialiser l’échelle',
    limit:'Limite de l’appareil',failed:'Mémoire insuffisante. Réglages précédents conservés.',off:'Désactivé',touch:'Commandes tactiles',controls:'Commandes',directions:'Flèches / stick',space:'Espace',tap:'toucher',
  },
  it:{
    skip:'Mostra il pulsante Salta',overlays:'F9 nasconde i comandi. Per ripristinarli premi F9 o R3 oppure tieni due dita sullo schermo.',
    fps:'Mostra contatore FPS',waiting:'In attesa del server…',failedLoad:'Caricamento non riuscito',retry:'Riprova',
    settings:'Impostazioni',close:'Chiudi',display:'Schermo',resolution:'Risoluzione base',native:'Auto · nativa',
    cog:'Mostra ⚙',help:'Impostazioni con R3 o tieni premuto ⛶',full:'Schermo intero',
    scale:'Scala di rendering',reset:'Reimposta scala',
    limit:'Limite del dispositivo',failed:'Memoria insufficiente. Impostazioni precedenti mantenute.',off:'Disattivato',touch:'Comandi touch',controls:'Comandi',directions:'Frecce / levetta',space:'Spazio',tap:'tocco',
  },
  nl:{
    skip:'Knop ‘Overslaan’ tonen',overlays:'F9 verbergt de bediening. Druk op F9 of R3 of houd twee vingers op het scherm om de bediening weer te tonen.',
    fps:'FPS-teller tonen',waiting:'Wachten op de server…',failedLoad:'Laden mislukt',retry:'Opnieuw proberen',
    settings:'Instellingen',close:'Sluiten',display:'Beeld',resolution:'Basisresolutie',native:'Auto · scherm',
    cog:'Toon ⚙',help:'Instellingen via R3 of houd ⛶ ingedrukt',full:'Volledig scherm',
    scale:'Renderschaal',reset:'Schaal herstellen',
    limit:'Apparaatlimiet',failed:'Onvoldoende geheugen. Vorige instellingen behouden.',off:'Uit',touch:'Aanraakbediening',controls:'Bediening',directions:'Pijltjes / stick',space:'Spatie',tap:'tikken',
  },
  pt:{
    skip:'Mostrar botão Saltar',overlays:'F9 oculta os controlos. Para voltar a vê-los, prime F9 ou R3 ou mantém dois dedos no ecrã.',
    fps:'Mostrar contador de FPS',waiting:'A aguardar o servidor…',failedLoad:'Não foi possível carregar',retry:'Tentar novamente',
    settings:'Definições',close:'Fechar',display:'Ecrã',resolution:'Resolução base',native:'Auto · nativa',
    cog:'Mostrar ⚙',help:'Definições com R3 ou toque longo em ⛶',full:'Ecrã inteiro',
    scale:'Escala de imagem',reset:'Repor escala',
    limit:'Limite do dispositivo',failed:'Memória insuficiente. Mantiveram-se as definições anteriores.',off:'Desligado',touch:'Controlos táteis',controls:'Controlos',directions:'Setas / manípulo',space:'Espaço',tap:'toque',
  },
};
strings['pt-BR']={...strings.pt,
  skip:'Mostrar botão Pular',overlays:'F9 oculta os controles. Para exibi-los de novo, pressione F9 ou R3 ou mantenha dois dedos na tela.',
  waiting:'Aguardando o servidor…',settings:'Configurações',display:'Tela',reset:'Restaurar escala',
  failed:'Memória insuficiente. Configurações anteriores mantidas.',
  help:'Configurações via R3 ou mantenha ⛶ pressionado',full:'Tela cheia',
  touch:'Controles de toque',controls:'Controles',directions:'Setas / analógico'};

const $=id=>document.getElementById(id);
const prefs='laura.display.v1',heights=[360,480,600,720,900,1080,1440],levels=[2,4,8];
const size=({width,height})=>width+' × '+height;
const pixels=n=>Math.max(1,Math.round(n));

export function displaySettings(sync,sendResize){
  const resolution=$('resolution'),samples=$('samples'),scale=$('scale'),mobile=$('mobile');
  for(const n of heights)resolution.add(new Option(n+'p',n));
  for(const n of levels)samples.add(new Option(n+'×',n));
  let saved;
  try{saved=JSON.parse(localStorage.getItem(prefs));}catch{}
  const cog=$('show-cog'),fps=$('show-fps'),counter=$('fps');
  const showSkip=$('show-skip');
  showSkip.checked=saved?.showSkip!==false;
  fps.checked=saved?.fps===true;
  let reading='';
  function reportFPS(intervals) {
    if(intervals?.length) {
      const elapsed=intervals.reduce((a,b)=>a+b,0);
      if(elapsed>0)reading=Math.round(1000*intervals.length/elapsed)+' FPS';
    }else if(intervals===null)reading='';
    counter.hidden=!fps.checked||!reading;
    if(counter.value!==reading)counter.value=reading;
  }
  function network(info) {
    const box=$('network'),retry=$('retry');
    box.hidden=!info;
    if(!info){retry.hidden=true;return;}
    const failure=info.status?'HTTP '+info.status:'—';
    box.querySelector('span').textContent=info.manual
      ?words.failedLoad+' · '+info.name+' ('+failure+')':words.waiting;
    box.classList.toggle('manual',info.manual);
    retry.textContent=words.retry;
    retry.hidden=!info.manual;
  }
  const fixed=heights.includes(+saved?.height)?+saved.height:0;
  resolution.value=fixed;
  samples.value=levels.includes(+saved?.msaa)?+saved.msaa:0;
  scale.value=saved?.scale>=.25 && saved.scale<=5 && Number.isInteger(saved.scale*4)?saved.scale:1;
  mobile.checked=saved?.touch??(navigator.maxTouchPoints>0);

  cog.checked=saved?.cog!==false;
  $('graphics').hidden=!cog.checked;
  let words,format,resizeTimer;
  function localize(profile,skip){
    const locale=profile.replace(/-p3$/,''),lang=locale.split('-')[0];
    words=strings[locale]||strings[lang]||strings.en;
    format=new Intl.NumberFormat(locale,{maximumFractionDigits:2});
    const [move,ok,back,pause,run,jump,use,bag]=labels[lang]||labels.en;
    $('settings').lang=locale;
    $('graphics').title=words.settings+' (R3)';
    $('full').title=words.full+' · '+words.help;
    $('full').setAttribute('aria-label',$('full').title);
    $('fps-label').textContent=words.fps;
    $('cog-label').textContent=words.cog;
    $('skip-label').textContent=words.skip;
    $('settings-help').textContent=words.help+' · '+words.overlays;
    $('graphics').setAttribute('aria-label',words.settings);
    $('settings').querySelector('.close').setAttribute('aria-label',words.close);
    $('display-heading').textContent=words.display;
    $('resolution-label').textContent=words.resolution;
    resolution.options[0].textContent=words.native;
    $('scale-label').textContent=words.scale;
    $('scale-reset').title=words.reset;
    $('scale-reset').setAttribute('aria-label',words.reset);
    $('scale-min').textContent=format.format(.25)+'×';
    samples.options[0].textContent=words.off;
    $('touch-label').textContent=words.touch;
    $('controls-heading').textContent=words.controls;
    const actions=[move,run,jump,use,bag,ok,pause+' / '+back,skip];
    $('settings').querySelectorAll('dt').forEach((dt,i)=>dt.textContent=actions[i]);
    $('directions').textContent=words.directions;
    $('run-key').textContent=alternateKey('CapsLock',profile)?'Shift / Caps Lock / RB':'Shift / RB';
    $('jump-key').textContent=alternateKey('KeyW',profile)?'Z / W / LB':
      alternateKey('KeyY',profile)?'Z / Y / LB':'Z / LB';
    $('use-key').textContent=words.space+' / A';
    $('skip-key').textContent='E / □ / '+words.tap;
    showScale();
  }
  // 1× follows the physical pixels of the game area, not the 640×480
  // coordinates used by the original DirectDraw menus and input.
  function dimensions(multiplier=+scale.value){
    const {clientWidth:w,clientHeight:h}=$('stage');
    const fixed=+resolution.value;
    const nativeWidth=pixels(w*devicePixelRatio),nativeHeight=pixels(h*devicePixelRatio);
    const baseWidth=fixed?fixed*w/Math.max(1,h):w*devicePixelRatio;
    const baseHeight=fixed||h*devicePixelRatio;
    return {width:pixels(baseWidth*multiplier),height:pixels(baseHeight*multiplier),
      nativeWidth,nativeHeight,msaa:+samples.value};
  }
  function showScale(){
    const value=format.format(+scale.value)+'×';
    $('scale-value').value=value;
    $('scale-help').textContent='1× = '+size(dimensions(1));
    scale.setAttribute('aria-valuetext',value);
  }
  function showGraphics(info){
    for(const opt of samples.options)opt.disabled=+opt.value!==0&&!info.supportedSamples.includes(+opt.value);
    const effective=info.samples?info.samples+'×':words.off;
    const resized=info.width!==info.requestedWidth||info.height!==info.requestedHeight;
    const ratio=resized?Math.min(info.width/info.requestedWidth,info.height/info.requestedHeight):1;
    const actual=size(info)+' · '+format.format(+scale.value*ratio)+'× · MSAA '+effective;
    if($('actual').value!==actual)$('actual').value=actual;
    const limits=[];
    if(resized)limits.push(info.requestedWidth+' × '+info.requestedHeight+' → '+size(info));
    if(+samples.value!==info.samples)limits.push('MSAA '+samples.value+'× → '+effective);
    $('scale-limit').hidden=!limits.length&&!info.allocationFailed;
    if(limits.length||info.allocationFailed){
      const reason=info.allocationFailed?words.failed:words.limit;
      $('scale-limit').textContent=[reason,...limits].join(' · ');
    }
  }
  function resize(){
    clearTimeout(resizeTimer);
    showScale();
    const d=dimensions();
    if(!sendResize(d)){
      $('actual').value=size(d);
      $('scale-limit').hidden=true;
    }
  }
  function save(){
    try{localStorage.setItem(prefs,JSON.stringify({height:+resolution.value,scale:+scale.value,msaa:+samples.value,touch:mobile.checked,cog:cog.checked,fps:fps.checked,showSkip:showSkip.checked}));}catch{}
  }
  function applyScale(event){
    save();
    // Dragging a thumb across several stops should allocate just one target.
    if(event.type==='input'){
      showScale();
      clearTimeout(resizeTimer);
      resizeTimer=setTimeout(resize,120);
    }else resize();
  }
  scale.oninput=scale.onchange=applyScale;
  $('scale-reset').onclick=event=>{scale.value=1;applyScale(event);};
  resolution.onchange=()=>{save();resize();};
  samples.onchange=()=>{save();resize();};
  mobile.onchange=()=>{save();sync();};
  fps.onchange=()=>{save();reportFPS();};
  cog.onchange=()=>{$('graphics').hidden=!cog.checked;save();};
  showSkip.onchange=()=>{save();sync();};
  // Focus the actual form controls, so switching devices does not create
  // a second selection. Use the same change handlers as touch and mouse.
  const fields=[resolution,scale,$('scale-reset'),samples,mobile,cog,showSkip,fps,$('settings').querySelector('.close')];
  function clearFocus(){
    for(const el of fields)el.removeAttribute('data-pad-focus');
  }
  for(const type of ['pointerdown','keydown'])$('settings').addEventListener(type,clearFocus);
  function navigate(action){
    if(action==='close'){$('settings').close();return;}
    let i=fields.indexOf(document.activeElement);
    if(i<0||action==='first')i=0;
    else if(action==='next')i=(i+1)%fields.length;
    else if(action==='previous')i=(i+fields.length-1)%fields.length;
    const el=fields[i];
    clearFocus();
    el.setAttribute('data-pad-focus','');
    el.focus({preventScroll:true});
    el.scrollIntoView({block:'nearest'});
    if(!['activate','increase','decrease'].includes(action))return;
    const dir=action==='decrease'?-1:1;
    if(el.tagName==='SELECT'){
      const opts=[...el.options].filter(o=>!o.disabled);
      const old=opts.findIndex(o=>o.selected);
      const next=old<0?opts.length-1:action==='activate'?(old+1)%opts.length:
        Math.min(opts.length-1,Math.max(0,old+dir));
      el.value=opts[next].value;
      el.dispatchEvent(new Event('change'));
    }else if(el===scale){
      if(action==='activate')scale.value=1;
      else if(dir>0)scale.stepUp();
      else scale.stepDown();
      scale.dispatchEvent(new Event('change'));
    }else if(action==='activate'||(el.type==='checkbox'&&el.checked!==(dir>0)))el.click();
  }
  localize('en','Skip');
  new ResizeObserver(resize).observe($('stage'));
  window.addEventListener('resize',resize);
  document.addEventListener('fullscreenchange',resize);
  return {dimensions,resize,network,reportFPS,showGraphics,localize,navigate,clearFocus};
}
