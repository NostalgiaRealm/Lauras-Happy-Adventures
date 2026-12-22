// The same UK-English route on both builds. Dispatch ordinary controls only.
// Read slot hashes, gameplay state, rendered frames and Web Audio in the QA
// profile. No profile import, game-memory edits, clock changes or cache reset.
import assert from 'node:assert/strict';
import path from 'node:path';
import {chromium} from 'playwright';
import {run} from '../parity/actions.mjs';
import {sha256} from './upgrade-host.mjs';

export function position() {
  const {h,m}=self.laura, {actor,scene,state}=h.lastFrame;
  const word=a=>a>0 && a+4<=m.u8.length ? m.view.getUint32(a,true) : 0;
  const coord=a=>+m.view.getFloat32(a,true).toFixed(3);
  const xform=word(actor+36);
  const mind=a=>word(word(word(a+4)+16));
  const brain=mind(actor);
  const rule=(word(word(brain+4)+8)-word(word(word(brain))))/12;
  const p=[4,8,12].map(i=>coord(xform+i));
  p.push(+(Math.atan2(coord(xform+20),coord(xform+16))*180/Math.PI).toFixed(2));
  const field=(actor,i)=>{
    const brain=mind(actor);
    const table=word(word(word(brain)+8)+4), base=word(word(brain+12)+8);
    return base+word(table+i*16);
  };
  const hand=word(field(actor,18)), held=hand && word(word(hand+4)+4);
  const data={s:scene,k:state,r:rule,p,held:held?[word(held),word(held+4),word(held+8)]:null};
  if (state===9 && ['3rdfloor','2etage'].includes(scene)) {
    const root=word(0x6fd7dc);
    for(let o=word(root+8),i=0;o && i<2000;o=word(o+20),i++){
      if(word(o)!==4)continue;
      const t=word(word(o+4)+4);
      if(word(t)===0 && word(t+4)===29 && word(t+8)===29){
        data.bottle=m.u8[field(o,0)];
        break;
      }
    }
  }
  return data;
}

export async function savedFiles() {
  const rows=await new Promise((ok,fail)=>{
    const req=indexedDB.open('playmobil_laura/saves/en-GB',1);
    req.onerror=()=>fail(req.error);
    req.onsuccess=()=>{
      const db=req.result;
      const tx=db.transaction('files','readonly');
      const all=tx.objectStore('files').getAll();
      tx.oncomplete=()=>{db.close();ok(all.result);};
      tx.onabort=()=>fail(tx.error);
    };
  });
  const result={};
  for (const f of rows) {
    if(!f.data || !f.name?.toLowerCase().includes('savegame'))continue;
    const digest=await crypto.subtle.digest('SHA-256',f.data);
    result[f.name.split('\\').slice(-2).join('/').toLowerCase()]=
      Array.from(new Uint8Array(digest),n=>n.toString(16).padStart(2,'0')).join('');
  }
  return result;
}

function observe() {
  // Enable the existing read-only observer on this document only. The actual
  // navigation and every request keep the player-facing URL and cache key.
  history.replaceState(null,'','?debug');
  document.addEventListener('DOMContentLoaded',()=>history.replaceState(null,'',location.pathname),{once:true});
  performance.setResourceTimingBufferSize(2000);
  window.sound={sources:0,audible:0,peak:0};
  window.readings=[];
  window.addEventListener('laura',({detail:d})=>{
    if(d.kind==='present' && d.intervals?.length && document.querySelector('#fps')){
      const duration=d.intervals.reduce((sum,n)=>sum+n,0);
      if(duration>0)queueMicrotask(()=>{
        const fps=document.querySelector('#fps');
        window.readings.push({frames:d.frames,expected:Math.round(d.intervals.length*1000/duration)+' FPS',
          actual:fps.value,hidden:!fps.getClientRects().length,cogHidden:!document.querySelector('#graphics').getClientRects().length});
      });
    }
    if(['state','skip','ready','error'].includes(d.kind)) {
      const {kind,state,scene,editing,name,token,frames,soundBytes,message,fallback}=d;
      window.announce({kind,state,scene,editing,name,token,frames,soundBytes,message,fallback});
    }
  });
  const start=AudioBufferSourceNode.prototype.start;
  AudioBufferSourceNode.prototype.start=function(...args){
    const first=this.buffer?.getChannelData(0);
    if(first && this.context.state==='running'){
      const v=window.sound;
      v.sources++;
      let peak=0;
      for(let i=0;i<first.length;i+=8)peak=Math.max(peak,Math.abs(first[i]));
      if(peak>.0001)v.audible++;
      v.peak=Math.max(v.peak,peak);
    }
    return start.apply(this,args);
  };
}

function timing() {
  return performance.getEntriesByType('resource').filter(e=>e.name.startsWith('https:')).map(e=>({
    url:e.name,decoded:e.decodedBodySize,encoded:e.encodedBodySize,transfer:e.transferSize,
    delivery:e.deliveryType??null,status:e.responseStatus??null,
  }));
}

export async function play({url,pin,build,folder,profile,label,report,flush,stage}) {
  const begin=Date.now(), args=['--use-angle=swiftshader','--enable-unsafe-swiftshader',
    '--disk-cache-dir='+path.resolve(profile,'http-cache'),
    '--disable-dev-shm-usage','--mute-audio','--no-default-browser-check'];
  if(pin)args.push('--ignore-certificate-errors-spki-list='+pin);
  const context=await chromium.launchPersistentContext(profile,{
    executablePath:process.env.CHROME||'/usr/bin/google-chrome',args,
    viewport:{width:640,height:480},headless:true,
  });
  const page=context.pages()[0]||await context.newPage();
  const elapsed=()=>Date.now()-begin;
  const result={label,version:build.version,browser:context.browser().version(),start:new Date(begin).toISOString(),
    steps:[],net:[],errors:[],screens:[]};
  report.sessions.push(result);
  let frame,token,worker,closed=false;
  const failures=result.errors, promises=[];
  const fail=reason=>failures.push(reason.message || String(reason));
  const check=()=>{if(failures.length)throw Error(failures.join('\n'));};
  const trace=(action,entry={})=>{
    result.steps.push({ms:elapsed(),action,...entry});
    console.log(label,elapsed(),action,entry.location?.s||'',entry.location?.p?.slice(0,2)||'');
    flush();
  };
  const key=page.keyboard;
  const wait=ms=>page.waitForTimeout(ms);
  async function press(code,delay=125,rest=235) {
    check();
    result.steps.push({ms:elapsed(),key:code,delay});
    await key.press(code,{delay});
    await wait(rest);
  }
  async function skip(ms) {
    const end=Date.now()+ms;
    let last;
    while(Date.now()<end) {
      check();
      if(token && token!==last){last=token;await press('e',70,110);}else await wait(60);
    }
  }
  async function until(fn,desc,ms=80000) {
    const end=Date.now()+ms;
    while(!await fn()){
      check();
      if(Date.now()>end)throw Error('Timed out waiting for '+desc+' at '+JSON.stringify(frame));
      await wait(90);
    }
  }
  const state=()=>worker.evaluate(position);
  const scene=s=>until(()=>frame?.scene===s && frame.state===9,s);
  const mode=k=>until(()=>frame?.state===k,'mode '+k,15000);
  const action=async commands=>{
    const env={state,check,key,press,wait,skip,token:()=>token,log:entry=>{
      result.steps.push({ms:elapsed(),...entry});
    }};
    for(const command of commands.split(' ')){
      await run(env,command);
      trace(command,{location:await state()});
    }
  };
  async function photo(name){
    check();
    const file=label+'-'+name+'.jpg';
    const data=await page.screenshot({path:folder+'/'+file,quality:84});
    assert(data.length>5500,'Suspiciously small screenshot '+file);
    result.screens.push({file,sha256:sha256(data),bytes:data.length,frames:frame?.frames??0,
      sound:await page.evaluate(()=>window.sound),location:worker?await state():null});
    flush();
  }
  const capture=async (res,row)=>{
    const req=res.request();
    const [headers,response,body,sizes]=await Promise.all([
      req.allHeaders(),res.allHeaders(),res.body(),req.sizes(),
    ]);
    const digest=sha256(body);
    const file=build.tree[row.name];
    Object.assign(row,{status:res.status(),range:headers.range??null,ifRange:headers['if-range']??null,
      ifNoneMatch:headers['if-none-match']??null,ifModifiedSince:headers['if-modified-since']??null,
      contentRange:response['content-range']??null,etag:response.etag??null,
      modified:response['last-modified']??null,encoding:response['content-encoding']??null,
      cacheControl:response['cache-control']??null,bytes:body.length,sha256:digest,
      wire:sizes.transferSize??(sizes.responseHeadersSize+sizes.responseBodySize),
      networkBody:Math.max(0,sizes.responseBodySize)});
    assert.equal(res.fromServiceWorker(),false);
    assert(file,'Resource not in expected build '+row.name);
    assert.equal(row.status,200,row.name);
    assert.equal(row.range,null,'Unexpected in-game range '+row.name);
    assert.equal(body.length,file.size,row.name);
    assert.equal(digest,file.sha256,'Wrong build or bytes for '+row.name);
  };
  page.on('pageerror',fail);
  page.on('crash',()=>fail('page crashed'));
  context.on('requestfailed',req=>fail('request failed '+req.url()+' '+req.failure()?.errorText));
  context.on('response',res=>{
    const href=res.url();
    if(href.startsWith('blob:'+new URL(url).origin+'/') || href.startsWith('data:'))return;
    if(!href.startsWith(url) || new URL(href).search){fail('Unexpected resource '+href);return;}
    const row={ms:elapsed(),stage:stage(),name:href.slice(url.length)||'index.html'};
    result.net.push(row);
    promises.push(capture(res,row).catch(e=>fail(row.name+' '+e.message)));
  });
  async function start(fresh){
    await page.exposeFunction('announce',d=>{
      if(d.kind==='state')frame=d;
      if(d.kind==='skip')token=d.token;
      if(d.kind==='ready')result.engine=d.fallback?'Asyncify':'JSPI';
      if(d.kind==='error')fail(d.message);
    });
    await page.addInitScript(observe);
    await page.goto(url,{waitUntil:'domcontentloaded'});
    assert.equal(page.url(),url);
    assert(await page.evaluate(()=>isSecureContext && crossOriginIsolated));
    assert.equal(await page.locator('#languages button').count(),12);
    if(fresh) {
      assert(!await page.evaluate(()=>localStorage.getItem('laura.display.v1')));
      await page.locator('#graphics').click();
      await page.locator('#resolution').selectOption('360');
      await page.locator('#settings .close').click();
    }
    if (build.version==='1.1.3') {
      const expected=report.sessions.at(-2)?.version==='1.1.3';
      await page.locator('#graphics').click();
      if(!expected) {
        const slider=page.locator('#scale'), reset=page.locator('#scale-reset');
        const symbol=reset.locator('svg');
        assert(await symbol.isVisible(),'Missing scale reset symbol');
        const box=await symbol.evaluate(node=>{
          const {width,height}=node.getBBox();
          return {width,height};
        });
        assert(box.width>0 && box.height>0,'Empty scale reset symbol');
        assert.equal(await slider.inputValue(),'1');
        await slider.press('ArrowRight');
        assert.equal(await slider.inputValue(),'1.25');
        await photo('scale-reset');
        await reset.click();
        assert.equal(await slider.inputValue(),'1');
        trace('scale reset',{box,setting:await slider.inputValue()});
      }
      const showSkip=page.locator('#show-skip');
      assert.equal(await showSkip.isChecked(),!expected,'Skip preference on launch');
      if(!expected)await showSkip.uncheck();
      const toggle=page.locator('#show-fps');
      assert.equal(await toggle.isChecked(),expected,'FPS preference on launch');
      if(!expected)await toggle.check();
      await page.locator('#settings .close').click();
      result.counter=expected?'restored':'enabled';
    }
    result.setting=await page.evaluate(()=>JSON.parse(localStorage.getItem('laura.display.v1')));
    if(result.counter){
      assert.equal(result.setting.fps,true);
      assert.equal(result.setting.showSkip,false);
    }
    assert.equal(result.setting?.height,360);
    await page.locator('#languages [data-profile="en-GB"]').click();
    await scene('marelle_4');
    await wait(1000);
    worker=page.workers().find(w=>w.url().endsWith('/worker.js') || w.url().startsWith('blob:'));
    assert(worker,'Missing running game worker');
    result.worker={url:worker.url().replace(/blob:(.*?)\/[0-9a-f-]{36}/,'blob:$1/[id]'),
      sha256:build.tree['source/web/worker.js'].sha256};
    await worker.evaluate(()=>performance.setResourceTimingBufferSize(2000));
    const buffer=await worker.evaluate(()=>self.laura.h.graphics.dimensions());
    assert.deepEqual([buffer.width,buffer.height],[480,360]);
    trace('title',{buffer:[buffer.width,buffer.height],frames:frame.frames});
  }
  async function counter(){
    if(!result.counter)return;
    const readings=[];
    for(const hidden of [false,true,false]){
      const current=await page.evaluate(()=>window.readings.length);
      if(readings.length)await press('F9',110,80);
      await page.waitForFunction(({current,hidden})=>{
        const latest=window.readings.at(-1);
        return window.readings.length>current && latest?.cogHidden===hidden;
      },{current,hidden},{timeout:6500});
      const sample=await page.evaluate(()=>window.readings.at(-1));
      assert.equal(sample.hidden,hidden);
      assert.equal(sample.actual,sample.expected);
      assert.equal(await page.locator('#fps').isVisible(),!hidden);
      assert.equal(await page.locator('#graphics').isVisible(),!hidden);
      if(readings.length)assert(sample.frames>readings.at(-1).frames);
      readings.push(sample);
    }
    trace('FPS with F9 twice',{readings});
  }
  async function book(expected={}) {
    await press('Enter');
    await mode(19);
    await wait(550);await skip(1000);
    const saves=await page.evaluate(savedFiles);
    assert.deepEqual(saves,expected,'Changed original slot data before opening');
    const slots=await worker.evaluate(()=>{
      const {m}=self.laura;
      return Array.from({length:8},(_,i)=>m.u32[(0x5cfca0+84*i)>>>2]?m.cstr(0x5cfc86+84*i):'').filter(Boolean);
    });
    assert.deepEqual(slots.map(s=>s.toLowerCase()),Object.keys(expected).length?['liv#1']:[]);
    trace('notebook',{slots,saves});
  }
  async function fresh(){
    await book();
    await press('Enter');
    await until(()=>frame?.editing,'name entry',8000);
    for(const k of ['l','i','v'])await press(k);
    await until(()=>frame?.name?.toLowerCase()==='liv','name confirmed',7500);
    await press('Enter');
    await scene('intro');
    await until(()=>token==='intro','intro starts',8000);
    if(result.counter)assert.ok(await page.locator('#skip').isHidden());
    await wait(1200);await press('e');
    await scene('3rdfloor');
    await skip(3100);await action('settle:21000');
    assert.equal((await state()).bottle,0);
    await action('go:5.72:0.29 settle:10000 go:6.25:0.4 settle:10000');
    for(let attempt=0;attempt<3 && !(await state()).bottle;attempt++){
      await action('go:6.25:0.4 face:7.271:0.298 settle:6500 Space:155:450 settle:17000');
    }
    assert.equal((await state()).bottle,1,'Failed to collect the baby bottle');
    await counter();
    await photo('bottle');
    trace('bottle in inventory',{location:await state()});
  }
  async function load(saved,room){
    await book(saved);
    await press('ArrowDown',140,950);await press('Enter');
    await scene(room);
    await skip(2800);await action('settle:18000');
    assert.equal((await state()).r,1,'Control did not resume');
    await counter();
    trace('resumed',{location:await state()});
  }
  async function save(){
    await action('settle:13000');
    await press('Escape');
    await mode(15);await wait(850);
    await press('ArrowDown',135,830);await press('ArrowDown',135,830);await press('Enter');
    await scene('marelle_4');
    await wait(1200);
    await until(()=>worker.evaluate(()=>!self.laura.h.vfs.dirty.size),'guest save commit',8000);
    const saves=await page.evaluate(savedFiles);
    assert(Object.keys(saves).length>=5 && saves['liv#1/general000.sav'] && saves['liv#1/level000.sav']);
    trace('saved via pause menu',{saves});
    return saves;
  }
  async function downstairs() {
    assert.equal(page.url(),url);
    assert(page.workers().includes(worker),'Original game worker was replaced');
    const sound=await page.evaluate(()=>window.sound);
    const frames=frame.frames;
    const first=result.net.length;
    const visited=new Set(result.net.map(r=>r.name));
    for (let i=0;i<3 && frame.scene==='3rdfloor';i++) {
      if(i===0)await action('go:5.5:-2.77 settle:11000 go:7.98:-3.5');
      if(frame.scene==='3rdfloor')await action('go:9.94:-3.63 go:10.1:0.65');
      await skip(2200);
    }
    await scene('2etage');
    await skip(2200);await action('settle:18000');
    const initial=await state();
    await press('ArrowUp',430,400);
    const moved=await state();
    if(Math.hypot(initial.p[0]-moved.p[0],initial.p[1]-moved.p[1])<.15) {
      await press('ArrowLeft',420,340);await press('ArrowUp',510,500);
    }
    const to=await state();
    assert(Math.hypot(initial.p[0]-to.p[0],initial.p[1]-to.p[1])>.15,'Movement after transition');
    const audio=await page.evaluate(()=>window.sound);
    assert(audio.audible>sound.audible && frame.frames>frames,'No audio or frame progression');
    await photo('downstairs');
    const next=result.net.slice(first).filter(row=>!visited.has(row.name) && row.name.endsWith('.bin'));
    assert(next.length,'No new media in the second room');
    trace('new room',{location:to,from:initial.p,soundBuffers:audio.audible-sound.audible,
      frames:frame.frames-frames,newPayloads:next.length,firstRequest:first});
  }
  async function showBottle() {
    await press('Tab',150,980);
    await mode(31);
    await skip(800);
    await photo('bag');
    await press('Space',165,490);
    if(frame.state===31)await press('Tab',145,710);
    await mode(9);
    await action('settle:10500');
    const loc=await state();
    assert.deepEqual(loc.held,[0,29,29],'Restored bag did not contain the bottle');
    trace('selected original bottle',{location:loc});
  }
  async function close(success=true){
    if(closed)return;
    closed=true;
    try{
      if(!success){
        await page.screenshot({path:folder+'/'+label+'-failure.jpg',timeout:5000}).catch(()=>{});
        return;
      }
      assert(page.workers().includes(worker),'Lost worker');
      const times=[...await page.evaluate(timing),...await worker.evaluate(timing)];
      for(const row of result.net){
        const index=times.findIndex(t=>t.url===url+(row.name==='index.html'?'':row.name));
        if(index!==-1){
          const {url:_,...info}=times.splice(index,1)[0];
          row.timing=info;
        }
      }
      await page.locator('#home').click();
      await page.locator('#choose').waitFor({state:'visible'});
      await Promise.all(promises);
      check();
      for(const name of ['index.html','source/web/main.js','source/web/worker.js',
        'assets/editions/en-GB.json','game/engines.json'])assert(result.net.some(r=>r.name===name),name);
      const packs=result.net.filter(row=>row.name.endsWith('.bin'));
      const profileHistory=report.sessions.flatMap(s=>s.net).filter(row=>row.name.endsWith('.bin'));
      const repeats=packs.filter(row=>row.networkBody>0 && row.wire>0 &&
        profileHistory.some(v=>v!==row && v.name===row.name && v.networkBody>0 && profileHistory.indexOf(v)<profileHistory.indexOf(row)));
      result.summary={durationMs:elapsed(),responses:result.net.length,blocks:packs.length,
        transferred:result.net.reduce((n,r)=>n+r.wire,0),
        content:result.net.reduce((n,r)=>n+r.bytes,0),cachedBlocks:packs.filter(r=>r.wire===0).length,
        repeatTransfers:repeats.map(r=>[r.name,r.networkBody])};
      assert.deepEqual(result.summary.repeatTransfers,[],'Previously downloaded blocks fetched again');
      trace('normal exit');
    }finally{
      await context.close();
      flush();
    }
  }
  try{
    await start(label==='new');
    return {fresh,load,save,showBottle,downstairs,close,photo,check};
  }catch(e){await close(false);throw e;}
}
