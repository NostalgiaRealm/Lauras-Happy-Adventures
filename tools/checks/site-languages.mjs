// Run with bash tools/checks/site-languages.sh. Each choice gets an empty browser
// context. The game loads over HTTP(S) only. Local dist supplies expected hashes.
import {chromium} from 'playwright';
import fs from 'node:fs';
import {resolve,dirname,join} from 'node:path';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {activeLanguage} from '../parity/language.mjs';
import {checkSkipLabel} from './overlays.mjs';

const mode=process.argv[2]||'--preflight';
const production='https://games.nostalgiarealm.com/playmobil_laura/';
const local=process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/';
const url=mode==='--live'?production:local;
const chrome=process.env.CHROME||'/usr/bin/google-chrome';
const sha=bytes=>createHash('sha256').update(bytes).digest('hex');
const read=file=>fs.readFileSync(join('dist',file));
const expected={
 nl:['Nederlands','nlit','Dutch'],'en-GB':['English (UK)','efg','English'],
 'en-US':['English (US)','esus','US'],fr:['Français','efg','French'],
 de:['Deutsch','efg','German'],it:['Italiano','nlit','Italian'],
 es:['Español','esus','Spanish'],'pt-BR':['Português (Brasil)','nlit','Portuguese'],
 'pt-PT':['Português (Portugal)','nlit','Greek']
};
for(const id of ['en-GB','fr','de'])expected[id+'-p3']=[expected[id][0]+' · Pentium III','p3',expected[id][2]];
const ids=Object.keys(expected);
const buttons=ids.map(id=>({id,lang:id.replace(/-p3$/,'-x-p3'),label:expected[id][0]}));
const expectedFiles=['index.html','source/web/main.js','source/web/worker.js','source/web/game.css','game/engines.json'];
const hashes=Object.fromEntries(expectedFiles.map(f=>[f,sha(read(f))]));
const manifest={};
assert.match(read('index.html').toString(),/id="languages"[^>]+data-p3/);
assert.match(read('source/web/main.js').toString(),/dataset\.profile/);
assert.deepEqual(fs.readdirSync('dist/assets/editions').filter(x=>x.endsWith('.json')).sort(),ids.map(id=>id+'.json').sort());
const engines=JSON.parse(read('game/engines.json'));
for(const id of ids){
 const [label,family,language]=expected[id];
 const body=read('assets/editions/'+id+'.json'),index=JSON.parse(body);
 assert.deepEqual([index.locale,index.family,index.language,index.version],[id,family,language,2]);
 assert.ok(engines.families[family]?.jspi && engines.families[family]?.asyncify);
 for(const stage of ['menu','intro','room'])assert.ok(index.warm[stage].length);
 manifest[id]={label,family,language,sha256:sha(body),parsedSha256:sha(JSON.stringify(index))};
}
fs.accessSync(chrome,fs.constants.X_OK);
if(mode==='--preflight'){
 console.log('Offline preflight passed. 12 profiles and four engine families. Index SHA-256',hashes['index.html']);
 process.exit(0);
}
assert.ok(['--live','--local'].includes(mode));
if(mode==='--local')assert.match(url,/^http:\/\/127\.0\.0\.1:\d+\/playmobil_laura\/$/);
assert.ok(process.env.DISPLAY,'Launch via site-languages.sh');
const out=process.env.OUT||'work/site-'+mode.slice(2)+'-languages-'+Date.now();
assert.match(out,/^(work|evidence\/hosting)\/[a-zA-Z0-9_-][a-zA-Z0-9_.\/-]*$/);
assert.ok(!out.split('/').includes('..'));
fs.mkdirSync(dirname(out),{recursive:true});
assert.ok(fs.realpathSync(dirname(out)).startsWith(resolve('.')+'/'));
fs.mkdirSync(out); // Fail on a previously used run. Preserve prior reports and screenshots.
console.log('Writing',out);
const save=(file,data)=>fs.writeFileSync(join(out,file),JSON.stringify(data,null,2)+'\n');
const browser=await chromium.launch({executablePath:chrome,headless:true,args:[
 '--enable-gpu','--use-angle=gl-egl','--ignore-gpu-blocklist','--ozone-platform=x11',
 '--disable-dev-shm-usage','--mute-audio','--disable-background-networking']});
const report={url,started:new Date().toISOString(),browser:browser.version(),hashes,manifest,
 scope:'All gameplay comes from the requested origin. Each choice starts in a fresh Chrome context. WebAudio samples are observed before muted output.',runs:[],passed:0};
const short=e=>String(e?.message||e).split('\n')[0].replaceAll(process.cwd(),'.').slice(0,240);

// Inspect telemetry already exposed by ?debug. Capture peak samples without
// retaining PCM and pass each scheduled buffer to the actual AudioContext.
function observe(control){
 const q=window.audit={events:[],errors:[],peak:0,buffers:0,bookPeak:0,bookBuffers:0,skips:[]};
 if(control==='Square'){
  const pad={index:0,buttons:Array.from({length:17},()=>({pressed:false})),axes:[0,0],mapping:'standard'};
  navigator.getGamepads=()=>[pad];
 }
 // Count actual requests at the boundary with the real worker. Observing the
 // next scene alone would also pass if the line simply ran to completion.
 const post=Worker.prototype.postMessage;
 Worker.prototype.postMessage=function(message,...args){
  if(message?.kind==='skip')q.skips.push(message.token);
  return post.call(this,message,...args);
 };
 const start=AudioBufferSourceNode.prototype.start;
 AudioBufferSourceNode.prototype.start=function(...args){
  if(this.buffer && this.context.state==='running'){
   let peak=0;
   for(const v of this.buffer.getChannelData(0))peak=Math.max(peak,Math.abs(v));
   q.buffers++;q.peak=Math.max(q.peak,peak);
   if(q.mode===19){q.bookBuffers++;q.bookPeak=Math.max(q.bookPeak,peak);}
  }
  return start.apply(this,args);
 };
 addEventListener('laura',({detail:d})=>{
  const ms=Math.round(performance.now());
  if(d.kind==='error')q.errors.push(d.message.split('\n')[0]);
  if(d.kind==='state'){
   if(q.scene!==d.scene||q.mode!==d.state||q.editing!==d.editing)
    q.events.push({ms,scene:d.scene,mode:d.state,editing:d.editing,frames:d.frames,audio:d.soundBytes});
   q.scene=d.scene;q.mode=d.state;q.editing=d.editing;q.name=d.name;q.frames=d.frames;
  }
  if(d.kind==='ready')q.engine=d.fallback?'asyncify':'jspi';
  if(d.kind==='present')q.present=d.frames;
  if(d.kind==='skip'){q.token=d.token;q.events.push({ms,token:d.token});}
  if(d.kind==='exit')q.exit=true;
 });
}

// The selected notebook voice must be on the translated program's own sound list.
function sounds(){
 const {m,h}=self.laura,read=p=>m.view.getUint32(p,true);
 const head=h.family==='p3'?0x7d9a08:h.family==='nlit'?0x6c14a8:0x6c14a0;
 const cues=[];
 for(let q=read(head),i=0;q&&i<128;q=read(q+44),i++){
  const sample=read(q+20);
  if(sample)cues.push({serial:read(q+32),channel:read(q+4),id:read(sample).toString(16).padStart(8,'0')});
 }
 return cues;
}

async function exercise(id){
 // Spread 2 preferences × 2 F9 states × 3 input methods over the twelve
 // openings. Keep the same case for the notebook and the intro in each.
 const index=ids.indexOf(id);
 const control=['Square','E','tap'][index%3],hidden=!!(Math.floor(index/3)%2),showSkip=index<6;
 const run={id,control,hidden,showSkip,errors:[],started:new Date().toISOString(),images:[],passed:false};
 report.runs.push(run);
 fs.mkdirSync(join(out,id));
 const context=await browser.newContext({viewport:{width:800,height:600},hasTouch:control==='tap',
  serviceWorkers:'block',acceptDownloads:false});
 const page=await context.newPage();
 const wait=ms=>page.waitForTimeout(ms);
 const key=async k=>{await page.keyboard.press(k,{delay:120});await wait(190);};
 const shot=async label=>{
  const file=id+'/'+label+'.jpg';
  await page.screenshot({path:join(out,file),quality:86,timeout:30000});run.images.push(file);
 };
 const until=async (test,timeout=30000)=>{
  await page.waitForFunction(test,undefined,{timeout});
  assert.deepEqual(run.errors,[]);
 };
 const state=async (scene,mode,timeout=120000)=>{
  await page.waitForFunction(([s,k])=>audit.errors.length || (audit.scene===s&&audit.mode===k),[scene,mode],{timeout});
  assert.deepEqual(await page.evaluate(()=>audit.errors),[]);
  assert.deepEqual(run.errors,[]);
 };
 const skip=async expected=>{
  assert.equal(await page.locator('#skip').isVisible(),showSkip&&!hidden);
  assert.equal(await page.locator('#graphics').isVisible(),!hidden);
  const before=await page.evaluate(()=>audit.skips.length);
  if(control==='E')await key('e');
  else if(control==='tap')await page.touchscreen.tap(400,300);
  else{
   const square=down=>page.evaluate(pressed=>navigator.getGamepads()[0].buttons[2].pressed=pressed,down);
   await square(true);
   try{await page.waitForFunction(n=>audit.skips.length>n,before,{timeout:4000});}
   finally{await square(false);}
  }
  await wait(100);
  const sent=await page.evaluate(n=>audit.skips.slice(n),before);
  assert.equal(sent.length,1,control+' must skip once');
  assert.match(sent[0],expected);
 };
 const chooser=async()=>{
  await page.locator('#languages button').first().waitFor({state:'visible'});
  const choices=await page.locator('#languages button').evaluateAll(bs=>bs.map(b=>({id:b.dataset.profile,lang:b.lang,label:b.textContent})));
  assert.deepEqual(choices,buttons);
  return choices;
 };
 page.on('pageerror',e=>run.errors.push(short(e)));
 page.on('response',r=>{if(r.status()>=400)run.errors.push(r.status()+' '+r.url());});
 page.on('requestfailed',r=>run.errors.push((r.failure()?.errorText||'Request failed')+' '+r.url()));
 page.on('crash',()=>run.errors.push('Page crashed'));
 try{
  await page.addInitScript(observe,control);
  const response=await page.goto(url+'?debug',{timeout:90000});
  assert.equal(response.status(),200);
  assert.equal(page.url(),url+'?debug');
  assert.equal(sha(await response.body()),hashes['index.html']);
  const isolated=await page.evaluate(()=>crossOriginIsolated);
  if(mode==='--live')assert.equal(isolated,true);
  run.crossOriginIsolated=isolated;
  const choices=await chooser();
  if(!report.choices){report.choices=choices;await shot('chooser');}
  const choice=page.locator('#languages button[data-profile="'+id+'"]');
  await choice.click();
  await state('marelle_4',9,180000);
  await until(()=>audit.present>0 && audit.peak>0.01);
  const worker=page.workers().find(w=>w.url().endsWith('/source/web/worker.js')||w.url().startsWith('blob:'));
  assert.ok(worker,'No game worker');
  run.language=await worker.evaluate(activeLanguage);
  const {locale,family,actual,requested}=run.language;
  assert.deepEqual([locale,family,actual,requested],[id,manifest[id].family,manifest[id].language,manifest[id].language]);
  run.loadedManifest=sha(await worker.evaluate(()=>JSON.stringify(self.laura.h.vfs.index)));
  assert.equal(run.loadedManifest,manifest[id].parsedSha256);
  await wait(1250);await shot('menu');
  await page.locator('#graphics').click();
  run.settings=await page.evaluate(()=>{
    const el=id=>document.getElementById(id);
    return {locale:el('settings').lang,scale:el('scale-label').textContent,resolution:el('resolution-label').textContent,
      samples:[...el('samples').options].map(o=>+o.value),steps:[+el('scale').min,+el('scale').max,+el('scale').step],
      actual:el('actual').value,fps:el('fps-label').textContent,enabled:el('show-fps').checked,
      skip:el('skip-label').textContent,showSkip:el('show-skip').checked};
  });
  const localeId=id.replace(/-p3$/,'');
  const labelByLanguage={nl:'Renderschaal',en:'Render scale',fr:'Échelle du rendu',de:'Skalierung',it:'Scala di rendering',es:'Escala',pt:'Escala de imagem'};
  assert.equal(run.settings.locale,localeId);
  assert.equal(run.settings.scale,labelByLanguage[localeId.split('-')[0]]);
  assert.equal(run.settings.enabled,false);
  assert.equal(run.settings.showSkip,true);
  checkSkipLabel(localeId,run.settings.skip);
  assert.equal(run.settings.fps,({nl:'FPS-teller tonen',en:'Show FPS counter',fr:'Afficher les FPS',
    de:'FPS-Zähler anzeigen',it:'Mostra contatore FPS',es:'Mostrar contador de FPS',pt:'Mostrar contador de FPS'})[localeId.split('-')[0]]);
  assert.deepEqual(run.settings.samples,[0,2,4,8]);assert.deepEqual(run.settings.steps,[.25,5,.25]);
  await page.locator('#show-fps').check();
  await page.locator('#show-skip').setChecked(showSkip);
  await shot('settings');await page.locator('#settings .close').click();
  await page.waitForFunction(()=>/^[1-9]\d* FPS$/.test(document.getElementById('fps').value));
  assert.ok(await page.locator('#fps').isVisible());
  run.fps=await page.locator('#fps').textContent();
  await key('F9');assert.ok(await page.locator('#graphics').isHidden());
  assert.ok(await page.locator('#fps').isHidden());
  if(!hidden)await key('F9');
  assert.equal(await page.locator('#fps').isVisible(),!hidden);
  await key('Enter');await state('marelle_4',19);
  await until(()=>audit.token?.startsWith('dialogue-')&&audit.bookPeak>0.01);
  run.notebook=await worker.evaluate(sounds);
  assert.ok(run.notebook.some(c=>c.id==='002f0009'&&c.channel===4),'No spoken notebook cue');
  await wait(640);await shot('book');
  await skip(/^dialogue-/);await until(()=>!audit.token);
  await key('Enter');await until(()=>audit.editing);
  for(const letter of 'liv')await key(letter);
  await until(()=>audit.name?.toLowerCase()==='liv');
  await key('Enter');await state('intro',9);
  await until(()=>audit.token==='intro');
  await wait(1350);await shot('intro');
  await skip(/^intro$/);await state('3rdfloor',9);
  await wait(7000);await shot('bedroom');
  assert.equal(await page.locator('#fps').isVisible(),!hidden);
  if(hidden)await key('F9');
  assert.ok(await page.locator('#fps').isVisible());
  assert.ok(await page.locator('#graphics').isVisible());
  assert.ok(await page.evaluate(show=>!!document.querySelector('#skip').getClientRects().length===(show&&!!audit.token),showSkip));
  assert.equal(await page.locator('#show-skip').isChecked(),showSkip);
  await key('Escape');await state('3rdfloor',15,18000);
  await wait(450);await shot('pause');
  await key('Enter');await state('3rdfloor',9,18000);
  const frames=await page.evaluate(()=>audit.frames);
  await page.waitForFunction(n=>audit.frames>n+2,frames,{timeout:15000});
  await shot('resumed');
  await page.locator('#home').click();await chooser();
  run.returned=true;
  const final=await page.evaluate(()=>window.audit);
  assert.equal(final.skips.length,2);
  assert.ok(final.exit,'Home returned without a normal worker exit');
  assert.ok(final.engine && final.bookBuffers>0 && final.bookPeak>0.01);
  assert.deepEqual(final.errors,[]);assert.deepEqual(run.errors,[]);
  run.passed=true;
 }catch(error){
  run.errors.push(short(error));
  await shot('failed').catch(()=>{});
 }finally{
  run.audit=await page.evaluate(()=>window.audit).catch(()=>null);
  await context.close().catch(e=>run.errors.push(short(e)));
  if(run.errors.length)run.passed=false;
  if(run.passed)report.passed++;
  run.finished=new Date().toISOString();
  save(id+'/report.json',run);
  save('results.json',report);
  console.log(id,run.passed?'passed':JSON.stringify(run.errors),run.language?.actual,run.audit?.bookPeak);
 }
}
try{
 const selected=process.env.PROFILES?.split(',')||ids;
 assert.ok(selected.length && new Set(selected).size===selected.length && selected.every(id=>ids.includes(id)));
 report.selected=selected;
 for(const id of selected)await exercise(id);
 report.finished=new Date().toISOString();
 save('results.json',report);
 assert.equal(report.passed,selected.length);
 console.log(selected.length,'choices passed.',out+'/results.json');
}finally{await browser.close();}
