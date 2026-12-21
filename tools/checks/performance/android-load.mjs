import {chromium} from 'playwright';
import fs from 'node:fs';
import {execFileSync} from 'node:child_process';
import {position} from '../upgrade-play.mjs';
import assert from 'node:assert/strict';
const origin='http://127.0.0.1:'+(Number(process.env.DEVICE_PORT)||4214),out=process.env.OUT||'work/android-load';
const browser=await chromium.connectOverCDP(process.env.CDP||'http://127.0.0.1:9274');
const page=browser.contexts()[0].pages().find(p=>p.url().startsWith(origin+'/playmobil_laura/'));
assert.ok(page,'Open the selected test origin in the disposable browser first');
const cdp=await page.context().newCDPSession(page);
const metric=async()=>await (await fetch((process.env.SERVER||origin)+'/metrics')).json();
const pause=t=>page.waitForTimeout(t);
// Chrome on an emulator under quota can time out capturing the compositor.
// Use the private device's display, after the last timed checkpoint.
async function capture(path){
 if(process.env.ADB && process.env.SERIAL && process.env.ADB_PORT){
  fs.writeFileSync(path,execFileSync(process.env.ADB,['-P',process.env.ADB_PORT,'-s',process.env.SERIAL,
    'exec-out','screencap','-p'],{maxBuffer:12<<20,timeout:20000}));
 }else await page.screenshot({path});
}
const key=async k=>{await page.keyboard.press(k,{delay:165});await pause(240);};
const until=f=>page.waitForFunction(f,null,{timeout:200000});
const scope=process.env.EMULATOR_SCOPE || '/sys/fs/cgroup/user.slice/user-1000.slice/user@1000.service/app.slice/laura-avd.scope';
const stat=name=>fs.readFileSync(scope+'/'+name,'utf8').trim();
const usage=()=>Number(stat('cpu.stat').match(/usage_usec (\d+)/)[1]);
fs.mkdirSync(out,{recursive:true});
page.on('pageerror',err=>console.error(err.message));page.on('console',m=>{if(m.type()==='error')console.log(m.text().slice(0,200));});
async function run(baseline,warm){
 const id=(process.env.REVISION||(baseline?'original':'prefetch'))+(warm?'-warm':'-cold');
 console.log('begin',id,new Date().toISOString());
 await page.goto('about:blank');
 if(!warm)await cdp.send('Network.clearBrowserCache');
 await cdp.send('Storage.clearDataForOrigin',{origin,storageTypes:'indexeddb,local_storage'});
 const base=await metric(),usageAtStart=usage(),start=Date.now();
 const report={id,browser:browser.version(),cpu:stat('cpu.max'),rate:base.rate,latency:base.latency,steps:[]};
 const sample=async label=>{
  const r=await metric();
  const stats=await page.evaluate(()=>({frame:window.f&&[f.scene,f.state,f.frames,f.soundBytes,f.position],
    error:window.error,skippable:window.token,layout:[innerWidth,innerHeight,devicePixelRatio],info:window.graphics,
    vfsBytes:window.f?.cache,heapBytes:window.f?.live,peakHeap:window.f?.peak,
    demands:window.rows?.filter(r=>r.range).length}));
  const row={label,ms:Date.now()-start,requests:r.requests-base.requests,bytes:r.bodyBytes-base.bodyBytes,
    emulatorCpuMs:Math.round((usage()-usageAtStart)/1000),emulatorBytes:Number(stat('memory.current')),
    emulatorPeakSinceBoot:Number(stat('memory.peak')),...stats};
  report.steps.push(row);console.log(label,row.ms,row.requests,row.bytes,row.frame?.slice(0,3));
  fs.writeFileSync(out+'/'+id+'.json',JSON.stringify(report,null,1));
  if(stats.error)throw Error(stats.error);
 };
 try{
  await page.goto(origin+'/playmobil_laura/?debug&reads'+(baseline?'&baseline':''));
  await page.locator('#languages button').first().waitFor();
  await page.evaluate(()=>{
   window.rows=[];window.token=null;window.f=null;
   addEventListener('laura',({detail:d})=>{
    if(d.kind==='state'){
      if(!f||d.scene!==f.scene||d.state!==f.state)rows.push({at:performance.now(),scene:d.scene,state:d.state,frames:d.frames});
      window.f=d;
    }
    if(d.kind==='error')window.error=d.message;
    if(d.kind==='ready')rows.push({at:performance.now(),fallback:d.fallback});
    if(d.kind==='range')rows.push({at:performance.now(),range:d.length});
    if(d.kind==='skip')window.token=d.token;
    if(d.kind==='graphics'||d.kind==='present')window.graphics=d.info;
   });
  });
  await sample('chooser');
  const box=await page.locator('#languages [lang="en-GB"]').boundingBox();
  await cdp.send("Input.dispatchTouchEvent",{type:"touchStart",touchPoints:[{x:box.x+box.width/2,y:box.y+box.height/2}]});await pause(110);
  await cdp.send("Input.dispatchTouchEvent",{type:"touchEnd",touchPoints:[]});
  await until(()=>window.error||f?.scene==='marelle_4'&&f.state===9);
  await sample('menu');
  await pause(500);await key('Enter');await until(()=>window.error||f?.state===19);await sample('notebook');
  await pause(530);await key('Enter');await until(()=>window.error||f?.editing);
  // The notebook can still be speaking while the name field opens.
  // Wait for that line, then verify every actual keystroke.
  await pause(900);
  await until(()=>window.error||f?.editing&&!window.token);
  for(const name of ['a','av','ava']){
   await key(name.at(-1));
   await page.waitForFunction(value=>window.error||f?.name?.toLowerCase()===value,name,{timeout:8500});
  }
  report.player=await page.evaluate(()=>f.name);
  await sample('confirm name');await key('Enter');
  await until(()=>window.error||f?.scene==='intro'&&window.token==='intro');await sample('intro');
  await pause(700);await sample('skip');await key('e');
  await until(()=>window.error||f?.scene==='3rdfloor');await sample('bedroom');
  report.walkInMs=Number(process.env.WALK_IN_MS||6200);
  report.inputMs=Number(process.env.MOVE_MS||600);
  await pause(report.walkInMs);
  if(process.env.VERIFY_ENTRY&&page.workers().length){
   // The camera can retain control for longer than the fixed walk-in on
   // a CPU-limited emulator. Include the extra time in the measured route.
   const host=page.workers().at(-1);
   const start=Date.now();
   let actor=await host.evaluate(position);
   const initial=actor.r;
   while(actor.r!==1&&Date.now()-start<30000){
    await pause(250);
    actor=await host.evaluate(position);
   }
   report.entry={initial,rule:actor.r,extraMs:Date.now()-start};
   assert.equal(actor.r,1,'camera did not release Laura');
  }else if(process.env.VERIFY_ENTRY){
   // Android CDP can expose the page but omit the worker. Follow the
   // presentation counter in that case, without changing guest state.
   const start=Date.now(), wanted=report.steps.at(-1).frame[2]+100;
   await until(()=>window.error||f?.frames>=wanted);
   report.entry={wanted,extraMs:Date.now()-start};
  }
  await sample('after walk-in');
  await page.keyboard.press('ArrowDown',{delay:report.inputMs});await pause(470);await sample('moved');
  const [before,after]=report.steps.slice(-2).map(s=>s.frame);
  assert.ok(after[3]>before[3] && after[2]>before[2],'audio or rendering stopped');
  assert.ok(Math.hypot(...after[4].map((x,i)=>x-before[4][i]))>.05,'no movement');
  await key('Escape');await until(()=>window.error||f?.state===15);await sample('pause');
  await key('Enter');
  await until(()=>window.error||f?.state===9);report.rows=await page.evaluate(()=>rows);
  await sample('resumed');
  await capture(out+'/'+id+'.png');
  await page.locator('#home').click();
  await page.locator('#languages button').first().waitFor({state:'visible'});
 }catch(e){await sample('failed');await capture(out+'/'+id+'-failure.png').catch(console.error); throw e;}
}
try{for(const b of process.argv.slice(2)){
  if(b!=='warm')await run(b==='baseline',false);
  if(b!=='cold')await run(b==='baseline',true);
}}
finally{await browser.close();}
