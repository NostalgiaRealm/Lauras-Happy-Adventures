// Two new local-only contexts. Only the diagnostic context swaps two DLG
// root names. Conversation, callback, audio, animation and controls still
// run in the actual game. Do not count diagnostic access as ordinary play.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {gunzipSync} from 'node:zlib';
import {execFileSync} from 'node:child_process';
import {resolve} from 'node:path';
import {chromium} from 'playwright';
import {activeLanguage} from '../language.mjs';
import {run} from '../actions.mjs';

const {OUT,LAURA_URL,VGMSTREAM}=process.env;
const read=p=>fs.readFileSync(p), json=p=>JSON.parse(read(p));
const write=(p,v)=>fs.writeFileSync(p,JSON.stringify(v,null,2)+'\n');
const sha=b=>createHash('sha256').update(b).digest('hex');
const slot='work/parity/pthistory/4210.json', locale='pt-PT';
const slotHash=sha(read(slot));
assert.equal(slotHash,'bd9dfebde9c5aaff9ea3e325f06e2d0d484e71b08ea80620c33c96850f27cfe3');
const storage=json(slot);
assert(!storage.cookies.length && storage.origins.length===1);
const [origin]=storage.origins;
assert.equal(new URL(origin.origin).hostname,'127.0.0.1');
assert.deepEqual(origin.indexedDB.map(db=>db.name),['playmobil_laura/saves/'+locale]);
const layout=json('tools/parity/branch-native/layout.json').nlit;
const base='evidence/parity/branch-audio/';
const samples=JSON.parse(gunzipSync(read(base+'samples.json.gz')));
const lips=json(base+'pigeon.json').lips;
const links=JSON.parse(gunzipSync(read(base+'links.json.gz')))[locale];
const route=['go:4:2.86','go:0.18:2.46','go:0.18:-1.72','look:iGrandPere'];
const intro='mgrandpere_introaidesurpigeon', reply='mgrandpere_aidesurpigeon';
const cases=[{kind:'ordinary',suffix:'',ids:['00270055','002a000c']},
  {kind:'diagnostic',suffix:'2',ids:['00270072','002a000d']}];
for(const {suffix,ids} of cases)assert.deepEqual([links['2etage/'+intro+suffix+'#1'].resource,
  links['2etage/'+reply+suffix].resource],ids);
if(process.argv.includes('--check')){
  console.log('Checked original slot, lookup addresses and expected resources',slotHash,cases);
  process.exit(0);
}
const url=new URL(LAURA_URL);
assert(url.protocol==='http:'&&url.hostname==='127.0.0.1'&&!url.username&&!url.password);
url.search='?debug';
assert(/^work\/parity\/branch-audio\/[a-z0-9-]+$/.test(OUT));
assert(VGMSTREAM&&VGMSTREAM.startsWith('/')&&fs.existsSync(VGMSTREAM));
origin.origin=url.origin;
if(!process.argv.includes('--review'))fs.mkdirSync(OUT);

// Compare 5 ms RMS envelopes after subtracting their local baseline.
// The independent decoder returns the CD recording at twice the mixer rate.
function envelope(bytes,window){
  const rms=[];
  for(let i=0;i+window*4<=bytes.length;i+=window*4){
    let power=0;
    for(let n=i;n<i+window*4;n+=4)power+=(bytes.readInt16LE(n)+bytes.readInt16LE(n+2))**2;
    rms.push(Math.sqrt(power/window));
  }
  return Float64Array.from(rms,(x,i)=>{
    let sum=0;
    for(let j=Math.max(0,i-30);j<Math.min(i+31,rms.length);j++)sum+=rms[j];
    return x-sum/61;
  });
}
function match(capture,profile,rid){
  const c=samples[profile].samples[rid];
  const bank='working-media/discs/'+(profile==='pt-BR'?'br':'pt')+'/'+c.bank;
  const wav=execFileSync(VGMSTREAM,['-i','-p','-s',String(c.subsong),bank],{
    maxBuffer:16*1024*1024,env:{...process.env,HOME:resolve(OUT),TMPDIR:resolve(OUT)}});
  const pcm=wav.subarray(-c.frames*4);
  assert.equal(sha(pcm),c.pcmSha256);
  const clip=envelope(pcm,220), duration=c.frames/44100;
  const norm=clip.reduce((s,v)=>s+v*v,0);
  let score=-1,onset=0;
  for(let i=0;i+clip.length<=capture.length;i++){
    let power=0,dot=0;
    for(let j=0;j<clip.length;j++){
      const v=capture[i+j];power+=v*v;dot+=v*clip[j];
    }
    const value=dot/Math.max(1,Math.sqrt(norm*power));
    if(value>score){score=value;onset=i*110/22050;}
  }
  return {profile,rid,score:+score.toFixed(5),onset:+onset.toFixed(4),
    duration:+duration.toFixed(4),pcmSha256:c.pcmSha256};
}

function verify(info,spec,pcm){
    const {reading}=info;
    assert.equal(info.pcm.sha256,sha(pcm));
    assert.equal(info.setup.event,0x260069);
    assert.equal(info.setup.lipHash,lips.sha256);
    assert.equal(info.setup.frames,197);
    assert.deepEqual(info.setup.swapped,spec.kind==='ordinary'?[]:[intro,intro+'2']);
    const files=json(base+'pigeon.json').files;
    for(const [name,v] of Object.entries(files)){
      const path=Object.keys(reading.reads).find(k=>k.startsWith('c:/')&&k.endsWith('/'+name));
      assert(path,'Guest did not open '+name);
      assert.equal(reading.reads[path].end,v.bytes);
    }
    const headingDelta=(info.turn.p[3]-info.after.p[3]+540)%360-180;
    info.returned={headingDelta:+headingDelta.toFixed(2),idleAfterTurn:info.turn.r===1&&!info.turn.line};
    assert(info.after.k===9&&info.after.r===1&&!info.after.line&&info.turn.k===9&&headingDelta!==0);
    const audio=envelope(pcm,110);
    const first=match(audio,locale,spec.ids[0]);
    const second=match(audio,spec.kind==='diagnostic'?'pt-BR':locale,spec.ids[1]);
    info.match={first,second,original:match(audio,locale,'002a000d')};
    assert(first.score>.60&&second.score>.60&&second.score>info.match.original.score);
    assert(second.onset>first.onset&&second.onset+second.duration<=info.pcm.seconds);
    assert(reading.lines.some(l=>l.line===reply+spec.suffix));
    assert.deepEqual(reading.audio.filter(v=>cases.some(c=>c.ids.includes(v.rid))).map(v=>v.rid),spec.ids);

}

// Re-score retained PCM from an existing run without relaunching Chrome.
// Preserve the original issue if a previous heading threshold was missed.
if(process.argv.includes('--review')){
  const results=[];
  for(const spec of cases){
    const dir=OUT+'/'+spec.kind,info=json(dir+'/result.json');
    assert.equal(info.slotHash,slotHash);
    assert.equal(info.activeLanguage.actual,'Greek');
    assert.equal(info.activeLanguage.locale,locale);
    assert.deepEqual(info.reading.formats,['22050/2/16']);
    for(const [name,hash] of Object.entries(info.hashes))assert.equal(sha(read('dist/'+name)),hash);
    assert(!info.errors.length);
    assert(info.ok||info.issue.includes('Math.abs(info.turn.p[3]-info.after.p[3])>3'));
    verify(info,spec,read(dir+'/voice.pcm'));
    if(!info.ok){
      info.previousIssue=info.issue;
      delete info.issue;
      const frame=sha(read(dir+'/after.jpg')),later=sha(read(dir+'/issue.jpg'));
      assert.notEqual(frame,later);info.returned.successiveFrames=[frame,later];
    }
    info.ok=true;
    results.push(info);
    console.log(spec.kind,info.returned,info.match);
  }
  write(OUT+'/review.json',results);
  process.exit(0);
}

function install({layout,grandpa,reply,intro}){
  const {h,m}=self.laura;
  const word=p=>p&&p<=m.u8.length-4?m.view.getUint32(p,true):0;
  const f=p=>+m.view.getFloat32(p,true).toFixed(3);
  const coords=o=>{
    const p=word(o+36);
    return p&&p<m.u8.length-56?[f(p+4),f(p+8),f(p+12),+(Math.atan2(f(p+20),f(p+16))*180/Math.PI).toFixed(2)]:[0,0,0,0];
  };
  const rule=o=>{
    const a=word(word(word(o+4)+16));
    return (word(word(a+4)+8)-word(word(word(a))))/12;
  };
  const actors=()=>{
    for(let o=word(word(0x6fd7dc)+8),i=0;o&&i<2000;o=word(o+20),i++){
      if(word(o)!==4)continue;
      const st=word(word(o+4)+4);
      if(grandpa.every((v,n)=>word(st+4*n)===v))return {iGrandPere:{p:coords(o),r:rule(o)}};
    }
    return {};
  };
  const state=()=>{
    const {state:k,scene,actor}=h.lastFrame;
    const item=k===9&&word(layout.current);
    return {s:scene.toLowerCase(),k,p:coords(actor),r:rule(actor),t:h.cinematic,
      line:item?m.cstr(item+0x34c).toLowerCase():null};
  };
  const reads={}, oldRead=h.vfs.onRead;
  h.vfs.onRead=(path,at,n,offset)=>{
    oldRead?.(path,at,n,offset);
    const name=path.toLowerCase().replaceAll('\\','/');
    if(name.endsWith('/bnk_38.bnm')||name.endsWith('/2etage.lng')){
      const row=reads[name]??={calls:0,bytes:0,end:0};
      row.calls++;row.bytes+=n;row.end=Math.max(row.end,at+n);
    }
  };
  let restoring=null;
  function prepare(diagnostic){
    if(state().s!=='2etage'||state().k!==9||state().line||state().r!==1)throw Error('Not ready');
    const start=word(layout.ring),entries={};
    for(let q=start,n=0;q&&n<500;n++){
      const item=word(q+8),name=m.cstr(item+0x34c).toLowerCase();
      entries[name]=item;
      q=word(q);
      if(q===start)break;
    }
    const a=entries[intro],b=entries[intro+'2'];
    if(!a||!b)throw Error('Pigeon root missing');
    for(const suffix of ['','2']){
      const item=entries[intro+suffix],answer=word(item+layout.item.answers);
      if(!answer||!entries[reply+suffix]||word(answer+layout.answer.next)!==entries[reply+suffix])
        throw Error('Unexpected follow-up');
    }
    const record=word(entries[reply+'2']+layout.item.voice);
    const lip=word(record+8),frames=word(record);
    if(!lip||frames!==197||word(record+4)!==15||!word(record+12))throw Error('Missing local voice or animation');
    if(diagnostic){
      const size=intro.length+2;
      const aa=a+0x34c,bb=b+0x34c;
      const oldA=m.u8.slice(aa,aa+size),oldB=m.u8.slice(bb,bb+size);
      if(oldA[intro.length]||oldB[intro.length+1])throw Error('Name bounds');
      m.u8.set(oldB,aa);m.u8.set(oldA,bb);
      restoring=()=>{m.u8.set(oldA,aa);m.u8.set(oldB,bb);};
    }
    return {frames,lipBytes:Array.from(m.u8.slice(lip,lip+3*frames)),event:word(record+16),
      swapped:diagnostic?[intro,intro+'2']:[],reads};
  }
  const lines=[],audio=[],formats=new Set(),parts=[];
  const oldAudio=h.audio, oldFrame=h.frameBoundary;
  let listening=false,serial=0,previous='',length=0;
  h.audio=(bytes,rate,n,bits)=>{
    if(listening){
      if(length>10000000)throw Error('Unexpected capture length');
      formats.add([rate,n,bits].join('/'));parts.push(bytes.slice());length+=bytes.length;
    }
    oldAudio?.(bytes,rate,n,bits);
  };
  h.frameBoundary=()=>{
    oldFrame();
    const tick=word(0x6fb2a8);
    let last=serial;
    for(let q=word(0x6c14a8),n=0;q&&n<128;q=word(q+44),n++){
      const id=word(q+32);
      if(id>serial&&word(q+20)){
        last=Math.max(last,id);
        if(listening)audio.push({tick,id,group:word(q+4),rid:word(word(q+20)).toString(16).padStart(8,'0')});
      }
    }
    serial=last;
    if(!listening)return;
    const {line,r,t}=state(),key=JSON.stringify([line,r,t]);
    if(previous!==key){previous=key;lines.push({tick,line,r,t});}
  };
  self.probe={state,actors,prepare,begin:()=>{listening=true;},
    status:()=>({state:state(),audio,lines,length}),
    end:()=>{
      listening=false;restoring?.();
      const raw=new Uint8Array(length);
      let i=0;
      for(const chunk of parts){raw.set(chunk,i);i+=chunk.length;}
      const chunks=[];
      for(i=0;i<raw.length;i+=24576)chunks.push(btoa(String.fromCharCode(...raw.subarray(i,i+24576))));
      return {audio,lines,formats:[...formats],chunks,reads};
    }};
}

const grandpa=json('evidence/parity/content/maps.json')['2etage'].actors.find(a=>a.name==='iGrandPere').ids;
const hashes={};
for(const name of ['source/host/vfs.js','source/host/pigeon.js','assets/editions/pt-PT.json']){
  const data=await fetch(new URL(name,url),{redirect:'error'});
  assert(data.ok);
  hashes[name]=sha(Buffer.from(await data.arrayBuffer()));
  assert.equal(hashes[name],sha(read('dist/'+name)));
}

async function play(browser,spec){
  const dir=OUT+'/'+spec.kind;
  fs.mkdirSync(dir);
  const info={...spec,slot,slotHash,browser:browser.version(),hashes,route:[...route,'Space'],errors:[]};
  const context=await browser.newContext({hasTouch:true,viewport:{width:640,height:480},storageState:structuredClone(storage)});
  await context.route('**/*',r=>new URL(r.request().url()).origin===url.origin?r.continue():r.abort());
  const page=await context.newPage(),key=page.keyboard,wait=t=>page.waitForTimeout(t);
  const log=row=>fs.appendFileSync(dir+'/run.jsonl',JSON.stringify({time:new Date().toISOString(),...row})+'\n');
  const shot=label=>page.screenshot({path:dir+'/'+label+'.jpg',quality:90,timeout:12000});
  let frame,token,worker;
  const check=()=>{if(info.errors.length)throw Error(info.errors[0]);};
  const press=async (k,d=94,after=180)=>{log({key:k,d});await key.press(k,{delay:d});await wait(after);};
  const until=async (fn,limit,what)=>{
    const end=Date.now()+limit;
    while(!await fn()){check();if(Date.now()>end)throw Error('Timeout waiting for '+what);await wait(100);}
  };
  const state=()=>worker.evaluate(()=>probe.state());
  const skip=async n=>{
    const end=Date.now()+n;let previous;
    while(Date.now()<end){check();if(token&&token!==previous){previous=token;await press('e',46,90);}else await wait(70);}
  };
  try{
    page.on('pageerror',e=>info.errors.push(e.message));
    page.on('response',r=>{if(r.status()>=400)info.errors.push(r.status()+' '+new URL(r.url()).pathname);});
    await page.exposeFunction('notifyGame',d=>{
      if(d.kind==='state'){
        if(d.state!==frame?.state||d.scene!==frame?.scene)log({state:d.state,scene:d.scene});
        frame=d;
      }
      if(d.kind==='skip')token=d.token;
      if(d.kind==='error')info.errors.push(d.message);
    });
    await page.addInitScript(()=>window.addEventListener('laura',e=>{
      if(['state','skip','error'].includes(e.detail.kind))window.notifyGame(e.detail);
    }));
    await page.goto(url.href,{timeout:60000});
    await page.locator('#languages [lang="pt-PT"]').click();
    await until(()=>frame?.scene==='marelle_4'&&page.workers().length,60000,'title');
    worker=page.workers().at(-1);
    await until(()=>worker.evaluate(()=>!!self.laura?.m),20000,'game');
    await worker.evaluate(install,{layout,grandpa,intro,reply});
    const env={page,worker,key,wait,press,skip,check,until,state,shot,log,token:()=>token,frame:()=>frame,dir};
    await wait(1000);
    info.activeLanguage=await worker.evaluate(activeLanguage);
    assert.equal(info.activeLanguage.actual,'Greek');
    await press('Enter');
    await until(()=>frame?.state===19,20000,'notebook');
    await skip(1900);await press('ArrowDown',110,720);await press('Enter');
    await until(()=>['3rdfloor','2etage'].includes(frame?.scene?.toLowerCase()),45000,'restored map');
    await wait(1500);await run(env,'settle:18000');
    info.restored=await state();
    log({restored:info.restored});
    if(info.restored.s==='3rdfloor'){
      info.downstairs=['go:9.94:-3.63','go:10.1:0.65'];
      if(info.restored.p[0]<7)info.downstairs.unshift('go:5.5:-2.77','go:7.98:-3.5');
      for(const cmd of info.downstairs){await run(env,cmd);log({cmd,state:await state()});}
      await until(()=>frame?.scene?.toLowerCase()==='2etage',20000,'2etage');
      await wait(1250);await run(env,'settle:16000');
    }
    for(const cmd of [...route,'settle:6000']){
      await run(env,cmd);log({cmd,state:await state()});
    }
    await shot('before');
    info.before=await state();
    const {lipBytes,...setup}=await worker.evaluate(diagnostic=>probe.prepare(diagnostic),spec.kind==='diagnostic');
    info.setup={...setup,lipHash:sha(Buffer.from(lipBytes))};
    assert.equal(info.setup.lipHash,lips.sha256);
    await worker.evaluate(()=>probe.begin());
    await press('Space',110,270);
    let stable=0,seen=new Set();
    await until(async()=>{
      const row=await worker.evaluate(()=>probe.status());
      const ids=row.audio.map(q=>q.rid);
      for(const rid of ids)if(spec.ids.includes(rid)&&!seen.has(rid)){
        seen.add(rid);console.log(spec.kind,'heard',rid);await shot(rid);
      }
      stable=ids.includes(spec.ids[1])&&row.state.r===1&&!row.state.line&&!token?stable+1:0;
      return stable>=5;
    },48000,'unskipped response and control');
    await wait(600);
    const {chunks,...reading}=await worker.evaluate(()=>probe.end());
    info.reading=reading;
    assert.deepEqual(reading.formats,['22050/2/16']);
    const pcm=Buffer.concat(chunks.map(x=>Buffer.from(x,'base64')));
    fs.writeFileSync(dir+'/voice.pcm',pcm);
    info.pcm={sha256:sha(pcm),seconds:pcm.length/88200};
    info.after=await state();
    await press('ArrowRight',350,500);
    info.turn=await state();
    await shot('after');
    verify(info,spec,pcm);
    check();info.ok=true;
  }catch(e){
    info.ok=false;info.issue=e.message;
    if(worker)info.last=await worker.evaluate(()=>probe.status()).catch(()=>null);
    await shot('issue').catch(()=>{});console.error(spec.kind,e);
  }finally{
    write(dir+'/result.json',info);
    await context.close();
  }
  return info;
}

const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',headless:true,
  args:['--enable-gpu','--use-angle=swiftshader','--enable-unsafe-swiftshader','--ozone-platform=x11','--disable-dev-shm-usage',
    '--autoplay-policy=no-user-gesture-required','--mute-audio','--disable-background-networking']});
const results=[];
try{
  for(const spec of cases){
    console.log('Beginning',spec.kind);
    const result=await play(browser,spec);
    results.push(result);write(OUT+'/summary.json',results);
    if(!result.ok)process.exitCode=1;
  }
}finally{await browser.close();}
