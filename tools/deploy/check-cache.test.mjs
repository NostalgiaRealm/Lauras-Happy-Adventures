// Negative controls for cache correctness. Never change real headers or files.
import test from 'node:test';
import assert from 'node:assert/strict';
import {gzipSync} from 'node:zlib';
import {checkSample,reader} from './check-cache.mjs';
import {sha256} from '../checks/upgrade-host.mjs';

const body=Buffer.from('x'.repeat(2000));
const gzip=gzipSync(body);
const sample={name:'main.js',missing:'missing.js',size:body.length,sha256:sha256(body)};
const isolation=['Cross-Origin-Opener-Policy','same-origin','Cross-Origin-Embedder-Policy','require-corp',
  'Cross-Origin-Resource-Policy','same-origin'];
const wire=Buffer.from('<html>Missing</html>');
const error=(status,raw=[],body=wire)=>({status,body,raw:[...isolation,'Cache-Control','no-store',...raw]});

async function exercise(change=()=>{},mode='static'){
  const entries=[];
  function transport(url,headers){
    const compressed=headers['accept-encoding']==='gzip';
    const range=headers.range;
    const variant=compressed?gzip:body;
    const common=[...isolation,'Content-Type','application/javascript','Cache-Control','no-cache','ETag','"abc"',
      'Last-Modified','Sun, 13 Dec 2026 10:11:12 GMT','Vary','Accept-Encoding'];
    const full={status:200,body:variant,raw:compressed?[...common,'Content-Encoding','gzip']:common};
    let result=full;
    if(url.pathname==='/missing.js')result=error(404,['Set-Cookie','private']);
    else if(range && !(compressed && mode==='dynamic')){
      const [start,end]=range.slice(6).split('-');
      const selected=mode==='identity'?body:variant;
      if(+start>=selected.length)result=error(416,['Content-Range','bytes */'+selected.length]);
      else{
        const last=end?+end:selected.length-1;
        result={status:206,body:selected.subarray(+start,last+1),
          raw:[...common,'Content-Range','bytes '+start+'-'+last+'/'+selected.length]};
      }
    }
    change(result,compressed,range);
    return result;
  }
  await checkSample(sample,reader('https://example.test/','2',transport,entries));
  assert(!JSON.stringify(entries).includes('private'));
  return entries;
}

test('identity and precompressed EOF totals differ, real gzipped 404 is valid',async()=>{
  const entries=await exercise((res,compressed)=>{
    if(compressed && res.status===404){
      res.body=gzipSync(wire);
      res.raw.push('Content-Encoding','gzip');
    }
  });
  assert.deepEqual(entries.filter(r=>r.status===416).map(r=>r.range),['bytes=2000-','bytes='+gzip.length+'-']);
});
test('dynamic gzip ignores ranges, identity 416 still required',async()=>{
  const rows=await exercise(undefined,'dynamic');
  assert.equal(rows.at(-1).status,200);
  assert.deepEqual(rows.filter(r=>r.status===416).map(r=>r.accept),['identity']);
});
test('range selects identity, checks actual slice and retries at identity EOF',async()=>{
  const rows=await exercise(undefined,'identity');
  assert.deepEqual(rows.slice(-2).map(r=>r.status),[206,416]);
  assert.equal(rows.at(-1).range,'bytes=2000-');
});

const failures=[
  ['duplicate cache policy',404,r=>r.raw.push('Cache-Control','no-store'),/one no-store/],
  ['immutable survives',416,r=>r.raw.push('Cache-Control','max-age=31536000, immutable'),/one no-store/],
  ['stale expiry',416,r=>r.raw.push('Expires','Mon, 14 Dec 2026 07:07:07 GMT'),/Expires/],
  ['stale gzip label',416,r=>r.raw.push('Content-Encoding','gzip'),/labelled gzip/],
  ['HTML fallback',404,r=>r.status=200,/Missing file/],
  ['wrong total',416,r=>r.raw[r.raw.length-1]='bytes */1',/range total/],
  ['wrong full body',200,r=>r.body=gzipSync(Buffer.alloc(2000)),/differs from release/],
  ['missing Vary',200,r=>r.raw.splice(r.raw.indexOf('Vary'),2),/Vary/],
  ['missing gzip',200,r=>r.raw.splice(r.raw.indexOf('Content-Encoding'),2),/Unexpected content encoding/],
  ['lost isolation',404,r=>r.raw.splice(0,2),/Wrong COOP/],
];
for(const [name,status,change,message] of failures){
  test('reject '+name,()=>assert.rejects(exercise((r,compressed)=>{
    if(compressed && r.status===status)change(r);
  }),message));
}
test('reject corrupt partial response',()=>assert.rejects(exercise(r=>{
  if(r.status===206)r.body=Buffer.alloc(r.body.length);
}),/range bytes/));
test('reject a full response in place of identity 416',()=>assert.rejects(exercise(r=>{
  if(r.status===416)r.status=200;
}),/unsatisfiable/));
