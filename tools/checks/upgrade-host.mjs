// Isolated HTTPS fixture for the website checks. Only the exported files are
// addressable. No route rewriting, Playwright interception or shared profiles.
import assert from 'node:assert/strict';
import {execFileSync} from 'node:child_process';
import {createHash, X509Certificate} from 'node:crypto';
import fs from 'node:fs';
import https from 'node:https';
import path from 'node:path';
import {gzipSync} from 'node:zlib';
import {payload} from '../../source/web/downloads.js';

export const sha256 = bytes => createHash('sha256').update(bytes).digest('hex');
const read = file => fs.readFileSync(file);
const mime = {
  '.html':'text/html; charset=utf-8', '.js':'application/javascript',
  '.json':'application/json', '.css':'text/css', '.ico':'image/x-icon',
  '.wasm':'application/wasm', '.png':'image/png', '.webp':'image/webp',
  '.jpg':'image/jpeg', '.svg':'image/svg+xml', '.bin':'application/octet-stream',
};
const isolation = {
  'Cross-Origin-Opener-Policy':'same-origin',
  'Cross-Origin-Embedder-Policy':'require-corp',
  'Cross-Origin-Resource-Policy':'same-origin',
};
const immutable = /^(?:game|assets\/(?:packs|prefetch))\/([0-9a-f]{64})\.bin$/;

// Use the same sorted inventory and digest as the frozen desktop runtime.
export function inventory(version, dist, mustMatch = true) {
  const tree = {};
  assert.equal(fs.realpathSync(dist), path.resolve(dist), 'Use a real export directory');
  for (const name of fs.readdirSync(dist,{recursive:true}).sort()) {
    const file = path.join(dist, name);
    const stat = fs.lstatSync(file);
    if (stat.isDirectory()) continue;
    assert(stat.isFile() && /^(?:index\.html|(?:media|source|assets|game)\/[a-zA-Z0-9._/-]+)$/.test(name),name);
    const digest = sha256(read(file));
    if (immutable.test(name)) assert.equal(digest, immutable.exec(name)[1], name);
    tree[name] = {size:stat.size,sha256:digest};
  }
  const languages = Object.keys(tree).filter(k=>k.startsWith('assets/editions/') && k.endsWith('.json'));
  assert.equal(languages.length,12);
  const bytes = Buffer.from(JSON.stringify({version,languages,tree},null,2)+'\n');
  const frozen = 'evidence/desktop/v'+version+'/runtime.json';
  if (mustMatch || fs.existsSync(frozen)) assert.equal(sha256(bytes),sha256(read(frozen)),frozen);
  return {version,dist,tree,digest:sha256(bytes)};
}

// Copy the two exports into independent folders, mirroring the production
// retention policy for the source version's content-addressed blocks.
function copy(build, folder, previous) {
  const dir = path.join(folder,build.version);
  fs.mkdirSync(dir);
  const files = new Map();
  for (const [name,info] of Object.entries(build.tree)) {
    const src = path.join(build.dist,name), file = path.join(dir,name);
    fs.mkdirSync(path.dirname(file),{recursive:true});
    fs.copyFileSync(src,file,fs.constants.COPYFILE_FICLONE);
    assert.equal(fs.lstatSync(file).nlink,1);
    const before = previous?.get(name);
    const stamp = Math.floor(fs.statSync(src).mtimeMs/1000);
    const modified = !before ? stamp : before.sha256 === info.sha256 ? before.modified : Math.max(stamp,before.modified+1);
    fs.utimesSync(file,modified,modified);
    files.set(name,{...info,file,modified});
  }
  for (const [name,info] of previous || []) {
    if (files.has(name) || !immutable.test(name)) continue;
    const file = path.join(dir,name);
    fs.mkdirSync(path.dirname(file),{recursive:true});
    fs.copyFileSync(info.file,file,fs.constants.COPYFILE_FICLONE);
    assert.equal(fs.lstatSync(file).nlink,1);
    fs.utimesSync(file,info.modified,info.modified);
    files.set(name,{...info,file});
  }
  return files;
}

export async function serve({before,after,folder,port,base}) {
  const old = before && copy(before,folder);
  const current = copy(after,folder,old);
  let files = old || current;
  const tls = path.join(folder,'local');
  execFileSync('openssl',['req','-x509','-newkey','ec','-pkeyopt','ec_paramgen_curve:prime256v1',
    '-nodes','-days','1','-subj','/CN=127.0.0.1','-addext','subjectAltName=IP:127.0.0.1',
    '-keyout',tls+'.key','-out',tls+'.pem'],{stdio:'ignore'});
  const cert = read(tls+'.pem');
  const spki = new X509Certificate(cert).publicKey.export({format:'der',type:'spki'});
  const pin = createHash('sha256').update(spki).digest('base64');
  const log = path.join(folder,'server.jsonl');
  const server = https.createServer({key:read(tls+'.key'),cert},(req,res)=>{
    const u = new URL(req.url,'https://127.0.0.1');
    const name = u.pathname.slice(base.length) || 'index.html';
    const meta = files.get(name);
    const version=files===old?before.version:after.version;
    const immutablePack = name.startsWith('assets/') && immutable.test(name);
    const longCache = 'public, max-age=31536000, immutable';
    const h = req.headers;
    if (!u.pathname.startsWith(base) || u.search || !meta || req.method !== 'GET') {
      // Error handling belongs to the HTTPS host and survives the release switch.
      const headers = {...isolation,'Cache-Control':'no-store'};
      if (u.pathname.startsWith(base) && immutablePack) {
        fs.appendFileSync(log,JSON.stringify({version,name,status:404,range:h.range??null,
          ifRange:h['if-range']??null,contentRange:null,etag:null,modified:null,bodyBytes:0,
          cacheControl:headers['Cache-Control']??null})+'\n');
      }
      res.writeHead(404,headers).end();
      return;
    }
    const body = read(meta.file);
    assert.equal(sha256(body),meta.sha256,name);
    const etag = '"'+meta.modified.toString(16)+'-'+body.length.toString(16)+'"';
    const modified = new Date(meta.modified*1000).toUTCString();
    const compressible = /\.(?:html|css|js|json|wasm|svg)$/.test(name) && body.length >= 1024;
    const headers = {
      ...isolation,
      'Content-Type':mime[path.extname(name)] || 'application/octet-stream',
      'Cache-Control':immutablePack ? longCache : 'no-cache',
      'Accept-Ranges':'bytes','ETag':etag,'Last-Modified':modified,
    };
    if (compressible) headers.Vary='Accept-Encoding';
    let status = 200, bytes = body;
    if (h['if-none-match'] ? h['if-none-match'].replace(/^W\//,'')===etag : h['if-modified-since']===modified) {
      status = 304;
      bytes = Buffer.alloc(0);
    } else if (h.range && (!h['if-range'] || [etag,modified].includes(h['if-range']))) {
      const match = /^bytes=(\d+)-(\d*)$/.exec(h.range);
      const start = match ? +match[1] : body.length;
      const end = match?.[2] ? Math.min(+match[2],body.length-1) : body.length-1;
      if (start>end) {
        status = 416;
        headers['Cache-Control']='no-store';
        headers['Content-Range'] = 'bytes */'+body.length;
        bytes = Buffer.alloc(0);
      } else {
        status = 206;
        headers['Cache-Control']='no-cache';
        headers['Content-Range'] = 'bytes '+start+'-'+end+'/'+body.length;
        bytes = body.subarray(start,end+1);
      }
    } else if (compressible && /\bgzip\b/.test(h['accept-encoding']||'')) {
      bytes = gzipSync(body,{level:5});
      headers['Content-Encoding'] = 'gzip';
      headers.ETag = 'W/'+etag;
    }
    if (status !== 304) headers['Content-Length'] = bytes.length;
    fs.appendFileSync(log,JSON.stringify({version,cacheControl:headers['Cache-Control']??null,
      name,range:h.range??null,ifRange:h['if-range']??null,ifNoneMatch:h['if-none-match']??null,
      ifModifiedSince:h['if-modified-since']??null,status,contentRange:headers['Content-Range']??null,
      encoding:headers['Content-Encoding']??null,etag:headers.ETag,modified,
      bodyBytes:bytes.length,representation:meta.sha256})+'\n');
    res.writeHead(status,headers).end(bytes);
  });
  await new Promise((ok,fail)=>server.once('error',fail).listen(port,'127.0.0.1',ok));
  const url = 'https://127.0.0.1:'+server.address().port+base;
  return {url,pin,cert,log,
    switchRelease(changeValidator) {
      let changed;
      if (changeValidator) {
        // Negative control. Only the independent fixture gets the changed mtime.
        const row = current.get(changeValidator);
        assert.equal(row.sha256,old.get(changeValidator).sha256);
        row.modified += 30;
        fs.utimesSync(row.file,row.modified,row.modified);
        changed={name:changeValidator,sha256:row.sha256,old:old.get(changeValidator).modified,
          current:row.modified};
      }
      files = current;
      return changed;
    },
    close() {server.close();server.closeAllConnections();},
  };
}

// Exercise the shared error policy on both sides of the simulated switch.
// The separate deployment checker also probes the actual public endpoints.
export async function errorCaching(host,build,pack) {
  assert(host.cert && new URL(host.url).hostname==='127.0.0.1');
  const missing='assets/packs/'+'0'.repeat(64)+'.bin';
  assert(!build.tree[missing]);
  assert(pack.startsWith('assets/packs/') && immutable.test(pack));
  const beyond=build.tree[pack].size;
  const checks=[];
  for(const [name,status,headers] of [[missing,404,{}],[pack,416,{Range:'bytes='+beyond+'-'}]]){
    const response=await probe(host,name,headers);
    const policy=response.headers['cache-control']??null;
    assert.equal(response.status,status);
    assert.equal(response.headers['content-range'],status===416?'bytes */'+beyond:undefined);
    assert.equal(policy,'no-store');
    assert.equal(response.headers.expires,undefined);
    assert.equal(response.headers['content-encoding'],undefined);
    for(const [key,value] of Object.entries(isolation))assert.equal(response.headers[key.toLowerCase()],value);
    checks.push({version:build.version,name,status,range:headers.Range??null,cacheControl:policy});
  }
  return checks;
}

function probe(host,name,headers) {
  return new Promise((ok,fail)=>{
    const request=https.get(host.url+name,{headers:{...headers,'Accept-Encoding':'identity'},ca:host.cert},res=>{
      const parts = [];
      res.on('data',p=>parts.push(p)).on('error',fail);
      res.on('end',()=>ok({status:res.statusCode,headers:res.headers,bytes:Buffer.concat(parts)}));
    }).on('error',fail);
    request.setTimeout(30000,()=>request.destroy(Error('Probe timed out: '+name)));
  });
}

// The game reads complete digest-named blocks. These additional protocol
// checks exercise the host's range handling independently of the game.
export async function ranges(host, before, after, earlier=null) {
  const samples = Object.keys(before.tree).filter(name=>name.startsWith('assets/packs/') &&
    before.tree[name].size>=1011 && before.tree[name].sha256===after.tree[name]?.sha256);
  const [stable,stale] = samples;
  const changed = 'source/web/main.js';
  assert(stable && stale);
  assert.notEqual(before.tree[changed].sha256,after.tree[changed].sha256);
  const rows = earlier || [];
  const local = !!host.switchRelease;
  const names = local ? [stable,stale,changed] : [stable,changed];
  if(earlier)assert.deepEqual(rows.map(row=>row.name),names);
  else for (const name of names) {
    const response = await probe(host,name,{Range:'bytes=19-514'});
    assert.equal(response.status,206);
    assert.equal(response.headers['content-range'],'bytes 19-514/'+before.tree[name].size);
    assert.deepEqual(response.bytes,read(path.join(before.dist,name)).subarray(19,515));
    assert(response.headers.etag && !response.headers.etag.startsWith('W/'));
    assert(response.headers['last-modified']);
    rows.push({name,firstRequested:'bytes=19-514',firstETag:response.headers.etag,firstModified:response.headers['last-modified'],
      firstStatus:response.status,firstRange:response.headers['content-range'],firstBytes:response.bytes.length,
      first:sha256(response.bytes)});
  }
  if (local) host.switchRelease(stale);
  else if (!earlier) return rows;
  for (const row of rows) {
    const {name,firstETag} = row;
    const response = await probe(host,name,{Range:'bytes=515-1010','If-Range':firstETag});
    const unchanged = name===stable;
    const file = read(path.join(after.dist,name));
    assert.equal(response.status,unchanged ? 206 : 200);
    assert.equal(response.headers['content-range'],unchanged ? 'bytes 515-1010/'+file.length : undefined);
    assert.equal(response.headers.etag===firstETag,unchanged);
    assert(response.headers.etag && response.headers['last-modified']);
    assert.equal(response.headers['last-modified']===row.firstModified,unchanged);
    if (!unchanged) assert.equal(sha256(response.bytes),after.tree[name].sha256);
    const data = payload({status:response.status,headers:new Headers(response.headers)},
      response.bytes,file.length,515,496);
    assert.deepEqual(data,file.subarray(515,1011));
    const validation = await probe(host,name,{'If-None-Match':firstETag});
    assert.equal(validation.status,unchanged?304:200);
    if (!unchanged) assert.equal(sha256(validation.bytes),after.tree[name].sha256);
    Object.assign(row,{control:name===stable?'stable':name===stale?'new validator, same bytes':'changed code',
      secondRequested:'bytes=515-1010',ifRange:firstETag,secondRange:response.headers['content-range']??null,
      secondETag:response.headers.etag,secondModified:response.headers['last-modified'],
      second:sha256(data),status:response.status,received:response.bytes.length,
      conditional:validation.status,conditionalBytes:validation.bytes.length});
  }
  return rows;
}
