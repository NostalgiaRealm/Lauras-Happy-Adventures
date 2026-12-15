import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import assert from 'node:assert/strict';
const browser=await chromium.launch({executablePath:process.env.CHROME || '/usr/bin/google-chrome',args:['--disable-dev-shm-usage']});
const page=await browser.newPage({hasTouch:true,viewport:{width:800,height:360},deviceScaleFactor:1});
page.on('pageerror',err=>console.error(err.stack));
page.on('console',m=>{if(m.type()!=='log')console.error(m.text())});
const pageHTML=(await fs.readFile('public/index.html','utf8')).replace('source/web/main.js','mock.js').replace('media/laura.ico','data:,');
const mock=`
import {controls} from './source/web/controls.js';
const pad = window.pad = {index:0,buttons:Array.from({length:17},()=>({pressed:false})),axes:[0,0],mapping:'standard'};
navigator.getGamepads=()=>[window.pad];
window.logs=[];
for(const id of ['choose','skip','home'])document.getElementById(id).hidden=id==='choose';
window.ctrl=controls({key:(...a)=>logs.push(a),skip:(...a)=>logs.push(['skip',...a]),home:()=>logs.push(['home'])});
window.state=(scene,state=9,editing=false)=>{ctrl.update({scene,state,editing,name:'Laura'},true,'en-GB');};
window.state('marelle_4');
`;
await page.route('http://game.test/**',async route=>{
 const name=new URL(route.request().url()).pathname.slice(1);
 if(!name)return route.fulfill({contentType:'text/html',body:pageHTML});
 if(name==='mock.js')return route.fulfill({contentType:'text/javascript',body:mock});

 if(name==='media/board.webp')return route.fulfill({status:204});
 if(name.startsWith('source/'))return route.fulfill({path:name});
 return route.fulfill({status:404});
});
await page.goto('http://game.test/');
const action=id=>page.locator('[data-action="'+id+'"]');
const click=letter=>page.locator('[data-letter="'+letter+'"]').tap();
const cd=await page.context().newCDPSession(page);
const touches=new Map();
async function point(id,where,x=.5,y=.5) {
 const {x:ox,y:oy,width,height}=await where.boundingBox();
 return {id,x:ox+x*width,y:oy+y*height};
}
const touch=async(type,p)=>{if(type==='touchEnd')touches.delete(p.id);else touches.set(p.id,p);await cd.send('Input.dispatchTouchEvent',{type,touchPoints:[...touches.values()]});};
async function read(){return page.evaluate(()=>logs.splice(0));}
const tick=async()=>await page.evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(()=>r()))));
const padKey=async(index,down)=>{await page.evaluate(({index,down})=>pad.buttons[index].pressed=down,{index,down});await tick();};
await action('ok').tap();
assert.deepEqual((await read()).map(([key,down])=>[key,down]),[['Enter',true],['Enter',false]]);
await page.evaluate(()=>state('marelle_4',19));await action('typing').tap();
await click('L');await click('Ä');await click('é');await click('⌫');await click('✓');
const textKeys = await read();
assert.deepEqual(textKeys.map(([k,d])=>[k,d]), ['KeyL','KeyE','Backspace','Enter'].flatMap(k=>[[k,true],[k,false]]));
assert.equal(textKeys[2][3],'é');
await page.evaluate(()=>state('3rdfloor'));await tick();
for (const scene of ['intro','fin','Fin']) {
 await page.evaluate(s=>state(s),scene);await tick();
 assert.ok(await page.locator('#touch').isHidden());
 await padKey(4,true);await padKey(4,false);
 await padKey(2,true);await padKey(2,false);
 assert.deepEqual(await read(),[['skip',true],['skip',false]]);
}
for (const scene of ['marelle_4','fin']) {
 await page.evaluate(s=>state(s,22),scene);await tick();
 assert.ok(await page.locator('#stick').isHidden());
 assert.ok(await action('ok').isHidden());
 await action('back').tap();
 assert.deepEqual((await read()).map(([k,d])=>[k,d]),[['Escape',true],['Escape',false]]);
}
await page.evaluate(()=>state('3rdfloor'));await tick();
assert.ok(await page.locator('#touch').isVisible());
const stick=page.locator('#stick');
const front=await point(1,stick,.5,.02),jump=await point(2,action('jump'));
await touch('touchStart',front);await touch('touchStart',jump);await touch('touchEnd',jump);
await touch('touchMove',await point(1,stick,.95,.5));await touch('touchEnd',front);await tick();
const motion=await read();
for(const code of ['ArrowUp','ArrowRight','KeyZ','ShiftLeft']) assert.deepEqual(motion.filter(k=>k[0]===code).map(k=>k[1]),[true,false]);
await padKey(0,true);
await page.evaluate(()=>state('marelle_4'));
await tick();await padKey(0,false);await padKey(0,true);await padKey(0,false);
await page.evaluate(()=>state('marelle_4',19));await tick();await padKey(3,true);await padKey(3,false);
await padKey(0,true);await padKey(0,false);await padKey(9,true);await padKey(9,false);
await padKey(2,true);await tick();await padKey(2,false);
assert.deepEqual((await read()).map(([k,d])=>[k,d]),['Space','Enter','KeyQ','Enter','skip'].flatMap(k=>[[k,true],[k,false]]));
const sizes=[[800,360],[360,800],[320,460],[540,284],[640,480],[1024,768],[1600,720],[393,760],[390,590],[800,270]];
for(const [width,height] of sizes){
 await page.setViewportSize({width,height});await tick();
 for(const mode of ['play','menu','inventory','book','typing','credits']){
  await page.evaluate(mode=>state(mode==='play'?'3rdfloor':'marelle_4',({book:19,typing:19,inventory:31,credits:22})[mode]||9,mode==='typing'),mode);
  const summary=await page.evaluate(()=>{
   const errors=[];
   const boxes=Array.from(document.querySelectorAll('#stick,#touch button,#toolbar button')).filter(e=>e.getBoundingClientRect().width>0).map(e=>[e.id||e.dataset.action||e.dataset.letter,e.getBoundingClientRect()]);
   for(const [id,r] of boxes){
    if(r.left<0||r.top<0||r.right>innerWidth||r.bottom>innerHeight)errors.push([id,'clipped',r.toJSON()]);
    for(const [other,s] of boxes)if(other!==id && r.left<s.right && r.right>s.left && r.top<s.bottom&&r.bottom>s.top)errors.push([id,other]);
   }
   return {errors,width:innerWidth,height:innerHeight};
  });
  assert.equal(summary.errors.length,0,JSON.stringify(summary.errors));
  
 }
}
console.log('Verified',sizes.length,'viewports');
await page.evaluate(()=>{
 ctrl.update(null,false,'nl');document.getElementById('choose').hidden=false;
 for(const lang of ['nl','en','fr']){
  const b=document.createElement('button');b.textContent=lang;b.onclick=()=>logs.push([lang]);document.getElementById('languages').append(b);
 }
});
await tick();await padKey(13,true);await padKey(13,false);await padKey(13,true);await padKey(13,false);
await padKey(0,true);await padKey(0,false);
assert.deepEqual(await read(),[['fr']]);
console.log('Verified touch and standard gamepad key edges, keyboard and chooser');
await browser.close();
