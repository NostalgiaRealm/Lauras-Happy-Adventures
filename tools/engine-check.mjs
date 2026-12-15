// Test the published loader itself. Compare to the unmodified local compiler
// outputs and run each live engine through the first rendered menu.
import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
const base=process.env.LAURA_URL || 'http://127.0.0.1:4209/playmobil_laura/';
const out=process.env.OUT || 'work/engine-check';
const softwareGzip=process.env.SOFTWARE_GZIP==='1';
const sha=bytes=>createHash('sha256').update(bytes).digest('hex');
const browser=await chromium.launch({executablePath:process.env.CHROME || '/usr/bin/google-chrome',
  args:['--enable-unsafe-swiftshader','--disable-dev-shm-usage','--autoplay-policy=no-user-gesture-required']});
try {
  await fs.mkdir(out,{recursive:true});
  const result={browser:browser.version(), softwareGzip, runs:[]};
  for (const fallback of [false,true]) for (const [family,locale] of [
      ['efg','en-GB'],['esus','en-US'],['nlit','nl'],['p3','en-GB-p3']]) {
    const page=await browser.newPage({viewport:{width:800,height:600}});
    const url=base+'?debug'+(fallback?'&fallback':'');
    const requests=[], failures=[];
    page.on('pageerror',err=>failures.push(err.message));
    page.on('response',resp=>{
      if(new URL(resp.url()).pathname.includes('/game/')) {
        if(!resp.ok()) failures.push(resp.status()+' '+resp.url());
        requests.push(new URL(resp.url()).pathname.split('/').pop());
      }
    });
    await page.goto(url);
    const decoded=await page.evaluate(async({family,fallback,softwareGzip})=>{
      if(softwareGzip) window.DecompressionStream=undefined;
      const {decodeEngine}=await import('./source/web/engines.js');
      const hex=async data=>Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',data)),
        b=>b.toString(16).padStart(2,'0')).join('');
      const start=performance.now();
      const {bytes,map,metadata}=await decodeEngine(location.href, family, fallback);
      const elapsed=Math.round(performance.now()-start);
      return {elapsed, wasm:await hex(bytes),meta:await hex(metadata),map:await hex(map)};
    },{family,fallback,softwareGzip});
    const prefix='public/game/'+family+'/laura.';
    for(const [field,ext] of [['wasm',fallback?'asyncify.wasm':'wasm'],['meta','meta.json'],['map','codemap.bin']])
      assert.equal(decoded[field],sha(await fs.readFile(prefix+ext)),family+' '+ext);
    const files=[...requests].sort();
    // Nginx can stream compressed JSON without Content-Length. Resource
    // Timing reports the encoded and decoded body sizes after fetch ends.
    const sizes=await page.evaluate(()=>performance.getEntriesByType('resource')
      .filter(e=>new URL(e.name).pathname.includes('/game/'))
      .map(e=>({file:new URL(e.name).pathname.split('/').pop(),
        encoded:e.encodedBodySize,decoded:e.decodedBodySize})));
    assert.deepEqual(sizes.map(r=>r.file).sort(),files);
    assert.ok(sizes.every(r=>Number.isSafeInteger(r.encoded)&&r.encoded>0&&r.decoded>0),JSON.stringify(sizes));
    const transferred=sizes.reduce((sum,r)=>sum+r.encoded,0);
    const stored=sizes.reduce((sum,r)=>sum+r.decoded,0);
    for(const entry of sizes)
      assert.equal(entry.decoded,(await fs.stat('dist/game/'+entry.file)).size,entry.file);
    requests.length=0;
    await page.reload();
    await page.evaluate(()=>{
      window.report={};
      addEventListener('laura',({detail:d})=>{
        if(d.kind==='ready') report.fallback=d.fallback;
        if(d.kind==='state') report.scene=d.scene;
        if(d.kind==='present') report.frames=d.frames;
        if(d.kind==='error') report.error=d.message;
      });
    });
    await page.locator('#languages [data-profile="'+locale+'"]').click();
    await page.waitForFunction(()=>report.error || (report.scene==='marelle_4' && report.frames>=3),null,{timeout:45000});
    await page.waitForTimeout(1600);
    const live=await page.evaluate(()=>window.report);
    assert.deepEqual(failures,[]);
    assert.ok(!live.error,live.error);
    assert.equal(live.fallback,fallback);
    assert.deepEqual([...requests].sort(),files);
    const label=family+'-'+(fallback?'asyncify':'jspi');
    const screenshot=await page.screenshot({path:out+'/'+label+'.png'});
    assert.ok(screenshot.length>150000,'Expected a rendered menu');
    await page.close();
    const row={family,locale,fallback,transferred,stored,sizes,files,decoded,live};
    console.log(label,transferred,'bytes',decoded.elapsed,'ms',live);
    result.runs.push(row);
  }
  await fs.writeFile(out+'/engines.json',JSON.stringify(result,null,2)+'\n');
} finally { await browser.close(); }
