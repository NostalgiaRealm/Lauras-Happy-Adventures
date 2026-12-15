// Extra-content diagnostic variant of ../play.mjs. A route token map:scene
// invokes the guest's own native level loader. Every subsequent actor approach
// and interaction uses ordinary keyboard input. Keep separate from story logs.
// The browser profile is disposable. Command lines are recorded for repetition.
import fs from 'node:fs';
import {chromium} from 'playwright';
import readline from 'node:readline';
import path from 'node:path';
const dir=process.env.OUT||'work/parity/play',locale=process.env.LOCALE||'en-GB',base=process.env.LAURA_URL||'http://127.0.0.1:18931/playmobil_laura/';
const fixed=process.env.LAURA_LANGUAGE_STAGE==='1';
const streaming=process.env.LAURA_STREAM_STAGE==='1';
const port=streaming?18958:fixed?18955:18954;
if(base!==`http://127.0.0.1:${port}/playmobil_laura/` || !locale.endsWith('-p3') ||
    !path.resolve(dir).startsWith(path.resolve('work/parity/editions/extra')+'/'))throw Error('Isolated P3 extras only');
const build=JSON.parse(fs.readFileSync(streaming?'work/parity/editions/stream-build.json':fixed?'work/parity/editions/language-build.json':'work/parity/editions/retested-build.json'));
const extras=JSON.parse(fs.readFileSync('evidence/parity/editions/p3-content.json')).English;
const targets=Object.fromEntries(extras.map(x=>[x.scene,new Set(x.addedModels)]));
const maps=JSON.parse(fs.readFileSync('evidence/parity/content/'+(locale.endsWith('-p3')?'p3-':'')+'maps.json'));
const names=Object.fromEntries(Object.entries(maps).map(([sn,map])=>[sn.toLowerCase(),Object.fromEntries(map.actors.map(x=>[x.ids.join(','),x.name]))]));
fs.mkdirSync(dir,{recursive:true});
const stream=fs.createWriteStream(dir+'/run.jsonl',{flags:'a'});
const log=(row)=>stream.write(JSON.stringify({time:new Date().toISOString(),...row})+'\n');

const cfg={executablePath:'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required','--mute-audio'],headless:true,hasTouch:true,viewport:{width:640,height:480}};
const checkpoint=undefined;

const browser=await chromium.launch(cfg);
const context=await browser.newContext({hasTouch:true,viewport:cfg.viewport});
const page=context.pages()[0]||await context.newPage(),key=page.keyboard;
const wait=t=>page.waitForTimeout(t);
log({locale,base,checkpoint,build,version:context.browser()?.version()});
page.on('pageerror',err=>console.error('page',err.message));
let err,token,frame,worker;
await page.exposeFunction('notifyGame',d=>{
 if(d.kind==='state'){if(!frame||d.state!==frame.state||d.scene!==frame.scene)log(d);frame=d;}
 if(d.kind==='skip'){token=d.token;log(d);}
 if(d.kind==='error'){err=d;console.error(d.message);log(d);}
});
await page.addInitScript(()=>{
 window.addEventListener('laura',e=>{if(['state','skip','error'].includes(e.detail.kind))window.notifyGame(e.detail)});
});
function install(names){
 const {m,h}=self.laura,p3=h.family==='p3',tick=p3?0x815de8:0x6fb2a8;
 const w=a=>a>0&&a<=m.u8.length-4?m.view.getUint32(a,true):0,b=a=>m.u8[a],f=a=>+m.view.getFloat32(a,true).toFixed(3);
 const mind=o=>w(w(w(o+4)+16));
 const rule=o=>{const a=mind(o);return (w(w(a+4)+8)-w(w(w(a))))/12;};
 const coords=o=>{let p=w(o+36);return p&&p<m.u8.length-56?[f(p+4),f(p+8),f(p+12),+(Math.atan2(f(p+20),f(p+16))*180/Math.PI).toFixed(2)]:[0,0,0,0];};
 const vars=o=>{
  const a=mind(o), def=w(w(a)+8), table=w(def+4),mem=w(w(a+12)+8);
  if(!a||!table||!mem)return [];
  return Array.from({length:b(def+12)},(_,i)=>{
   const at=table+i*16,p=mem+w(at),ty=w(at+4);
   if(p>m.u8.length-56)return null;
   if(ty<=2)return b(p);
   if(ty<=4)return m.view.getUint16(p,true);
   if(ty===7)return f(p);
   if(ty>=19){return Array.from({length:Math.min(b(p+4),96)},(_,k)=>w(p+8+4*k));}
   return w(p);
  });
 };
 const state=()=>{const {scene,state,actor}=h.lastFrame;return {s:scene,k:state,p:coords(actor),r:rule(actor),t:h.cinematic}};
 const actors=()=>{
  const root=w(p3?0x81833c:0x6fd7dc),all={};
  for(let o=w(root+8),i=0;o&&i<2000;o=w(o+20),i++){
   if(w(o)!==4)continue;
   const st=w(w(o+4)+4),ids=[w(st),w(st+4),w(st+8)].join(',');
   const name=names[h.lastFrame.scene.toLowerCase()]?.[ids]||ids;
   all[name]={id:o,ids,p:coords(o),r:rule(o),v:vars(o)};
  }
  return all;
 };
 let audio=[],last=0,history=[],before='',peak=0,gap=Infinity;
 const old=h.frameBoundary;
 h.frameBoundary=()=>{
  old();
  const {s,k,p,r,t}=state();
  peak=Math.max(peak,h.heap.bytesInUse);gap=Math.min(gap,h.heap.pageBump-h.heap.highWater);
  const marker=[s,k,r,t].join(',');
  if(before!==marker){history.push([w(tick),s,k,r,t,p]);before=marker;}
  let max=last;
  for(let q=w(p3?0x7d9a08:h.family==='nlit'?0x6c14a8:0x6c14a0),i=0;q&&i<128;q=w(q+44),i++){
   const id=w(q+32);
   if(id>last&&w(q+20)){audio.push([w(tick),id,w(q+4),w(w(q+20)).toString(16)]);max=Math.max(id,max);}
  }
  last=max;
 };
 const target=m.lowAlloc(32);
 self.diagnosticMap=name=>{
   if(h.family!=='p3'||!names[name]||state().k!==9||state().t)throw Error('Select a known map from idle activity');
   m.writeCStr(target,name);h.runCallback(0x408740,[target]);
   return [m.u8[0x815760],m.cstr(0x815865)];
 };
 self.probe={state,actors,read:()=>({state:state(),actors:actors(),history:history.splice(0),audio:audio.splice(0),tick:w(tick),heap:{bytes:h.heap.bytesInUse,peak,gap,cache:h.vfs.cacheBytes}})};
}
const check=()=>{if(err)throw Error(err.message);};
const until=async (fn,ms=60000)=>{let end=Date.now()+ms;while(!fn()){check();if(Date.now()>end)throw Error('timed out '+String(fn));await wait(60);}};
async function launch(){
 token=frame=err=null;
 await page.goto(base+'?debug');
 await page.locator('#languages [lang="'+locale.replace(/-p3$/,'-x-p3')+'"]').click();
 await until(()=>frame?.scene==='marelle_4',100000);
 worker=page.workers().at(-1);await worker.evaluate(install,names);await wait(850);
}
const state=()=>worker.evaluate(()=>probe.state());
const press=async (k,d=93,after=180)=>{log({key:k,d});await key.press(k,{delay:d});await wait(after)};
async function skip(n){
 const end=Date.now()+n;let previous;
 while(Date.now()<end){check();if(token&&token!==previous){previous=token;await press('e',46,90);}else await wait(70);}
}
async function fresh(){
 await press('Enter');await until(()=>frame?.state===19);await wait(350);await skip(1100);
 await press('Enter');await until(()=>frame?.editing);for(const c of 'liv')await press(c);
 await press('Enter');await until(()=>frame?.scene==='intro');await wait(900);await press('e');
 await until(()=>frame?.scene==='3rdfloor');await skip(10500);
}
const shot=async label=>{await page.screenshot({path:dir+'/'+label+'.jpg',quality:86});};
let seq=0,prev;
async function record(command){
 const full=await worker.evaluate(()=>probe.read()),a=full.actors;
 fs.writeFileSync(dir+'/live.json',JSON.stringify(full));const delta={};
 for(const [name,v] of Object.entries(a)){
  const old=prev?.actors[name];
  if(old&&prev.state.s===full.state.s&&v.r===old.r&&JSON.stringify(v.v)===JSON.stringify(old.v))continue;
  const diff={};
  for(let i=0;i<v.v.length;i++)if(JSON.stringify(v.v[i])!==JSON.stringify(old?.v[i]))diff[i]=v.v[i];
  delta[name]={r:v.r,diff};
 }
 const label=String(++seq).padStart(4,'0');
 const models=maps[full.state.s.toLowerCase()]?.actors||[];
 const added=Object.fromEntries(models.filter(actor=>targets[full.state.s.toLowerCase()]?.has(actor.model)&&a[actor.name])
    .map(actor=>[actor.name,{r:a[actor.name].r,p:a[actor.name].p,ids:a[actor.name].ids}]));
 log({...full,actors:undefined,delta,added,label,command});
 console.log(label,JSON.stringify(full.state),'change',Object.keys(delta).filter(n=>n!=='Kim'&&n!=='Global').join(' ').slice(0,115),'voice',full.audio.filter(x=>x[2]>1).map(x=>x[3]).slice(-5).join(' '));
 prev=full;
}
const env={page,worker,key,wait,press,skip,check,until,state,shot,log,token:()=>token,frame:()=>frame,dir};
try{
 await launch();env.worker=worker;
 if(process.argv.includes('fresh'))await fresh();
 await record('start');console.log('READY');
 for await(const line of readline.createInterface({input:process.stdin,terminal:false})){
  if(line.trim()==='exit')break;
  try{
   fs.appendFileSync(dir+'/route.txt',line+'\n');
   const {run}=await import('../actions.mjs?rev='+Date.now());
   for(const cmd of line.trim().split(/\s+/)){
    if(cmd.startsWith('map:')){
      const name=cmd.slice(4);
      const result=await worker.evaluate(s=>diagnosticMap(s),name);
      log({diagnosticMap:name,result});
      await until(()=>frame?.scene===name&&frame?.state===9,115000);await wait(850);
    }else if(cmd==='fresh')await fresh();
    else if(cmd==='reload'){await launch();env.worker=worker;}
    else if(cmd!=='')await run(env,cmd);
    await record(cmd);
   }
   await shot('last');
  }catch(e){console.error('command error:',e.message);log({issue:e.message});await shot('issue');}
  console.log('READY');
 }
} finally{await context.close();await browser?.close();stream.end();process.stdin.destroy();}
