// Local, isolated profiles only. Scripted keyboard input except the explicitly
// marked diagnostic location load and placements for collision/actor checks.
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {chromium} from 'playwright';
import {run} from '../parity/actions.mjs';
import {alternateKey} from '../../source/web/controls.js';

const mode=process.argv[2]||'keys';
const locale=({keys:'pt-BR',tree:'en-GB-p3',street:'en-GB-p3',gems:'en-GB',race:'en-GB',before:'en-GB'})[mode];
assert(locale,'Use keys, tree, street, gems, race or before');
const url=new URL(process.env.LAURA_URL||'http://127.0.0.1:18934/playmobil_laura/');
assert.equal(url.hostname,'127.0.0.1');
const output=process.env.OUT||'work/v112/gameplay/results';
const dir=output+'/'+mode;
fs.mkdirSync(dir,{recursive:true});
const records=[];
const log=row=>{records.push(row);fs.appendFileSync(dir+'/log.jsonl',JSON.stringify(row)+'\n')};
const storageState=locale==='en-GB'?fixture():undefined;
function fixture(){
  const receipt=JSON.parse(fs.readFileSync('evidence/parity/xlang/stock-caverne.json'));
  assert.equal(receipt.sourceLocale,locale);
  const state=JSON.parse(fs.readFileSync('work/parity/xlang/stock-caverne-en-gb.json'));
  assert.equal(state.cookies.length,0);
  assert.equal(state.origins.length,1);
  const [origin]=state.origins;
  assert.equal(new URL(origin.origin).hostname,'127.0.0.1');
  origin.origin=url.origin;
  const [db]=origin.indexedDB;
  assert.equal(db.name,'playmobil_laura/saves/'+locale);
  const files={};
  for(const entry of db.stores[0].records){
    if(entry.value?.directory)continue;
    const fields=Object.fromEntries(entry.valueEncoded.o.map(({k,v})=>[k,v]));
    files[fields.name.split('\\').at(-1)]=createHash('sha256').update(Buffer.from(fields.data.ta.b,'base64')).digest('hex');
  }
  assert.deepEqual(files,receipt.sha256);
  log({savedGame:'Unmodified original UK autosave',files:Object.keys(files).length});
  return state;
}
for(const profile of ['fr','fr-p3','de','de-p3','en-GB','en-GB-p3','en-US','es','it','nl','pt-BR','pt-PT']){
  assert.equal(alternateKey('CapsLock',profile),['de','pt-PT','pt-BR'].includes(profile)?'ShiftLeft':undefined);
  assert.equal(alternateKey('KeyW',profile),['de-p3','nl'].includes(profile)?undefined:'KeyZ');
  assert.equal(alternateKey('KeyY',profile),profile==='de-p3'?'KeyZ':undefined);
  assert.equal(alternateKey('KeyY',profile,'z'),'KeyZ');
  assert.equal(alternateKey('KeyW',profile,'Z'),'KeyZ');
}
function probe(){
  const {m,h}=self.laura;
  const w=p=>p>0&&p+4<=m.u8.length?m.view.getUint32(p,true):0,f=p=>+m.view.getFloat32(p,true).toFixed(4);
  const state=()=>{
    const {actor,scene,state}=h.lastFrame;
    if(!actor)return {s:scene,k:state};
    const p=w(actor+36),mind=w(w(w(actor+4)+16));
    return {s:scene,k:state,t:h.cinematic,r:(w(w(mind+4)+8)-w(w(w(mind))))/12,
      p:[f(p+4),f(p+8),f(p+12),+(Math.atan2(f(p+20),f(p+16))*180/Math.PI).toFixed(2)]};
  };
  const gems=()=>{
    if(h.lastFrame.scene!=='caverne'||h.family!=='efg')throw Error('UK Caverne required');
    const stones={};let portal,lumina;
    for(let o=w(w(0x6fd7dc)+8),i=0;o&&i<2000;o=w(o+20),i++){
      if(w(o)!==4)continue;
      const st=w(w(o+4)+4);
      if(w(st)===8&&w(st+4)===62&&w(st+8)===63){
        const mind=w(w(w(o+4)+16)),p=w(o+36);
        lumina={p:[f(p+4),f(p+8),f(p+12)],active:m.u8[st+28],r:(w(w(mind+4)+8)-w(w(w(mind))))/12};
      }
      if(w(st)===12&&w(st+4)===73&&w(st+8)===81){
        const mind=w(w(w(o+4)+16));
        portal=(w(w(mind+4)+8)-w(w(w(mind))))/12;
      }
      if(w(st)!==0||w(st+4)!==66)continue;
      const mind=w(w(w(o+4)+16)),v=w(w(mind+12)+8),p=w(o+36);
      stones[w(st+8)]={dead:m.u8[st+27],active:m.u8[st+28],added:w(v),p:[f(p+4),f(p+8),f(p+12)]};
    }
    const [purple,green,blue]=[0x5d114c,0x5d1180,0x5d116c].map(a=>m.u8[w(a)]);
    return {purple,green,blue,portal,lumina,stones};
  };
  // The guest operation updates the sector and physical body's last
  // position too. Changing the visible matrices alone lets the next
  // collision sweep carry Laura back to a wall along the old path.
  // This vector has the same layout as fix:1100+0090fc / P3 +00a104.
  const call=m.lowAlloc(48);
  const place=([x,y,z])=>{
    const {actor,scene,state:mode}=h.lastFrame;
    const p3=h.family==='p3';
    if(mode!==9||!actor||scene!==(p3?'village':'caverne'))throw Error('Wrong diagnostic route');
    m.u8.fill(0,call,call+48);
    m.view.setUint32(call,253,true); // Proc_SetPersoAbsolutePosition
    m.u8[call+6]=1;m.u8[call+7]=4;
    m.u8[call+14]=2;m.u8[call+15]=16; // Vector
    for(const [i,n] of [x,y,z].entries()){
      const at=call+16+8*i;
      m.view.setFloat32(at,n,true);
      m.u8[at+6]=3;m.u8[at+7]=13;
    }
    m.u8[call+47]=8;
    const next=h.runCallback(p3?0x5501c0:0x523090,[actor,call+8]);
    const pos=state().p;
    if(next!==call+40 || Math.hypot(x-pos[0],y-pos[1],z-pos[2])>.01)
      throw Error('Guest placement failed '+JSON.stringify({next,call,pos}));
  };
  function observe(){
    const old=h.frameBoundary,events={rules:[],sounds:[]};
    let last=0;
    h.frameBoundary=()=>{
      old();
      const {s,k,r}=state();
      if(k===9&&r!==events.rules.at(-1))events.rules.push(r);
      if(s!=='caverne'||h.family!=='efg')return;
      let max=last;
      for(let q=w(0x6c14a0),i=0;q&&i<128;q=w(q+44),i++){
        const id=w(q+32);
        if(id<=last||!w(q+20))continue;
        max=Math.max(id,max);
        const sound=w(w(q+20)).toString(16);
        if(['3a001f','270077','2f0029','2f002a','2f002b'].includes(sound)){
          const {purple,green,blue}=gems();
          events.sounds.push({sound,id,purple,green,blue});
        }
      }
      last=max;
    };
    self.probe.events=events;
  }
  self.probe={state,gems,place,observe,actors:()=>({iLumina:gems().lumina})};
}
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--use-angle=swiftshader','--enable-unsafe-swiftshader','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required','--mute-audio']});
try {
  const page=await browser.newPage({viewport:{width:640,height:480},storageState});
  const key=page.keyboard,wait=t=>page.waitForTimeout(t);
  let frame,token,err,worker;
  const check=()=>{if(err)throw err;};
  const until=async(fn,ms=60000)=>{const end=Date.now()+ms;while(!fn()){check();if(Date.now()>end)throw Error('Timed out '+fn);await wait(60);}};
  page.on('pageerror',error=>{err=error});
  await page.exposeFunction('notifyGame',d=>{
    if(d.kind==='state'){
      if(!frame||frame.scene!==d.scene||frame.state!==d.state||frame.editing!==d.editing||frame.name!==d.name)
        console.log('frame',d.scene,d.state,d.editing,d.name);
      frame=d;
    }
    if(d.kind==='skip')token=d.token;
    if(d.kind==='error')err=Error(d.message);
  });
  await page.addInitScript(()=>{
    localStorage.setItem('laura.display.v1',JSON.stringify({height:360,scale:.25,msaa:0,touch:false,cog:true}));
    window.addEventListener('laura',({detail})=>{
      if(['state','skip','error'].includes(detail.kind))window.notifyGame(detail);
    });
  });
  const press=async(k,ms=115,after=285)=>{await key.press(k,{delay:ms});await wait(after);check()};
  const skip=async ms=>{
    let last;
    const end=Date.now()+ms;
    while(Date.now()<end){
      if(token&&token!==last){last=token;await press('e',66,90);}
      else await wait(60);
    }
  };
  const state=()=>worker.evaluate(()=>self.probe.state());
  const gems=()=>worker.evaluate(()=>self.probe.gems());
  const observe=()=>worker.evaluate(()=>self.probe.observe());
  const events=()=>worker.evaluate(()=>self.probe.events);
  const poll=async(fn,ms=5500)=>{
    const end=Date.now()+ms;
    while(!await fn()){check();if(Date.now()>end)throw Error('Timed out '+fn);await wait(70);}
  };
  const turn=async direction=>{
    if(token)await skip(1100);
    const angle=p=>(direction-p[3]+900)%360-180;
    const began=Date.now();
    let delta=angle((await state()).p);
    while(Math.abs(delta)>8&&Date.now()-began<4500){
      const code=delta>0?'ArrowLeft':'ArrowRight',sign=Math.sign(delta);
      await key.down(code);
      try{
        while(Math.abs(delta)>8&&sign===Math.sign(delta)&&Date.now()-began<4500){
          await wait(14);delta=angle((await state()).p);
        }
      }finally{await key.up(code);}
      await wait(160);delta=angle((await state()).p);
    }
    const result=await state();
    log({turn:direction,result});assert(Math.abs(angle(result.p))<20,'Turn to '+direction);
  };
  const place=async p=>{log({diagnosticPosition:p});await worker.evaluate(p=>self.probe.place(p),p);await wait(760)};
  const shot=async label=>{
    const result={label,state:await state()};
    if(locale==='en-GB'&&result.state.s==='caverne')result.inventory=await gems();
    console.log(JSON.stringify(result));log(result);
    await page.screenshot({path:dir+'/'+label+'.png',timeout:8500});
    return result;
  };
  const route=async commands=>{
    const env={page,worker,key,press,wait,state,skip,check,token:()=>token,log,shot};
    for(const cmd of commands.split(' ')){await run(env,cmd);log({cmd,state:await state()});}
  };
  async function launch(){
    frame=token=null;
    await page.goto(url.href+'?debug');
    await page.locator('#languages [data-profile="'+locale+'"]').click();
    await until(()=>frame?.scene==='marelle_4'&&frame.state===9);
    worker=page.workers().at(-1);
    await worker.evaluate(probe);
    await wait(1100);await press('Enter',220,380);await until(()=>frame?.state===19);await skip(2200);
    if(locale==='en-GB'){
      await press('ArrowDown',225,850);await press('Enter',240,2150);
      if(frame?.state===19&&!frame.editing)await press('Enter',220,420);
      await until(()=>frame?.scene==='caverne'&&frame?.state===9);
      await route('settle:9000 wait:800');
      return;
    }
    await press('Enter');await until(()=>frame?.editing);
    if(mode==='keys'){
      await press('CapsLock');
      const running=await worker.evaluate(()=>self.laura.h.keys[42]);
      log({label:'name entry',running});assert.equal(running,0);
      await press('CapsLock');
    }
    for(const c of 'wya')await press(c);
    await until(()=>frame?.name?.toLowerCase().startsWith('wya'),3800);
    log({label:'typed wya',value:frame.name});
    await press('Enter',230,1450);if(frame?.editing)await press('Enter',260);await until(()=>frame?.scene==='intro'&&frame.state===9);
    await wait(800);await press('e');await until(()=>frame?.scene==='3rdfloor'&&frame?.state===9);
    await route(locale==='en-GB-p3'?'skip:10200 settle:11000':'skip:2800 settle:11000');
  }
  await launch();
  if(mode==='keys'){
    const scans=()=>worker.evaluate(()=>[...self.laura.h.keys.keys()].filter(i=>self.laura.h.keys[i]));
    async function expect(label,expected){
      await wait(240);
      const actual=await scans();
      log({label,expected,actual});assert.deepEqual(actual,expected,label);
    }
    await shot('bedroom');
    await key.down('CapsLock');await key.down('CapsLock');await key.up('CapsLock');
    await expect('autorepeat',[42]);
    await press('ShiftLeft');await press('ShiftRight');await expect('lock survives Shift release',[42]);
    await key.down('ShiftLeft');await press('CapsLock');await expect('Shift survives lock release',[42]);
    await key.up('ShiftLeft');await expect('both released',[]);
    await press('CapsLock');await page.locator('#graphics').click();
    await expect('settings clear lock',[]);
    await press('CapsLock');await expect('settings ignore lock',[]);
    await page.locator('#settings .close').click();
    await page.waitForFunction(()=>document.activeElement?.tagName==='CANVAS',null,{timeout:3500});
    await page.evaluate(()=>{
      const input=document.createElement('input');input.id='focus-check';
      document.body.append(input);input.focus();
    });
    await press('CapsLock');
    assert.equal(await page.evaluate(()=>document.activeElement.id),'focus-check');
    await press('w');
    await expect('text focus',[]);
    assert.equal((await page.locator('#focus-check').inputValue()).toLowerCase(),'w');
    await page.evaluate(()=>{
      document.querySelector('#focus-check').remove();document.querySelector('#surface canvas').focus();
    });
    await press('CapsLock');await page.evaluate(()=>window.dispatchEvent(new Event('blur')));
    await expect('focus loss',[]);
    await key.down('KeyW');await expect('W alone',[44]);
    await key.down('KeyZ');await key.up('KeyW');await expect('Z survives W release',[44]);
    await key.up('KeyZ');await expect('jump released',[]);
    await route('settle:4500');
    await observe();
    await press('CapsLock');await expect('running',[42]);
    const start=await state();
    await press('ArrowUp',590,500);await press('CapsLock');await expect('walking',[]);
    const after=await state();
    const distance=Math.hypot(...start.p.slice(0,2).map((n,i)=>n-after.p[i]));
    const {rules}=await events();
    log({distance,start,after,rules});
    await shot('run');
    // Kim1.Rule[4] is running, [2] is walking. The bedroom wall and
    // software-rendering frame rate make a fixed distance unreliable.
    assert(rules.includes(4)&&distance>.1,'Expected movement under the guest run rule');
  }else if(locale==='en-GB-p3'){
    await worker.evaluate(()=>{
      const {m,h}=self.laura;
      if(h.family!=='p3'||h.lastFrame.scene!=='3rdfloor'||h.cinematic)throw Error('Not ready for village diagnostic');
      const p=m.lowAlloc(32);m.writeCStr(p,'village');h.runCallback(0x408740,[p]);
    });
    await until(()=>frame?.scene==='village'&&frame.state===9);
    await route('wait:900 settle:15700 wait:620');
    assert.equal((await state()).r,1,'Village arrival must be complete');
    if(mode==='street'){
      // Reproduce the market route in parity/editions/extra-en-GB-p3.txt.
      // From this point onward only keyboard actions move Laura.
      await shot('market');
      await worker.evaluate(()=>{
        const {m,h}=self.laura,old=h.frameBoundary;
        self.street=[];
        h.frameBoundary=()=>{
          old();
          const {s,k,r,p}=self.probe.state();
          if(s!=='village'||k!==9||p[0]<310||p[1]<-37)return;
          const previous=self.street.at(-1);
          if(!previous||previous[1]!==p[0]||previous[2]!==p[1]){
            self.street.push([m.u32[0x815de8>>>2],...p,r]);
          }
        };
      });
      const {bend}=JSON.parse(fs.readFileSync('evidence/parity/gameplay-1.1.2/tree-collision.json'));
      let previous,crossed=false;
      const trace=async label=>{
        const path=await worker.evaluate(()=>self.street.splice(0));
        if(path.length)fs.appendFileSync(dir+'/street.jsonl',path.map(r=>JSON.stringify(r)+'\n').join(''));
        const contacts=[];
        for(const row of path){
          if(previous&&Math.hypot(row[1]-previous[1],row[2]-previous[2])<2){
            for(let i=1;i<bend.xy.length;i++){
              const [x,y]=bend.xy[i-1],[u,v]=bend.xy[i];
              const side=point=>(u-x)*(point[2]-y)-(v-y)*(point[1]-x);
              const a=side(previous),b=side(row);
              if(a>=0||b<0)continue;
              const fraction=a/(a-b);
              const at=j=>previous[j]+fraction*(row[j]-previous[j]);
              if(at(1)<x||at(1)>u||at(3)<0||at(3)>bend.height)continue;
              contacts.push({edge:i,from:previous,to:row});
              crossed=true;
            }
          }
          previous=row;
        }
        log({trace:label,positions:path.length,contacts});
      };
      const walk=async routeText=>{
        for(const cmd of routeText.split(' ')){
          await route(cmd);
          const [,x,y]=cmd.split(':');
          const {p}=await state();
          if(Math.hypot(p[0]-x,p[1]-y)>1.1)await route('settle:2900 '+cmd);
        }
      };
      await walk('run:273:-58 run:279:-53 run:279:-46.8 run:295:-46.8 run:298:-51 run:297.7:-56 run:300:-60 run:310:-60 run:313.22:-60.72 run:319:-61:0.55 run:323:-48:0.5 run:324:-34:0.6');
      await trace('market');
      const street=await shot('street');
      assert(Math.hypot(street.state.p[0]-324,street.state.p[1]+34)<1,'Start of alley');
      for(let attempt=1;attempt<=3;attempt++){
        if(attempt===2){
          // Timed key edges (ms) from the earlier P3 input recording.
          await route('go:324.04:-34.49:.17 turn:180');
          const edges=[[0,'ArrowLeft'],[82,'ArrowUp'],[84,'ShiftLeft'],[164,'ArrowLeft'],
            [1325,'ArrowRight'],[1360,'ArrowRight'],[1671,'ArrowRight'],[1710,'ArrowRight'],
            [2384,'ArrowRight'],[2420,'ArrowRight'],[4164,'ShiftLeft'],[4547,'ArrowRight'],
            [4581,'ArrowRight'],[4633,'ArrowUp']];
          const began=Date.now(),down=new Set();
          for(const [at,code] of edges){
            await wait(Math.max(0,began+at-Date.now()));
            if(down.delete(code))await key.up(code);
            else {down.add(code);await key.down(code);}
          }
          await wait(300);
        }else await route('run:322:-29:.45');
        await trace('attempt'+attempt);
        const q=await shot('wall'+attempt);
        if(q.state.p[1]>-30.45&&q.state.p[0]>319.59)crossed=true;
        if(crossed)break;
        if(attempt<3)await route('run:324:-36:.55 run:324:-34:.6');
      }
      log({crossed});
      if(crossed){
        await route('run:308:-27:.7 run:305:-20');
        await trace('behind');await shot('contact');
        await turn(90);await press('ArrowUp',1250,750);
        await shot('east');
        await route('run:321.8:-30.9');
      }
      await walk('run:317:-32:.5 run:315.5:-30:.6 run:308:-28:.7 run:305:-24 run:305:-19');
      await trace('exit');
      const square=await shot('square');
      assert(Math.hypot(square.state.p[0]-305,square.state.p[1]+19)<1,'Reached the square');
      assert(!crossed,'Crossed the outside wall');
    }else{
      // Start at the recorded approach point. Setting the *contact* coordinate itself
      // would bypass collision history and can put Laura inside the wall.
      await place([321.912,-29.374,.021]);
      await shot('approach');
      await turn(-112);
      await key.down('ShiftLeft');await press('ArrowUp',660,410);await key.up('ShiftLeft');
      for(let i=0;i<3&&(await state()).p[1]<-27.25;i++){
        await turn(-123);await press('ArrowUp',750,390);
      }
      await turn(-112);await press('ArrowUp',580,920);
      const start=await shot('tree');
      await turn(90);await press('ArrowUp',1130,750);
      const after=await shot('east');
      const travelled=after.state.p[0]-start.state.p[0];
      log({travelled});
      await turn(0);await press('ArrowUp',1460,500);await shot('south');
      if(travelled<.45){
        await turn(40);await route('KeyZ:125 ArrowUp:610 wait:630');
        await shot('jump');
      }
      assert(Math.hypot(start.state.p[0]-319.695,start.state.p[1]+26.808)<.83,'Tree contact');
      assert(travelled>1&&after.state.p[0]>321,'Return to the street without jumping');
    }
  }else{
    const before=(await shot('resume')).inventory;
    const count=x=>[x.purple,x.green,x.blue];
    const deaths=x=>Object.values(x.stones).map(s=>s.dead);
    assert.deepEqual(count(before),[1,1,0]);
    assert.deepEqual(deaths(before),[0,0,0,1,0,0]);
    const take=async(id,name)=>{
      const ledges={68:[86.542,-81.879,-26.183],69:[108.958,-99.979,-31.274],71:[103.697,-110.079,-30.439],72:[91.057,-98.244,-34.536]};
      await place(ledges[id]||before.stones[id].p);
      if(!(await gems()).stones[id].dead)await press('KeyZ',180,1280);
      if(!(await gems()).stones[id].dead){
        await shot('retry-'+id);
        await place(before.stones[id].p);
        await press('ArrowUp',125,780);
      }
      await poll(async()=>(await gems()).stones[id].dead===1,3800);
      const now=(await shot(name)).inventory;
      assert.equal(now.stones[id].added,1);
      return now;
    };
    await observe();
    if(mode==='race'||mode==='before'){
      await worker.evaluate(()=>{
        const {m,h}=self.laura;
        const old=h.frameBoundary;
        self.frames=[];
        h.frameBoundary=()=>{
          old();
          if(self.frames.length<100&&h.lastFrame.scene==="caverne")self.frames.push({t:m.u32[0x6fb2b0>>>2],last:m.u32[0x5d1380>>>2],canSave:m.u8[0x5aacdc],g:self.probe.gems()});
        };
        // Isolated diagnostic only. Place the player on the lower purple
        // crystal and force the ten-minute periodic timer due on this tick.
        self.probe.place([95.242,-85.627,-27.385]);
        m.u32[0x5d1380>>>2]=m.u32[0x6fb2b0>>>2]-600001;
      });
      await poll(async()=>(await gems()).stones[67].dead===1);
      const samples=await worker.evaluate(async()=>{
        await self.laura.h.vfs.flush();
        return self.frames.map(({t,last,canSave,g})=>[t,last,canSave,g.purple,g.stones[67].added,g.stones[67].dead]);
      });
      log({samples});console.log(JSON.stringify(samples.slice(0,5)));
      const pickup=(await shot('pickup')).inventory;
      log(await events());
      await launch();
      const reload=(await shot('after-auto')).inventory;
      assert.equal(samples[0][0],samples[0][1],'guest autosave tick');
      assert.equal(samples[0][2],0,'guest save lock');
      if(mode==='before'){
        assert.deepEqual(samples[0].slice(3),[2,1,0]);
        assert.deepEqual(count(pickup),[2,1,0]);
        assert.deepEqual(deaths(pickup),[1,0,0,1,0,0]);
        assert.deepEqual(count(reload),[2,1,0]);
        assert.deepEqual(deaths(reload),deaths(before));
      }else{
        assert(samples.every(s=>s[4]===s[5]&&s[3]===1+s[5]),'No transient credit without removal');
        assert.deepEqual(count(pickup),[2,1,0]);
        assert.deepEqual(deaths(pickup),[1,1,0,1,0,0]);
        assert.deepEqual(count(reload),count(before));
        assert.deepEqual(deaths(reload),deaths(before));
        // Opposite order after reloading the pre-award save. Test a new
        // autosave after the animation and one of the clean blue pickups.
        await observe();
        const high=await take(68,'high-purple');
        assert.deepEqual(deaths(high),[1,1,0,1,0,0]);
        assert.equal(high.stones[67].added,0);
        const blue=await take(69,'blue');
        assert.deepEqual(count(blue),[2,1,1]);
        assert.deepEqual(deaths(blue),[1,1,1,1,0,0]);
        log(await events());
        await worker.evaluate(()=>{
          const {m}=self.laura;
          if(!m.u8[0x5aacdc])throw Error('Waiting for guest save lock');
          m.u32[0x5d1380>>>2]=m.u32[0x6fb2b0>>>2]-600001;
        });
        await wait(1250);await worker.evaluate(()=>self.laura.h.vfs.flush());
        await launch();
        const after=(await shot('committed')).inventory;
        assert.deepEqual(count(after),count(blue));
        assert.deepEqual(deaths(after),deaths(blue));
      }
    }else{
      const low=await take(67,'low-purple');
      assert.deepEqual(count(low),[2,1,0]);
      assert.deepEqual(deaths(low),[1,1,0,1,0,0]);
      assert.equal(low.stones[68].added,0);
      await place([86.542,-81.879,-26.183]);
      await press('KeyZ',180,1220);
      const spent=(await shot('spent')).inventory;
      assert.deepEqual(count(spent),count(low));
      assert.deepEqual(deaths(spent),deaths(low));
      assert.deepEqual((await events()).sounds.map(s=>s.sound),['3a001f']);
      await take(69,'blue');
      const last=await take(71,'second-blue');
      assert.deepEqual(count(last),[2,1,2]);
      assert.deepEqual(deaths(last),[1,1,1,1,1,0]);
      assert.equal(last.portal,3);
      const complete=await take(72,'green');
      assert.deepEqual(count(complete),[2,2,2]);
      assert.deepEqual(deaths(complete),[1,1,1,1,1,1]);
      await route('skip:1500 settle:8000');
      const picked=await events();log(picked);
      assert.deepEqual(picked.sounds.map(s=>s.sound),['3a001f','3a001f','3a001f','3a001f','270077']);
      assert.deepEqual(count(picked.sounds.at(-1)),[2,2,2]);
      await place([92.587,-67.984,-27.939]);
      await route('near:iLumina:1.55');
      await shot('approach');
      await route('Space:180:490 skip:2200 settle:17000');
      if(!(await events()).sounds.some(e=>e.sound==='2f0029')){
        await route('near:iLumina:1.24 Space:210:650 skip:2400 settle:17000');
      }
      const reward=(await shot('lumina')).inventory;
      const conversation=await events();log(conversation);
      assert.deepEqual(conversation.sounds.slice(-3).map(s=>s.sound),['2f0029','2f002a','2f002b']);
      assert.equal(reward.portal,1);
      await route('Tab wait:850 ArrowLeft wait:650');
      await shot('wand');
      await route('Tab wait:780 settle:7500');
      await place([119.671,-114.349,-34.298]);
      await turn(90);
      await route('Space wait:1200 ArrowUp:3700 wait:920');
      await shot('exit');
      await route('run:126.76:-114.39:.24');
      await until(()=>frame?.scene==='jardin'&&frame?.state===9,11500);
      await route('skip:2200 settle:9000');
      await shot('garden');
    }
  }
  check();
  fs.writeFileSync(dir+'/results.json',JSON.stringify({locale,browser:browser.version(),records},null,2)+'\n');
} finally {await browser.close();}
