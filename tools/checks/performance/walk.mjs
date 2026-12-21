// Playable-bedroom frame times. Only the game-owned Chrome renderer and
// its single dedicated worker are selected by the CPU emulation helpers.
import {chromium} from 'playwright';
import fs from 'node:fs';
import os from 'node:os';
import assert from 'node:assert/strict';
import {startWorkerThrottle} from './worker-throttle.mjs';
import {minimumFramesPerSecond} from './frames.mjs';

const dir=process.env.OUT||'work/performance',locale='en-GB';
const rate=8,runUs=Number(process.env.RUN_US||500);
const calibration=process.env.CALIBRATION||'evidence/performance/worker-throttle/calibration-'+runUs+'-rate7.2.json';
const measured=JSON.parse(fs.readFileSync(calibration));
assert.equal(runUs,measured.runMicroseconds);
// The primary walk uses calibrated work rates. A nominal-8 stress
// run may proceed when every work loop exceeds the target slowdown.
assert(measured.verified||measured.controllerRate>=8&&Object.entries(measured.ratios)
 .every(([k,v])=>k.startsWith('timer')?v>=.97&&v<=1.08:v>=8));
const sequence=process.env.MIXED==='1'?[
  ['ArrowDown',650],['ArrowLeft',420],['ArrowUp',880],['ArrowRight',420],
  ['ArrowDown',710],['ArrowRight',460],['ArrowUp',930],['ArrowLeft',460],
 ]:[['ArrowUp+ArrowRight',5500]];
const loops=Number(process.env.LOOPS||3);
fs.mkdirSync(dir,{recursive:true});
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required']});
const page=await browser.newPage({viewport:{width:800,height:360},deviceScaleFactor:2,isMobile:true,hasTouch:true});
const cdp=await page.context().newCDPSession(page);
const url=process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/';
const errors=[];
page.on('pageerror',err=>errors.push(err.message));
page.on('console',msg=>{if(msg.type()==='error')console.error(msg.text().slice(0,600));});
const wait=ms=>page.waitForTimeout(ms);
const key=async(k,ms=120,rest=300)=>{await page.keyboard.press(k,{delay:ms});await wait(rest);};
const state=async(scene,n=9)=>{
  await page.waitForFunction(([s,n])=>window.issue||last?.scene?.toLowerCase()===s&&last?.state===n,[scene,n],{timeout:60000});
  const issue=await page.evaluate(()=>window.issue);if(issue)throw Error(issue);
};
const report={browser:browser.version(),locale,cpu:os.cpus()[0].model,rate,controllerRate:measured.controllerRate,runUs,
  calibration,ratios:measured.ratios,sequence,loops,errors};
let controller;
function summarize(rows){
  const times=rows.slice(1).map((r,i)=>r[0]-rows[i][0]).sort((a,b)=>a-b);
  const durationMs=rows.at(-1)[0]-rows[0][0];
  const distance=rows.slice(1).map((r,i)=>Math.hypot(...[1,2,3].map(k=>r[k]-rows[i][k])));
  const percentile=p=>times[Math.floor(p*times.length)];
  return {intervals:times.length,durationMs,fps:1000*times.length/durationMs,
    oneSecond:minimumFramesPerSecond(rows),p50Ms:percentile(.5),p95Ms:percentile(.95),p99Ms:percentile(.99),maxMs:times.at(-1),
    start:rows[0].slice(1,4),end:rows.at(-1).slice(1,4),distance:distance.reduce((a,b)=>a+b,0),
    movingIntervals:distance.filter(x=>x>0.0001).length};
}
try{
 await page.addInitScript(()=>{
   window.last=null;window.token=null;window.issue=null;
   window.addEventListener('laura',({detail:d})=>{
     if(d.kind==='ready')window.fallback=d.fallback;
     if(d.kind==='error')window.issue=d.message;
     if(d.kind==='skip'){window.token=d.token;(window.cues??=[]).push(d.token);}
     if(d.kind==='state')window.last=d;
   });
 });
 await page.goto(url+'?debug');
 await page.locator('#languages [lang="'+locale+'"]').tap();
 await state('marelle_4');await wait(950);
 const worker=page.workers().find(w=>w.url().endsWith('/worker.js')||w.url().startsWith('blob:'));
 await key('Enter');await state('marelle_4',19);await wait(420);await key('Enter');await wait(450);
 for(const k of 'rick')await key(k);
 await key('Enter');await state('intro');await wait(850);
 await key('e');await state('3rdfloor');
 console.log('Bedroom loaded');
 const clearCues=async ms=>{
   const end=Date.now()+ms;
   let previous='';
   while(Date.now()<end){
     const {token,issue}=await page.evaluate(()=>({token:window.token,issue:window.issue}));
     if(issue)throw Error(issue);
     if(token&&token!==previous){await key('e',80);previous=token;}
     await wait(180);
   }
 };
 await clearCues(Number(process.env.SKIP_MS||22000));
 // The diamond has additional walking tutorials triggered by the first
 // few movements. Let these finish before any frame-rate measurement.
 for(const k of ['ArrowUp','ArrowRight'])await page.keyboard.down(k);
 await clearCues(30000);
 for(const k of ['ArrowRight','ArrowUp'])await page.keyboard.up(k);
 await clearCues(5000);
 console.log('After tutorial',await page.evaluate(()=>[last.position,window.cues]));
 report.display=await page.evaluate(()=>({viewport:[innerWidth,innerHeight],dpr:devicePixelRatio,touch:navigator.maxTouchPoints,
   heightSetting:document.querySelector('#resolution').value,scaleSetting:document.querySelector('#scale').value,
   samplesSetting:document.querySelector('#samples').value,
   fallback:window.fallback}));
 assert.deepEqual(report.display.viewport,[800,360]);
 assert.equal(report.display.dpr,2);
 assert.equal(report.display.fallback,false);
 assert.equal(report.display.heightSetting,'0');
 assert.equal(+report.display.scaleSetting,1);
 assert.equal(report.display.samplesSetting,'0');
 report.renderer=await worker.evaluate(()=>{
   const {h,m}=self.laura,gl=h.graphics.gl,ext=gl.getExtension('WEBGL_debug_renderer_info');
   // The production runtime has no rolling trace of imports. Keep frame
   // observations but drop the debug-only per-import call history.
   m.traceApi=null;
   const prev=h.onPresent;
   self.rows=[];
   self.monitor=false;
   h.onPresent=info=>{
     if(self.monitor){
       const f=h.lastFrame;
       rows.push([performance.now(),...f.position,f.scene,f.state,info.width,info.height,info.samples,info.draws,info.vertices]);
     }
     prev(info);
   };
   return {engine:m.meta.wasmSha256,driver:ext&&gl.getParameter(ext.UNMASKED_RENDERER_WEBGL),
     backing:[gl.drawingBufferWidth,gl.drawingBufferHeight],dimensions:h.graphics.dimensions()};
 });
 assert.deepEqual(report.renderer.backing,[1600,720]);
 assert.equal(report.renderer.dimensions.samples,0);
 console.log('Graphics',report.renderer);
 await cdp.send('Emulation.setCPUThrottlingRate',{rate});
 controller=await startWorkerThrottle(browser,{rate:measured.controllerRate,runUs,expectedWorkerUrl:worker.url().split('#')[0]});
 await wait(2500);
 const move=async steps=>{
   for(const [keys,ms] of steps){
     const chord=keys.split('+');
     for(const k of chord)await page.keyboard.down(k);
     await wait(ms);
     for(const k of chord.reverse())await page.keyboard.up(k);
     await wait(90);
   }
 };
 await move(sequence);
 await page.screenshot({path:dir+'/warmed.png'});
 console.log('Warm-up complete');
 const sample=()=>page.evaluate(()=>({audio:last.soundBytes,position:last.position,state:last.state,scene:last.scene,issue:window.issue,cues:window.cues.length,token:window.token}));
 report.initial=await sample();
 await worker.evaluate(()=>{self.monitor=true;});
 for(let i=0;i<loops;i++)await move(sequence);
 const rows=await worker.evaluate(()=>{self.monitor=false;return rows;});
 report.final=await sample();
 const result=await controller.stop();controller=null;
 report.controller={rate:result.rate,runUs:result.runUs,detached:result.detached,exitCode:result.exitCode,
   logs:result.logs.filter(x=>x.stdout).map(x=>JSON.parse(x.stdout))};
 await cdp.send('Emulation.setCPUThrottlingRate',{rate:1});
 report.stats=summarize(rows);
 report.valid=rows.every(r=>r[4]==='3rdfloor'&&r[5]===9&&r[6]===1600&&r[7]===720&&r[8]===0)
  &&!errors.length&&!report.final.issue&&report.final.audio>report.initial.audio&&report.stats.distance>1
  &&!report.initial.token&&report.initial.cues===report.final.cues;
 report.pass=report.valid&&report.stats.fps>=30&&report.stats.oneSecond.minimum>=30;
 fs.writeFileSync(dir+'/frames.json',JSON.stringify({columns:['timeMs','x','y','z','scene','state','width','height','msaa','draws','vertices'],rows})+'\n');
 fs.writeFileSync(dir+'/walk.json',JSON.stringify(report,null,2)+'\n');
 console.log('Frame results',report.stats,'pass',report.pass);
 await page.screenshot({path:dir+'/end.png'});
 if(!report.pass)process.exitCode=2;
}finally{try{await controller?.stop();}finally{await browser.close();}}
