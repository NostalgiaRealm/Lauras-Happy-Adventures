// One cooldown for the current game. The window finishes fetching the worker
// before handing over all subsequent downloads to it. Never replay a guest turn.
const sleep = ms => new Promise(resolve => setTimeout(resolve, ms));
const delays = [1, 2, 4, 8, 16, 30];

export function retryDelay(value, attempt, now = Date.now()) {
  const hint = value?.trim();
  const ms = !hint ? NaN : /^\d+$/.test(hint) ? Number(hint)*1000 :
    /[a-z]/i.test(hint) ? Date.parse(hint)-now : NaN;
  return Number.isFinite(ms) ? Math.min(120000, Math.max(100, ms))
    : delays[Math.min(attempt, delays.length-1)]*1000;
}

// Packed files are whole, independently hashed objects. A request for
// part of an object may receive a 200 only if the entire object is present.
export function payload(response, bytes, size, offset=0, length=size) {
  if (response.status===206) {
    const expected='bytes '+offset+'-'+(offset+length-1)+'/'+size;
    if (size==null || response.headers.get('Content-Range')!==expected || bytes.length!==length)
      throw Error('Invalid byte range');
    return bytes;
  }
  if (response.status!==200 || size!=null && bytes.length!==size ||
      response.headers.has('Content-Range') || /text\/html/i.test(response.headers.get('Content-Type')||''))
    throw Error('Invalid response');
  return size==null || length===size ? bytes : bytes.subarray(offset,offset+length);
}

// A body that ends early, or a connection that breaks while it arrives, waits
// and is requested again like a refusal.
class CutShort extends Error {}

export class Downloads {
  constructor(report, {clock=Date.now, delay=sleep, request=(url,options)=>fetch(url,options)}={}) {
    this.report=report;
    this.clock=clock;
    this.delay=delay;
    this.request=request;
    this.until=0;
    this.generation=0;
  }
  cancel() {
    this.report=null;
    this.cancelled=true;
    this.retry();
  }
  retry() {
    this.resume?.();
  }
  async gate() {
    while (this.paused || this.until>this.clock()) {
      if (this.paused) await this.paused;
      else {
        // A final speculative refusal can leave a cooldown behind after
        // preloading has stopped. Explain the wait to the next reader.
        if(!this.waiting){
          this.waiting=true;
          this.report?.(this.lastDelay);
        }
        await this.delay(this.until-this.clock());
      }
    }
    if(this.waiting) {
      this.waiting=false;
      this.report?.(null);
    }
  }
  async get(url,{size,decode=bytes=>bytes,background=false,fresh=false,digest}={}) {
    const name=new URL(url).pathname.split('/').pop();
    if(!digest && /^[0-9a-f]{64}\.bin$/.test(name))digest=name.slice(0,64);
    let attempt=0,refresh=false;
    for (;;) {
      await this.gate();
      if(this.cancelled)throw Error('Cancelled');
      const generation=this.generation;
      let response;
      try {
        response=await this.request(url,{
          cache:attempt||refresh?'reload':size&&!fresh?'force-cache':'no-cache',
          signal:globalThis.AbortSignal?.timeout?.(120000)
        });
        if (response.status!==200) {
          // All current game requests are for complete objects. A 206 is
          // only meaningful for an explicit Range with known boundaries.
          response.body?.cancel().catch(()=>{});
          throw Error('HTTP '+response.status);
        }
        const body=new Uint8Array(await response.arrayBuffer().catch(error=>{
          throw error instanceof TypeError ? new CutShort(error.message) : error;
        }));
        const announced=response.headers.get('Content-Encoding') ? null : response.headers.get('Content-Length');
        if(body.length<(size??Number(announced)))throw new CutShort('Incomplete download');
        const data=payload(response,body,size);
        if (digest && globalThis.crypto?.subtle) {
          const hash=new Uint8Array(await crypto.subtle.digest('SHA-256',data));
          if (Array.from(hash,n=>n.toString(16).padStart(2,'0')).join('')!==digest)
            // Without a known length a body that ended early only shows here.
            throw size==null && !announced ? new CutShort('Incomplete download') : Error('Digest mismatch');
        }
        return await decode(data);
      } catch(error) {
        if(!this.report)throw error;
        const status=response?.status||0;
        const transient=!status || error instanceof CutShort || error.name==='TimeoutError' || [429,503,502,504,408].includes(status);
        const info={name,status,background,manual:false};
        // A burst of refusals counts as one cooldown. All callers wait for
        // the latest Retry-After, including a foreground read during prefetch.
        const hint=response?.headers.get('Retry-After');
        if (transient && (attempt<delays.length || hint)) {
          const wait=retryDelay(hint,attempt,this.clock());
          this.lastDelay=info;
          this.until=Math.max(this.until,this.clock()+wait);
        }
        if (transient && attempt<delays.length) {
          this.waiting=true;
          if (!this.paused) this.report(info);
          attempt++;
          continue;
        }
        // Some hosts used to mark even a missing immutable pack as cacheable
        // for a year. Bypass that entry once before offering a manual retry.
        if(!attempt && ([200,206].includes(status) || digest && [404,416].includes(status))){
          attempt++;
          continue;
        }
        if(background)throw error;
        if(!this.paused && generation===this.generation){
          this.paused=new Promise(resolve=>{
            this.resume=()=>{
              this.resume=this.paused=null;
              this.generation++;
              this.waiting=this.until>this.clock();
              this.report?.(this.waiting ? info : null);
              resolve();
            };
          });
          this.report({...info,manual:true});
        }
        await this.paused;
        attempt=0;
        refresh=true;
      }
    }
  }
  json(url,validate) {
    const name=new URL(url).pathname.split('/').pop();
    const digest=typeof LAURA_INDEX_HASHES==='undefined'?undefined:LAURA_INDEX_HASHES[name];
    return this.get(url,{digest,decode:bytes=>{
      const data=JSON.parse(new TextDecoder().decode(bytes));
      if(!validate(data))throw Error('Invalid manifest');
      return data;
    }});
  }
}

export const downloads=new Downloads();
