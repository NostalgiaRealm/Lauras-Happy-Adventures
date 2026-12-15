import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const url=process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/';
const out=process.env.OUT||'work/voices';
const languages=process.argv.slice(2);
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11']});
const page=await browser.newPage({viewport:{width:800,height:600},hasTouch:true});
const errors=[];
page.on('pageerror',e=>errors.push(String(e)));
const wait=n=>page.waitForTimeout(n);
const until=(f,timeout=60000)=>page.waitForFunction(f,null,{timeout});
await page.addInitScript(()=>{
 window.resetTest=()=>{window.pcm=[];window.historyLog=[];window.frame=null;window.token=null;window.pressed=false;window.errors=[];window.amplitude=0;};
 resetTest();
 const start=AudioBufferSourceNode.prototype.start;
 AudioBufferSourceNode.prototype.start=function(...args){
   const b=this.buffer, left=b.getChannelData(0),right=b.getChannelData(1);
   const v=new Int16Array(left.length*2);
   for(let i=0;i<left.length;i++){v[2*i]=left[i]*32768;v[2*i+1]=right[i]*32768;amplitude=Math.max(amplitude,Math.abs(left[i]));}
   if(window.recording)pcm.push(btoa(String.fromCharCode(...new Uint8Array(v.buffer))));
   return start.apply(this,args);
 };
 Object.defineProperty(navigator,'getGamepads',{value:()=>[{index:0,mapping:'standard',axes:[0,0],buttons:Array.from({length:17},(_,i)=>({pressed:i===2&&window.pressed}))}]});
 addEventListener('laura',e=>{
   const d=e.detail,ms=Math.round(performance.now());
   if(d.kind==='error')errors.push(d.message);
   if(d.kind==='state'){
     if(!frame||frame.scene!==d.scene||frame.state!==d.state)historyLog.push({ms,scene:d.scene,state:d.state,frames:d.frames,audio:d.soundBytes});
     frame=d;
   }
   if(d.kind==='skip'){window.token=d.token;historyLog.push({ms,token});}
   if(d.kind==='ready')historyLog.push({ms,fallback:d.fallback});
   if(d.kind==='read'&&/bnk_\d+\.bnm$/i.test(d.path))historyLog.push({ms,bank:d.path.split('\\').at(-1)});
 });
});
const key=async k=>{await page.keyboard.press(k,{delay:120});await wait(190);};
async function skip(method){
 const token=await page.evaluate(()=>window.token);
 assert.ok(token);
 if(method==='tap')await page.touchscreen.tap(409,333);
 if(method==='pad')await page.evaluate(()=>window.pressed=true);
 if(method==='keyboard')await page.keyboard.down('e');
 await page.waitForFunction(t=>window.token!==t,token,{timeout:10000});
 await wait(600);
 if(method==='pad')await page.evaluate(()=>window.pressed=false);
 if(method==='keyboard')await page.keyboard.up('e');
 await wait(200);
}
try{
 await page.goto(url+'?debug&reads'+(process.env.EXTRA||''));
 const langs=await page.locator('#languages button').evaluateAll(bs=>bs.map(x=>x.dataset.profile));
 assert.equal(langs.length,12);
 assert.equal(new Set(langs).size,12);
 for(const id of languages)assert.ok(langs.includes(id), 'Unknown profile '+id);
 let i=0;
 for(const lang of languages.length?languages:langs){
  const dir=out+'/'+lang;
  const natural=process.env.NATURAL==='1',method=process.env.METHOD||['keyboard','tap','pad'][i++%3];
  console.log(lang,method,natural?'natural':'skip');
  fs.mkdirSync(dir,{recursive:true});
  await page.evaluate(()=>window.resetTest());
  const shot=id=>page.screenshot({path:dir+'/'+id+'.png'});
  try{
   await page.locator('#languages [data-profile="'+lang+'"]').click();
   await until(()=>window.frame?.scene==='marelle_4');
   await wait(1050);
   await shot('menu');
   await key('Enter');
   await until(()=>window.frame?.state===19);
   await until(()=>window.token?.startsWith('dialogue-'),10000);
   if(natural)await until(()=>!window.token);
   else await skip(method);
   assert.equal(await page.evaluate(()=>window.frame.state),19);
   await shot('book');
   await key('Enter');
   await until(()=>window.frame?.editing,15000);
   await key('l');await key('i');await key('v');
   await page.evaluate(()=>{window.recording=true;});
   await key('Enter');await until(()=>window.frame?.scene==='intro');
   await wait(1300);await shot('intro');
   if(natural||process.env.CAPTURE){
    await wait(+(process.env.CAPTURE_MS||78000));
    const audio=await page.evaluate(()=>{window.recording=false;return pcm.join('.');});
    fs.writeFileSync(dir+'/intro.pcm',Buffer.concat(audio.split('.').map(k=>Buffer.from(k,'base64'))));
   }
   if(process.env.AUDIO_ONLY){await page.locator("#home").click();await page.waitForSelector("#languages button");continue;}
   if(!natural)await skip(method);
   await until(()=>window.frame?.scene==='3rdfloor',natural?320000:40000);
   await wait(7000);
   await shot('bedroom');
   await key('Escape');await until(()=>window.frame?.state===15,12000);await wait(360);
   await shot('pause');await key('Enter');await until(()=>window.frame?.state===9,10000);
   await page.locator('#home').click();await page.waitForSelector('#languages button');
  } finally{
   const report=await page.evaluate(()=>({events:historyLog,amplitude,errors:window.errors}));
   report.errors.push(...errors);
   fs.writeFileSync(dir+'/report.json',JSON.stringify({lang,url,method,natural,browser:browser.version(),...report},null,1));
   assert.deepEqual(report.errors,[]);assert.ok(report.amplitude>0.01);
  }
  console.log('passed',lang);
 }
}finally{await browser.close();}
