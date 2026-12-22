// Anonymous HTTPS checks for the exact exported assets. Use Node's raw response
// streams so duplicate headers and mislabelled error bodies cannot disappear.
import assert from 'node:assert/strict';
import {once} from 'node:events';
import fs from 'node:fs';
import http2 from 'node:http2';
import https from 'node:https';
import path from 'node:path';
import {parseArgs} from 'node:util';
import {gunzipSync} from 'node:zlib';
import {serve,sha256} from '../checks/upgrade-host.mjs';

const limit=64*1024*1024;
const digestName=/^(game|assets\/(?:packs|prefetch))\/([a-f0-9]{64})\.bin$/;
const recorded=new Set(['cache-control','expires','vary','etag','last-modified','accept-ranges',
  'content-encoding','content-type','content-range','content-length','cross-origin-opener-policy',
  'cross-origin-embedder-policy','cross-origin-resource-policy']);
const mime={
  '.js':['application/javascript','text/javascript'],'.css':['text/css'],'.html':['text/html'],
  '.json':['application/json'],'.ico':['image/x-icon','image/vnd.microsoft.icon'],'.bin':['application/octet-stream'],
};

// Challenge the same routes as the real assets, including a 64-digit missing
// digest in each pack directory. Only read the full body of modest examples.
function select(dist,manifest,retained) {
  const tree=manifest?.tree ?? Object.fromEntries(fs.readdirSync(dist,{recursive:true})
    .filter(n=>n.endsWith('.bin')).map(n=>[n,{size:fs.statSync(path.join(dist,n)).size}]));
  const samples=[];
  function take(name,legacy=false){
    const digest=digestName.exec(name);
    const sibling=digest?'0'.repeat(64)+'.bin':name.startsWith('assets/editions/')?
      (name.endsWith('-p3.json')?'zz-ZZ-p3.json':'zz-ZZ.json'):'laura-missing'+path.extname(name);
    const missing=path.posix.join(path.posix.dirname(name),sibling);
    assert(!tree[missing] && !retained[missing] && !fs.existsSync(path.join(dist,missing)),missing);
    let meta;
    if(legacy){
      meta=retained[name];
      assert(!tree[name] && digest && meta.sha256===digest[2],name);
    }else{
      const data=fs.readFileSync(path.join(dist,name));
      meta={size:data.length,sha256:sha256(data)};
      if(digest)assert.equal(meta.sha256,digest[2],name);
      if(manifest)assert.deepEqual(meta,tree[name],name);
    }
    assert(meta.size>=2 && meta.size<=limit,name);
    samples.push({name,missing,legacy,...meta});
  }
  for(const name of ['index.html','source/web/main.js','source/web/worker.js','source/web/game.css',
    'game/engines.json','assets/editions/en-GB.json','assets/editions/en-GB-p3.json','media/laura.ico'])take(name);
  for(const files of [tree,retained]){
    for(const dir of ['assets/packs','game','assets/prefetch']){
      const names=Object.keys(files).filter(name=>digestName.exec(name)?.[1]===dir);
      if(!names.length && (dir==='assets/prefetch'||files===retained))continue;
      const name=names.filter(name=>files[name].size>=515).sort((a,b)=>files[a].size-files[b].size)[0];
      assert(name,'Missing binary sample in '+dir);
      take(name,files===retained);
    }
  }
  return samples;
}

function request(url,headers,ca,session){
  return new Promise((resolve,reject)=>{
    const req=session?session.request({':path':url.pathname,...headers}):https.request(url,{ca,headers});
    req.once('error',reject);
    req.setTimeout(20000,()=>req.destroy(new Error('Timed out at '+url.pathname)));
    req.once('response',(res,flags,raw)=>{
      const stream=session?req:res;
      const status=session?res[':status']:res.statusCode;
      const parts=[];
      let size=0;
      stream.on('error',reject).on('data',chunk=>{
        size+=chunk.length;
        if(size>limit)stream.destroy(new Error('Response exceeds 64 MiB'));
        else parts.push(chunk);
      }).once('end',()=>resolve({status,raw:session?raw:res.rawHeaders,body:Buffer.concat(parts)}));
    });
    req.end();
  });
}

function decode(entry,{status,raw,body}){
  const h={};
  for(let i=0;i<raw.length;i+=2){
    const key=raw[i].toLowerCase();
    if(recorded.has(key))(h[key]??=[]).push(raw[i+1]);
  }
  Object.assign(entry,{status,headers:h,wireBytes:body.length,wireSHA256:sha256(body)});
  if(h['content-length'])assert.deepEqual(h['content-length'],[String(body.length)]);
  const encoding=h['content-encoding']?.join(',').toLowerCase()??'identity';
  assert(encoding==='identity'||(entry.accept==='gzip'&&encoding==='gzip'),'Unexpected content encoding');
  if(encoding==='gzip'){
    assert(body[0]===31 && body[1]===139,'Plain body labelled gzip');
    body=gunzipSync(body,{maxOutputLength:limit});
  }
  Object.assign(entry,{decodedBytes:body.length,decodedSHA256:sha256(body)});
  assert.deepEqual(h['cross-origin-opener-policy'],['same-origin'],'Wrong COOP');
  assert.deepEqual(h['cross-origin-embedder-policy'],['require-corp']);
  assert.deepEqual(h['cross-origin-resource-policy'],['same-origin']);
  if(status===404||status===416){
    assert.deepEqual(h['cache-control']?.map(v=>v.trim().toLowerCase()),['no-store'],'Expected one no-store');
    assert(!h.expires,'Unexpected Expires on error');
    assert(!(encoding==='identity' && body[0]===31 && body[1]===139),'Missing encoding on gzip error');
    if(status===404)assert(!h['content-range']);
  }
  return {status,h,body,encoding,entry};
}

export async function checkSample(sample,get){
  const {name,missing,size,sha256:expected}=sample;
  const type=path.extname(name);
  const compressible=['.html','.css','.js','.json'].includes(type) && size>=1024;
  const pack=name.startsWith('assets/') && type==='.bin';
  let reference,etag,modified;
  function success(result,partial=false){
    const {h,status,body,encoding,entry}=result;
    const cache=h['cache-control']?.join(',').toLowerCase().replaceAll(' ','');
    const long='public,max-age=31536000,immutable';
    assert(cache===(pack?long:'no-cache') || (pack && partial && cache==='no-cache'),
      'Unexpected cache policy on successful asset');
    const media=h['content-type']?.[0]?.split(';')[0];
    assert(mime[type].includes(media),'Unexpected MIME type for '+name);
    assert.equal(encoding,!partial && compressible && entry.accept==='gzip'?'gzip':'identity','Unexpected content encoding for '+name);
    // The production index is served without validators or byte ranges.
    if(type!=='.html'){
      assert(h.etag?.[0] && h['last-modified']?.[0],'Missing validators');
      if(encoding==='identity'){
        etag??=h.etag[0];
        modified??=h['last-modified'][0];
        assert(!etag.startsWith('W/'),'Weak validator on identity');
        assert.deepEqual(h.etag,[etag]);
        assert.deepEqual(h['last-modified'],[modified]);
      }
    }
    if(!partial){
      assert.equal(status,200);
      assert(!h['content-range']);
      if(compressible)assert(h.vary?.join(',').toLowerCase().split(/,\s*/).includes('accept-encoding'),'Missing Vary');
      assert.equal(body.length,size);
      assert.equal(entry.decodedSHA256,expected,'Full response differs from release');
      reference??=body;
    }
  }
  function slice(result,start,end){
    assert.equal(result.status,206);
    success(result,true);
    assert.deepEqual(result.h['content-range'],['bytes '+start+'-'+end+'/'+size]);
    assert(result.body.equals(reference.subarray(start,end+1)),'Incorrect range bytes');
  }
  for(const accept of ['identity','gzip']){
    const full=await get(name,accept);
    success(full);
    if(full.encoding==='identity'){
      const start=Math.min(19,size-1),end=Math.min(514,size-1);
      const part=await get(name,accept,'bytes='+start+'-'+end);
      if(type==='.html' && part.status===200)success(part);
      else slice(part,start,end);
    }
    assert.equal((await get(missing,accept)).status,404,'Missing file did not return 404');
    let length=full.entry.wireBytes;
    let eof=await get(name,accept,'bytes='+length+'-');
    // Dynamic gzip can ignore a Range or select identity instead. A full
    // response must still match the export and never counts as a 416.
    if(eof.status===200 && (full.encoding==='gzip'||type==='.html')){
      success(eof);
      eof.entry.fallback='complete response, range ignored';
      continue;
    }
    if(eof.status===206 && full.encoding==='gzip' && length<size){
      slice(eof,length,size-1);
      eof.entry.fallback='selected identity, retried at identity EOF';
      length=size;
      eof=await get(name,accept,'bytes='+size+'-');
    }
    assert.equal(eof.status,416,'Expected unsatisfiable range');
    assert.deepEqual(eof.h['content-range'],['bytes */'+length],'Wrong range total');
  }
}

export function reader(base,protocol,transport,entries){
  return async (name,accept,range=null)=>{
    const url=new URL(name,base);
    const entry={url:url.href,protocol,accept,range};
    entries.push(entry);
    const headers={'accept-encoding':accept};
    if(range)headers.range=range;
    return decode(entry,await transport(url,headers));
  };
}

async function run(){
  const {values:args}=parseArgs({options:{
    stage:{type:'boolean'},url:{type:'string'},http2:{type:'boolean'},'ca-file':{type:'string'},
    dist:{type:'string',default:'dist'},manifest:{type:'string'},'retained-stdin':{type:'boolean'},
    output:{type:'string'},
  }});
  assert(Boolean(args.stage)!==Boolean(args.url) && args.output,
    'Choose --stage or --url https://host/folder/ and give --output report.json');
  assert(!args.stage||!(args.http2||args['retained-stdin']||args['ca-file']));
  const frozen=args.manifest && fs.readFileSync(args.manifest);
  const manifest=frozen && JSON.parse(frozen);
  const retained=args['retained-stdin']?JSON.parse(fs.readFileSync(0)):{};
  const version=manifest?.version??JSON.parse(fs.readFileSync('package.json')).version;
  assert(/^\d+\.\d+\.\d+$/.test(version),'Expected a release version');
  const samples=select(args.dist,manifest,retained);
  const report={version,manifest:frozen?sha256(frozen):null,utc:new Date().toISOString(),
    stage:!!args.stage,protocols:args.http2?['1.1','2']:['1.1'],samples,requests:[],ok:false};
  let host,folder;
  try{
    if(args.stage){
      // A disposable, independent HTTPS server for just the selected files.
      fs.mkdirSync('work',{recursive:true});
      folder=fs.mkdtempSync('work/cache-');
      const tree=Object.fromEntries(samples.map(({name,size,sha256})=>[name,{size,sha256}]));
      const after={version,tree,dist:args.dist};
      host=await serve({after,folder,port:0,base:'/playmobil_laura/'});
    }
    const ca=host?.cert??(args['ca-file']?fs.readFileSync(args['ca-file']):undefined);
    const base=new URL(host?.url??args.url);
    assert(base.protocol==='https:' && base.href.endsWith('/') && !base.username && !base.password &&
      !base.search && !base.hash,'Use a public HTTPS URL with trailing slash and no query or credentials');
    report.url=base.href;
    for(const protocol of report.protocols){
      const session=protocol==='2'?http2.connect(base.origin,{ca}):null;
      try{
        if(session){
          await once(session,'connect');
          assert.equal(session.alpnProtocol,'h2');
          session.on('error',error=>session.destroy(error));
        }
        const get=reader(base,protocol,(url,h)=>request(url,h,ca,session),report.requests);
        for(const sample of samples)await checkSample(sample,get);
      }finally{session?.close();}
    }
    report.ok=true;
  }catch(error){
    report.error=error.message;
    console.error('Failed at',report.requests.at(-1)?.url);
    throw error;
  }finally{
    host?.close();
    if(folder)fs.rmSync(folder,{recursive:true,force:true});
    fs.mkdirSync(path.dirname(args.output),{recursive:true});
    fs.writeFileSync(args.output,JSON.stringify(report,null,2)+'\n');
  }
  console.log('Cache checks passed:',samples.length,'samples,',report.requests.length,'GETs.',args.output);
}

if(import.meta.main)await run();
