// Run the actual touch and standard controller bindings in Node. Only the
// DOM elements, physical pad and frame callbacks are stand-ins.
import assert from 'node:assert/strict';
import {readFileSync as file} from 'node:fs';
import {controls} from '../../../source/web/controls.js';
import {scanCodes,installWindow} from '../../../source/host/window.js';
import {installCutscenes} from '../../../source/host/cutscenes.js';

// The host and the page keep separate scan and event filters. Confirm both
// to catch a missing NumpadEnter on the DOM side as well.
const page=file(new URL('../../../source/web/main.js',import.meta.url),'utf8');
const allowed=new RegExp(page.match(/if\(!\/(.+?)\/\.test\(e\.code\)\)return;/)[1]);

function bindings(key,locale){
  const nodes=new Map();
  function find(id){
    if(id==='dialog[open]')return null;
    if(!nodes.has(id))nodes.set(id,element());
    return nodes.get(id);
  }
  function element(){
    return {
      dataset:{},classList:{add(){},remove(){}},style:{removeProperty(){}},
      querySelector:find,querySelectorAll:()=>[],children:[],append(x){this.children.push(x);},
      addEventListener(name,fn){this[name]=fn;},setAttribute(){},setPointerCapture(){}
    };
  }
  const pad={index:0,mapping:'standard',axes:[0,0],buttons:Array.from({length:16},()=>({pressed:false}))};
  let tick;
  const fakes={
    navigator:{getGamepads:()=>[pad]},requestAnimationFrame:fn=>{tick=fn;},
    ResizeObserver:class {observe(){}},window:{addEventListener(){}},
    document:{querySelector:find,createElement:element}
  };
  const old=Object.keys(fakes).map(k=>[k,Object.getOwnPropertyDescriptor(globalThis,k)]);
  for(const [k,value] of Object.entries(fakes))Object.defineProperty(globalThis,k,{value,configurable:true});
  find('#choose').hidden=true;
  const panel=find('#touch');
  const controller=controls({key});
  controller.update({state:9,scene:'village'},true,locale);
  tick(0);
  const target=find('#actions').children.find(b=>b.dataset.action==='use');
  assert.equal(target.hidden,false);
  const touch={button:0,pointerId:73,target:{closest:()=>target},preventDefault(){}};
  return {
    use:down=>panel[down?'pointerdown':'pointerup'](touch),
    pad:(n,down)=>{pad.buttons[n].pressed=down;tick(17);},
    restore(){for(const [k,d] of old)if(d)Object.defineProperty(globalThis,k,d);else delete globalThis[k];}
  };
}

export function checkControls(family,l,locale){
  const u8=new Uint8Array(0x820000);
  const m={u8,view:new DataView(u8.buffer),api(){}};
  const h={family,engine:family==='p3'?0x815760:0x6fac20,keys:new Uint8Array(256),postMessage(){}};
  const set=(p,x)=>m.view.setUint32(p,x,true);
  installWindow(m,h);
  installCutscenes(m,h);
  const item=0x10001,actor=0x20001,perso=0x20101,body=0x20201,raw=0x30000;
  set(l.current,item);
  u8[h.engine]=9;
  u8[item+l.item.count]=3;
  set(item+l.item.speaker,actor);set(actor+4,perso);set(perso,body);
  const talk=on=>set(body+l.field,on?0x40000:0);
  // Match the worker's per-key queue. A down/up pair can arrive in one poll.
  const queue=new Map();
  function send(code,down){
    assert(allowed.test(code),code);
    const scan=scanCodes[code];
    assert(scan);
    if(!!h.keys[scan]===down)return;
    h.key(scan,down);
    if(!queue.has(scan))queue.set(scan,[]);
    queue.get(scan).push(h.keys[scan]);
  }
  function poll(...active){
    u8.set(h.keys,raw);
    for(const [scan,q] of queue){
      u8[raw+scan]=q.shift();
      if(!q.length)queue.delete(scan);
    }
    h.cutscenes.afterInput(raw,256);
    const expected=new Uint8Array(256);
    for(const scan of active)expected[scan]=128;
    assert.deepEqual(u8.subarray(raw,raw+256),expected);
  }
  const devices=bindings(send,locale);
  const paths={
    Space:[57,x=>send('Space',x)],Enter:[28,x=>send('Enter',x)],NumpadEnter:[156,x=>send('NumpadEnter',x)],
    touchUse:[57,devices.use],padA:[57,x=>devices.pad(0,x)],padStart:[28,x=>devices.pad(9,x)]
  };
  try{
    for(const [scan,sendInput] of Object.values(paths)){
      talk(true);sendInput(true);poll();
      talk(false);poll();sendInput(false);poll();
      sendInput(true);poll(scan);sendInput(false);poll();
      talk(true);sendInput(true);sendInput(false);poll();
      talk(false);poll();
      sendInput(true);sendInput(false);poll(scan);poll();
    }
    // Held input on one binding must not swallow a new edge on another.
    talk(true);send('Space',true);send('ArrowLeft',true);poll(203);
    talk(false);send('Enter',true);poll(203,28);
    send('Enter',false);send('Space',false);send('ArrowLeft',false);poll();
    talk(true);
    function unaffected(){
      send('Space',true);send('Enter',true);send('NumpadEnter',true);poll(57,28,156);
      send('Space',false);send('Enter',false);send('NumpadEnter',false);poll();
    }
    u8[item+l.item.count]=1;unaffected();
    u8[item+l.item.count]=2;u8[h.engine]=19;unaffected();
    u8[h.engine]=9;set(l.current,0);unaffected();
    assert.equal(queue.size,0);
    return {bindings:Object.keys(paths),pageFilter:true,held:true,tap:true,mixed:true,
      unaffected:['single answer','notebook','outside dialogue']};
  }finally{devices.restore();}
}
