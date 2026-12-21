// Run one case per invocation. See docs/self-hosting.md for the two-release
// workflow. --live observes a switch by the operator. It cannot deploy.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import {setTimeout as wait} from 'node:timers/promises';
import {inventory,ranges,serve,errorCaching} from './upgrade-host.mjs';
import {play} from './upgrade-play.mjs';

const args=process.argv.slice(2);
const live=args.includes('--live'), [scenario,...extra]=args.filter(v=>v!=='--live');
const allowed=live ? ['prepare','open','return','clean'] : ['ranges','open','returning','clean','root'];
assert(!extra.length && allowed.includes(scenario),'Choose one of '+allowed.join(', '));
const old='1.1.1', next='1.1.2', base=scenario==='root'?'/':'/playmobil_laura/';
const out=process.env.OUT || 'work/v112/upgrade-'+(live?'live':'local');
assert(/^work\/[\w/-]+$/.test(out),'Use a new private output under work/');
fs.mkdirSync(out,{recursive:true});
assert.equal(fs.realpathSync(out),path.resolve(out));
const prior=scenario==='return';
const folder=out+'/'+(prior?'prepare':scenario);
if(!prior)fs.mkdirSync(folder); // Never reuse a previous player's profile.
assert.equal(fs.realpathSync(folder),path.resolve(folder));
const result=folder+'/result.json', profile=folder+'/profile';
if (prior) {
  for (const local of [profile,profile+'/http-cache',result]) assert.equal(fs.realpathSync(local),path.resolve(local));
}
const read=file=>JSON.parse(fs.readFileSync(file,'utf8'));
const reload=!['clean','root'].includes(scenario);
const before=reload?inventory(old,process.env.BASELINE||'work/v112/baseline/dist'):null;
const after=inventory(next,process.env.LAURA_DIST||'dist',live);
const host=live?null:await serve({before,after,folder,port:+(process.env.PORT||18935),base});
const url=host?.url || 'https://games.nostalgiarealm.com/playmobil_laura/';
let stage=before?old:next, session;
const report=prior?read(result):{
  environment:live?'public HTTPS':'isolated HTTPS',url,scenario,
  before:before?.digest??null,after:after.digest,sessions:[],status:'running',
};
const flush=()=>fs.writeFileSync(result,JSON.stringify(report,null,1)+'\n');
async function launch(label,build){
  session=await play({url,pin:host?.pin,build,folder,profile,label,report,flush,stage:()=>stage});
}
async function close(){
  await session.close();
  session=null;
}
function prepared() {
  const previous=read(out+'/prepare/result.json');
  assert.equal(previous.status,'prepared');
  assert.equal(previous.environment,'public HTTPS');
  assert.equal(previous.url,url);
  assert.equal(previous.before,before.digest);
  assert.equal(previous.after,after.digest);
}
function published() {
  const receipt=read('evidence/hosting/v'+next+'/deployment.json');
  assert.equal(receipt.version,next);
  assert.equal(receipt.runtime_manifest_sha256,after.digest);
  assert.equal(receipt.rollback,'releases/v'+old+'-'+before.digest.slice(0,12));
  assert.equal(receipt.url,url);
}
async function change(){
  if(live){
    // Leave the active tab and worker alive. Wait for the operator's signal
    // and confirm the exact deployment receipt, never poll the public site.
    if(scenario==='open'){
      report.status='waiting for operator';flush();
      console.log('READY for website publish. Then run: touch '+folder+'/published');
      while(!fs.existsSync(folder+'/published')){session.check();await wait(1000);}
    }
    published();
  } else {
    // Change the validator of an already cached, byte-identical menu block
    // under normal disk-cache conditions. Other shared blocks remain stable.
    const index=read(path.join(after.dist,'assets/editions/en-GB.json'));
    const menu=new Set(index.warm.menu.map(id=>'assets/packs/'+index.blocks[id][0]+'.bin'));
    const shared=report.sessions[0].net.find(r=>menu.has(r.name) && r.sha256 && after.tree[r.name]?.sha256===r.sha256);
    assert(shared,'Missing a shared menu block');
    report.validatorChange=host.switchRelease(shared.name);
  }
  report.status='continuing';
  report.changedAt=new Date().toISOString();
  stage=next;
  flush();
}
async function exercise(){
  if(scenario==='ranges'){
    const split={url,cert:host.cert};
    const previous=await ranges(split,before,after);
    const sharedPack=previous[0].name;
    report.errorCaching=await errorCaching(host,before,sharedPack);
    report.probes=await ranges(host,before,after);
    // Rehearse the same two independent invocations used for the real
    // operator-controlled switch. Keep a plain JSON round trip in between.
    const later=await ranges(split,before,after,JSON.parse(JSON.stringify(previous)));
    assert.deepEqual(later,report.probes.filter(row=>row.control!=='new validator, same bytes'));
    report.splitProbes=true;
    report.errorCaching.push(...await errorCaching(host,after,sharedPack));
    return;
  }
  if(live && (scenario==='open' || prior))prepared();
  if(scenario==='prepare'){
    report.probes=await ranges({url},before,after);
    flush();
  }
  if(!prior){
    await launch('new',before||after);
    await session.fresh();
    if(before){
      report.firstSave=await session.save();
      const open=scenario==='open';
      if(!open)await close();
      if(scenario==='prepare'){
        report.status='prepared';
        return;
      }
    }
  }
  if(before){
    await change();
    if(prior){
      assert.equal(report.probes?.length,2);
      await ranges({url},before,after,report.probes);
      flush();
    }
    if(!session)await launch('return',after);
    await session.load(report.firstSave,'3rdfloor');
  }
  if(scenario!=='root')await session.downstairs();
  report.secondSave=await session.save();
  if(before){
    assert.notEqual(report.firstSave['liv#1/level000.sav'],report.secondSave['liv#1/level000.sav']);
    assert(report.secondSave['liv#1/3rdfloor.sav'],'Missing checkpoint for room just left');
  }
  await close();
  await launch('restart',after);
  await session.load(report.secondSave,scenario==='root'?'3rdfloor':'2etage');
  await session.showBottle();
  await close();
  if(report.validatorChange){
    const again=report.sessions.at(-1).net.find(r=>r.name===report.validatorChange.name);
    assert(again && again.sha256===report.validatorChange.sha256,'Previously read menu block');
    assert.equal(again.wire,0,'Redownloaded a cached block with identical data');
  }
  if(scenario==='open'){
    const oldTab=report.sessions[0].net;
    const previouslyRead=new Set(oldTab.filter(r=>r.stage===old).map(r=>r.name));
    const requested=oldTab.filter(r=>r.stage===next && !previouslyRead.has(r.name) && r.networkBody>0 &&
      r.name.startsWith('assets/packs/'));
    assert(requested.length,'The worker must read uncached earlier-release data after the switch');
    report.oldWorkerFetched={newPacks:requested.length,bytes:requested.reduce((n,r)=>n+r.networkBody,0)};
  }
}
try {
  await exercise();
  if(report.status!=='prepared')report.status='passed';
  console.log(scenario,report.status,report.sessions.map(s=>s.summary),result);
} catch(error) {
  report.status='failed';
  report.failure=error.message;
  await session?.close(false);
  throw error;
} finally {
  flush();
  host?.close();
}
