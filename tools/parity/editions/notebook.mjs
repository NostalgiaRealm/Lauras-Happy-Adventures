// Inputs only. The debug Worker readings below never alter the game state.
import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
import readline from 'node:readline';
const url=process.env.LAURA_URL;
assert.match(url,/^http:\/\/127\.0\.0\.1:(18931|18946|18953|18954)\/playmobil_laura\/$/);
const dir='work/parity/editions/'+(process.argv[2]||'notebook');
fs.mkdirSync(dir,{recursive:true});
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',args:[
 '--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required']});
const page=await browser.newPage({hasTouch:true,viewport:{width:640,height:480}});
const checks=[],errors=[],commands=[],layout=[];
page.on('pageerror',err=>errors.push(err.message));
page.on('response',resp=>{if(resp.status()>=400)errors.push([resp.status(),resp.url()]);});
const wait=ms=>page.waitForTimeout(ms);
const event=(f,a)=>page.waitForFunction(f,a,{timeout:75000});
const evaluate=f=>page.evaluate(f);
const key=async(k,ms=120)=>{await page.keyboard.press(k,{delay:+ms});await wait(300);};
const tick=async()=>evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(()=>r()))));
const pad=async i=>{
 for(const pressed of [true,false]){
  await page.evaluate(({i,pressed})=>pad.buttons[i].pressed=pressed,{i,pressed});
  await tick();await wait(150);
 }
};
const screen=async(label)=>{
 await wait(340);
 await page.screenshot({path:dir+'/'+label+'.png',timeout:60000});
 const state=await evaluate(()=>({trace:window.trace.splice(0),fallback:window.fallback,scene:last?.scene,state:last?.state,inventory:last?.inventory,token,keys:last?.keys,name:last?.name,
   edit:last?.editing,actual:document.querySelector('#actual').value,home:!document.querySelector('#choose').hidden,
   transform:document.querySelector('#surface').style.transform,frames:last?.frames,issue}));
 assert(!state.issue,state.issue);
 if(!state.home&&state.state===34){
  const sw=page.workers().at(-1);
  state.volumes=await sw.evaluate(()=>{
   const {h,m}=self.laura;
   if(h.family!=='nlit')return null;
   // Native NL/IT handler at 00411880.
   const word=a=>m.i32[a>>>2];
   return {row:word(0x5d0f28),motion:word(0x5d0f08),value:word(0x5d0f68),
     voice:word(0x5cfae0),music:word(0x5d0ed0),preview:word(0x5d08a4),
     position:m.f32[0x5d10c4>>>2]};
  });
 }
 if(!state.home&&state.state===19){
  const sw=page.workers().find(w=>w.url().endsWith('/worker.js'));
  Object.assign(state,await sw.evaluate(async()=>{
   const {h,m}=self.laura;const files=[...h.vfs.files.values()].filter(f=>f.data).map(f=>[f.name,f.data.length]);
   const out={files,dirty:h.vfs.dirty.size,family:h.family,heapLive:h.heap.bytesInUse,free:h.heap.pageBump-h.heap.highWater};
   out.saves={};
   for(const f of h.vfs.files.values())if(f.name.toLowerCase().includes('savegame')&&!f.directory&&f.data){
    const hash=await crypto.subtle.digest('SHA-256',f.data);
    out.saves[f.name]=Array.from(new Uint8Array(hash),n=>n.toString(16).padStart(2,'0')).join('');
   }
   if(m.u8[0x6fac20]===19&&h.family==='efg'){
    const s=a=>m.u32[a>>>2]|0;
    Object.assign(out,{cursor:s(0x5aacb8),limit:s(0x5cfc0c),overwrite:s(0x5d10ac),
      slots:Array.from({length:8},(_,i)=>s(0x5cfca0+84*i)?m.cstr(0x5cfc86+84*i):'')});
   }
   return out;
  }));
 }
 if(!state.home&&state.state!==19)assert(!state.transform,label);
 console.log(label,state.volumes??'',state.scene,state.state,state.name,state.cursor,state.slots?.filter(Boolean),state.overwrite,state.files?.length);
 checks.push({label,actions:commands.splice(0),...state});save();
};
const save=()=>fs.writeFileSync(dir+'/report.json',JSON.stringify({browser:browser.version(),url,checks,layout,errors},null,1)+'\n');
async function measure(label) {
 for(const [width,height]of [[640,480],[800,600],[360,696],[800,360],[320,460],[540,284],[800,270],[959,720],[1920,600],[1920,1080]]){
  await page.setViewportSize({width,height});await wait(410);await tick();
  const result=await evaluate(()=>{
   const canvas=document.querySelector('canvas').getBoundingClientRect();
   const w=Math.min(canvas.width,canvas.height*4/3),h=w*.75;
   const x=canvas.x+(canvas.width-w)/2,y=canvas.y+(canvas.height-h)/2;
   const controls=['toolbar','stick','actions','name-keys'].map(id=>[id,document.getElementById(id).getBoundingClientRect()]).filter(([,r])=>r.width);
   const covered=controls.filter(([,r])=>x<r.right&&x+w>r.left&&y<r.bottom&&y+h>r.top);
   return {page:[x,y,w,h].map(Math.round),controls:controls.map(([id])=>id),covered:covered.map(([id])=>id),mode:document.getElementById('touch').dataset.mode};
  });
  const row={label,width,height,...result};
  layout.push(row);save();
  assert.equal(row.mode,'book');assert.deepEqual(row.covered,[],JSON.stringify(row));
  assert(row.page[0]>=-1&&row.page[1]>=-1&&row.page[0]+row.page[2]<=width+1&&row.page[1]+row.page[3]<=height+1,JSON.stringify(row));
  if([640,800,360,540].includes(width))await page.screenshot({path:dir+'/'+label+'-'+width+'x'+height+'.png'});
 }
 await page.setViewportSize({width:640,height:480});await wait(600);
}
async function action(token) {
 commands.push(token);
 const [verb,arg]=token.split(':');
 if(verb==='launch'){
  await evaluate(()=>{window.last=window.issue=window.token=null;});
  await page.locator('#languages [lang="'+arg.replace(/-p3$/,'-x-p3')+'"]').click();
  await event(()=>last?.scene==='marelle_4'&&last.state===9);await wait(1150);
 }else if(verb==='trace'){
  const sw=page.workers().at(-1);
  await sw.evaluate(()=>{
   const {m,h}=self.laura;let count=0;
   const previous=m.traceApi,shift=h.family==='nlit'?128:0;
   m.traceApi=(id,esp)=>{
    previous?.(id,esp);
    const sp=esp>>>2;
    const p3=h.family==='p3';
    if(m.u32[sp]!== (p3?0x508abd:0x4e04dd+shift)||m.u32[sp+67]!== (p3?0x5015d8:0x4d95b8+shift))return;
    const pc=m.u32[sp+69];
    if(!(p3?[0x419fb4]:[0x415c9a,0x415da5,0x416b60]).includes(pc))return;
    if(++count===1||count===2||count===10||count===5000)
     self.postMessage({kind:'monitor',count,caller:pc.toString(16),api:m.thunkNames[id],family:h.family,serial:p3?undefined:m.u32[(h.family==='nlit'?0x5aabf0:0x5aabe8)>>>2]});
   };
  });
 }else if(verb==='affirmative'){
  // The confirmation page can retain the previous side. Identify the
  // focused label by its yellow text, then toggle with one horizontal key.
  const side=async()=>page.evaluate(async data=>{
   const b=new Image();b.src='data:image/png;base64,'+data;await b.decode();
   const c=document.createElement('canvas');c.width=b.width;c.height=b.height;
   const g=c.getContext('2d');g.drawImage(b,0,0);
   const scores=[238,338].map(x=>{
    const pix=g.getImageData(x,218,65,33).data;let n=0;
    for(let i=0;i<pix.length;i+=4)if(pix[i]>190&&pix[i+1]>145&&pix[i+2]<120)n++;
    return n;
   });
   return scores;
  },(await page.screenshot()).toString('base64'));
  const [yes,no]=await side();
  assert(Math.max(yes,no)>5);
  if(no>yes){await key('ArrowLeft',165);await wait(690);}
  const [left,right]=await side();assert(left>right);
 }else if(verb==='tap') {await page.locator(arg).tap();await wait(420);}
 else if(verb==='letter') {await page.locator('[data-letter="'+arg+'"]').tap();await wait(420);}
 else if(verb==='tapSkip') {if(await evaluate(()=>window.token))await page.locator('#skip').tap();await wait(300);}
 else if(verb==='home'){await page.locator('#home').click();await event(()=>!document.getElementById('choose').hidden);await wait(250);}
 else if(verb==='chooser')await event(()=>!document.getElementById('choose').hidden);
 else if(verb==='scene'){await event(s=>last?.scene===s&&last.state===9,arg);await wait(750);}
 else if(verb==='state'){await event(n=>last?.state===n,+arg);await wait(450);}
 else if(verb==='edit')await event(()=>last?.editing);
 else if(verb==='pause')await wait(+arg);
 else if(verb==='name')await event(name=>last?.name===name,arg);
 else if(verb==='spell')for(const letter of arg)await key(letter);
 else if(verb==='pad')await pad(+arg);
 else if(verb==='layout')await measure(arg);
 else if(verb==='shot')await screen(arg);
 else if(verb==='mobile'){
  await page.locator('#graphics').click();
  await page.locator('#mobile').setChecked(arg==='on');
  await page.keyboard.press('Escape');
  await wait(650);
 }else await key(verb,arg);
}
try{
 await page.addInitScript(msaa=>{
   window.pad={mapping:'standard',index:0,buttons:Array.from({length:17},()=>({pressed:false})),axes:[0,0]};
   navigator.getGamepads=()=>[window.pad];
   localStorage.setItem('laura.display.v1',JSON.stringify({touch:false,msaa,height:480}));
   window.last=window.token=window.issue=null;window.trace=[];
   window.addEventListener('laura',({detail:d})=>{
    if(d.kind==='ready')window.fallback=d.fallback;
    if(d.kind==='monitor')window.trace.push(d);
    if(d.kind==='state')window.last=d;
    if(d.kind==='skip')window.token=d.token;
    if(d.kind==='error')window.issue=d.message;
   });
 },+(process.env.MSAA||0));
 await page.goto(url+'?debug'+(process.env.FALLBACK?'&fallback':''));
 const lines=readline.createInterface({input:process.stdin,terminal:false});
 console.log('ready');
 for await(const line of lines){
  if(line.trim()==='done')break;
  if(!line.trim()||line.startsWith('#'))continue;
  for(const token of line.trim().split(/\s+/))await action(token);
  console.log('ok',line);
 }
 assert.deepEqual(errors,[]);
} catch(e) {
 console.log(e);
 await screen('failure').catch(()=>{});throw e;
} finally {save();await browser.close();process.stdin.destroy();}
