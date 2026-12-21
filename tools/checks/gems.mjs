// Feed every disc's actual OpenSpace script to the repair. The actor list,
// inventory and guest KillPerso callback below are synthetic. For a live
// pickup and autosave/reload, see gameplay-1.1.2.mjs.
import {spawnSync} from 'node:child_process';
import assert from 'node:assert/strict';
import {actorAccess} from '../../source/host/actors.js';
import {gemRepair} from '../../source/host/gems.js';

const input=spawnSync('python3',['-B','-c',`
import json,base64,hashlib
from tools.openspace import ROOT,blocks
media=ROOT/'original-game-decompiled/media'
rooms=ROOT/'original-game-decompiled/openspace'
entries=[r for r in json.loads((rooms/'scenes.json').read_text()) if r['scene']=='caverne']
for src in map(json.loads,(media/'files.jsonl').open()):
 f,rel=src['tree_id'],src['original_path'].lower()
 if f not in ('efg','nlit','esus','p3','pt','br') or not rel.endswith('/caverne/caverne.sna'):continue
 b=blocks((media/src['object']).read_bytes(),f=='p3')[0x1101]
 for e in entries:
  if e['aliases'][0].split('/')[2]!=f:continue
  info=json.loads((rooms/'scenes'/e['canonical']/'scene.json').read_text())
  actors=sorted([a for a in info['actors'].values() if a['names'][1]=='mGem'],key=lambda x:x['ids'])
  names=['Purple','Purple2','Blue','Green','Blue2','Green2']
  assert [a['ids'] for a in actors]==[[0,66,i] for i in range(67,73)]
  assert [a['names'][2] for a in actors]==['iGem'+n for n in names]
  model,={a['model'] for a in actors}
  m=info['ai_models'][model]
  assert m['variables'][0]['save_type']==0 and m['variables'][0]['default']==0
  rule,=m['behaviors']
  assert {a['intelligence']['initial'] for a in actors}=={rule}
  s=info['behaviors'][rule]['schedule']
  assert s.startswith('level:1101+')
  offset=int(s.split('+')[1].split('@')[0],16)
  script=b.data[offset:offset+168]
  print(json.dumps([f,e['language'],s,base64.b64encode(script).decode(),hashlib.sha256(script).hexdigest()]))
`]);
assert.equal(input.status,0,input.stderr.toString());

const results=[];
for(const line of input.stdout.toString().trim().split('\n')){
  const [disc,language,schedule,encoded,sha256]=JSON.parse(line);
  const family=['pt','br'].includes(disc)?'nlit':disc;
  const p3=family==='p3',original=Buffer.from(encoded,'base64');
  const expected=Buffer.concat([original.subarray(0,72),original.subarray(104,136),original.subarray(72,104),original.subarray(136)]);
  const u8=new Uint8Array(0x900000),m={u8,view:new DataView(u8.buffer)},h={family};
  const {word,set,find,script,variable}=actorAccess(m,h);
  const counters=p3?[0x606394,0x6063b4,0x6063c8]:family==='nlit'?
    [0x5d1154,0x5d1174,0x5d1188]:[0x5d114c,0x5d116c,0x5d1180];
  const pairs=[[67,68],[69,71],[70,72]],root=0x10000,start=0x20000;
  set(p3?0x81833c:0x6fd7dc,root);set(root+8,root+256);set(root+16,6);
  for(let i=0;i<6;i++){
    const a=root+256*(i+1),ref=a+32,std=a+64,mind=a+128,rule=mind+32;
    set(a,4);set(a+4,ref);set(a+20,i<5?a+256:0);
    set(ref+4,std);set(ref+16,mind-4);
    set(std+4,66);set(std+8,67+i);set(std+12,a);
    set(mind-4,mind);set(mind,mind+16);set(mind+16,mind+28);
    set(mind+28,rule);set(rule+4,rule+12);set(rule+12,start);
    set(mind+24,mind+48);set(mind+52,mind+64);u8[mind+60]=1;
    set(mind+12,mind+80);set(mind+88,mind+96);
    assert.equal(script(find(0,66,i+67),0),start);
    assert.equal(variable(a,0),mind+96);
  }
  const dead=id=>word(word(find(0,66,id)+4)+4)+27;
  const added=id=>variable(find(0,66,id),0);
  const calls=[];
  h.runCallback=(pc,[arg])=>{
    assert.equal(pc,p3?0x438d20:0x42e540);
    const id=word(word(arg+4)+8);
    assert.equal(arg,word(find(0,66,id)+4));
    assert.equal(u8[dead(id)],0);
    assert.equal(word(added(id)),0);
    calls.push(id);u8[dead(id)]=1;
  };
  const repair=gemRepair(m,h),run=(scene='caverne',state=9)=>repair({scene,state});
  const reset=()=>{
    run('jardin');u8.set(original,start);
    for(const id of pairs.flat()){u8[dead(id)]=0;set(added(id),0);}
    counters.forEach((p,i)=>{set(p,root+32+i);u8[root+32+i]=0;});
    calls.length=0;
  };
  const check=bytes=>assert.deepEqual(Buffer.from(u8.slice(start,start+168)),bytes,disc);
  reset();run('cave');run('caverne',19);check(original);
  for(const at of [64,88,104,144,167]){
    reset();u8[start+at]^=1;const changed=Buffer.from(u8.slice(start,start+168));
    run();check(changed);
  }
  let cases=0;
  for(const [i,pair] of pairs.entries()){
    for(const [a,b] of [pair,[...pair].reverse()]){
      for(const loaded of ['fresh','normal','partial','full','both']){
        reset();
        const count=word(counters[i]);
        if(['normal','full'].includes(loaded))u8[dead(a)]=1;
        u8[count]=({fresh:0,normal:1,partial:1,full:2,both:2})[loaded];
        run();run();check(expected);
        if(loaded==='fresh'){u8[dead(a)]=1;set(added(a),1);u8[count]++;run();}
        if(u8[count]<2){
          assert.deepEqual(calls,[]);
          assert.equal(u8[dead(b)],0);
          u8[dead(b)]=1;set(added(b),1);u8[count]++;run();
        }
        run('caverne',31);run();run();check(expected);
        const wanted={fresh:[],normal:[],partial:[a],full:[b],both:pair};
        assert.deepEqual(calls,wanted[loaded]);
        assert.equal(u8[count],2);
        for(const id of pairs.flat())assert.equal(u8[dead(id)],+pair.includes(id));
        cases++;
      }
    }
  }
  results.push({disc,family,language,schedule,sha256,cases});
}
assert.equal(results.length,8);
console.log(JSON.stringify(results,null,2));
