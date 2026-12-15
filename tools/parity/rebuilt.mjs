import {activeLanguage} from './language.mjs';
// Final staged host. Real UI presses through the chooser, notebook and controls.
import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
const base='http://127.0.0.1:'+(process.env.PARITY_PORT||18954)+'/playmobil_laura/';
const out='evidence/parity/integration/controls'+(process.env.LAURA_INPUT_SUFFIX||'');
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required','--mute-audio']});
const profiles=process.argv.slice(2);
if(!profiles.length)profiles.push('en-GB-p3','nl','en-GB','es','fr-p3','pt-BR','en-US','de','it','pt-PT','fr','de-p3');
const hash=file=>createHash('sha256').update(fs.readFileSync(file)).digest('hex');
const build=hash((process.env.PARITY_STAGE||'dist')+'/game/engines.json');
try {
for(const profile of profiles){
 const fallback=profile.endsWith(':fallback'),id=profile.split(':')[0],name=profile.replace(':','-');
 const row={id,build,fallback,browser:browser.version(),states:[],errors:[],actions:[],complete:false};
 const page=await browser.newPage({viewport:{width:800,height:480},hasTouch:true});
 const wait=ms=>page.waitForTimeout(ms);
 const log=x=>row.actions.push(x);
 const capture=async(tag,image=false)=>{
   const d=await page.evaluate(()=>({tag:null,token,editing:last?.editing,name:last?.name,scene:last?.scene,state:last?.state,position:last?.position,issue,pcm:last?.soundBytes,frames:last?.frames,fallback:window.fallback,events:historyQA.splice(0)}));
   d.tag=tag;row.states.push(d);
   if(image)await page.screenshot({path:out+'/'+name+'-'+tag+'.jpg',quality:83});
   if(d.issue)throw Error(d.issue);
   return d;
 };
 const until=async(s,k)=>{await page.waitForFunction(([s,k])=>issue||last?.scene===s&&last?.state===k,[s,k],{timeout:100000});await wait(700);};
 const pad=async i=>{log('pad '+i);for(const pressed of [true,false]){await page.evaluate(([i,v])=>gamepad.buttons[i].pressed=v,[i,pressed]);await wait(235);}};
 const tap=async selector=>{log(selector);await page.locator(selector).tap({timeout:8000});await wait(350);};
 const action=n=>tap('[data-action='+n+']');
 const skip=async ms=>{const end=Date.now()+ms;let last;while(Date.now()<end){const t=await page.evaluate(()=>token);if(t&&t!==last){last=t;await pad(2);}else await wait(115);}};
 page.on('pageerror',e=>row.errors.push(e.message));
 page.on('response',r=>{if(r.status()>=400||!r.url().startsWith(base))row.errors.push([r.status(),r.url()]);});
 try{
  await page.addInitScript(()=>{
   window.last=window.issue=window.token=null;window.historyQA=[];
   window.gamepad={mapping:'standard',index:0,buttons:Array.from({length:17},()=>({pressed:false})),axes:[0,0]};
   navigator.getGamepads=()=>[gamepad];
   window.addEventListener('laura',({detail:d})=>{
    if(d.kind==='ready')window.fallback=d.fallback;
    if(d.kind==='state'){
      if(last?.state!==d.state||last?.scene!==d.scene)historyQA.push([d.scene,d.state]);
      window.last=d;
    }
    if(d.kind==='skip')window.token=d.token;
    if(d.kind==='error')window.issue=d.message;
   });
  });
  await page.goto(base+'?debug'+(fallback?'&fallback':''));
  await tap('[data-profile="'+id+'"]');
  await until('marelle_4',9);const title=await capture('title');assert.equal(title.fallback,fallback);
  const worker=page.workers().at(-1);
  row.language=await worker.evaluate(activeLanguage);
  assert.equal(row.language.locale,id);
  assert.equal(row.language.actual.toLowerCase(),row.language.requested.toLowerCase());
  await pad(0);await until('marelle_4',19);
  await wait(750);await capture('book',true);
  // A tap on the surface while speech is active skips that one line. It
  // must not also select New Game, type a letter or close the bag.
  await skip(3200);await action('ok');await wait(1300);await capture('opened');await page.waitForFunction(()=>last.editing,undefined,{timeout:6500});await wait(420);await skip(3200);
  for(const c of 'LIV')await tap('[data-letter='+c+']');
  assert.equal((await capture('name')).name.toLowerCase(),'liv');
  await pad(9);await until('intro',9);await capture('intro');
  await tap('#skip');await until('3rdfloor',9);await skip(16500);await capture('room',true);
  await pad(3);await until('3rdfloor',id.endsWith('-p3')?37:31);await capture('bag',true);
  await skip(2800);await action('bag');await until('3rdfloor',9);
  await skip(1900);await action('pause');await until('3rdfloor',15);await capture('pause');await skip(2600);
  await pad(0);await until('3rdfloor',9);const resumed=await capture('resume');
  assert.ok(resumed.pcm>0);
  await tap('#home');await page.waitForSelector('#languages button');
  await capture('chooser');
  assert.deepEqual(row.errors,[]);row.complete=true;
 }catch(e){
   row.errors.push(e.message.split('\n')[0]);await capture('failed',true).catch(()=>{});
   process.exitCode=1;
 }finally{
   fs.writeFileSync(out+'/'+name+'.json',JSON.stringify(row,null,1)+'\n');
   console.log(name,row.complete,row.errors);
   await page.close();
 }
}
}finally{await browser.close();}
