// Display-only integration test. Serve the unstaged source from memory and
// provide deterministic worker responses. No game assets or real GPU needed.
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import {chromium} from 'playwright';
import {scanCodes} from '../../../source/host/window.js';
import {checkSkipLabel,checkOverlays} from '../overlays.mjs';

const out=process.env.OUT||'work/scale';
await fs.mkdir(out,{recursive:true});
const browser=await chromium.launch({
  executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--disable-gpu','--disable-dev-shm-usage','--disable-background-networking'],
});
try {
  const page=await browser.newPage({viewport:{width:960,height:720},deviceScaleFactor:1.5,hasTouch:true});
  const report={check:'Display UI with mock worker, no WebGL or game data',browser:browser.version(),
    viewport:[960,720],devicePixelRatio:1.5,steps:[],profiles:[],errors:[]};
  page.on('pageerror',err=>report.errors.push(err.name));
  const html=(await fs.readFile('public/index.html','utf8')).replace('id="languages"','id="languages" data-p3');
  await page.route('**/*',async r=>{
    const url=new URL(r.request().url()),name=url.pathname.slice(1);
    if(url.origin!=='http://game.test')return r.abort();
    if(!name)return r.fulfill({contentType:'text/html',body:html});
    if(name.startsWith('source/web/'))return r.fulfill({path:name});
    return r.fulfill({status:204});
  });
  await page.addInitScript(()=>{
    window.inputs=[];
    for(const kind of ['keydown','keyup'])window.addEventListener(kind,e=>{
      if(e.key==='F9')inputs.push(kind);
    });
    window.AudioContext=class extends AudioContext {
      constructor(options){super(options);window.testContext=this;}
    };
    window.pad={index:0,buttons:Array.from({length:17},()=>({pressed:false})),axes:[0,0],mapping:'standard'};
    navigator.getGamepads=()=>[window.pad];
    window.Worker=class {
      constructor(){window.mockWorker=this;}
      postMessage(data){
        if(data.kind==='retry'){
          window.retried=(window.retried||0)+1;
          this.onmessage({data:{kind:'network',info:null}});return;
        }
        if(data.kind==='close'){this.onmessage({data:{kind:'exit'}});return;}
        if(['key','skip'].includes(data.kind))window.inputs.push(data);
        if(data.kind==='skip'&&window.nextToken){
          this.onmessage({data:{kind:'skip',token:window.nextToken}});
          window.nextToken=null;
        }
        if(!['open','resize'].includes(data.kind))return;
        const {width,height,msaa,nativeWidth,nativeHeight}=data;
        window.lastSize={width,height,nativeWidth,nativeHeight,msaa};
        const info={width,height,samples:msaa,supportedSamples:[0,2,4,8],requestedWidth:width,requestedHeight:height};
        if(width>6000){info.width/=2;info.height/=2;}
        if(window.fail){
          Object.assign(info,{width:960,height:720,samples:2,allocationFailed:true});
        }
        this.onmessage({data:{kind:'present',info,intervals:window.periods||[20,20]}});
        if(data.kind==='open'){
          this.onmessage({data:{kind:'state',state:9,scene:'3rdfloor'}});
          this.onmessage({data:{kind:'skip',token:'speech'}});
        }
      }
      terminate(){}
    };
  });

  const dialog=page.locator('#settings'),edit=page.locator('#scale'),actual=page.locator('#actual');
  const presets=page.locator('#resolution'),samples=page.locator('#samples');
  const reset=page.locator('#scale-reset'),limit=page.locator('#scale-limit');
  const press=()=>page.locator('#graphics').click();
  const close=()=>page.locator('#settings .close').click();
  const shot=name=>page.screenshot({path:out+'/'+name+'.png',scale:'css'});
  const prefs=()=>page.evaluate(()=>JSON.parse(localStorage.getItem('laura.display.v1')));
  const tick=()=>page.evaluate(()=>new Promise(r=>requestAnimationFrame(()=>requestAnimationFrame(()=>r()))));
  await page.goto('http://game.test/');
  await press();
  assert.equal(await actual.innerText(),'1440 × 1080');
  assert.equal(await reset.getAttribute('title'),'Reset render scale');
  assert.equal(await reset.getAttribute('aria-label'),'Reset render scale');
  const arrow=reset.locator('svg[aria-hidden="true"]');
  report.resetArrow=await arrow.evaluate(svg=>[svg.clientWidth,svg.clientHeight,svg.querySelector('path').getTotalLength()>30]);
  assert.deepEqual(report.resetArrow,[14,14,true]);
  assert.deepEqual(await edit.evaluate(e=>[+e.min,+e.max,+e.step,+e.value]),[.25,5,.25,1]);
  assert.deepEqual(await presets.evaluate(e=>Array.from(e.options,o=>+o.value)),[0,360,480,600,720,900,1080,1440]);
  await edit.press('Home');
  for(let i=1;i<=20;i++){
    if(i>1)await edit.press('ArrowRight');
    const scale=+await edit.inputValue(),size=await actual.innerText();
    assert.equal(scale,i/4);
    assert.equal(size,(360*i)+' × '+(270*i));
    assert.equal(await page.locator('#scale-value').innerText(),scale+'×');
    report.steps.push({scale,size});
  }
  await arrow.click();
  assert.equal(await edit.inputValue(),'1');
  await samples.selectOption('4');
  await presets.selectOption('600');
  assert.equal(await actual.innerText(),'800 × 600');
  await edit.press('ArrowLeft');
  assert.equal(await actual.innerText(),'600 × 450');
  report.saved=await prefs();
  assert.deepEqual(report.saved,{height:600,scale:.75,msaa:4,touch:true,cog:true,fps:false,showSkip:true});
  await page.reload();
  await tick();
  assert.equal(await edit.inputValue(),'0.75');
  assert.equal(await presets.inputValue(),'600');
  assert.equal(await samples.inputValue(),'4');
  assert.equal(await actual.textContent(),'600 × 450');
  report.restored=true;
  await press();
  await reset.click();
  assert.equal(await presets.inputValue(),'600');
  assert.equal(await actual.innerText(),'800 × 600');
  await presets.selectOption('0');
  await close();

  const profiles=await page.locator('#languages button').evaluateAll(bs=>bs.map(b=>b.dataset.profile));
  assert.equal(new Set(profiles).size,12);
  for(const id of profiles){
    await page.locator('[data-profile="'+id+'"]').click();
    await page.setViewportSize({width:320,height:460});
    await tick();
    const toolbar=await page.evaluate(()=>{
      const sound=document.getElementById('unmute'),hidden=sound.hidden;
      sound.hidden=false;
      const items=Array.from(document.querySelectorAll('#toolbar button, #touch button, #stick'))
        .map(e=>[e,e.getBoundingClientRect()]).filter(([,b])=>b.width);
      const errors=[];
      for(const [el,b] of items){
        if(b.left<0||b.right>innerWidth||b.top<0||b.bottom>innerHeight)errors.push('clipped');
        if(items.some(([other,r])=>el!==other&&b.left<r.right&&b.right>r.left&&b.top<r.bottom&&b.bottom>r.top))
          errors.push('overlap');
      }
      const buttons=items.filter(([e])=>e.closest('#toolbar')).length;
      sound.hidden=hidden;
      return {buttons,errors};
    });
    assert.deepEqual(toolbar,{buttons:5,errors:[]},id);
    await page.setViewportSize({width:960,height:720});
    await tick();
    await press();
    const locale=id.replace(/-p3$/,'');
    assert.equal(await dialog.getAttribute('lang'),locale);
    await edit.press('End');
    assert.equal(await limit.isVisible(),true);
    assert.equal(await actual.innerText(),'3600 × 2700 · '+new Intl.NumberFormat(locale).format(2.5)+'× · MSAA 4×');
    assert.ok((await limit.innerText()).endsWith('7200 × 5400 → 3600 × 2700'));
    if(id==='en-GB')await shot('simulated-limit');
    await reset.click();
    assert.equal(await limit.isHidden(),true);
    await edit.press('ArrowLeft');
    assert.deepEqual(await page.evaluate(()=>lastSize),
      {width:1080,height:810,nativeWidth:1440,nativeHeight:1080,msaa:4});
    const value=await page.locator('#scale-value').innerText();
    assert.equal(value,new Intl.NumberFormat(locale).format(.75)+'×');
    const fps=page.locator('#show-fps'),counter=page.locator('#fps');
    const showSkip=page.locator('#show-skip'),skip=page.locator('#skip');
    const skipLabel=await page.locator('#skip-label').innerText();
    checkSkipLabel(locale,skipLabel);
    assert.ok(await showSkip.isChecked());
    await showSkip.uncheck();
    assert.ok(await skip.isHidden());
    assert.equal((await prefs()).showSkip,false);
    assert.equal(await counter.isVisible(),false);
    await fps.check();assert.equal(await counter.innerText(),'50 FPS');
    assert.equal(await counter.isVisible(),true);
    await page.keyboard.press('F9');
    assert.ok(await dialog.isHidden());
    assert.ok(await counter.isHidden());
    await page.keyboard.press('F9');
    assert.ok(await counter.isVisible());
    assert.ok(await skip.isHidden());
    await press();
    await showSkip.check();
    assert.ok(await skip.isVisible());
    await page.evaluate(()=>window.periods=[40,40,40]);
    await presets.selectOption('480');
    assert.equal(await counter.innerText(),'25 FPS');
    await page.evaluate(()=>window.periods=[20,20]);
    await presets.selectOption('0');
    await fps.uncheck();assert.equal(await counter.isVisible(),false);
    const entry={id,locale,skipLabel,fps:await page.locator('#fps-label').innerText(),label:await page.locator('#scale-label').innerText(),value,toolbar320:toolbar,viewports:[]};
    for(const [width,height] of [[960,720],[800,360],[320,460],[390,590],[640,480],[760,270]]){
      await page.setViewportSize({width,height});
      await tick();
      const bounds=await dialog.evaluate(s=>{
        const close=s.querySelector('.close').getBoundingClientRect();
        const selector=s.querySelector('#resolution').getBoundingClientRect();
        const slider=s.querySelector('#scale').getBoundingClientRect();
        const shortcut=s.querySelector('#directions').getBoundingClientRect();
        const bounds=s.getBoundingClientRect();
        return {
          overflow:s.scrollWidth-s.clientWidth,
          covered:close.bottom>selector.top&&close.left<selector.right,
          shortcutCovered:close.bottom>shortcut.top&&close.left<shortcut.right,
          visible:slider.top>=bounds.top&&slider.bottom<=bounds.bottom,
        };
      });
      assert.deepEqual(bounds,{overflow:0,covered:false,shortcutCovered:false,visible:true},id+' '+width+'×'+height);
      entry.viewports.push([width,height]);
      if(id==='de-p3'&&width===320)await shot('phone');
      if(id==='fr'&&width===800)await shot('landscape');
      if(id==='en-GB'&&width===960)await shot('desktop');
    }
    report.profiles.push(entry);
    await close();
    await page.locator('#home').click();
    await page.setViewportSize({width:960,height:720});
  }
  // Existing display preferences can lack a scale or have stale options.
  for(const [stored,height,scale,msaa] of [
    [{height:600,msaa:8},600,1,8],
    [{height:0,scale:2.25,msaa:2},0,2.25,2],
    [{height:0,scale:1.2,msaa:16},0,1,0],
    [null,0,1,0],
  ]){
    await page.evaluate(v=>localStorage.setItem('laura.display.v1',JSON.stringify(v)),stored);
    await page.reload();await tick();
    assert.deepEqual([+await presets.inputValue(),+await edit.inputValue(),+await samples.inputValue()],[height,scale,msaa]);
    assert.ok(await page.locator('#show-skip').isChecked());
  }
  report.preferenceMigration=true;
  await press();
  const box=await edit.boundingBox();
  await page.touchscreen.tap(box.x+box.width-2,box.y+box.height/2);
  assert.equal(await edit.inputValue(),'5');
  report.touchEnd=+await edit.inputValue();
  await reset.click();
  await close();
  await page.locator('[data-profile="en-GB"]').tap();
  await tick();
  const cog=page.locator('#graphics'),toggle=page.locator('#show-cog');
  const cdp=await page.context().newCDPSession(page);
  const key=async(i,down)=>{
    await page.evaluate(([i,v])=>pad.buttons[i].pressed=v,[i,down]);
    await tick();
  };
  report.overlays=await checkOverlays(page,{tick,prefs,press,close,key,cdp});
  // The separate, persistent cogwheel preference still works after F9.
  await cog.tap();
  await toggle.uncheck();
  await page.keyboard.press('F9');
  assert.equal(await toggle.isChecked(),false);
  assert.equal(await dialog.isVisible(),false);
  await page.keyboard.press('F9');await tick();
  assert.equal(await cog.isVisible(),false);
  assert.equal((await prefs()).cog,false);
  assert.equal(await page.evaluate(()=>document.activeElement.tagName),'CANVAS');
  assert.deepEqual(await page.evaluate(()=>inputs),[]);
  await page.reload();await tick();
  assert.equal(await cog.isHidden(),true);
  report.f9={repeatEvents:5,surfaceAtHiddenCog:'CANVAS',persisted:false,modalKeptOpen:false};
  const inputs=JSON.parse(await fs.readFile('original-game-decompiled/openspace/controls.json','utf8'));
  const scan=scanCodes.F9;
  assert.equal(scan,0x43);
  report.f9.scanCode=scan;
  report.f9.retailTables=Object.entries(inputs).map(([family,{records}])=>{
    const matches=records.filter(r=>r.program.some(([op])=>op===scan));
    assert.deepEqual(matches,[]);
    return {family,records:records.length,matches:matches.length};
  });
  assert.equal(report.f9.retailTables.length,8);
  await page.locator('[data-profile="en-GB"]').tap();
  await tick();
  const full=await page.locator('#full').boundingBox();
  await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:full.x+10,y:full.y+10}]});
  await page.waitForTimeout(730);
  await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
  await tick();
  assert.equal(await dialog.isVisible(),true);
  assert.equal(await page.evaluate(()=>!!document.fullscreenElement),false);
  await toggle.tap();await close();
  assert.equal(await cog.isVisible(),true);
  report.touchRestore=true;
  await page.keyboard.press('F9');
  await tick();
  const tap=async i=>{await key(i,true);await key(i,false);};
  const focus=()=>page.evaluate(()=>document.activeElement.id);
  await key(11,true);await tick();await tick();
  assert.ok(await cog.isVisible());
  assert.ok(await dialog.isHidden());
  await key(11,false);
  await tap(11);
  assert.ok(await dialog.isVisible());
  assert.equal(await focus(),'resolution');
  await tap(15);
  assert.equal(await presets.inputValue(),'360');
  await tap(13);await tap(14);
  assert.equal(await edit.inputValue(),'0.75');
  assert.equal(await actual.innerText(),'360 × 270 · 0.75× · MSAA Off');
  await tap(13);await tap(0);
  assert.equal(await edit.inputValue(),'1');
  assert.equal(await presets.inputValue(),'360');
  await tap(13);await tap(15);
  assert.equal(await samples.inputValue(),'2');
  await tap(13);await tap(0);
  assert.equal(await page.locator('#mobile').isChecked(),false);
  await tap(13);await tap(0);
  assert.equal(await toggle.isChecked(),false);
  await tap(0);
  assert.equal(await toggle.isChecked(),true);
  await tap(13);await tap(0);
  assert.equal(await focus(),'show-skip');
  assert.equal(await page.locator('#show-skip').isChecked(),false);
  assert.ok(await page.locator('#skip').isHidden());
  await tap(1);
  assert.equal(await dialog.isVisible(),false);
  assert.equal(await cog.isVisible(),true);
  await tap(11);await tap(11);
  assert.equal(await dialog.isVisible(),false);
  assert.deepEqual(await page.evaluate(()=>inputs),[]);
  report.controller={restoreThenOpen:true,heldR3:true,closeViaBAndR3:true,preferences:await prefs(),strayInputs:0};
  await tap(0);
  const resumed=await page.evaluate(()=>inputs.map(({code,down})=>[code,down]));
  assert.deepEqual(resumed,[['Space',true],['Space',false]]);
  report.controller.resumed=resumed;
  await page.evaluate(()=>mockWorker.onmessage({data:{kind:'network',info:{name:'example.bin',status:503,manual:true}}}));
  await tick();
  assert.equal(await page.locator('#retry').isVisible(),true);
  await tap(0);
  assert.equal(await page.locator('#network').isHidden(),true);
  assert.equal(await page.evaluate(()=>inputs.length),2);
  report.controller.networkRetries=await page.evaluate(()=>retried);
  assert.equal(report.controller.networkRetries,1);
  await press();
  await page.evaluate(()=>window.fail=true);
  await samples.selectOption('8');
  report.failureMessage=await limit.innerText();
  assert.match(report.failureMessage,/Allocation failed.*480 × 360 → 960 × 720.*8× → 2×/);
  await page.evaluate(()=>window.fail=false);
  await samples.selectOption('2');
  assert.equal(await limit.isVisible(),false);
  assert.deepEqual(report.errors,[]);
  report.pass=true;
  await fs.writeFile(out+'/ui.json',JSON.stringify(report,null,2)+'\n');
  console.log('Display UI passed',report.steps.length,'stops,',report.profiles.length,'profiles,',report.profiles[0].viewports.length,'viewports');
}finally{
  await browser.close();
}
