import {downloads as defaults} from '../web/downloads.js';
import {portugueseHint} from './pigeon.js';
import {gunzipSync} from './inflate.js';
// The translated engine performs synchronous Win32 and CRT I/O. Run the
// browser instance in a worker when worker WebGL 2 is available. CD and
// installed paths have separate roots.
const GAME = 'C:\\UbiSoft\\Laura';

const CACHE_BYTES = 100 * 1024 * 1024;
const ascii = bytes => Array.from(bytes, n => String.fromCharCode(n)).join('');
const bytesOf = text => Uint8Array.from(text, s => s.charCodeAt(0));
const lower = name => name.toLowerCase();
const parentOf = path => path.slice(0, Math.max(3, path.lastIndexOf('\\')));

function dosPath(raw, cwd, driveCwds) {
  let path = String(raw).replaceAll('/', '\\');
  let drive = cwd.slice(0, 2);
  if (/^[A-Za-z]:/.test(path)) {
    drive = path[0].toUpperCase() + ':';
    path = path.slice(2);
  }
  const base = driveCwds.get(drive) || drive + '\\';
  const parts = path.startsWith('\\') ? [] : base.slice(3).split('\\').filter(Boolean);
  for (const part of path.split('\\')) {
    if (!part || part === '.') continue;
    if (part === '..') parts.pop();
    else parts.push(part);
  }
  return drive + '\\' + parts.join('\\');
}

function wildcard(pattern) {
  if (pattern === '*.*') pattern = '*';
  const source = Array.from(pattern, c => {
    if (c === '*') return '.*';
    if (c === '?') return '.';
    return /[.\\+^${}()|\[\]]/.test(c) ? '\\' + c : c;
  }).join('');
  return new RegExp('^' + source + '$', 'i');
}

// A guest sees an ordinary blocking file call. On a browser cache miss
// the compiled import can suspend until that one block is ready. Test and
// extraction tools may still supply a synchronous local reader.
class BlockMiss {
  constructor(id){ this.id=id; }
}

export class GameVFS {
  constructor(index, { baseURL, rangeReader, storage = null, downloads=defaults } = {}) {
    this.downloads=downloads;
    this.locale = index.locale;
    this.index = index;
    this.baseURL = baseURL;
    this.rangeReader = rangeReader;
    this.pendingBlocks = new Map();
    this.storage = storage;
    this.cwd = GAME;
    this.driveCwds = new Map([['C:', GAME], ['D:', 'D:\\']]);
    this.files = new Map();
    this.cache = new Map();
    this.cacheBytes = 0;
    this.dirty = new Map();
    this.pending = null;
    this.storageError = null;
    this.directory('C:\\');
    this.directory('D:\\');
    for (const path of index.directories) this.directory(this.resolve(path));
    for (const [path, size, offset] of index.files) {
      const name = this.resolve(path);
      this.directory(parentOf(name));
      this.files.set(lower(name), { name, size, offset, directory: false, readOnly: name.startsWith('D:'), mtime: 946684800 });
    }
  }

  resolve(path) { return dosPath(path, this.cwd, this.driveCwds); }
  stat(path) { return this.files.get(lower(this.resolve(path))) || null; }
  exists(path) { return this.stat(path) !== null; }
  directory(path) {
    const k = lower(path);
    if (this.files.has(k)) return;
    if (path.length > 3) this.directory(parentOf(path));
    this.files.set(k, { name: path, directory: true, readOnly: path.startsWith('D:'), size: 0, mtime: 946684800 });
  }
  chdir(path) {
    const f = this.stat(path);
    if (!f?.directory) return false;
    this.cwd = f.name;
    this.driveCwds.set(this.cwd.slice(0, 2), this.cwd);
    return true;
  }
  list(pattern) {
    if (pattern == null) return Array.from(this.files.values(), f => f.name);
    const path = this.resolve(pattern);
    const dir = lower(parentOf(path));
    const regex = wildcard(path.slice(path.lastIndexOf('\\') + 1));
    return Array.from(this.files.values()).filter(f => f.name.length > 3 &&
      lower(parentOf(f.name)) === dir && regex.test(f.name.slice(f.name.lastIndexOf('\\') + 1))).map(f => f.name);
  }

  cached(id) {
    const data=this.cache.get(id);
    if(data){this.cache.delete(id);this.cache.set(id,data);}
    return data;
  }

  store(id,bytes) {
    if(bytes.length!==this.index.blocks[id][2])throw Error('Incorrect resource block '+id);
    const existing=this.cached(id);
    if(existing)return existing;
    while(this.cacheBytes+bytes.length>CACHE_BYTES && this.cache.size){
      const oldest=this.cache.keys().next().value;
      this.cacheBytes-=this.cache.get(oldest).byteLength;
      this.cache.delete(oldest);
    }
    this.cache.set(id,bytes);
    this.cacheBytes+=bytes.byteLength;
    return bytes;
  }

  blockURL(id) {
    return new URL('packs/'+this.index.blocks[id][0]+'.bin',this.baseURL).href;
  }

  block(id) {
    const hit=this.cached(id);
    if(hit)return hit;
    if(!this.rangeReader)throw new BlockMiss(id);
    const url=this.blockURL(id),n=this.index.blocks[id][1];
    const packed=this.rangeReader(url,0,n);
    if(packed.length!==n)throw Error('Incomplete file '+url);
    return this.store(id,gunzipSync(packed));
  }

  // The host operation has not committed any writes on a miss. A text
  // stream can have scanned part of a line, so restore its cursor too.
  withBlocks(operation, cursor) {
    const pos=cursor?.pos;
    try {return operation();}
    catch(error) {
      if(!(error instanceof BlockMiss))throw error;
      if(cursor)cursor.pos=pos;
      this.onDemand?.(error.id);
      return this.fetchBlock(error.id,false).then(()=>this.withBlocks(operation,cursor));
    }
  }

  fetchBlock(id,background) {
    if(this.cached(id))return Promise.resolve();
    const pending=this.pendingBlocks.get(id);
    if(pending){
      // A speculative load may give up. Retry on demand without restarting
      // the level, and never fetch another copy while a request is live.
      return background?pending:pending.catch(()=>this.fetchBlock(id,false));
    }
    const [,size,length]=this.index.blocks[id];
    const load=this.downloads.get(this.blockURL(id),{size,background,decode:async packed=>{
      const data=globalThis.DecompressionStream
        ?new Uint8Array(await new Response(new Response(packed).body.pipeThrough(new DecompressionStream('gzip'))).arrayBuffer())
        :gunzipSync(packed);
      if(data.byteLength!==length)throw Error('Damaged data block');
      this.store(id,data);
    }}).finally(()=>this.pendingBlocks.delete(id));
    this.pendingBlocks.set(id,load);
    return load;
  }

  async warm(stage,onProgress) {
    const queue=[...new Set(this.index.warm[stage])];
    const total=queue.reduce((n,id)=>n+this.index.blocks[id][1],0);
    const background=stage!=='menu';
    let received=0;
    const next=async()=>{
      while(queue.length){
        const id=queue.shift();
        try {await this.fetchBlock(id,background);}
        catch(error){
          if(!background)throw error;
          // Stop the speculative queue on exhaustion. The player can keep
          // using the menu and the next native read will retry the file.
          return false;
        }
        received+=this.index.blocks[id][1];
        onProgress?.(received,total);
      }
      return true;
    };
    return (await Promise.all(Array.from({length:background?1:3},next))).every(Boolean);
  }

  copyRange(absolute,out) {
    // All virtual file offsets remain those of the canonical whole-file pack.
    // The piece table can refer to shared bytes, a CNT key or a regional delta.
    const pieces=this.index.pieces;
    let lo=0,hi=pieces.length;
    while(lo<hi){
      const mid=(lo+hi)>>>1;
      if(pieces[mid][0]<=absolute)lo=mid+1;else hi=mid;
    }
    let i=lo-1,done=0;
    while(done<out.length){
      const row=pieces[i++];
      const [offset,length,block,within,key]=row;
      const start=absolute+done-offset;
      if(start<0||start>=length)throw Error('Asset map gap at '+(absolute+done));
      const size=Math.min(length-start,out.length-done);
      const data=this.block(block),p=within+start;
      out.set(data.subarray(p,p+size),done);
      if(key){
        // The last incomplete word of each CNT entry remains unencrypted.
        const end=Math.min(size,(length&~3)-start);
        for(let j=0;j<end;j++)out[done+j]^=key>>>(((start+j)&3)*8);
      }
      if(row.length===7){
        const base=this.block(row[5]),pos=row[6]+start;
        for(let j=0;j<size;j++)out[done+j]^=base[pos+j];
      }
      done+=size;
    }
    return out;
  }

  readRange(path, position, length) {
    const file = this.stat(path);
    if (!file || file.directory || position < 0 || length < 0) return null;
    const count = Math.max(0, Math.min(file.size-position, length));
    if (count === 0) return new Uint8Array();
    this.onRead?.(file.name, position, count, file.offset);
    if (file.data) return file.data.subarray(position, position + count);
    if (file.readOverlay) return file.readOverlay(position, count);
    if (file.offset < 0) throw new Error('No runtime payload for ' + file.name);
    return this.copyRange(file.offset+position,new Uint8Array(count));
  }
  read(path) { const f = this.stat(path); return f ? this.readRange(path, 0, f.size) : null; }

  persist(key, record) {
    if (!this.storage) return;
    this.dirty.set(key, record);
    this.queueCommit();
  }
  queueCommit() {
    if (!this.pending) {
      // The original save writer truncates and rewrites its slot and preview
      // within a guest turn. Persist their final bytes in one transaction.
      this.storageError = null;
      this.pending = Promise.resolve().then(async () => {
        try {
          while (this.dirty.size) {
            const batch = new Map(this.dirty);
            if (this.storage.putMany) await this.storage.putMany(batch);
            else for (const [key, record] of batch) await this.storage.put(key, record);
            for (const [key, record] of batch) {
              if (this.dirty.get(key) === record) this.dirty.delete(key);
            }
          }
        } catch (error) {
          this.storageError = error || new Error('Save transaction failed');
        } finally {
          this.pending = null;
        }
      });
    }
    return this.pending;
  }
  async flush() {
    while (this.dirty.size) {
      await this.queueCommit();
      if (this.storageError) throw this.storageError;
    }
  }
  async close() {
    await this.flush();
    this.storage?.close?.();
    this.cache.clear();
    this.cacheBytes = 0;
  }
  write(path, bytes) {
    const name = this.resolve(path);
    if (!name.startsWith('C:') || this.stat(name)?.directory || !this.stat(parentOf(name))?.directory) return false;
    const data = bytes.slice();
    const record = { name, data, size: data.length, directory: false, readOnly: false, mtime: Math.floor(Date.now()/1000) };
    this.files.set(lower(name), record);
    this.persist(lower(name), record);
    return true;
  }
  remove(path) {
    const f = this.stat(path);
    if (!f || f.directory || f.readOnly) return false;
    this.files.delete(lower(f.name));
    this.persist(lower(f.name), { deleted: true });
    return true;
  }
  mkdir(path) {
    const p = this.resolve(path);
    if (!p.startsWith('C:') || this.stat(p) || !this.stat(parentOf(p))?.directory) return false;
    this.directory(p);
    this.persist(lower(p), this.stat(p));
    return true;
  }
  rmdir(path) {
    const f = this.stat(path);
    if (!f?.directory || f.name.length <= 3 || f.readOnly || this.list(f.name+'\\*').length) return false;
    this.files.delete(lower(f.name));
    this.persist(lower(f.name), { deleted: true });
    return true;
  }
  iniRows(path) {
    const data = this.read(path);
    const lines = data ? ascii(data).replace(/\0.*$/s,'').split(/\r?\n/) : [];
    let section = '';
    return lines.map(line => {
      const header = /^\s*\[([^\]]+)\]/.exec(line);
      if (header) { section = header[1].trim(); return { line, section, header: true }; }
      const m = /^\s*([^;=][^=]*?)\s*=\s*(.*?)\s*$/.exec(line);
      return m ? { line, section, key: m[1].trim(), value: m[2] } : { line, section };
    });
  }
  iniGet(path, section, key) {
    const rows = this.iniRows(path);
    if (section == null) return rows.filter(r=>r.header).map(r=>r.section);
    const block = rows.filter(r => lower(r.section) === lower(section));
    if (key == null) return block.filter(r=>r.key).map(r=>r.key);
    const r = block.find(r => r.key && lower(r.key) === lower(key));
    if (!r) return null;
    return /^(['"]).*\1$/.test(r.value) ? r.value.slice(1,-1) : r.value;
  }
  iniSet(path, section, key, value) {
    if (section == null) return true;
    const rows = this.iniRows(path);
    const same = r => lower(r.section) === lower(section);
    if (key == null) return this.write(path, bytesOf(rows.filter(r=>!same(r)).map(r=>r.line).join('\r\n')));
    const existing = rows.findIndex(r=>same(r) && r.key && lower(r.key)===lower(key));
    if (existing >= 0) {
      if (value==null) rows.splice(existing,1);
      else rows[existing].line = rows[existing].key + '=' + value;
    } else if (value != null) {
      let at = rows.findLastIndex(same);
      if (at < 0) { rows.push({line:'['+section+']'}); at=rows.length-1; }
      rows.splice(at+1, 0, {line:key+'='+value});
    }
    return this.write(path, bytesOf(rows.map(r=>r.line).join('\r\n')));
  }
}

async function browserStorage(locale) {
  if (!globalThis.indexedDB) return null;
  const db = await new Promise((ok,fail) => {
    const req = indexedDB.open('playmobil_laura/saves/'+locale,1);
    req.onupgradeneeded=()=>req.result.createObjectStore('files');
    req.onsuccess=()=>ok(req.result);
    req.onerror=()=>fail(req.error);
  });
  return {
    load:()=>new Promise((ok,fail)=>{
      const rows=[];
      const tx=db.transaction('files','readonly');
      const req=tx.objectStore('files').openCursor();
      req.onsuccess=()=>{const c=req.result;if(c){ rows.push([c.key,c.value]); c.continue(); }};
      tx.oncomplete=()=>ok(rows);tx.onerror=()=>fail(tx.error);tx.onabort=()=>fail(tx.error);
    }),
    putMany:records=>new Promise((ok,fail)=>{
      const tx=db.transaction('files','readwrite');
      tx.oncomplete=()=>ok();
      tx.onabort=()=>fail(tx.error || new Error('Save transaction was aborted'));
      const store=tx.objectStore('files');
      try {
        for (const [key,value] of records) store.put(value,key);
      } catch (error) {
        tx.abort();
        fail(error);
      }
    }),
    close:()=>db.close()
  };
}

// The US/Spanish disc refers to a missing dynamic event in one reply.
// Return the engine's no-event ID at load time. This leaves the same null
// pointer, mouth data and gift caption marker, without two 0x42 diagnostics.
function silentGift(vfs) {
  const {family, locale, language} = vfs.index;
  if (family !== 'esus') return;
  const site = locale === 'es' && language === 'Spanish' ? 0x01d48d38 :
               locale === 'en-US' && language === 'US' ? 0x01d493c4 : 0;
  if (!site) return;
  const file = vfs.stat(GAME + '/GameData/World/Levels/caverne/caverne.snd');
  if (!file || file.data || file.offset < 0 || file.size !== 1104) return;
  let bytes;
  file.readOverlay = (position, count) => {
    if (!bytes) {
      bytes = vfs.copyRange(file.offset, new Uint8Array(file.size));
      const view = new DataView(bytes.buffer);
      if (view.getUint32(0x3d0, true) === 0xfffe0000 && view.getUint32(0x3d4, true) === site)
        view.setUint32(0x3d0, 0xffffffff, true);
    }
    return bytes.slice(position, position + count);
  };
}

export async function createVFS(locale, options = {}) {
  const downloads=options.downloads||defaults;
  const baseURL = new URL(options.baseURL || 'assets/', globalThis.location?.href || 'file:///').href;
  const index = options.index || await downloads.json(new URL('editions/'+encodeURIComponent(locale)+'.json',baseURL),
    i=>i?.version===2 && i.locale===locale && Array.isArray(i.files) && Array.isArray(i.blocks) && i.warm?.menu);
  if (index.locale !== locale || index.version !== 2) throw new Error('Edition manifest mismatch for '+locale);
  const storage = options.storage === undefined ? await browserStorage(locale) : options.storage;
  const vfs = new GameVFS(index,{...options,baseURL,storage});
  if (storage) for (const [key,value] of await storage.load()) {
    if (value.deleted) vfs.files.delete(key);
    else vfs.files.set(key,value);
  }
  portugueseHint(vfs);
  silentGift(vfs);
  return vfs;
}
