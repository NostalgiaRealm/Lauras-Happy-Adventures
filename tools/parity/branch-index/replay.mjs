// Ordinary play only. Load one fresh copy per route and request actions through
// the browser keyboard. No DLG calls, writes to guest memory, or save editing.
import {chromium} from 'playwright';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {activeLanguage} from '../language.mjs';
import {run} from '../actions.mjs';
import {pressure} from '../pressure.mjs';

const read=file=>JSON.parse(fs.readFileSync(file,'utf8'));
const hash=file=>createHash('sha256').update(fs.readFileSync(file)).digest('hex');
const plan=read('tools/parity/branch-index/replay.json');
const {OUT,LAURA_URL}=process.env;
const base=new URL(LAURA_URL);
if(base.hostname!=='127.0.0.1'||base.protocol!=='http:')throw Error('Use an isolated local test server');
if(!/^work\/parity\/branch-index\/[a-z0-9-]+$/.test(OUT))throw Error('Use OUT=work/parity/branch-index/new-run-name');
const [revision='both',helpers='all',routes='all']=process.argv.slice(2);
const list=(arg,keys)=>{
 const values=['all','both'].includes(arg)?keys:arg.split(',');
 if(values.some(s=>!keys.includes(s)))throw Error('Choose from '+keys.join(','));
 return [...new Set(values)];
};
const layouts=read('tools/parity/branch-native/layout.json');
const matrix=read('evidence/parity/branch-index/choices.json');
const cases=[];
for(const group of list(revision,['standard','p3'])){
 const locale=group==='p3'?'en-GB-p3':'en-GB';
 const maps=read('evidence/parity/content/'+(group==='p3'?'p3-':'')+'maps.json');
 const names=Object.fromEntries(Object.entries(maps).map(([k,v])=>[k.toLowerCase(),Object.fromEntries(v.actors.map(x=>[x.ids.join(','),x.name]))]));
 const records=read('evidence/parity/branch-index/layouts/'+locale+'.json').records;
 for(const helper of list(helpers,Object.keys(plan.helpers))){
  const h=plan.helpers[helper],spec={...h,...h[group]},save='work/parity/'+spec.save+'.json';
  const storage=read(save);
  if(storage.cookies.length||storage.origins.length!==1||new URL(storage.origins[0].origin).hostname!=='127.0.0.1')throw Error(save);
  const db=storage.origins[0].indexedDB;
  if(db.length!==1||db[0].name!=='playmobil_laura/saves/'+locale)throw Error('Unexpected save locale '+save);
  storage.origins[0].origin=base.origin;
  const need=Object.values(matrix[group].choices).filter(q=>q.actor===h.actor&&
    !q.port.some(i=>matrix[group].instances[i].status==='matched')).map(q=>q.key);
  const routeList=routes==='gaps'?Object.keys(plan.routes):list(routes,Object.keys(plan.routes));
  for(const name of routeList){
   const path=[...plan.routes[name],...(helper==='mother'?plan.baby[name]:[])];
   const prompts=path.map(([menu,idx])=>{
    const item=h.scene+'/'+h.menus[menu],edge=item+'#'+idx;
    const branch=matrix[group].choices[edge];
    if(!branch||branch.actor!==h.actor)throw Error('Bad prompt '+edge);
    return {menu,item,edge,idx:+idx,...branch,voices:[item,branch.reply,branch.after].map(k=>records[k].voice[2])};
   });
   if(routes==='gaps'&&!prompts.some(p=>need.includes(p.edge)))continue;
   cases.push({group,locale,helper,name,id:[group,helper,name].join('-'),spec,save,storage,names,prompts});
  }
 }
}
if(!cases.length)throw Error('No matching cases');
const ids=cases.map(c=>c.id);
for(const id of ids)if(fs.existsSync(OUT+'/'+id))throw Error('Output already exists '+id);
fs.mkdirSync(OUT,{recursive:true});
console.log('Planned routes',ids.join(' '));

// Observe the same actor, text and sound fields as tools/parity/play.mjs.
// The observer is separate from the page's input queue.
function install({names,layout,actor}){
 const {m,h}=self.laura,p3=h.family==='p3',tick=p3?0x815de8:0x6fb2a8;
 const w=a=>a>0&&a<=m.u8.length-4?m.view.getUint32(a,true):0,b=a=>m.u8[a];
 const f=a=>+m.view.getFloat32(a,true).toFixed(3);
 const mind=o=>w(w(w(o+4)+16));
 const rule=o=>{const a=mind(o);return (w(w(a+4)+8)-w(w(w(a))))/12;};
 const coords=o=>{let p=w(o+36);return p&&p<m.u8.length-56?[f(p+4),f(p+8),f(p+12),+(Math.atan2(f(p+20),f(p+16))*180/Math.PI).toFixed(2)]:[0,0,0,0];};
 const state=()=>{
  const {scene,state:k,actor}=h.lastFrame,s=scene.toLowerCase(),p=w(layout.current),i=layout.item;
  const line=k===9&&p&&p+0x564<m.u8.length?{item:s+'/'+m.cstr(p+(p3?0x3c:0x34c)).toLowerCase(),count:b(p+i.count),choice:b(p+i.index)+1,mode:w(p+i.mode),speaker:w(p+i.speaker)}:null;
  if(line?.count>1){
   const body=w(w(line.speaker+4));
   line.speaking=!!(body && w(body+(p3?0x1a4:0x19c)));
  }
  return {s,k,p:coords(actor),r:rule(actor),t:h.cinematic,line};
 };
 const actors=()=>{
  const root=w(p3?0x81833c:0x6fd7dc),all={};
  for(let o=w(root+8),i=0;o&&i<2000;o=w(o+20),i++){
   if(w(o)!==4)continue;
   const st=w(w(o+4)+4),ids=[w(st),w(st+4),w(st+8)].join(',');
   const name=names[h.lastFrame.scene.toLowerCase()]?.[ids]||ids;
   const actor={id:o,p:coords(o),r:rule(o)};
   if(name==='Global'){
    const a=mind(o),mem=w(w(a+12)+8),table=w(w(w(a)+8)+4);
    if(mem&&table)actor.story=w(mem+w(table+16*46))|0;
   }
   all[name]=actor;
  }
  return all;
 };
 const dialogue=[],audio=[];
 let previous='',serial=0;
 const old=h.frameBoundary;
 h.frameBoundary=()=>{
  old();
  const {s,k,r,line}=state();
  const mark=JSON.stringify([s,k,r,line]);
  if(mark!==previous){dialogue.push([w(tick),s,k,r,line]);previous=mark;}
  let highest=serial;
  for(let q=w(p3?0x7d9a08:0x6c14a0),j=0;q&&j<128;q=w(q+44),j++){
   const id=w(q+32);
   if(id>serial&&w(q+20)){
    audio.push([w(tick),id,w(q+4),w(w(q+20)).toString(16).padStart(8,'0')]);
    highest=Math.max(highest,id);
   }
  }
  serial=highest;
 };
 self.probe={state,actors,read:()=>{
  const all=actors();
  return {state:state(),actor:all[actor],story:all.Global?.story,tick:w(tick),dialogue:dialogue.splice(0),
    audio:audio.splice(0),heap:{bytes:h.heap.bytesInUse,peak:h.heap.highWater,gap:h.heap.pageBump-h.heap.highWater}};
 }};
}

async function play(browser,c){
 const dir=OUT+'/'+c.id,log=row=>fs.appendFileSync(dir+'/run.jsonl',JSON.stringify({time:new Date().toISOString(),...row})+'\n');
 fs.mkdirSync(dir);
 const {spec,locale,group}=c,seen=[],expected=[];
 const result={id:c.id,locale,source:c.save,sha256:hash(c.save),actor:spec.actor,firstOffer:spec.at,decisions:[]};
 const context=await browser.newContext({hasTouch:true,viewport:{width:640,height:480},storageState:c.storage});
 const page=await context.newPage(),key=page.keyboard,wait=t=>page.waitForTimeout(t);
 let worker,frame,error,token;
 const check=()=>{if(error)throw Error(error)};
 const press=async (k,d=94,after=180)=>{log({key:k,d});await key.press(k,{delay:d});await wait(after)};
 const shot=async label=>{await page.screenshot({path:dir+'/'+label+'.jpg',quality:86,timeout:12000});};
 const skip=async n=>{
  const end=Date.now()+n;
  let previous;
  while(Date.now()<end){
   check();
   if(token&&token!==previous){
    if(guard&&!result.early&&worker){
     const line=(await state()).line;
     if(line?.count>1&&line.mode===0&&line.speaking){await heldTrial(line);return;}
    }
    previous=token;
    await press('e',46,90);
   }else await wait(70);
  }
 };
 const until=async (fn,limit,what)=>{
  const end=Date.now()+limit;
  while(!await fn()){check();if(Date.now()>end)throw Error('Timeout waiting for '+what);await wait(80);}
 };
 const state=()=>worker.evaluate(()=>probe.state());
 const observe=async command=>{
  const row=await worker.evaluate(()=>probe.read());
  log({command,...row});seen.push(...row.audio.map(v=>v[3]));
  return row;
 };
 const env={page,key,wait,press,skip,check,until,state,shot,log,token:()=>token,frame:()=>frame,dir};
 const route=async commands=>{
  for(const cmd of commands.split(/\s+/).filter(Boolean)){
   await run(env,cmd);
   const row=await observe(cmd);
   if(row.state.line?.count>1)return;
  }
 };
 const guard=process.env.QA_EARLY;
 const scans={Space:57,Enter:28,NumpadEnter:156};
 const heldTrial=async line=>{
  if(!scans[guard])throw Error('Unknown early confirmation control');
  const start=await observe('listening');
  await shot('speaking');
  // Give the translated keyboard a real confirmation edge during speech.
  // Stop that exact utterance while the confirmation remains held.
  await key.down(guard);
  let held;
  try{
   await until(()=>worker.evaluate(scan=>self.laura.h.keys[scan]===128,scans[guard]),1500,'physical key');
   held=await observe('pressed-during-speech');
   if(!held.state.line?.speaking)throw Error('Missed live speech window');
   await press('e',58,370);
   await until(async()=>!(await state()).line?.speaking,6000,'actor finishes talking');
   await wait(1400);
   const still=await observe('held-into-menu');
   if(still.state.line?.item!==line.item||still.state.line.speaking||
     still.state.line.choice!==line.choice||still.state.line.mode!==0)throw Error('Hidden choice advanced or still speaking');
   result.early={key:guard,item:line.item,start:start.tick,held:held.tick,after:still.tick,choice:line.choice};
   await shot('held');
  }finally{await key.up(guard);}
  await wait(260);
 };
 const ready=async (prompt,limit)=>{
  const end=Date.now()+limit;
  let stable=0,idle=0;
  while(Date.now()<end){
   check();
   const s=await state();
   if(guard&&!result.early&&s.line?.count>1&&s.line.mode===0&&s.line.speaking&&token){
    await heldTrial(s.line);
    continue;
   }
   if([9,57].includes(s.r)&&s.line?.count>1&&s.line.mode===0&&!s.line.speaking&&!token){
    if(s.line.item!==prompt.item)throw Error('Unexpected prompt '+s.line.item+', expected '+prompt.item);
    if(++stable>=12)return true;
   }else stable=0;
   idle=(s.r===1&&!token&&!s.line)?idle+1:0;
   if(idle>13)return false;
   await skip(120);
  }
  return false;
 };
 const ask=async (q,first)=>{
  if(first)await route(spec.approach);
  else await route(spec.face);
  for(let i=0;i<3;i++){
   const s=await state();
   if(!s.line&&!token&&s.r!==9){
    if(i>0)await route(spec.retry);
    await route('settle:4400');
    if(!(await state()).line){await press('Space',110,300);await observe('ask');}
   }
   if(await ready(q,32000))return;
  }
  throw Error('Could not open '+q.item);
 };
 try{
  log({case:c.id,save:c.save,sha256:result.sha256,locale,base:base.href,version:browser.version()});
  page.on('pageerror',e=>{error=e.message;});
  await page.exposeFunction('notifyGame',d=>{
   if(d.kind==='state')frame=d;
   if(d.kind==='skip')token=d.token;
   if(d.kind==='error')error=d.message;
  });
  await page.addInitScript(()=>window.addEventListener('laura',e=>{
   if(['state','skip','error'].includes(e.detail.kind))window.notifyGame(e.detail);
  }));
  await page.goto(base.href+'?debug',{timeout:90000});
  await page.locator('#languages [lang="'+locale.replace(/-p3$/,'-x-p3')+'"]').click();
  await until(()=>frame?.scene==='marelle_4'&&page.workers().length,100000,'title');
  worker=page.workers().at(-1);env.worker=worker;
  await until(()=>worker.evaluate(()=>!!self.laura?.m),30000,'translated code');
  await worker.evaluate(install,{names:c.names,actor:spec.actor,layout:layouts[group==='standard'?'efg':'p3']});
  await pressure(env);
  await wait(1050);
  log({activeLanguage:await worker.evaluate(activeLanguage)});
  await press('Enter');
  await until(()=>frame?.state===19,20000,'notebook');
  await skip(1900);
  await press('ArrowDown',110,720);
  await shot('notebook');await press('Enter');
  const destination=spec.startScene||spec.scene;
  await until(()=>frame?.scene?.toLowerCase()===destination,45000,'restore '+destination);
  await wait(1500);
  await route('settle:130000');
  if(spec.transfer){
   await shot('transfer');
   if(destination==='2etage'&&group==='p3'&&c.helper==='tommy'&&(await state()).p[0]<-1)
    await route('go:-4:2.79 go:-2.34:2.86 face:-1.47:2.86 Space wait:2500 settle:6500 go:4:2.86');
   await route(spec.transfer);
   await until(()=>frame?.scene?.toLowerCase()===spec.scene,28000,'transition '+spec.scene);
   await wait(1400);
   await route('settle:21000');
  }
  const start=await observe('start');
  if(start.story!==-1)throw Error('Unexpected task '+start.story+' on entering '+spec.scene);
  await shot('arrival');
  for(const [j,q] of c.prompts.entries()){
   console.log(c.id,q.edge);
   if(q.menu==='A'||q.menu==='C')await ask(q,!j);
   else if(!await ready(q,30000))throw Error('Not ready for '+q.item);
   await observe('prompt');
   for(let f=0;f<5;f++){
    const s=await state();
    if(s.line?.item!==q.item||s.line.mode!==0)throw Error('Lost prompt '+q.item);
    if(s.line.choice===q.idx)break;
    const left=s.line.count===3 && (q.idx-s.line.choice+3)%3===2;
    await press(left?'ArrowLeft':'ArrowRight',126,340);await observe(left?'left':'right');
   }
   const name=String(j+1).padStart(2,'0')+'-'+q.menu.toLowerCase()+q.idx;
   const before=await observe('selected');
   const line=before.state.line;
   if(line?.item!==q.item||line.choice!==q.idx||line.mode!==0)throw Error('Wrong choice '+JSON.stringify(line));
   await shot(name);
   const answer={edge:q.edge,choice:q.idx,tick:before.tick,actor:before.actor,story:before.story,screenshot:name+'.jpg',expected:q.voices};
   result.decisions.push(answer);
   const confirm=j===0&&result.early?guard:'Enter';
   answer.confirm=confirm;
   await press(confirm,112,350);
   await observe('confirm');
   await skip(500);
   await until(async()=>{
    const s=await state();
    if(!s.line||s.line.item!==q.item||s.line.mode!==0)return true;
    const next=c.prompts[j+1];
    if(next?.item===q.item)return true;
    await skip(220);
    return false;
   },12000,'answer '+q.edge);
   if(q.idx===2&&q.menu!=='D'&&q.menu!=='E')await route('settle:42000');
   await observe('answered');
   expected.push(q);
  }
  await route('settle:130000');
  const last=await observe('end');
  await shot('after');
  result.end={story:last.story,rule:last.state.r,position:last.state.p};
  if(last.story!==spec.story)throw Error('Unexpected task after acceptance '+last.story);
  if(last.state.r!==1||last.state.line)throw Error('Waiting for control after acceptance');
  let i=0;
  for(const [n,q] of expected.entries()){
   const [prompt,reply,after]=q.voices;
   const a=seen.indexOf(prompt,i),b=seen.indexOf(reply,a+1),d=seen.indexOf(after,b+1);
   if(a<0||b<0||d<0)throw Error('Missing voice sequence '+q.edge);
   result.decisions[n].observed=[a,b,d];
   i=d;
  }
  if(guard&&!result.early)throw Error('Missed early confirmation trial');
  result.ok=true;
 }catch(e){
  result.ok=false;result.issue=e.message;
  console.error(c.id,e);
  if(worker)await observe('issue').catch(()=>{});
  await shot('issue').catch(()=>{});
 }finally{
  result.resources=seen;
  fs.writeFileSync(dir+'/result.json',JSON.stringify(result,null,1)+'\n');
  await context.close();
 }
 return result;
}

const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required','--mute-audio'],headless:true});
const summary=[];
try{
 for(const c of cases){
  console.log('Starting',c.id);
  const result=await play(browser,c);
  summary.push({id:c.id,ok:result.ok,issue:result.issue,choices:result.decisions.map(q=>q.edge)});
  console.log(result.ok?'PASS':'FAIL',c.id,result.issue||'');
  if(!result.ok){process.exitCode=1;if(process.env.STOP_ON_ERROR==='1')break;}
 }
}finally{
 fs.writeFileSync(OUT+'/summary-'+ids[0]+'.json',JSON.stringify(summary,null,1)+'\n');
 await browser.close();
}
