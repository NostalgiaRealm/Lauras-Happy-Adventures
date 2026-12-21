// Delay the game worker without consuming CPU or delaying the output thread.
// The response is supplied by Playwright and never goes to a real server.
export async function armStalls(page, url) {
  if(url.hostname!=='127.0.0.1')throw Error('Use a local loopback copy for audio stalls');
  const endpoint=new URL('__test_stall',url).href;
  await page.context().route(endpoint+'*',async route=>{
    const delay=Number(new URL(route.request().url()).searchParams.get('ms'));
    await new Promise(resolve=>setTimeout(resolve,delay));
    await route.fulfill({status:200,body:'released'});
  });
  // Sum the game's source nodes on a separate, zero-output branch. Only
  // report intervals of digital silence, never microphone or system input.
  await page.evaluate(async ()=>{
    const ctx=slowTest.context;
    const script=new Blob([`
      class Meter extends AudioWorkletProcessor {
        zero=0;
        process([channels],[out]) {
          for(let i=0;i<out[0].length;i++){
            if(!channels[0]?.[i]&&!channels[1]?.[i]){this.zero++;continue;}
            if(this.zero>=sampleRate/100)
              this.port.postMessage([(currentFrame+i-this.zero)/sampleRate,this.zero/sampleRate]);
            this.zero=0;
          }
          return true;
        }
      }
      registerProcessor('quiet-intervals',Meter);
    `],{type:'text/javascript'});
    const uri=URL.createObjectURL(script);
    try{await ctx.audioWorklet.addModule(uri);}finally{URL.revokeObjectURL(uri);}
    const meter=new AudioWorkletNode(ctx,'quiet-intervals');
    meter.connect(ctx.destination);
    slowTest.quiet=[];
    meter.port.onmessage=({data})=>slowTest.quiet.push(data);
    const proto=AudioBufferSourceNode.prototype,start=proto.start;
    proto.start=function(...args){
      this.connect(meter);
      return start.apply(this,args);
    };
  });
  return async worker=>{
    const stalls=[];
    for(const ms of [480,710,880]){
      await page.waitForTimeout(1250);
      stalls.push(await worker.evaluate(({endpoint,ms})=>{
        const x=new XMLHttpRequest();
        x.open('GET',endpoint+'?ms='+ms,false);
        const t=performance.now();
        x.send();
        if(x.status!==200||x.responseText!=='released')throw Error('Missing local test response');
        return {requestedMs:ms,elapsedMs:+(performance.now()-t).toFixed(2)};
      },{endpoint,ms}));
    }
    return stalls;
  };
}

export async function checkRecovery(page,report,check) {
  const {quiet,latencyMs,sampleRate}=await page.evaluate(()=>({
    quiet:slowTest.quiet,latencyMs:slowTest.context.baseLatency*1000,sampleRate:slowTest.context.sampleRate,
  }));
  const {begin,end,packets}=report;
  const ms=v=>Math.round(v*1e6)/1000;
  const leads=packets.filter(([sent])=>sent>=begin.wallMs)
    .map(([,now,when])=>ms(when-now)).sort((a,b)=>a-b);
  const queuedAheadMs={median:leads[leads.length>>1],max:leads.at(-1)};
  let head=begin.audioTime;
  const recoveries=[];
  for(const [,now,when,duration,,,stop] of packets){
    const from=Math.max(now,when);
    if(from>=end.audioTime)break;
    if(from>head+.005){
      const silence=quiet.find(([start])=>Math.abs(start-head)<.02);
      recoveries.push({
        offsetMs:ms(head-begin.audioTime),
        lateArrivalMs:ms(Math.max(0,now-head)),
        scheduledGapMs:ms(from-head),
        extraWaitMs:ms(from-Math.max(now,head)),
        renderedSilenceMs:silence?ms(silence[1]):null,
      });
    }
    head=Math.max(head,Math.min(from+duration,stop??Infinity));
  }
  check(recoveries.length>=2,'worker did not drain device twice');
  check(recoveries.every(r=>r.extraWaitMs<=8),'extra wait exceeding 8 ms after packet arrival');
  check(recoveries.filter(r=>r.renderedSilenceMs!=null).length>=2,'no output confirmation of gaps');
  check(recoveries.every(r=>r.renderedSilenceMs==null||Math.abs(r.scheduledGapMs-r.renderedSilenceMs)<10),
    'rendered silence and schedule disagree by 10 ms or more');
  return {latencyMs,sampleRate,queuedAheadMs,stalls:report.stalls,recoveries};
}
