import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const url=process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/',out=process.env.OUT||'evidence/browser/display';
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11']});
const page=await browser.newPage({viewport:{width:960,height:720}});
const errors=[], report={url,chrome:browser.version(),frames:[],errors};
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
  const buffer=b=>{
   if(!b)return [g.drawingBufferWidth,g.drawingBufferHeight,0];
   g.bindRenderbuffer(g.RENDERBUFFER,b);
   return [g.RENDERBUFFER_WIDTH,g.RENDERBUFFER_HEIGHT,g.RENDERBUFFER_SAMPLES].map(k=>g.getRenderbufferParameter(g.RENDERBUFFER,k));
  };
  const color=buffer(r.target.color),depth=buffer(r.target.depth);
  g.bindRenderbuffer(g.RENDERBUFFER,previous);
  return {...r.dimensions(),color,depth,gl:[g.drawingBufferWidth,g.drawingBufferHeight],scene:h.lastFrame?.scene,state:h.lastFrame?.state,position:h.lastFrame?.position};
 });
 const css=await page.evaluate(()=>({w:innerWidth,h:innerHeight,dpr:devicePixelRatio,fullscreen:!!document.fullscreenElement,
  msaa:+document.querySelector('#samples').value,res:+document.querySelector('#resolution').value,actual:document.querySelector('#actual').value,
  disabled:[...document.querySelector('#samples').options].filter(o=>o.disabled).map(o=>+o.value),audio:window.level,pcm:window.f?.soundBytes}));
 const sample=Math.max(...data.supportedSamples.filter(s=>s<=css.msaa)),height=css.res||Math.round(css.h*css.dpr),width=Math.round(height*css.w/css.h);
 console.log(label,css.w,css.h,data.color,css.actual);
 report.frames.push({label,css,...data});
 assert.deepEqual(data.gl,[width,height]);
 assert.deepEqual(data.color,[width,height,sample]);assert.deepEqual(data.depth,data.color);
 assert.deepEqual(css.disabled,[2,4,8].filter(n=>!data.supportedSamples.includes(n)));
 if(save)await shot(label);
 return data;
}
async function choose(){
 await page.locator('#languages [lang="en-GB"]').click();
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
 await shot('menu');await key('Enter');await until(()=>f.state===19);await wait(450);await key('Enter');
 await until(()=>f.editing);for(const l of 'eva')await key(l);
 await until(()=>f.name?.toLowerCase()==='eva');await key('Enter');
 await until(()=>f.scene==='intro'&&window.token==='intro');await wait(850);await shot('intro');await key('e',650);
 await until(()=>f.scene==='3rdfloor');await wait(6700);
 const start=await inspect('bedroom',true);
 for(const s of start.supportedSamples){
   await settings(480,s);await inspect('fixed-'+s,true);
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
 await page.evaluate(()=>localStorage.setItem('laura.display.v1',JSON.stringify({height:480,msaa:8})));
 await page.reload();await choose();await inspect('fallback');
 assert.deepEqual(errors,[]);report.pass=true;
}finally{fs.writeFileSync(out+'/results.json',JSON.stringify(report,null,1));await browser.close();}
