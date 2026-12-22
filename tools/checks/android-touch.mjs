// Run against a connected Android Chrome page in the disposable test AVD.
// See docs/android-touch.md for setup and the route used for verification.
import assert from 'node:assert/strict';
import {execFileSync} from 'node:child_process';
import fs from 'node:fs';
import {chromium} from 'playwright';
const out = process.env.LAURA_TOUCH_OUT || 'evidence/android-touch';
const adb = (...args) => execFileSync(process.env.ADB || process.env.HOME+'/Android/Sdk/platform-tools/adb',
  ['-P', process.env.ADB_PORT || '5637', '-s', process.env.SERIAL || 'emulator-5574', ...args], {maxBuffer:12<<20});
const url = process.env.LAURA_URL || 'http://127.0.0.1:4209/playmobil_laura/?debug';
const browser = await chromium.connectOverCDP(process.env.CDP || 'http://127.0.0.1:9274');
const page = browser.contexts()[0].pages().find(p=>p.url().startsWith(url.split('?')[0]));
assert(page,'Open the local game in Android Chrome first');
const session = await page.context().newCDPSession(page);
fs.mkdirSync(out,{recursive:true});
page.on('pageerror',err=>console.error('Chrome',err.message));
page.on('console',m=>{ if(m.type()==='error') console.error('page',m.text().slice(0,250)); });
const wait = ms=>page.waitForTimeout(ms);
async function install(){
 await page.evaluate(()=>{
  if(window.route) return;
  window.route={history:[],state:null};
  window.addEventListener('laura',({detail:d})=>{
   if(d.kind==='state'){
    const {state,scene,position,actor,frames,editing,name,keys}=d;
    if(route.state?.state!==state || route.state?.scene!==scene || route.state?.name!==name || route.state?.editing!==editing)
      route.history.push({scene,state,frames,editing,name});
    route.state={state,scene,position,actor,frames,editing,name,keys};
   }
   if(d.kind==='graphics'||d.kind==='present') route.target=d.info;
   if(d.kind==='error')route.error=d.message.split('\n')[0];
   if(d.kind==='skip')route.token=d.token;
   if(d.kind==='ready')route.fallback=d.fallback;
  });
 });
}
const selectors = {
 p3:'#languages [lang="en-GB-x-p3"]',
 en:'#languages [lang="en-GB"]', full:'#full', skip:'#skip', settings:'#graphics',fps:'#show-fps',showSkip:'#show-skip',
 stick:'#stick', dismiss:'#settings .close', cogcheck:'#show-cog', resetScale:'#scale-reset', slider:'#scale', surface:'#surface canvas', home:'#home',
};
async function point(item,x=.5,y=.5,id=1){
 const selector=selectors[item] || (item.length===1 ? '[data-letter="'+item+'"]' : '[data-action="'+item+'"]');
 const target=page.locator(selector);
 await target.waitFor({state:'visible', timeout:12000});
 const box=await target.boundingBox();
 return {x:Math.round(box.x+x*box.width),y:Math.round(box.y+y*box.height),id};
}
const touch=(type,...touchPoints)=>session.send('Input.dispatchTouchEvent',{type,touchPoints});
async function tap(item,duration=70,x=.5,y=.5){
 const hit=await point(item,x,y);
 await touch('touchStart',hit);
 await wait(duration);
 await touch('touchEnd');
 await wait(300);
}
async function waitForScale(){
 // A rotated Android WebView can report the new CSS size several render
 // frames before the worker has finished reallocating the scene targets.
 await page.waitForFunction(()=>{
   const t=route.target,q=+document.querySelector('#scale').value;
   const w=Math.round(innerWidth*devicePixelRatio),h=Math.round(innerHeight*devicePixelRatio);
   return t && t.nativeWidth===w && t.nativeHeight===h &&
     t.width===Math.round(w*q) && t.height===Math.round(h*q);
 },null,{timeout:120000});
}
async function report(name){
 const r=await page.evaluate(()=>{
  const errors=[];
  const visible={};
  const items = document.querySelector('dialog[open]') ? document.querySelectorAll('dialog button,dialog select,dialog input') :
   document.querySelectorAll('#stick,#touch button,#toolbar button,#languages button');
  for(const el of items){
   const b=el.getBoundingClientRect();
   if(!b.width||!b.height)continue;
   const id=el.id||el.lang||el.dataset.action||el.dataset.letter||el.className;
   if(b.left<0||b.top<0||b.right>innerWidth+.01||b.bottom>innerHeight+.01)errors.push(id+' clipped');
   const target=document.elementFromPoint(b.x+b.width/2,b.y+b.height/2);
   if(!el.contains(target)) errors.push(id+' covered by '+(target?.id||target?.tagName));
   for(const [other,[x,y,w,h]] of Object.entries(visible)){
    if(x<b.right-.1 && x+w>b.x+.1 && y<b.bottom-.1 && y+h>b.y+.1)errors.push(id+' overlaps '+other);
   }
   visible[id]=[b.x,b.y,b.width,b.height];
  }
  return {...route,css:[innerWidth,innerHeight],dpr:devicePixelRatio,fullscreen:!!document.fullscreenElement,
   canvas:document.querySelector('canvas')?.getBoundingClientRect().toJSON(),
   overlaysHidden:document.documentElement.classList.contains('overlays-hidden'),
   showSkip:document.querySelector('#show-skip').checked,
   fps:document.querySelector('#fps').getClientRects().length?document.querySelector('#fps').value:null,
   status:document.querySelector('#status:not([hidden])')?.textContent,visible,errors};
 });
 r.browser=browser.version();
 if(name){
  fs.writeFileSync(out+'/'+name+'.png',adb('exec-out','screencap','-p'));
  fs.writeFileSync(out+'/'+name+'.json',JSON.stringify(r,null,2)+'\n');
 }
 console.log(name||'now', JSON.stringify({...r,history:undefined,canvas:undefined,visible:Object.keys(r.visible)}));
 if(r.error) throw Error(r.error);
 if(name)assert.deepEqual(r.errors,[]);
}
try {
 await install();
 for(const cmd of process.argv.slice(2)){
  const [action,arg,ms]=cmd.split(':');
  if(action==='reload'){
   await page.goto(url);await page.locator('#languages button').first().waitFor();await install();
  } else if(action==='wait')await wait(+arg);
  else if(action==='shot')await report(arg);
  else if(action==='E'){
   await page.keyboard.down('e');await wait(+arg||80);await page.keyboard.up('e');await wait(300);
  } else if(action==='until'){
   await page.waitForFunction(value=>route.error||String(route.state?.state)===value ||
    route.state?.scene.toLowerCase()===value||route.token===value || (value==='voice' && route.token?.startsWith('dialogue-')) || (value==='silent' && !route.token) || (value==='editing' && route.state?.editing),arg,{timeout:+ms||90000});
   await report();
  } else if(action==='rotate'){
   adb('shell','wm','user-rotation','lock',arg);
   await page.waitForFunction(landscape=>(innerWidth>innerHeight)===landscape,arg==='1'||arg==='3');
   await wait(1400);
  } else if(action==='settled')await waitForScale();
  else if(action==='scale'){
   await tap('settings');
   await tap('slider',120,Number(arg),.5);
   await waitForScale();
   assert.notEqual(await page.locator('#scale').inputValue(),'1');
   await tap('dismiss');
  } else if(action==='skip-option'){
   await tap('settings');
   const field=page.locator('#show-skip');
   const enabled=arg==='on';
   if(await field.isChecked()!==enabled){
    await field.scrollIntoViewIfNeeded();
    await tap('showSkip');
   }
   assert.equal(await field.isChecked(),enabled);
   await tap('dismiss');
   assert.equal(await page.evaluate(()=>JSON.parse(localStorage['laura.display.v1']).showSkip),enabled);
   assert.equal(await page.locator('#skip').isVisible(),enabled&&await page.evaluate(()=>!!route.token));
  } else if(action==='F9'){
   const hidden=await page.evaluate(()=>document.documentElement.classList.contains('overlays-hidden'));
   await page.keyboard.press('F9');
   await wait(200);
   assert.equal(await page.locator('#toolbar').isVisible(),hidden);
   if(!hidden)for(const id of ['fps','skip','touch','settings','network','status']){
    assert.ok(await page.locator('#'+id).isHidden(),id);
   }
  } else if(action==='restore-controls'){
   assert.ok(await page.locator('#toolbar').isHidden());
   const before=await page.evaluate(()=>route.token);
   const p=await point('surface',.3,.5,1),q=await point('surface',.7,.5,2);
   await touch('touchStart',p);
   await wait(70);
   await touch('touchStart',p,q);
   await wait(800);
   await touch('touchEnd');
   await wait(250);
   assert.ok(await page.locator('#toolbar').isVisible());
   if(before==='intro')assert.equal(await page.evaluate(()=>route.token),before);
  } else if(action==='counter'){
   await tap('settings');
   const checkbox=page.locator('#show-fps'),enabled=!(await checkbox.isChecked());
   await checkbox.scrollIntoViewIfNeeded();
   await tap('fps');await tap('dismiss');
   assert.equal(await checkbox.isChecked(),enabled);
   await page.waitForFunction(on=>on?/^[1-9]\d* FPS$/.test(document.querySelector('#fps:not([hidden])')?.value):
     document.querySelector('#fps').hidden,enabled);
  } else if(action==='restoreCog'){
   await tap('settings');
   const checkbox=page.locator('#show-cog');
   await checkbox.scrollIntoViewIfNeeded();
   await tap('cogcheck');await tap('dismiss');
   assert.ok(await page.locator('#graphics').isHidden());
   await tap('full',850);
   assert.ok(await page.locator('#settings').isVisible());
   await checkbox.scrollIntoViewIfNeeded();await tap('cogcheck');
   await page.locator('#scale-reset').scrollIntoViewIfNeeded();await tap('resetScale');
   await tap('dismiss');assert.ok(await page.locator('#graphics').isVisible());
   assert.equal(await page.locator('#scale').inputValue(),'1');
  } else if(action==='type'){
   for(const c of arg)await tap(c);
  } else if(action==='move'){
   const [x,y]=({up:[.5,.17],left:[.14,.5],right:[.86,.5],down:[.5,.83]})[arg];
   await tap('stick',+ms||350,x,y);
  } else if(action==='multi'){
   const stick=await point('stick',.5,.12),button=await point(arg,.5,.5,2);
   await touch('touchStart',stick);
   await wait(100);
   await touch('touchStart',stick,button);
   await wait(+ms||180);
   await report('multi');
   await touch('touchEnd');
   await wait(500);
  } else await tap(action,+arg||70);
 }
 await report();
} finally { await browser.close(); }
