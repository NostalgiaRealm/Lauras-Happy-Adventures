// One short player route per invocation. All refusal tests are loopback-only.
// node tools/checks/web-route.mjs chromium normal [work/v113/stale-111/dist]
import {chromium,firefox,webkit} from 'playwright';
import fs from 'node:fs';
import {extname,join} from 'node:path';
import {createServer} from 'node:http';
import {createHash} from 'node:crypto';
import assert from 'node:assert/strict';
import {position,savedFiles} from './upgrade-play.mjs';
import {run} from '../parity/actions.mjs';

const [platform='chromium',scenario='normal',old]=process.argv.slice(2);
const previous=!!old,root=old||process.env.LAURA_DIST||'dist';
assert.ok(['normal','clean','rate','seconds','date','manual','damaged','switch','worker','deferred','stale'].includes(scenario));
assert.ok(['chrome','chromium','firefox','webkit'].includes(platform));
const dir=process.env.OUT||'work/v113/'+(previous?'old-':'')+platform+'-'+scenario;
fs.mkdirSync(dir,{recursive:true});
const sha=b=>createHash('sha256').update(b).digest('hex');
const read=p=>fs.readFileSync(join(root,p));
const index=JSON.parse(read('assets/editions/en-GB.json'));
const phase=new Map();
for(const [stage,ids] of Object.entries(index.warm))
  for(const id of ids)phase.set('assets/packs/'+index.blocks[id][0]+'.bin',stage);
const records=[],report={platform,scenario,version:previous?'1.1.1':JSON.parse(fs.readFileSync('package.json')).version,
  worker:sha(read('source/web/worker.js')),steps:[],errors:[],notices:[],demands:[],status:'running'};
let step='boot',release=false,windowStart=0,count=0,deadline=0;
const faults=new Set(),start=Date.now();
let attempts=0,backgroundName;
function stats(){
  const accepted=records.filter(r=>r.status===200),packs=accepted.filter(r=>r.name.endsWith('.bin'));
  return {ms:Date.now()-start,requests:records.length,accepted:accepted.length,
    refused:records.filter(r=>r.status>=400).length,bytes:accepted.reduce((s,r)=>s+r.bytes,0),
    uniquePacks:new Set(packs.map(r=>r.name)).size,packRequests:packs.length,demands:report.demands.length};
}
const server=createServer((req,res)=>{
  const raw=new URL(req.url,'http://127.0.0.1').pathname;
  const name=raw.slice(1)||'index.html';
  if(!/^(?:index\.html|(?:game|media|source|assets)\/[\w./-]+)$/.test(name) ||
     name.split('/').includes('..') || !fs.existsSync(join(root,name))){
    res.writeHead(404);res.end();return;
  }
  const now=Date.now();
  const kind=phase.get(name)|| (name.startsWith('assets/packs/')?'other':'bootstrap');
  const row={name,ms:now-start,step,kind,status:200,bytes:0};
  if(process.env.TRACE && !name.endsWith('.bin'))console.log('fetch',name);
  records.push(row);
  const object=name.endsWith('.bin'),managed=object||name.endsWith('.json')||
    scenario==='worker'&&name==='source/web/worker.js';
  const headers={'Cache-Control':object?'public, max-age=31536000, immutable':'no-cache',
    'Content-Type':({'.js':'text/javascript','.css':'text/css','.html':'text/html','.json':'application/json',
      '.webp':'image/webp','.ico':'image/x-icon'})[extname(name)]||'application/octet-stream',
    'Cross-Origin-Opener-Policy':'same-origin','Cross-Origin-Embedder-Policy':'require-corp',
    'Cross-Origin-Resource-Policy':'same-origin'};
  if((scenario==='stale'||platform==='webkit')&&name==='index.html')
    headers['Content-Security-Policy']=report.policy="default-src 'self'; img-src 'self' data:; script-src 'self' 'wasm-unsafe-eval' blob:; worker-src 'self' blob:";
  const throttle=(status,retry)=>{
    row.status=status;
    headers['Cache-Control']='no-store';
    headers['Content-Type']='text/html';
    if(retry!==undefined)headers['Retry-After']=row.retry=retry;
    deadline=Math.max(deadline,now+(retry===undefined?1000:retry==='1'?1000:retry==='0'?100:Date.parse(retry)-now));
    res.writeHead(status,headers);res.end('<html>Simulated refusal</html>');
  };
  if(managed){
    if(scenario==='stale'){
      const problem=name.endsWith('.json')?name:kind==='intro'?'404':
        step==='downstairs'&&object?'416':null;
      if(problem&&!faults.has(problem)){
        faults.add(problem);
        if(name.endsWith('.json')){
          const obsolete=fs.readFileSync(join(process.env.PREVIOUS_DIST||'work/v113/stale-111/dist',name));
          assert.notEqual(sha(obsolete),sha(read(name)));
          row.stale=sha(obsolete);row.bytes=obsolete.length;
          res.writeHead(200,headers);res.end(obsolete);return;
        }
        row.status=Number(problem);
        res.writeHead(row.status,headers);res.end('missing');return;
      }
    }
    if(now<deadline-65)row.duringCooldown=deadline-now;
    if(scenario==='rate'){
      if(now-windowStart>=1000){windowStart=now;count=0;}
      if(++count>12)return throttle(429);
    }
    if((scenario==='manual'||scenario==='worker')&&!release)return throttle(429,'0');
    if(scenario==='deferred'&&kind==='intro'){
      backgroundName??=name;
      if(name===backgroundName && ++attempts<=7)return throttle(503,'0');
    }
    // First refusal while selecting an edition, one speculative intro read
    // and one non-preloaded pack on the next flight of stairs.
    const fault=name.endsWith('/en-GB.json')?'startup':kind==='intro'?'background':
      step==='downstairs'&&object?'transition':null;
    if(['seconds','date','damaged'].includes(scenario) && fault && !faults.has(fault)){
      faults.add(fault);
      if(scenario==='seconds')return throttle(429,'1');
      if(scenario==='date')return throttle(503,new Date(now+1650).toUTCString());
      if(scenario==='damaged'){
        const data=read(name);headers['Cache-Control']='no-store';
        if(fault==='startup'){row.status=200;res.writeHead(200,headers);res.end('<html>Unavailable</html>');return;}
        if(fault==='background'){
          row.status=206;res.writeHead(206,{...headers,'Content-Range':'bytes 1-3/'+data.length});res.end(data.subarray(1,4));return;
        }
        data[4]^=1;row.corrupt=true;res.writeHead(200,headers);res.end(data);return;
      }
    }
  }
  const data=read(name);
  row.bytes=data.length;
  row.sha256=sha(data);
  if(object)assert.equal(name.split('/').pop(),row.sha256+'.bin');
  res.writeHead(200,{...headers,'Content-Length':row.bytes});res.end(data);
});
await new Promise(r=>server.listen(0,'127.0.0.1',r));
const url='http://127.0.0.1:'+server.address().port+'/';
const chosen={chrome:chromium,chromium,firefox,webkit}[platform];
const config=platform==='chrome'||platform==='chromium'?{
  ...(platform==='chrome'?{executablePath:process.env.CHROME||'/usr/bin/google-chrome'}:{}),
  args:['--enable-unsafe-swiftshader','--use-angle=swiftshader','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required','--mute-audio']
}:platform==='firefox'?{firefoxUserPrefs:{'webgl.force-enabled':true,'media.autoplay.default':0},headless:false}:{};
let browser,page;
function write(){
  fs.writeFileSync(join(dir,'result.json'),JSON.stringify(report,null,2)+'\n');
  fs.writeFileSync(join(dir,'requests.json'),JSON.stringify(records,null,1)+'\n');
}
try{
  const options={viewport:{width:640,height:480},serviceWorkers:'block'};
  if(scenario==='switch'||process.env.PERSISTENT){
    // Measure a normal player's disk cache with a disposable new profile.
    // A private window can evict responses after only a few tens of MiB.
    browser=await chosen.launchPersistentContext('',{...config,...options});
    report.profile='disposable persistent';
    report.browser=browser.browser().version();
    page=browser.pages()[0]||await browser.newPage();
  }else{
    browser=await chosen.launch(config);
    report.browser=browser.version();
    page=await browser.newPage(options);
  }
  page.on('pageerror',e=>report.errors.push(e.message));
  const noShots=process.env.NO_SHOTS==='1';
  report.screenshots=!noShots;
  report.policyWarnings=[];
  page.on('console',m=>{
    if(m.type()!=='error')return;
    const text=m.text().slice(0,200);
    if(/Content Security|Content-Security-Policy/i.test(text))report.policyWarnings.push(text);
    console.log(text);
  });
  let frame,token,issue;
  await page.exposeFunction('eventLog',d=>{
    if(d.kind==='network' && d.info)report.notices.push({...d.info,at:Date.now()-start});
    if(d.kind==='error')issue=d.message;
    if(d.kind==='state')frame=d;
    if(d.kind==='range')report.demands.push({bytes:d.length,id:d.chunk,step});
    if(d.kind==='skip')token=d.token;
    if(d.kind==='ready')report.backend=d.fallback?'Asyncify':'JSPI';
  });
  await page.addInitScript(()=>{
    window.peak=0;window.frames=0;
    const play=AudioBufferSourceNode.prototype.start;
    AudioBufferSourceNode.prototype.start=function(...args){
      if(this.buffer&&this.context.state==='running')for(const v of this.buffer.getChannelData(0))window.peak=Math.max(peak,Math.abs(v));
      return play.apply(this,args);
    };
    addEventListener('laura',({detail:d})=>{
      if(d.kind==='present')window.frames=d.frames;
      if(['error','skip','network','state','range','ready'].includes(d.kind))window.eventLog(d);
    });
  });
  const wait=ms=>page.waitForTimeout(ms);
  const key=page.keyboard;
  const press=async(k,ms=140,rest=240)=>{await key.press(k,{delay:ms});await wait(rest);};
  function check(){if(issue||report.errors.length)throw Error(issue||report.errors[0]);}
  const until=async(fn,label,max=70000)=>{
    const end=Date.now()+max;
    let logged=0;
    while(!await fn()){
      check();
      if(Date.now()>logged+5000){
        const status=await page.locator('#status').textContent();
        if(process.env.TRACE)console.log(label,status,records.length,frame?.scene,frame?.state);
        if(status.includes('Unable to start')||status.startsWith('HTTP '))throw Error(status);
        logged=Date.now();
      }
      if(Date.now()>end)throw Error('Timeout '+label+' '+JSON.stringify([frame?.scene,frame?.state,token,await page.locator('#status').textContent()]));
      await wait(65);
    }
  };
  const scene=(s,n=9)=>until(()=>frame?.scene===s&&frame?.state===n,s+'/'+n);
  async function mark(label,shot=false){
    check();
    const row={label,...stats(),scene:frame?.scene,state:frame?.state,p:frame?.position,
      ...(await page.evaluate(()=>({peak,frames})))};
    report.steps.push(row);write();console.log(label,row.ms,row.requests,row.refused,row.demands,row.frames);
    // Playwright's WebKit screenshot inserts a temporary body {} style to
    // synchronize animations. Use NO_SHOTS=1 to test CSP without that style.
    if(shot&&!noShots)await page.screenshot({path:join(dir,label+'.png'),timeout:15000,caret:'initial'});
  }
  const skip=async ms=>{
    let last;
    const end=Date.now()+ms;
    while(Date.now()<end){
      check();
      if(token&&last!==token){last=token;await press('e',95,125);}
      else await wait(65);
    }
  };
  const select=async id=>{
    frame=token=null;
    step='choosing-'+id;
    await page.locator('[data-profile="'+id+'"]').click();
    await scene('marelle_4');await wait(800);
    report.host=page.workers().length?'worker':'page';
    if(scenario==='switch'){
      // Avoid interrupting any in-flight speculative response by leaving
      // during its transfer. Observe the queue without priming the cache.
      const realm=page.workers().at(-1)||page;
      await until(()=>realm.evaluate(()=>self.laura.h.vfs.pendingBlocks.size===0),'settled');
      await wait(300);
    }
    await mark('menu-'+id,scenario!=='switch');
  };
  const home=async()=>{await page.locator('#home').click();await page.locator('#languages').waitFor({state:'visible'});};
  await page.goto(url+'?debug&reads');
  await page.locator('[data-profile="en-GB"]').waitFor({timeout:12500});
  await mark('chooser');
  if(scenario==='stale'){
    await page.evaluate(()=>{
      const Base=window.Worker;
      window.Worker=class extends Base{
        constructor(){window.Worker=Base;throw new Error('Test blocked worker');}
      };
    });
    await page.locator('[data-profile="en-GB"]').click();
    await page.waitForFunction(()=>document.querySelector('#status').textContent==='Test blocked worker');
    await home();
    await mark('recovered-chooser');
  }
  if((scenario==='manual'||scenario==='worker')&&!previous){
    await page.locator('[data-profile="en-GB"]').click();
    await page.locator('#retry').waitFor({state:'visible',timeout:15000});
    report.retryText=await page.locator('#network').textContent();
    assert.match(report.retryText,scenario==='manual'?/en-GB\.json.*429.*Retry/:/worker\.js.*429.*Retry/);
    await mark('waiting',true);release=true;await page.locator('#retry').click();
    await scene('marelle_4');await wait(800);await mark('menu-en-GB');
  }else await select('en-GB');
  if(scenario==='switch'){
    const steps=['de','en-GB','en-GB-p3','en-GB'];
    for(const id of steps){
      await home();const first=records.length;
      await select(id);
      const packs=records.slice(first).filter(row=>row.name.endsWith('.bin'));
      const repeated=packs.filter(row=>records.slice(0,first).some(r=>r.name===row.name));
      assert.equal(repeated.length,0,'downloaded an already cached pack');
    }
    report.status='passed';
  }else{
    step='notebook';
    await press('Enter');await scene('marelle_4',19);await wait(440);await skip(1100);
    await press('Enter');await until(()=>frame?.editing,'name');
    for(const k of 'liv')await press(k);
    await until(()=>frame?.name?.toLowerCase()==='liv','typing');
    step='intro';await press('Enter');await scene('intro');await until(()=>token==='intro','intro');
    await wait(1050);await mark('intro',true);
    step='bedroom';await press('e');await scene('3rdfloor');
    await skip(Number(process.env.ENTRY_WAIT_MS||6200));
    // On slow renderers the bedroom can be loaded while the camera still
    // owns Laura. Verify the player has control before testing movement.
    const worker=page.workers().at(-1)||page;
    const state=()=>worker.evaluate(position);
    const env={page,worker,key,wait,press,skip,check,until,state,token:()=>token,log:()=>{}};
    if(scenario!=='normal'){
      const start=Date.now(),initial=(await state()).r;
      if(initial!==1||token)await run(env,'settle:21000');
      report.entry={initial,rule:(await state()).r,extraMs:Date.now()-start};
      assert.equal(report.entry.rule,1,'camera did not release Laura');
    }
    await mark('bedroom',true);
    const before=frame.position;
    await press('ArrowDown',740,520);await mark('moved');
    assert.ok(Math.hypot(...frame.position.map((v,i)=>v-before[i]))>.1,'walking');
    assert.ok(report.steps.at(-1).peak>.001,'no audio');
    await press('Escape');await scene('3rdfloor',15);
    await page.setViewportSize({width:480,height:600});await wait(620);await mark('portrait-pause',true);
    await page.setViewportSize({width:640,height:480});await wait(410);await press('Enter');await scene('3rdfloor');
    if(scenario!=='normal'){
      step='downstairs';
      for(let i=0;i<3 && frame.scene==='3rdfloor';i++){
        const waypoints=['go:5.5:-2.77','settle:11000','go:7.98:-3.5','go:9.94:-3.63','go:10.1:0.65'];
        for(const command of waypoints)if(frame.scene==='3rdfloor')await run(env,command);
        await skip(1800);
      }
      await scene('2etage');
      await run(env,'settle:15000');
      await mark('downstairs',true);
      if(scenario==='stale'){
        assert.deepEqual([...faults].sort(),['404','416','assets/editions/en-GB.json','game/engines.json']);
        for(const row of records.filter(r=>r.stale||r.status>=400))
          assert.ok(records.some(other=>other.name===row.name&&other.sha256===sha(read(row.name))));
        assert.equal(report.notices.length,0);
      }
      if(['seconds','date','damaged'].includes(scenario))assert.deepEqual([...faults],['startup','background','transition']);
    }
    step='save';
    const savedScene=frame.scene;
    await press('Escape');await until(()=>frame?.state===15,'pause');await wait(780);
    await press('ArrowDown',140,750);await press('ArrowDown',140,750);await press('Enter');
    await scene('marelle_4');await wait(1150);
    report.slots=await page.evaluate(savedFiles);
    assert.ok(report.slots['liv#1/general000.sav']&&report.slots['liv#1/level000.sav'],'save');
    await mark('saved',true);
    await home();
    if(scenario==='normal'){
      await page.reload();await select('en-GB');await press('Enter');await scene('marelle_4',19);
      await wait(500);await skip(1200);
      assert.deepEqual(await page.evaluate(savedFiles),report.slots);
      await press('ArrowDown',160,930);await press('Enter');await scene(savedScene);
      await skip(4100);await mark('restored',true);
    }
    if(['rate','seconds','date','manual','deferred'].includes(scenario)){
      assert(stats().refused>0);
      assert(report.notices.length>0);
      if(scenario==='deferred'){
        assert.ok(attempts>=8);
        assert.equal(report.notices.some(n=>n.manual),false);
      }
      // Requests in flight when the first refusal reaches the browser
      // can arrive a few ms later. Keep their timestamps for review.
      const during=records.filter(r=>r.duringCooldown>100);
      report.inFlight=during.filter(r=>scenario==='rate'&&r.duringCooldown>=950).map(r=>r.ms);
      report.waitViolations=during.filter(r=>!report.inFlight.includes(r.ms)).map(r=>[r.ms,r.duringCooldown,r.name]);
      assert.deepEqual(report.waitViolations,[]);
    }
    assert.equal(report.errors.length,0);
    if(noShots)assert.deepEqual(report.policyWarnings,[]);
    report.status='passed';
  }
}catch(e){
  report.error=String(e.stack||e).replaceAll(process.cwd(),'.');
  if(page)await page.screenshot({path:join(dir,'error.png'),timeout:4500}).catch(()=>{});
  if(previous&&records.some(r=>r.status>=400)&&/429|503|Unable to start game/.test(report.error)){
    report.status='reproduced';console.log('reproduced old loader failure');
  }else {report.status='failed';throw e;}
}finally{
  report.total=stats();write();
  await browser?.close();server.closeAllConnections();server.close();
}
