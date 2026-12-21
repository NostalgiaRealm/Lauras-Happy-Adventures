// Follow a fresh P3 profile into the intro with SwiftShader. Measure scheduled
// Web Audio coverage, including the first and last sample of each test window.
// No physical audio output or user browser profile is required.
import fs from 'node:fs';
import {chromium} from 'playwright';

const url=new URL(process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/');
url.searchParams.set('debug','');
const out=process.env.OUT||'work/slow-render';
fs.mkdirSync(out,{recursive:true});
const save=(name,data,indent=0)=>fs.writeFileSync(out+'/'+name+'.json',JSON.stringify(data,null,indent)+'\n');
const extended=process.argv.includes('--extended');
const stall=process.argv.includes('--stall-audio');
const shots=process.argv.includes('--screenshots');
const viewport={width:1152,height:768};
const limits={windowMs:10500,gapMs:1,maxClockDriftMs:250,minFramesPerSecond:2};
const summary={extended,profile:'en-GB-p3',viewport,limits,windows:[],bedroom:null,errors:[],passed:false,
  timing:{
    wallMs:'Elapsed performance clock between page-side markers. Each requested delay is 10500 ms.',
    audioMs:'Elapsed AudioContext playback clock between those markers.',
    receivedPcmMs:'Sum of native mixer packet durations submitted within this window, including sound queued beyond its end.',
    coveredMs:'Union of scheduled playback intervals clipped to the audio clock window. Includes already queued sound at time zero and excludes stopped portions.',
    frames:'Difference in last-reported presentation counters at the markers. Reports are throttled to approximately 700 ms.',
    gaps:'Uncovered intervals from the start to the end of the audio window, measured relative to its start. Whole-window silence counts once.',
  }};
const check=(condition,message)=>{if(!condition)summary.errors.push(message);};
const ms=seconds=>Math.round(seconds*1e6)/1000;

function measure(label,{begin,end,packets,stats,stalls}) {
  const wallMs=end.wallMs-begin.wallMs, audioMs=ms(end.audioTime-begin.audioTime);
  const frames=end.frames-begin.frames;
  const gaps=[];
  let cursor=begin.audioTime,covered=0,pcm=0,received=0;
  // Include PCM already scheduled when the window opens. Merge intervals
  // rather than summing packet durations, which double-counts any overlap.
  for(const [sent,now,when,duration,,,stop] of packets){
    if(sent>=begin.wallMs){received++;pcm+=duration;}
    const start=Math.max(now,when);
    const from=Math.max(start,begin.audioTime), to=Math.min(start+duration,stop??Infinity,end.audioTime);
    if(to<=from||to<=cursor)continue;
    if(from>cursor)gaps.push([cursor,from]);
    covered+=to-Math.max(from,cursor);
    cursor=to;
  }
  if(cursor<end.audioTime)gaps.push([cursor,end.audioTime]);
  const intervals=gaps.map(([a,b])=>({
    kind:a===begin.audioTime?(b===end.audioTime?'whole':'leading'):b===end.audioTime?'trailing':'internal',
    offsetMs:ms(a-begin.audioTime),durationMs:ms(b-a),
  }));
  const result={label,wallMs:+wallMs.toFixed(3),audioMs,clockDriftMs:+(audioMs-wallMs).toFixed(3),
    frames,fps:+(frames*1000/wallMs).toFixed(2),received,priorPackets:packets.length-received,receivedPcmMs:ms(pcm),coveredMs:ms(covered),
    uncoveredMs:ms(end.audioTime-begin.audioTime-covered),
    leadingMs:gaps[0]?.[0]===begin.audioTime?ms(gaps[0][1]-begin.audioTime):0,
    trailingMs:gaps.at(-1)?.[1]===end.audioTime?ms(end.audioTime-gaps.at(-1)[0]):0,
    gaps:intervals.filter(g=>g.durationMs>=limits.gapMs),stats};
  const expect=(ok,reason)=>check(ok,label+' '+reason);
  expect(wallMs>=limits.windowMs-20,'recording ended early');
  expect(begin.audioState==='running'&&end.audioState==='running'&&audioMs>0&&
    Math.abs(audioMs-wallMs)<=limits.maxClockDriftMs,'audio clock stalled or drifted');
  expect(received>0&&covered>0&&(stall||!result.gaps.length),'uncovered audio interval');
  // A deliberately suspended worker cannot submit any frames during
  // its injected waits. Retain the raw whole-window FPS in both tests.
  const activeMs=wallMs-(stalls??[]).reduce((sum,s)=>sum+s.elapsedMs,0);
  if(stalls)result.unblockedMs=+activeMs.toFixed(3);
  expect(activeMs>=wallMs/2&&frames>=limits.minFramesPerSecond*activeMs/1000,'insufficient frame progress');
  expect(begin.scene==='intro'&&end.scene==='intro'&&begin.state===9&&end.state===9,'outside intro');
  expect(stats.failed===0,'GL fence failure');
  return result;
}

let browser;
try{
  browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
    args:['--enable-unsafe-swiftshader','--use-angle=swiftshader','--enable-gpu',
      '--disable-dev-shm-usage','--ozone-platform=x11','--autoplay-policy=no-user-gesture-required']});
  summary.browser=browser.version();
  const page=await browser.newPage({viewport});
  // Select the package audio hint for this isolated scheduling comparison.
  if(stall)await page.addInitScript(()=>{
    const userAgent=navigator.userAgent+' Electron/QA';
    Object.defineProperty(navigator,'userAgent',{value:userAgent});
  });
  page.on('pageerror',e=>summary.errors.push(e.message));
  await page.addInitScript(()=>{
    const probe=window.slowTest={frame:null,info:null,token:null,packets:[],transition:[],failure:null,cuts:[]};
    addEventListener('keydown',e=>{
      if(e.code==='KeyE'&&probe.token&&!e.repeat)
        probe.request={token:probe.token,wallMs:performance.now()};
      if(e.code==='KeyE'&&probe.frame?.scene==='intro'&&!e.repeat)
        probe.transition.push({event:'skip-key',...probe.mark()});
    },true);
    addEventListener('laura',({detail:d})=>{
      if(d.kind==='state'){
        const changed=probe.frame?.scene!==d.scene||probe.frame.state!==d.state;
        probe.frame=d;
        if(changed&&probe.transition.length)probe.transition.push({event:'state',...probe.mark()});
      }
      if(d.kind==='skip'){
        probe.token=d.token;
        if(probe.transition.length)probe.transition.push({event:'skip',token:d.token,...probe.mark()});
      }
      if(d.kind==='clearAudio'&&probe.request){
        const {token,wallMs}=probe.request;
        probe.request=null;
        const now=context?.currentTime??0;
        const pending=probe.packets.filter(([,received,at,duration,,,stop])=>
          stop==null&&Math.max(received,at)+duration>now);
        const row={token,requestedToClearMs:+(performance.now()-wallMs).toFixed(2),pending:pending.length};
        probe.cuts.push(row);
        // main.js cancels all sources immediately after the debug event.
        queueMicrotask(()=>row.unstopped=pending.filter(p=>p[6]==null).length);
      }
      if(d.kind==='present')probe.info=d.info;
      if(d.kind==='error')probe.failure=d.message;
    });
    let context;
    const nodes=new WeakMap(),proto=AudioBufferSourceNode.prototype;
    const {start,stop}=proto;
    proto.start=function(...args){
      const ctx=this.context, at=Number(args[0]||0);
      const entry=[performance.now(),ctx.currentTime,at,this.buffer.duration,
        probe.frame?.scene,probe.info?.frames,null];
      const result=start.apply(this,args);
      context=probe.context=ctx;probe.packets.push(entry);nodes.set(this,entry);
      return result;
    };
    proto.stop=function(...args){
      const result=stop.apply(this,args);
      const entry=nodes.get(this);
      if(entry)entry[6]=Math.max(this.context.currentTime,Number(args[0]||0));
      return result;
    };
    probe.mark=()=>({wallMs:performance.now(),audioTime:context?.currentTime??0,
      audioState:context?.state||'missing',frames:probe.info?.frames??0,
      scene:probe.frame?.scene,state:probe.frame?.state,position:probe.frame?.position});
  });
  const wait=ms=>page.waitForTimeout(ms);
  const key=async k=>{await page.keyboard.press(k,{delay:155});await wait(300);};
  const until=async fn=>page.waitForFunction(fn,null,{polling:100,timeout:130000});
  await page.goto(url.href);
  await page.locator('[data-profile="en-GB-p3"]').click();
  await until(()=>slowTest.frame?.scene==='marelle_4'&&slowTest.info?.draws>0);
  // Both the original module URL and the single-file worker's blob
  // fragment end in /worker.js. Exclude unrelated decoding workers.
  const worker=page.workers().find(w=>/\/worker\.js(?:[?#]|$)/.test(w.url()))??page.workers().at(-1);
  summary.renderer=await worker.evaluate(()=>{
    const graphics=self.laura.h.graphics,gl=graphics.gl;
    const read=graphics.readPixels.bind(graphics);
    self.queueReads=[];
    graphics.readPixels=(...args)=>{
      const start=performance.now();
      try{return read(...args);}
      finally{self.queueReads.push({start,durationMs:performance.now()-start,frame:graphics.frames,scene:self.laura.h.lastFrame?.scene});}
    };
    const ext=gl.getExtension('WEBGL_debug_renderer_info');
    const wait=gl.clientWaitSync.bind(gl),del=gl.deleteSync.bind(gl),seen=new WeakSet();
    const counts=self.queueTest={fast:0,late:0,expired:0,failed:0};
    gl.clientWaitSync=(sync,...args)=>{
      const result=wait(sync,...args);
      if(result===gl.TIMEOUT_EXPIRED)seen.add(sync);
      else {
        if(result===gl.WAIT_FAILED)counts.failed++;
        else if(seen.has(sync))counts.late++;
        else counts.fast++;
        seen.delete(sync);
      }
      return result;
    };
    gl.deleteSync=sync=>{if(seen.delete(sync))counts.expired++;return del(sync);};
    return gl.getParameter(ext?.UNMASKED_RENDERER_WEBGL??gl.RENDERER);
  });
  console.log(summary.renderer);
  check(/swiftshader/i.test(summary.renderer),'software renderer not confirmed');
  await wait(1600);await key('Enter');
  await until(()=>slowTest.frame?.state===19&&slowTest.token);
  await key('e');await wait(600);await key('Enter');
  await until(()=>slowTest.frame?.editing);
  for(const k of ['l','i','v','Enter'])await key(k);
  await until(()=>slowTest.frame?.scene==='intro'&&slowTest.token==='intro');
  await wait(1300);
  const stress=stall?await import('./stalled-audio.mjs'):null;
  const inject=stall?await stress.armStalls(page,url):null;
  const labels=stall?['stalls']:['first','middle','last'];
  if(!stall&&extended)labels.push('speech','later');
  for(const label of labels){
    await wait(1000);
    const initial=await worker.evaluate(()=>self.queueTest);
    await page.evaluate(()=>{slowTest.begin=slowTest.mark();});
    const [,stalls]=await Promise.all([wait(limits.windowMs),inject?.(worker)]);
    const report=await page.evaluate(()=>{
      const end=slowTest.mark(),{begin,info,failure}=slowTest;
      const packets=slowTest.packets.filter(([sent,now,at,dur,,,stop])=>
        sent>=begin.wallMs||Math.min(Math.max(at,now)+dur,stop??Infinity)>begin.audioTime);
      return {begin,end,packets,info,failure};
    });
    const final=await worker.evaluate(()=>self.queueTest);
    report.stats=Object.fromEntries(Object.keys(initial).map(k=>[k,final[k]-initial[k]]));
    report.packetFields=['performanceMs','contextSeconds','scheduledSeconds','durationSeconds',
      'scene','lastReportedFrame','stoppedSeconds'];
    if(report.failure)summary.errors.push(report.failure);
    if(stall){
      report.stalls=stalls;
      summary.recovery=await stress.checkRecovery(page,report,check);
      console.log(summary.recovery);
    }
    const result=measure(label,report);
    result.render=[report.info.width,report.info.height,report.info.samples];
    check(report.info.width===viewport.width&&report.info.height===viewport.height&&report.info.samples===0,
      label+' unexpected render dimensions or MSAA');
    save(label,report);
    summary.windows.push(result);save('summary',summary,2);
    console.log(label,result.wallMs,'ms',result.frames,'frames',result.received,'packets',
      result.uncoveredMs,'ms uncovered',result.stats);
  }
  if(shots)await page.screenshot({path:out+'/intro.png'});
  await key('e');
  await until(()=>slowTest.frame?.scene==='3rdfloor'&&slowTest.frame.state===9);
  await page.evaluate(()=>{slowTest.arrival=slowTest.mark();});
  await until(()=>slowTest.frame?.scene==='3rdfloor'&&slowTest.info.frames>slowTest.arrival.frames);
  summary.transition=await page.evaluate(()=>slowTest.transition);
  summary.cuts=await page.evaluate(()=>slowTest.cuts);
  for(const token of ['dialogue-','intro']){
    const cut=summary.cuts.find(c=>c.token.startsWith(token));
    check(cut?.unstopped===0,token+' skip left a pending source or received no clear');
  }
  summary.readbacks=await worker.evaluate(()=>self.queueReads);
  summary.bedroom=await page.evaluate(()=>({arrival:slowTest.arrival,confirmed:slowTest.mark(),failure:slowTest.failure}));
  if(shots)await page.screenshot({path:out+'/bedroom.png'});
  if(summary.bedroom.failure)summary.errors.push(summary.bedroom.failure);
  const skip=summary.transition.find(row=>row.event==='skip-key');
  check(!!skip,'missing skip key');
  if(skip)summary.skipToBedroomMs=+(summary.bedroom.arrival.wallMs-skip.wallMs).toFixed(2);
  summary.passed=summary.errors.length===0;
}catch(error){
  summary.errors.push(error.message);
}finally{
  await browser?.close();
  save('summary',summary,2);
}
if(!summary.passed){console.error(summary.errors);process.exitCode=1;}
else console.log('Passed',summary.windows.length,'audio windows. Bedroom after',summary.skipToBedroomMs,'ms.');
