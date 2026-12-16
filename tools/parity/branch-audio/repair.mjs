// Exercise the source-level repair against relocated, decompressed disc bytes.
// We never launch a profile or write to an installed heap.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {readFileSync,writeFileSync} from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {germanSpeechRepair} from '../../../source/host/german-speech.js';

const root='work/parity/branch-audio/fixtures/', out='evidence/parity/branch-audio/';
const read=f=>readFileSync(f);
const hash=bytes=>createHash('sha256').update(bytes).digest('hex');
const fixtures=JSON.parse(read(root+'index.json'));
const records=JSON.parse(gunzipSync(read(out+'links.json.gz')));
const fixes=JSON.parse(read(out+'german-fields.json'));
const plan=JSON.parse(read('work/parity/branch-audio/plan.json'));
const result={source:hash(read('source/host/german-speech.js')),profiles:{},edits:[],guards:{}};
const u8=new Uint8Array(0x800000);
const view=new DataView(u8.buffer), word=p=>view.getUint32(p,true), put=(p,v)=>view.setUint32(p,v,true);
const m={view,u8,cstr(p){return Buffer.from(u8.subarray(p,u8.indexOf(0,p))).toString('latin1');}};

for(const [locale,profile] of Object.entries(plan)){
  const repair=germanSpeechRepair(m,{family:profile.family,locale});
  result.guards[locale]=!!repair;
  assert.equal(!!repair,locale==='de-p3');
}
assert.equal(germanSpeechRepair(m,{family:'efg',locale:'de-p3'}),null);
for(const [locale,fixture] of Object.entries(fixtures)){
  const profile=result.profiles[locale]={};
  const repair=germanSpeechRepair(m,{family:'p3',locale});
  for(const [scene,f] of Object.entries(fixture.scenes)){
    const pos=name=>{
      const [block,rel]=name.split('+');
      return f.bases[block]+parseInt(rel,16);
    };
    const blob=read(root+f.bank);
    assert.equal(hash(blob),f.sha256);
    u8.fill(0);u8.set(blob,0x10000);put(0x7ea0d0,f.ring);
    const original=u8.slice(), expected=u8.slice();
    const w=new DataView(expected.buffer);
    const changes=locale==='de-p3'?fixes.filter(h=>h.key.startsWith(scene+'/')):[];
    for(const [key,field] of Object.entries(f.slots)){
      const row=records[locale][key];
      const voice=word(pos(field));
      assert.equal(voice,pos(row.speech),key);
      if(row.event)assert.equal(word(word(voice+12)),parseInt(row.event,16),key);
    }
    for(const hit of changes){
      const offset=pos(hit.field), before=pos(hit.before), after=pos(hit.after);
      assert.equal(word(offset),before);
      assert.equal(after-before,0xec);
      assert.equal(word(word(after+12)),parseInt(hit.event,16));
      w.setUint32(offset,after,true);
      result.edits.push({key:hit.key,event:hit.event,resource:hit.resource,lipFrames:word(after),lipRate:word(after+4)});
    }
    const entering={scene,state:9};
    repair?.({scene,state:8});
    assert(Buffer.from(original).equals(u8),scene+' changed before gameplay');
    repair?.(entering);
    assert(Buffer.from(expected).equals(u8),scene+' has an unexpected memory delta');
    repair?.(entering);repair?.({scene,state:8});repair?.(entering);
    assert(Buffer.from(expected).equals(u8),scene+' changed again after re-entry');
    // Destroy the first marker of each affected record and ensure that field
    // remains untouched, even when another table entry in this scene is valid.
    const probes=new Set(changes.map(r=>r.before));
    for(const old of probes){
      u8.set(original);put(pos(old)+4,0);
      repair({scene,state:8});repair(entering);
      for(const row of changes){
        assert.equal(word(pos(row.field)),pos(row.before===old?old:row.after));
      }
    }
    profile[scene]={ring:!!f.ring,sha256:f.sha256,slots:Object.keys(f.slots).length,
      changed:changes.length,corruptedMarkerChecks:probes.size,exactDelta:true};
  }
  assert.equal(Object.keys(profile).length,11);
}
assert.equal(result.edits.length,18);
writeFileSync(out+'repair.json',JSON.stringify(result,null,2)+'\n');
console.log('P3 fixtures',Object.keys(result.profiles).length*11,'expected fields',result.edits.length);
