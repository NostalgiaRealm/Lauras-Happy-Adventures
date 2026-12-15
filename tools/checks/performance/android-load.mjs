import {chromium} from 'playwright';
import fs from 'node:fs';
import {execFileSync} from 'node:child_process';
const origin='http://127.0.0.1:4214',out=process.env.OUT||'work/android-load';
const browser=await chromium.connectOverCDP('http://127.0.0.1:9274');
const page=browser.contexts()[0].pages().find(p=>p.url().includes('playmobil_laura'));
const cdp=await page.context().newCDPSession(page);
const metric=async()=>await (await fetch((process.env.SERVER||origin)+'/metrics')).json();
const pause=t=>page.waitForTimeout(t);
const key=async k=>{await page.keyboard.press(k,{delay:165});await pause(240);};
const until=f=>page.waitForFunction(f,null,{timeout:200000});
const cpu=()=>fs.readFileSync('/sys/fs/cgroup/user.slice/user-1000.slice/user@1000.service/app.slice/laura-avd.scope/cpu.max','utf8').trim();
fs.mkdirSync(out,{recursive:true});
page.on('pageerror',err=>console.error(err.message));page.on('console',m=>{if(m.type()==='error')console.log(m.text().slice(0,200));});
async function run(baseline,warm){
 const id=(baseline?'original':'prefetch')+(warm?'-warm':'-cold');
 console.log('begin',id,new Date().toISOString());
 await page.goto('about:blank');
 if(!warm)await cdp.send('Network.clearBrowserCache');
 await cdp.send('Storage.clearDataForOrigin',{origin,storageTypes:'indexeddb,local_storage'});
 const start=Date.now(),base=await metric();
 const report={id,browser:browser.version(),cpu:cpu(),rate:base.rate,latency:base.latency,steps:[]};
 const sample=async label=>{
  const r=await metric();
  const stats=await page.evaluate(()=>({frame:window.f&&[f.scene,f.state,f.frames,f.soundBytes,f.position],error:window.error,skippable:window.token,layout:[innerWidth,innerHeight,devicePixelRatio],info:window.graphics}));
  const row={label,ms:Date.now()-start,requests:r.requests-base.requests,bytes:r.bodyBytes-base.bodyBytes,...stats};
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
  await key('a');await key('v');await key('a');
  await sample('confirm name');await key('Enter');
  await until(()=>window.error||f?.scene==='intro'&&window.token==='intro');await sample('intro');
  await pause(700);await sample('skip');await key('e');
  await until(()=>window.error||f?.scene==='3rdfloor');await sample('bedroom');
  await pause(6200);await sample('after walk-in');
  await page.keyboard.press('ArrowDown',{delay:600});await pause(470);await sample('moved');
  await key('Escape');await until(()=>window.error||f?.state===15);await sample('pause');
  await page.screenshot({path:out+'/'+id+'.png'});await key('Enter');
  await until(()=>window.error||f?.state===9);report.rows=await page.evaluate(()=>rows);
  await sample('resumed');
 }catch(e){await sample('failed');await page.screenshot({path:out+'/'+id+'-failure.png'}); throw e;}
}
try{for(const b of process.argv.slice(2)){await run(b==='baseline',false);await run(b==='baseline',true);}}
finally{await browser.close();}
