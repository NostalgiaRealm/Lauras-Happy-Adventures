import assert from 'node:assert/strict';
import {chromium} from 'playwright';
const browser=await chromium.launch({executablePath:process.env.CHROME || '/usr/bin/google-chrome',
 args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11']});
try {
 const page=await browser.newPage({viewport:{width:800,height:360},hasTouch:true,deviceScaleFactor:2});
 const lang=process.argv[2]||'en-GB';
 const url=process.env.LAURA_URL || 'http://127.0.0.1:4209/playmobil_laura/';
 const errors=[];
 page.on('pageerror',err=>errors.push(err.message));
 await page.addInitScript(()=>{
  window.addEventListener('laura',({detail:d})=>{
   if(d.kind==='state')window.last=d;
   if(d.kind==='skip')window.token=d.token;
   if(d.kind==='error')window.fail=d.message;
  });
 });
 const key=k=>page.keyboard.press(k,{delay:100});
 const tap=selector=>page.locator(selector).tap();
 const check=async()=>{
  const state=await page.evaluate(()=>({name:last.name,editing:last.editing,keys:last.keys,token,fail:window.fail}));
  console.log(lang,state);
  assert(!state.fail);
  assert.deepEqual(errors,[]);
  return state;
 };
 await page.goto(url+'?debug');
 await tap('#languages [lang="'+lang+'"]');
 await page.waitForFunction(()=>window.last?.scene==='marelle_4',null,{timeout:60000});
 await page.waitForTimeout(1000);
 await key('Enter');
 await page.waitForFunction(()=>last.state===19&&token);
 await key('e');
 await page.waitForFunction(()=>!token);
 assert.equal((await check()).editing,false);
 await page.waitForTimeout(500);
 await key('Enter');
 await page.waitForFunction(()=>last.editing&&token);
 const active=await check();
 await key('e');
 await page.waitForFunction(()=>last.name==='E',null,{timeout:3000});
 assert.equal((await check()).token,active.token);
 await tap('#skip');
 await page.waitForFunction(()=>!token);
 await tap('[data-letter="V"]');
 await page.waitForFunction(()=>last.name==='Ev');
 await page.setViewportSize({width:360,height:800});
 await tap('[data-letter="A"]');
 await page.waitForFunction(()=>last.name==='Eva'&&last.keys.length===0);
 assert(!(await check()).token);
 await tap('[data-letter="✓"]');
 await page.waitForFunction(()=>window.last.scene==='intro');
 assert.equal((await check()).token,'intro');
} finally { await browser.close(); }
