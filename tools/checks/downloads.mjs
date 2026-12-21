import {strict as assert} from 'node:assert';
import {test} from 'node:test';
import {Downloads,payload,retryDelay} from '../../source/web/downloads.js';
import {GameVFS} from '../../source/host/vfs.js';
const url='https://invalid.test/edition.json';

test('honor HTTP dates and bounded seconds, including the final 30 second delay',()=>{
  const now=Date.UTC(2026,1,1);
  assert.deepEqual([0,1,2,3,4,5].map(i=>retryDelay(null,i)),[1000,2000,4000,8000,16000,30000]);
  assert.equal(retryDelay('3',0),3000);
  assert.equal(retryDelay('900',0),120000);
  assert.equal(retryDelay('-1',3),8000);
  assert.equal(retryDelay(new Date(now+14000).toUTCString(),0,now),14000);
});
test('a range must match both boundaries, total and byte count',()=>{
  const part=(s='bytes 1-2/4')=>new Response(null,{status:206,headers:{'Content-Range':s}});
  const bytes=Uint8Array.of(11,12,13,14);
  assert.deepEqual(payload(part(),bytes.slice(1,3),4,1,2),bytes.slice(1,3));
  assert.deepEqual(payload(new Response(),bytes,4,1,2),bytes.slice(1,3));
  for (const range of ['','bytes 2-3/4','bytes 1-2/5'])assert.throws(()=>payload(part(range),bytes.slice(1,3),4,1,2));
  assert.throws(()=>payload(part(),bytes,4,1,2));
  assert.throws(()=>payload(new Response(),bytes.slice(0,3),4,1,2));
  assert.throws(()=>payload(new Response(null,{status:429}),bytes,4));
});
test('parallel requests share one cooldown and one manual retry',async()=>{
  let now=0,stopped=true;
  const calls=[],reports=[],holds=[];
  const gate=new Downloads(info=>reports.push(info),{clock:()=>now,
    request:async url=>{
      calls.push([now,url]);
      return stopped?new Response('busy',{status:503}):Response.json({ok:true});
    },
    delay:ms=>new Promise(r=>holds.push([ms,r])),
  });
  const kick=()=>new Promise(r=>setImmediate(r));
  const pending=Promise.all(['a','b'].map(x=>gate.json(url+x,j=>j.ok)));
  await kick();
  for(const ms of [1000,2000,4000,8000,16000,30000]){
    assert.deepEqual(holds.map(row=>row[0]),[ms,ms]);
    now+=ms;
    for(const [,resume] of holds.splice(0))resume();
    await kick();
  }
  assert.equal(calls.length,14);
  assert.equal(reports.filter(v=>v?.manual).length,1);
  stopped=false;gate.retry();
  assert.deepEqual(await pending,[{ok:true},{ok:true}]);
  assert.equal(reports.at(-1),null);
});
test('retrying manually still honors the last Retry-After',async()=>{
  let now=0,tries=0;
  const gate=new Downloads(info=>{if(info?.manual)gate.retry();},{clock:()=>now,
    delay:async ms=>{now+=ms;},
    request:async()=>++tries<=7?new Response('busy',{status:429,
      headers:{'Retry-After':tries===7?'9':'1'}}):Response.json({ok:true})});
  await gate.json(url,j=>j.ok);
  assert.equal(now,15000);
  assert.equal(tries,8);
});
test('full downloads reject unsolicited 206 and retry without stale data',async()=>{
  const calls=[];
  const gate=new Downloads(()=>{},{
    request:async (url,options)=>{
      calls.push(options.cache);
      return calls.length===1 ? new Response('bad!',{status:206,headers:{'Content-Range':'bytes 0-3/4'}}) :
        new Response('good');
    }});
  assert.equal(new TextDecoder().decode(await gate.get(url,{size:4})),'good');
  assert.deepEqual(calls,['force-cache','reload']);
});
test('reload a cached missing pack before asking a player to retry',async()=>{
  const digest='770e607624d689265ca6c44884d0807d9b054d23c473c106c72be9de08b7376c';
  for(const status of [404,416]){
    const calls=[];
    const gate=new Downloads(()=>assert.fail('stale response was not retried'),{
      request:async(path,{cache})=>{
        calls.push(cache);
        return cache==='reload'?new Response('good'):new Response('missing',{status});
      }
    });
    const bytes=await gate.get('https://invalid.test/'+digest+'.bin',{size:4});
    assert.equal(new TextDecoder().decode(bytes),'good');
    assert.deepEqual(calls,['force-cache','reload']);
  }
});
test('an exhausted speculative read leaves foreground retry available',async()=>{
  let now=0,manual=false,tries=0;
  const notices=[];
  const gate=new Downloads(info=>{manual||=info?.manual;notices.push([now,info?.status]);},
    {clock:()=>now,delay:async ms=>{now+=ms;},
    request:async()=>++tries<=7?new Response('limit',{status:429,
      headers:tries===7?{'Retry-After':'9'}:{}}):new Response('good')});
  await assert.rejects(gate.get(url,{background:true}),/429/);
  assert.ok(!manual);
  const start=now;
  notices.length=0;
  assert.equal(new TextDecoder().decode(await gate.get(url)),'good');
  assert.deepEqual(notices,[[start,429],[start+9000,undefined]]);
});
test('an interrupted guest text read rewinds the stream, not progress',async()=>{
  const files=new GameVFS({directories:[],files:[],blocks:[['a',1,1],['b',1,1]]});
  const cursor={pos:50};
  const missing=[];
  files.fetchBlock=async id=>{missing.push(id);files.store(id,Uint8Array.of(32+id));};
  const read=()=>files.withBlocks(()=>{
    const start=cursor.pos;
    const a=files.block(0)[0];cursor.pos++;
    const b=files.block(1)[0];cursor.pos++;
    return [start,a,b];
  },cursor);
  assert.deepEqual(await read(),[50,32,33]);
  assert.equal(cursor.pos,52);
  assert.deepEqual(read(),[52,32,33]);
  assert.deepEqual(missing,[0,1]);
});
