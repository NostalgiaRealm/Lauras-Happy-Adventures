// The PC manual's keyboard stickers give each control its colour. The host
// submits the same keys to Laura's input programs for pad and touch.
const icons = {
  ok: 'M4 13l5 5L20 6',
  back: 'M10 5 3 12l7 7M4 12h11q6 0 6 6',
  pause: 'M8 5v14m8-14v14M6 5h4v14H6zM14 5h4v14h-4z',
  run: 'M4 6l6 6-6 6m9-12 6 6-6 6',
  jump: 'M12 17V3M6 9l6-6 6 6M4 19q8 4 16 0',
  use: 'M7 12V4a1.5 1.5 0 0 1 3 0v7-9a1.5 1.5 0 0 1 3 0v9-7a1.5 1.5 0 0 1 3 0v7-4a1.5 1.5 0 0 1 3 0v8a7 7 0 0 1-13 4l-4-7a1.7 1.7 0 0 1 2.8-1.8L7 13',
  bag: 'M5 10a7 7 0 0 1 14 0v9q0 2-2 2H7q-2 0-2-2zM9 4V3a3 2 0 0 1 6 0v1M8 21v-8h8v8M9 16h6',
  typing: 'M2 5h20v14H2zM5 9h.5m3.8 0h.5m4 0h.5m4 0h.5M5 12h.5m3.8 0h.5m4 0h.5m4 0h.5M8 15h8',
};
export const labels = {
  en: ['Move','Confirm','Back','Pause','Run','Jump','Use or talk','Bag','Keyboard'],
  de: ['Bewegen','Bestätigen','Zurück','Pause','Rennen','Springen','Benutzen oder sprechen','Rucksack','Tastatur'],
  es: ['Mover','Aceptar','Volver','Pausa','Correr','Saltar','Usar o hablar','Mochila','Teclado'],
  fr: ['Se déplacer','Confirmer','Retour','Pause','Courir','Sauter','Utiliser ou parler','Sac','Clavier'],
  it: ['Muovi','Conferma','Indietro','Pausa','Corri','Salta','Usa o parla','Zaino','Tastiera'],
  nl: ['Bewegen','Bevestigen','Terug','Pauze','Rennen','Springen','Gebruiken of praten','Rugzak','Toetsenbord'],
  pt: ['Mover','Confirmar','Voltar','Pausa','Correr','Saltar','Usar ou falar','Mochila','Teclado'],
};
const directions = ['ArrowLeft','ArrowRight','ArrowUp','ArrowDown','ShiftLeft'];
const bindings = {ok:'Enter',back:'Escape',pause:'Escape',run:'ShiftLeft',jump:'KeyZ',use:'Space',bag:'Tab'};
// The stock name reader at 0040f380 enforces case and allows the CP1252
// characters at 005ab088. Retain the same columns for delete and confirm.
const pages = ['1234567890QWERTYUIOPASDFGHJKL⌫ÄZXCVBNM×✓','ÈËÏÀÄÖÜÑÉÊíïéèêëàáäöóüúñßÂÔÛÎ⌫Aîâôûç-0×✓'];
const visibleActions = {
  play:['pause','bag','run','jump','use'],
  menu:['back','ok'],
  credits:['back'],
  book:['back','typing','ok'],
  inventory:['bag','use'],
};

function context(frame) {
  if (!frame) return '';
  const scene = frame.scene?.toLowerCase();
  if (frame.state === 19) return 'book';
  if (frame.state === 22) return 'credits';
  if (frame.inventory ?? (frame.state === 31)) return 'inventory';
  if (scene === 'intro') return 'intro';
  // Fin disables the pause menu and deactivates Laura until the credits.
  if (scene === 'fin' && frame.state === 9) return 'ending';
  if (frame.state === 9 && frame.decorating) return 'decoration';
  if (frame.state === 9 && scene !== 'marelle_4') return 'play';
  return 'menu';
}

// Printed alternatives on the localized Controls pictures in Vignette.cnt.
// The native action programs only recognize the physical US Z and Shift scans.
export function alternateKey(code,locale,letter) {
  // On QWERTZ and AZERTY the key marked Z is at US Y and W respectively.
  if ((code === 'KeyY' || code === 'KeyW') && letter?.toLowerCase() === 'z') return 'KeyZ';
  if (code === 'CapsLock' && ['pt-BR','pt-PT','de'].includes(locale)) return 'ShiftLeft';
  if (locale !== 'nl' && code === (locale === 'de-p3' ? 'KeyY' : 'KeyW')) return 'KeyZ';
}

export function controls({key,skip,home,settings}) {
  const panel = document.querySelector('#touch');
  const stick = panel.querySelector('#stick');
  const knob = stick.querySelector('span');
  const actions = panel.querySelector('#actions');
  const chooser = document.querySelector('#choose');
  const menu = document.querySelector('#languages');
  const keyboard = document.createElement('div');
  keyboard.id = 'name-keys';
  keyboard.hidden = true;
  const value = document.createElement('output');
  keyboard.append(value);
  panel.append(keyboard);
  const buttons = {};
  for (const [action,d] of Object.entries(icons)) {
    const button = buttons[action] = document.createElement('button');
    button.type = 'button';
    button.dataset.action = action;
    button.innerHTML = '<svg aria-hidden="true" viewBox="0 0 24 24"><path d="'+d+'"/></svg>';
    actions.append(button);
  }

  let mode = '', touch = false, language, stickPointer, selected = 10, page = 0, editing = false;
  const held = new Map(), pointers = new Map();
  function press(id,code,letter) {
    const old = held.get(id);
    if (old === code) return;
    if (old) {
      key(old,false,id);
      held.delete(id);
    }
    if (code) {
      held.set(id,code);
      key(code,true,id,letter);
    }
  }
  function release(prefix) {
    for (const id of held.keys()) if (id.startsWith(prefix)) press(id,null);
  }
  function direction(prefix,x,y,run) {
    const axis = (i,value,on,off) => {
      const id = prefix+i;
      press(id, value > (held.has(id) ? off : on) ? directions[i] : null);
    };
    if (mode !== 'play') {
      // Only move one cell at a time in the notebook.
      if (Math.abs(x) > Math.abs(y)) y = 0;
      else x = 0;
    }
    axis(0,-x,0.32,0.21);
    axis(1,x,0.32,0.21);
    axis(2,-y,0.32,0.21);
    axis(3,y,0.32,0.21);
    axis(4,run && mode === 'play' ? -y : 0,0.90,0.75);
  }

  function moveStick(e) {
    const rect = stick.getBoundingClientRect();
    const r = rect.width/2;
    if (!r) return;
    const dx = (e.clientX-rect.left)/r-1, dy = (e.clientY-rect.top)/r-1;
    const scale = 1/Math.max(1,Math.hypot(dx,dy));
    direction('touch-dir-',dx*scale,dy*scale,true);
    knob.style.transform = 'translate('+(dx*r*.58*scale)+'px,'+(dy*r*.58*scale)+'px)';
  }
  function releasePointer(id) {
    const button = pointers.get(id);
    pointers.delete(id);
    if (button && !Array.from(pointers.values()).includes(button)) button.classList.remove('held');
    press('touch-'+id,null);
    if (stickPointer === id) {
      stickPointer = undefined;
      release('touch-dir-');
      knob.style.transform = '';
    }
  }
  function releaseTouch() {
    for (const id of pointers.keys()) releasePointer(id);
    if (stickPointer !== undefined) releasePointer(stickPointer);
  }

  // Laura draws the notebook as a centred 640 × 480 page. Keep all eight
  // slots and the top-right menu link clear of the host controls without
  // changing the renderer, its aspect ratio or the resolution setting.
  const surface = document.querySelector('#surface');
  const stage = document.querySelector('#stage');
  const toolbar = document.querySelector('#toolbar');
  const overlayHidden = () => document.documentElement.classList.contains('overlays-hidden');
  function fitBook() {
    if (mode !== 'book' || overlayHidden()) {
      surface.style.removeProperty('transform');
      return;
    }
    const w = stage.clientWidth, h = stage.clientHeight;
    const natural = Math.min(w * .75,h);
    if (!natural) return;
    const top = toolbar.getBoundingClientRect().bottom + 6;
    let cx = w/2, bottom = h, height = natural;
    if (!keyboard.hidden) {
      const keys = keyboard.getBoundingClientRect();
      if (keys.left > w-keys.right+8) { // Landscape keyboard beside the page
        cx = keys.left/2;
        height = Math.min(height,(keys.left-12)*.75);
      } else bottom = keys.top-6;
    } else if (!panel.hidden) {
      const left = stick.getBoundingClientRect(), right = actions.getBoundingClientRect();
      const between = (Math.min(cx-left.right,right.left-cx)-6)*1.5;
      const above = Math.min(left.top,right.top)-6;
      if (between > above-top) height = Math.min(height,between);
      else bottom = above;
    }
    height = Math.max(1,Math.min(height,bottom-top));
    const cy = Math.max(top+height/2,Math.min(h/2,bottom-height/2));
    surface.style.transform = 'translate('+(cx-w/2)+'px,'+(cy-h/2)+'px) scale('+(height/natural)+')';
  }
  const layout = new ResizeObserver(fitBook);
  for (const element of [stage,toolbar,stick,actions,keyboard]) layout.observe(element);

  function show() {
    const typing = !keyboard.hidden;
    panel.hidden = !mode || mode === 'intro' || mode === 'ending' || (!touch && !typing);
    panel.dataset.mode = mode;
    stick.hidden = typing || mode === 'credits';
    actions.hidden = typing || mode === 'decoration';
    const visible = visibleActions[mode] || [];
    for (const [id,button] of Object.entries(buttons)) button.hidden = !visible.includes(id);
    fitBook();
  }

  for (const c of pages[0]) {
    const button = document.createElement('button');
    button.type = 'button';
    button.dataset.letter = c;
    keyboard.append(button);
  }
  const keys = keyboard.querySelectorAll('button');
  function drawKeyboard() {
    for (const [i,button] of keys.entries()) {
      button.classList.toggle('selected',i === selected);
      button.textContent = button.dataset.letter = pages[page][i];
    }
  }
  function setTyping(active) {
    releaseTouch();
    release('pad-');
    keyboard.hidden = !active;
    if (active) {
      selected = 10;
      page = 0;
      drawKeyboard();
    }
    show();
  }
  function type(c,source) {
    if (c === '×') return setTyping(false);
    if (c === 'change-page') {
      page = 1-page;
      drawKeyboard();
      return;
    }
    if (c === '✓') {
      setTyping(false);
      press(source,'Enter');
      press(source,null);
      return;
    }
    if (c === '⌫') press(source,'Backspace');
    else {
      const base = c.normalize('NFD')[0].toUpperCase()[0];
      const code = c === '-' ? 'Minus' : (/\d/.test(c)?'Digit':'Key')+base;
      press(source,code,c);
    }
  }

  panel.addEventListener('contextmenu',e=>e.preventDefault());
  panel.addEventListener('pointerdown',e=>{
    if (e.button !== 0 || e.defaultPrevented) return;
    const button = e.target.closest('button');
    const id = e.pointerId;
    if (!button && (!stick.contains(e.target) || stickPointer !== undefined)) return;
    e.preventDefault();
    panel.setPointerCapture(id);
    if (!button) {
      stickPointer = id;
      moveStick(e);
      return;
    }
    button.classList.add('held');
    pointers.set(id,button);
    const {action,letter} = button.dataset;
    if (letter) type(button === keys[30] ? 'change-page' : letter,'touch-'+id);
    else if (action === 'typing') setTyping(true);
    else press('touch-'+id,bindings[action]);
  });
  panel.addEventListener('pointermove',e=>{
    if (stickPointer === e.pointerId) moveStick(e);
  });
  for (const event of ['pointerup','pointercancel','lostpointercapture']) {
    panel.addEventListener(event,e=>releasePointer(e.pointerId));
  }

  // Raw edge state outlives context changes. A held A in the notebook must
  // be released before it can become Space in the next scene.
  let previous = [], padIndex = -1, muted = false, arrow = 0, repeatAt = 0;
  function reset() {
    releaseTouch();
    release('pad-');
    muted = true;
    arrow = 0;
    keyboard.hidden = true;
    show();
  }
  function poll(now) {
    requestAnimationFrame(poll);
    let pad;
    try {
      for (const p of navigator.getGamepads()) {
        if (p && p.mapping === 'standard') { pad = p; break; }
      }
    } catch { return; } // Some embedded pages forbid gamepad access.
    if (!pad || pad.index !== padIndex) {
      if (padIndex !== -1) {
        release('pad-');
        if (previous[2]) skip(false);
      }
      previous = [];
      arrow = 0;
      padIndex = pad?.index ?? -1;
      if (!pad) return;
    }
    const before = previous;
    const down = previous = pad.buttons.map(b=>b.pressed);
    const edge = n=>down[n] && !before[n];
    const x = down[14]||down[15] ? +down[15]-down[14] : pad.axes[0] || 0;
    const y = down[12]||down[13] ? +down[13]-down[12] : pad.axes[1] || 0;
    if (before[2] && !down[2]) skip(false);
    const dialog=document.querySelector('dialog[open]');
    if (document.hidden || dialog && (!settings || dialog.id!=='settings')) {
      release('pad-');
      muted = true;
      return;
    }
    if (muted) {
      muted = down.some(Boolean) || Math.hypot(x,y) > .3;
      return;
    }
    if (settings && edge(11) && overlayHidden()) {
      settings('restore');
      return;
    }
    // Acknowledge the loader without passing the same button to Laura.
    const retry=document.getElementById('retry');
    if(!dialog && retry && !retry.hidden){
      if(edge(0)||edge(9)){muted=true;retry.click();}
      return;
    }
    // R3 has no retail binding. Use it even at the chooser and while the
    // cogwheel is hidden. Require a release before returning input to play.
    if (settings && edge(11)) {
      reset();
      settings(dialog?'close':'open');
      return;
    }
    if (dialog) {
      const step=Math.abs(y)>.5?2*Math.sign(y):Math.abs(x)>.5?Math.sign(x):0;
      if (edge(1)) { reset();settings('close');return; }
      if (edge(0)) { muted=true;settings('activate'); }
      else if (step && (step!==arrow || now>=repeatAt)) {
        settings(step===2?'next':step===-2?'previous':step>0?'increase':'decrease');
        repeatAt=now+(step===arrow?145:400);
      }
      arrow=step;
      return;
    }
    if (!chooser.hidden) {
      const choices = Array.from(menu.children);
      if (!choices.length) return;
      const columns = getComputedStyle(menu).gridTemplateColumns.split(' ').length;
      const step = Math.abs(x) > .5 ? Math.sign(x) : Math.abs(y) > .5 ? Math.sign(y)*columns : 0;
      const i = choices.indexOf(document.activeElement);
      if (step && (step !== arrow || now >= repeatAt)) {
        const next = i < 0 ? 0 : (i+step+choices.length)%choices.length;
        choices[next].focus({preventScroll:true});
        repeatAt = now + (step === arrow ? 145 : 390);
      }
      arrow = step;
      if (edge(0) || edge(9)) {
        if (i < 0) choices[0].focus({preventScroll:true});
        else { muted = true; choices[i].click(); }
      }
      return;
    }
    if (!mode) return;
    if (edge(2)) skip(true);
    if (edge(8)) { reset(); home(); return; }
    for (let i=0;i<down.length;i++) if (!down[i] && before[i]) press('pad-'+i,null);
    if (!keyboard.hidden) {
      const step = Math.abs(x) > .5 ? Math.sign(x) : Math.abs(y) > .5 ? Math.sign(y)*10 : 0;
      if (step && (step !== arrow || now >= repeatAt)) {
        selected = (selected+step+pages[page].length)%pages[page].length;
        drawKeyboard();
        repeatAt = now + (step === arrow ? 125 : 360);
      }
      arrow = step;
      if (edge(1)) setTyping(false);
      else if (edge(9)) type('✓','pad-9');
      else if (edge(4)) type('change-page','pad-4');
      else if (edge(5)) type('⌫','pad-5');
      else if (edge(0)) type(selected === 30 ? 'change-page' : pages[page][selected],'pad-0');
      return;
    }
    if (mode === 'intro' || mode === 'ending') return;
    if (mode === 'book' && edge(3) && !overlayHidden()) { setTyping(true); return; }
    direction('pad-dir-',x,y,false);
    const codes = {0:'Enter',1:'Escape',9:'Enter'};
    if (mode === 'inventory') Object.assign(codes,{0:'Space',1:'Tab',3:'Tab'});
    if (mode === 'play') Object.assign(codes,{0:'Space',3:'Tab',4:'KeyZ',5:'ShiftLeft'});
    for (const i in codes) if (edge(i)) press('pad-'+i,codes[i]);
  }
  if (navigator.getGamepads) requestAnimationFrame(poll);
  window.addEventListener('blur',reset);
  window.addEventListener('resize',releaseTouch);
  return {
    reset,
    hideTouch(){
      releaseTouch();
      keyboard.hidden=true;
      show();
    },
    get playing(){ return mode === 'play'; },
    update(frame,enabled,locale) {
      const next = context(frame), wasTouch=touch;
      if (mode !== next || touch !== enabled) {
        mode = next;
        touch = enabled;
        reset();
      }
      const entry = mode === 'book' && frame.editing;
      value.textContent = entry ? frame.name || '…' : '';
      value.hidden = !entry;
      if (editing !== entry || (entry && touch && !wasTouch)) {
        editing = entry;
        if (entry && touch) setTyping(true);
        if (!entry && !keyboard.hidden) setTyping(false);
      }
      const lang = locale?.split('-')[0] || 'en';
      if (language !== lang) {
        language = lang;
        const [move,...words] = labels[lang] || labels.en;
        stick.setAttribute('aria-label',move);
        for (const [i,button] of Object.values(buttons).entries()) {
          button.setAttribute('aria-label',words[i]);
          button.title = words[i];
        }
        keyboard.setAttribute('aria-label',words.at(-1));
      }
    },
  };
}
