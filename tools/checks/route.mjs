import {chromium} from 'playwright';
import fs from 'node:fs';
const locale=process.argv[2]||'en-GB', dir=process.env.OUT||'work/run';
fs.mkdirSync(dir,{recursive:true});
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required']});
const page=await browser.newPage({viewport:{width:960,height:720}});
page.on('pageerror',err=>console.log('pageerror',err));
page.on('console',msg=>{if(msg.type()!=='warning')console.log(msg.type(),msg.text().slice(0,2000));});
let bytes=0,requests=0;
page.on('response',r=>{bytes+=+r.headers()['content-length']||0;requests++;if(![200,206].includes(r.status()))console.log('HTTP',r.status(),r.url());});
const shot=name=>page.screenshot({path:dir+'/'+name+'.png'});
try{
 await page.addInitScript(()=>{
   window.observed=[];
   window.addEventListener('laura',e=>{
    const d=e.detail;observed.push({...d,time:Math.round(performance.now())});
    if(['error','ready','log','skip'].includes(d.kind))console.log(JSON.stringify(d));
    if(d.kind==='state'&&d.scene+'/'+d.state!==window.last){window.last=d.scene+'/'+d.state;console.log('scene',window.last,d.position,d.live,d.soundBytes);}
   });
 });
 await page.goto((process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/')+'?debug'+(process.env.EXTRA||''));
 await page.waitForSelector('#languages button');
 await shot('chooser');
 await page.locator('#languages [lang="'+locale.replace(/-p3$/,'-x-p3')+'"]').click();
 const wait=ms=>page.waitForTimeout(ms);
 for(const cmd of process.argv.slice(3).length?process.argv.slice(3):['wait:5500','shot:boot']){
  const [action,arg]=cmd.split(':');
  if(await page.evaluate(()=>observed.some(x=>x.kind==='error')))break;
  if(action==='wait')await wait(+arg);
  else if(action==='skipFor'){
    const until=Date.now()+Number(arg);
    let last;
    while(Date.now()<until){
      const token=await page.evaluate(()=>observed.findLast(x=>x.kind==='skip')?.token);
      if(token && token!==last){await page.keyboard.press('e',{delay:80});last=token;}
      await wait(180);
    }
  }
  else if(action==='scene')await page.waitForFunction(a=>observed.findLast(x=>x.kind==='state')?.scene===a||observed.some(x=>x.kind==='error'),arg,{timeout:60000});
  else if(action==='state')await page.waitForFunction(a=>observed.findLast(x=>x.kind==='state')?.state===+a||observed.some(x=>x.kind==='error'),arg);
  else if(action==='shot')await shot(arg);
  else if(action==='size'){const [width,height]=arg.split('x').map(Number);await page.setViewportSize({width,height});}
  else {await page.keyboard.down(action);await wait(+arg||130);await page.keyboard.up(action);await wait(250);}
 }
 if(process.env.MEASURE){
  const blocks=await page.workers()[0].evaluate(()=>self.blockReads.map(s=>Array.from(s).sort((a,b)=>a-b)));
  fs.writeFileSync(dir+'/blocks.json',JSON.stringify(blocks));
 }
 const logs=await page.evaluate(()=>window.observed);
 console.log('requests',requests,bytes,'bytes',logs.length,'events',logs.at(-1));
 fs.writeFileSync(dir+'/events.json',JSON.stringify(logs,null,1));
}finally{await browser.close();}
