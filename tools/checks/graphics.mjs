import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const profile=process.env.LAURA_DISPLAY_PROFILE||'en-GB';
const url=process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/',out=process.env.OUT||'evidence/browser/display';
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11']});
const page=await browser.newPage({viewport:{width:960,height:720}});
const errors=[], report={url,profile,chrome:browser.version(),frames:[],errors};
page.on('pageerror',e=>errors.push(String(e)));
page.on('response',r=>{if(r.status()>=400)errors.push([r.status(),r.url()])});
const wait=ms=>page.waitForTimeout(ms);
const key=async(k,ms=120)=>{await page.keyboard.press(k,{delay:ms});await wait(250);};
const until=f=>page.waitForFunction(f,null,{timeout:100000});
const shot=id=>page.screenshot({path:out+'/'+id+'.png'});
async function settings(res,samples){
 await page.locator('#graphics').click();
 await page.locator('#resolution').selectOption(String(res));
 await page.locator('#samples').selectOption(String(samples));
 await page.locator('#settings .close').click();
}
async function inspect(label,save=false){
 await wait(540);
 const data=await page.workers().at(-1).evaluate(()=>{
  const {h}=self.laura,r=h.graphics,g=r.gl;
  const previous=g.getParameter(g.RENDERBUFFER_BINDING);
  const buffer=(b,base)=>{
   if(!b)return [base.width,base.height,0];
   g.bindRenderbuffer(g.RENDERBUFFER,b);
   return [g.RENDERBUFFER_WIDTH,g.RENDERBUFFER_HEIGHT,g.RENDERBUFFER_SAMPLES].map(k=>g.getRenderbufferParameter(g.RENDERBUFFER,k));
  };
  const color=buffer(r.sceneTarget.color,r.sceneTarget),depth=buffer(r.sceneTarget.depth);
  const native=buffer(r.pageTarget.depth),layer=r.target===r.pageTarget?'native':'scene';
  const center=r.toGame(r.pageTarget.width/2,r.pageTarget.height/2,r.pageTarget.width,r.pageTarget.height);
  g.bindRenderbuffer(g.RENDERBUFFER,previous);
  return {...r.dimensions(),color,depth,native,center,layer,gl:[g.drawingBufferWidth,g.drawingBufferHeight],scene:h.lastFrame?.scene,state:h.lastFrame?.state,position:h.lastFrame?.position};
 });
 const css=await page.evaluate(()=>({w:innerWidth,h:innerHeight,dpr:devicePixelRatio,fullscreen:!!document.fullscreenElement,
  scale:+document.querySelector('#scale').value,scaleLabel:document.querySelector('#scale-value').value,
  msaa:+document.querySelector('#samples').value,res:+document.querySelector('#resolution').value,actual:document.querySelector('#actual').value,
  disabled:[...document.querySelector('#samples').options].filter(o=>o.disabled).map(o=>+o.value),audio:window.level,pcm:window.f?.soundBytes}));
 const sample=Math.max(...data.supportedSamples.filter(s=>s<=css.msaa)),height=Math.round((css.res||css.h*css.dpr)*css.scale),width=Math.round((css.res?css.res*css.w/css.h:css.w*css.dpr)*css.scale);
 console.log(label,css.w,css.h,data.color,css.actual);
 report.frames.push({label,css,...data});
 assert.ok(css.scale>=0.25 && css.scale<=5 && Number.isInteger(css.scale*4));
 assert.deepEqual(data.gl,[Math.round(css.w*css.dpr),Math.round(css.h*css.dpr)]);
 assert.deepEqual(data.native,[...data.gl,0]);
 assert.deepEqual([data.requestedWidth,data.requestedHeight],[width,height]);
 assert.ok(Math.abs(data.center.x-data.modeWidth/2)<1 && Math.abs(data.center.y-data.modeHeight/2)<1);
 assert.equal(data.allocationFailed,false);
 assert.deepEqual(data.color,[width,height,sample]);assert.deepEqual(data.depth,data.color);
 assert.deepEqual(css.disabled,[2,4,8].filter(n=>!data.supportedSamples.includes(n)));
 if(save)await shot(label);
 return data;
}
async function choose(){
 await page.locator('#languages [data-profile="'+profile+'"]').click();
 await until(()=>window.f?.scene==='marelle_4');
 await wait(900);
}
try{
 await page.addInitScript(()=>{
  window.level=0;window.f=null;window.token=null;
  const fn=AudioBufferSourceNode.prototype.start;
  AudioBufferSourceNode.prototype.start=function(...args){
    for(const n of this.buffer.getChannelData(0))window.level=Math.max(window.level,Math.abs(n));
    return fn.apply(this,args);
  };
  addEventListener('laura',({detail:d})=>{if(d.kind==='state')window.f=d;if(d.kind==='skip')window.token=d.token;if(d.kind==='error')throw Error(d.message);});
 });
 await page.goto(url+'?debug');
 await page.locator('#languages button').first().waitFor();
 report.locales=await page.locator('#languages button').evaluateAll(bs=>bs.map(b=>b.lang));
 await choose();
 await shot('menu');await key('Enter');await until(()=>f.state===19);await wait(450);
 if(process.argv.includes('--scale')){
   await page.locator('#graphics').click();await page.locator('#scale').press('Home');
   await page.locator('#settings .close').click();
   const notebook=await inspect('notebook-quarter',true);
   assert.equal(notebook.state,19);assert.equal(notebook.layer,'native');
   await page.locator('#graphics').click();await page.locator('#scale-reset').click();
   await page.locator('#settings .close').click();
 }
 await key('Enter');
 await until(()=>f.editing);for(const l of 'eva')await key(l);
 await until(()=>f.name?.toLowerCase()==='eva');await key('Enter');
 await until(()=>f.scene==='intro'&&window.token==='intro');await wait(850);await shot('intro');await key('e',650);
 await until(()=>f.scene==='3rdfloor');await wait(6700);
 const start=await inspect('bedroom',true);
 for(const s of start.supportedSamples){
   await settings(480,s);await inspect('fixed-'+s,true);
 }
 if(process.argv.includes('--all-settings')){
   const heights=await page.locator('#resolution option').evaluateAll(opts=>opts.map(o=>+o.value));
   assert.deepEqual(heights,[0,360,480,600,720,900,1080,1440]);
   for(const h of heights)for(const samples of start.supportedSamples){
     if(h===480 || (!h && !samples))continue;
     await settings(h,samples);await inspect('height-'+h+'-samples-'+samples);
   }
 }
 if(process.argv.includes('--scale')){
   await settings(0,0);
   await page.keyboard.down('F9');await page.keyboard.down('F9');
   assert.equal(await page.locator('#graphics').isVisible(),false);await page.keyboard.up('F9');
   assert.equal(await page.locator('#toolbar button:visible').count(),0);
   await shot('bedroom-no-overlays');
   await key('F9');
   assert.ok(await page.locator('#graphics').isVisible());
   await page.locator('#full').click({delay:750});
   assert.ok(await page.locator('#settings').isVisible());assert.equal(await page.evaluate(()=>!!document.fullscreenElement),false);
   await key('F9');
   assert.ok(await page.locator('#settings').isHidden());
   assert.equal(await page.evaluate(()=>document.activeElement.tagName),'CANVAS');
   await key('F9');
   assert.ok(await page.locator('#graphics').isVisible());
   await page.locator('#graphics').click();
   const slider=page.locator('#scale');
   assert.deepEqual(await slider.evaluate(s=>[s.type,+s.min,+s.max,+s.step]),['range',.25,5,.25]);
   await slider.press('Home');
   for(let q=1;q<=20;q++){
     if(q>1)await slider.press('ArrowRight');
     const expected=q/4;
     assert.equal(+await slider.inputValue(),expected);
     assert.equal(await page.locator('#resolution').inputValue(),'0');
     const label=await page.locator('#scale-value').innerText();
     assert.equal(label.replace(',','.').replace(/\s/g,''),expected+'×');
     const r=await inspect('scale-'+q,[1,4,7,20].includes(q));
     assert.equal(r.scene,start.scene);
   }
   await slider.press('Home');
   for(let i=1;i<5;i++)await slider.press('ArrowRight');
   await page.locator('#samples').selectOption(String(start.supportedSamples.at(-1)));
   await page.locator('#settings .close').click();
   await inspect('scale-msaa',true);
   assert.equal(await page.evaluate(()=>JSON.parse(localStorage.getItem('laura.display.v1')).scale),1.25);
   await settings(600,0);await inspect('preset-after-scale',true);
   assert.equal(await page.locator('#scale').inputValue(),'1.25');
   await page.locator('#graphics').click();await page.locator('#scale-reset').click();
   await page.locator('#settings .close').click();await inspect('scale-reset');
   report.f9=true;
   // Simulate an allocation rejection on a private page. Keep playing on the
   // previous complete attachments and confirm the next resize can succeed.
   report.limit=await page.workers().at(-1).evaluate(()=>{
     const r=self.laura.h.graphics,original=r.createTarget,old=r.sceneTarget;
     try {
       r.createTarget=()=>null;
       const data=r.resize(1600,1200,0);
       return {preserved:r.sceneTarget===old && r.gl.isFramebuffer(old.draw),...data};
     }finally{r.createTarget=original;r.resize(800,600,0);}
   });
   assert.ok(report.limit.allocationFailed&&report.limit.preserved);
 }
 await settings(0,0);await inspect('native');
 for(const [w,h,label] of [[1520,640,'wide'],[720,640,'narrow'],[390,838,'portrait'],[1920,600,'ultrawide'],[960,720,'restored']]){
   const old=page.viewportSize();
   for(let j=1;j<=6;j++)await page.setViewportSize({width:Math.round(old.width+(w-old.width)*j/6),height:Math.round(old.height+(h-old.height)*j/6)});
   const current=await inspect(label,true);assert.equal(current.scene,start.scene);
 }
 await page.locator('#full').click();await until(()=>!!document.fullscreenElement);
 await inspect('fullscreen',true);await page.locator('#full').click();await until(()=>!document.fullscreenElement);
 await key('e');await key('ArrowDown',650);
 const moved=await inspect('moved',true);
 assert.ok(Math.hypot(...moved.position.map((x,i)=>x-start.position[i]))>.1);
 await key('Escape');await until(()=>f.state===15);await inspect('pause',true);
 await key('Enter');await until(()=>f.state===9);await inspect('resume',true);
 assert.ok(await page.evaluate(()=>window.level>.01));
 await settings(600,start.supportedSamples.at(-1));await page.reload();await choose();
 const restart=await inspect('restart');assert.equal(restart.height,600);assert.equal(restart.samples,start.supportedSamples.at(-1));
 if(process.argv.includes('--scale')){
   await page.locator('#graphics').click();
   await page.locator('#scale').press('Home');await page.locator('#scale').press('ArrowRight');
   await page.locator('#scale').press('ArrowRight');
   await page.locator('#settings .close').click();
   await page.reload();await choose();
   await inspect('scale-restart');
   assert.equal(await page.locator('#scale').inputValue(),'0.75');
 }
 // A saved choice can come from a different GPU. Keep the requested
 // setting, expose the limit in the open dialog, and use the best available
 // sample count no higher than requested for both actual attachments.
 for(const requested of [2,4,8]){
   await page.evaluate(msaa=>localStorage.setItem('laura.display.v1',JSON.stringify({height:480,msaa})),requested);
   await page.reload();await choose();
   await page.locator('#graphics').click();
   const row=await inspect(requested===8?'fallback':'persisted-'+requested,true);
   const fields=await page.evaluate(()=>{
     const samples=document.querySelector('#samples'),limit=document.querySelector('#scale-limit');
     return {selected:+samples.value,disabled:samples.selectedOptions[0].disabled,
       persisted:JSON.parse(localStorage.getItem('laura.display.v1')).msaa,off:samples.options[0].textContent,
       limit:limit.hidden?null:limit.textContent,actual:document.querySelector('#actual').value};
   });
   report.frames.at(-1).selection=fields;
   const effective=Math.max(...row.supportedSamples.filter(s=>s<=requested));
   const label=effective?effective+'×':fields.off;
   assert.equal(fields.selected,requested);
   assert.equal(fields.persisted,requested);
   assert.equal(fields.disabled,requested!==effective);
   assert.ok(fields.actual.endsWith('MSAA '+label));
   if(requested!==effective)assert.ok(fields.limit?.includes('MSAA '+requested+'× → '+label));
   else assert.equal(fields.limit,null);
   assert.equal(row.color[2],effective);assert.equal(row.depth[2],effective);
   await page.locator('#samples').selectOption('0');
   await until(()=>document.querySelector('#scale-limit').hidden);
   await page.locator('#settings .close').click();
   const cleared=await inspect('cleared-'+requested);
   assert.equal(cleared.samples,0);
   assert.equal(await page.evaluate(()=>JSON.parse(localStorage.getItem('laura.display.v1')).msaa),0);
 }
 assert.deepEqual(errors,[]);report.pass=true;
}finally{fs.writeFileSync(out+'/results.json',JSON.stringify(report,null,1));await browser.close();}
