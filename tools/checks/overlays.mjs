// Shared by the real edition openings and the deterministic display fixture.
import assert from 'node:assert/strict';

export function checkSkipLabel(locale,label){
  const expected={
    nl:'Knop ‘Overslaan’ tonen','en-GB':'Show skip button','en-US':'Show skip button',
    fr:'Afficher le bouton « Passer »',de:'Überspringen-Taste anzeigen',
    it:'Mostra il pulsante Salta',es:'Mostrar botón de saltar',
    'pt-BR':'Mostrar botão Pular','pt-PT':'Mostrar botão Saltar',
  };
  assert.equal(label,expected[locale],locale+' skip preference');
}

// Called only by scale/ui.mjs with its mock worker, real DOM, keyboard and
// browser touch events and an injected standard gamepad.
export async function checkOverlays(page,{tick,prefs,press,close,key,cdp}){
  const el=id=>page.locator('#'+id);
  const message=data=>page.evaluate(data=>mockWorker.onmessage({data}),data);
  const state=(scene,state=9)=>message({kind:'state',scene,state});
  const token=token=>message({kind:'skip',token});
  const hidden=async()=>{
    const masks=await page.evaluate(()=>Array.from(document.querySelectorAll(
      '#touch,#touch button,#stick,#name-keys,#toolbar button,#fps,#network,#retry,#settings,#status'
    )).filter(el=>el.getClientRects().length).map(el=>el.id||el.dataset.action));
    assert.deepEqual(masks,[],'An added control still has a box while hidden');
    assert.ok(await el('caption').isVisible());
    assert.equal(await el('caption').textContent(),'In-game subtitle');
  };
  const f9=async()=>{
    await page.keyboard.press('F9');
    await tick();
  };
  const drain=()=>page.evaluate(()=>inputs.splice(0));
  const show=el('show-skip'),fps=el('show-fps'),button=el('skip');
  const report={cases:[]};
  await message({kind:'caption',text:'In-game subtitle'});
  await press();
  await fps.check();
  await close();
  await tick();
  await page.evaluate(()=>testContext.suspend());
  await el('unmute').waitFor();
  const positions=await page.evaluate(()=>Array.from(document.querySelectorAll('#toolbar button,#stick,#actions button'))
    .map(e=>e.getBoundingClientRect()).filter(b=>b.width).map(b=>[b.x+b.width/2,b.y+b.height/2]));
  assert.equal(positions.length,11);
  const saved=await prefs();
  await page.keyboard.down('F9');
  for(let i=0;i<5;i++){
    await page.keyboard.down('F9');
    await hidden();
  }
  await page.keyboard.up('F9');
  await hidden();
  assert.deepEqual(await prefs(),saved);
  assert.equal(await page.evaluate(points=>points.filter(([x,y])=>document.elementFromPoint(x,y)?.tagName!=='CANVAS').length,positions),0);
  assert.equal(await page.evaluate(()=>testContext.state),'suspended');
  await f9();
  assert.ok(await el('unmute').isVisible());
  assert.equal(await page.evaluate(()=>testContext.state),'suspended');
  await el('unmute').click();
  await el('unmute').waitFor({state:'hidden'});
  assert.equal(await page.evaluate(()=>testContext.state),'running');
  report.hiddenHitTests=positions.length;
  report.audioStatePreserved=true;

  // Inject the next token as soon as the worker receives each command.
  // Any key repeat, held pad or synthetic click must leave that token alone.
  for(const enabled of [true,false]){
    await press();
    await show.setChecked(enabled);
    await close();
    await tick();
    assert.equal((await prefs()).showSkip,enabled);
    for(const masked of [false,true]){
      if(masked)await f9();
      for(const scene of ['3rdfloor','intro']){
        await state(scene);
        await tick();
        for(const method of ['E','Square','tap']){
          const current=scene==='intro'?'intro':'dialogue-3';
          await token(current);
          await page.evaluate(()=>{window.nextToken='dialogue-4';});
          assert.equal(await button.isVisible(),enabled&&!masked);
          assert.equal(await el('fps').isVisible(),!masked);
          if(masked)await hidden();
          if(method==='E'){
            await page.keyboard.down('e');
            await page.keyboard.down('e');
            await page.keyboard.up('e');
          }else if(method==='Square'){
            await key(2,true);
            await tick();
            await key(2,false);
          }else await page.touchscreen.tap(480,360);
          await tick();
          assert.deepEqual(await drain(),[{kind:'skip',token:current}],method+' on '+scene);
          report.cases.push({scene,method,enabled,masked});
        }
      }
      // The intro ended while the toolbar was gone. Its button cannot
      // return when the player restores the other controls.
      await token(null);
      await state('3rdfloor');
      if(masked){
        await page.setViewportSize({width:360,height:720});
        await tick();
        await hidden();
        await page.setViewportSize({width:960,height:720});
        await tick();
        await hidden();
        await f9();
      }
      assert.ok(await el('stick').isVisible());
      assert.ok(await button.isHidden());
      assert.ok(await el('fps').isVisible());
    }
  }
  assert.equal(await page.evaluate(()=>testContext.state),'running');
  await token('dialogue-5');
  assert.ok(await button.isHidden());
  await press();
  await show.check();
  await f9();
  await hidden();
  assert.equal(await page.evaluate(()=>document.activeElement.tagName),'CANVAS');
  const touches=(type,touchPoints=[])=>cdp.send('Input.dispatchTouchEvent',{type,touchPoints});
  await touches('touchStart',[{x:300,y:360,id:1},{x:660,y:360,id:2}]);
  await el('graphics').waitFor({timeout:3000});
  await touches('touchEnd');
  await tick();
  assert.ok(await button.isVisible());
  assert.deepEqual(await drain(),[],'Restoring overlays skipped a line');
  report.twoFingerRestore=true;

  await f9();
  await message({kind:'progress',received:5,total:10});
  await message({kind:'network',info:{name:'example.bin',status:503,manual:true}});
  await hidden();
  await f9();
  assert.ok(await el('retry').isVisible());
  assert.ok(await el('status').isVisible());
  await message({kind:'network',info:null});
  await message({kind:'waiting',stage:null});
  await token(null);
  await message({kind:'state',scene:'marelle_4',state:19,editing:true,name:'Liv'});
  assert.ok(await el('name-keys').isVisible());
  await f9();
  await hidden();
  await page.keyboard.press('e');
  assert.deepEqual((await drain()).map(({code,down})=>[code,down]),[['KeyE',true],['KeyE',false]]);
  await f9();
  await state('3rdfloor');
  await token('dialogue-6');
  await press();
  await show.uncheck();
  await f9();
  await hidden();
  await page.reload();
  await tick();
  assert.ok(await el('graphics').isVisible(),'F9 must not overwrite saved preferences');
  await page.locator('[data-profile="en-GB"]').tap();
  await tick();
  assert.ok(await el('fps').isVisible());
  assert.ok(await button.isHidden());
  await press();
  assert.equal(await show.isChecked(),false);
  report.relaunched=await prefs();
  await show.check();
  await fps.uncheck();
  await close();
  await f9();
  await f9();
  assert.ok(await button.isVisible());
  assert.ok(await el('fps').isHidden());
  return report;
}
