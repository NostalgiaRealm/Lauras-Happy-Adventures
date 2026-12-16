// Optional action for tools/parity/play.mjs. Use pressure fortune:four with
// alternate/aftertommy or pressure fortune:five with alternate/completed.
// Only ordinary key events can change gameplay. The worker reads live state.
import {run} from '../actions.mjs';
import fs from 'node:fs';
import {createHash} from 'node:crypto';

const routes={
 bedroom:'go:5.5:-2.77 go:7.98:-3.5 go:9.94:-3.63 go:10.1:0.65 skip:4000 wait:3300 settle:7500',
 downstairs:'go:4:2.86 go:4.29:-3.66 go:6.96:-3.71 go:6.92:-0.47 skip:4000 wait:4000 settle:8400',
 entry:'go:7.84:3.72 go:2.6:3.1 settle:8300 go:2.6:3.1 face:1.55:3.06 Space skip:2600 wait:1150 settle:5500',
 cupboard:'go:0.06:2.94 go:-.43:-.9 go:-.43:-2.3 go:.07:-2.31:.12 turn:90 settle:6900 go:.07:-2.31:.12 turn:90',
 bird:'go:-1.55:-2.83 go:-3.18:-2.85 go:-5.85:-2.80 go:-6.67:-3.15 look:iParrot settle:7900',
 back:'go:-5.85:-2.80 go:-3.18:-2.85 go:-1.55:-2.83 go:0.11:-1.92 go:0.06:2.94 go:.57:3.04 face:1.55:3.06 Space skip:2600 wait:1200 settle:5900',
 outside:'go:4.15:3.12 go:7.46:3.64 go:7.42:-2.95 go:6.52:-4.13 turn:0 Space skip:5000 wait:4000 settle:12200',
 gate:'go:-2.42:4.7 turn:90 Space skip:3000 run:4:4.7',
 tent:'run:16:5:0.6 run:18.1:17.65:0.6 run:29:17.65:0.6 run:37.5:17.65:0.65 run:40:17.65:0.6 run:41:13:0.6 run:44:6.5:0.6 run:56.25:6.5:0.6 run:56.60:-2.1:0.6 run:67.5:-2.1 turn:180 run:67.5:2.9 run:68:6.4 settle:18000'
};

function inspect(){
 const {m,h}=self.laura;
 const w=a=>a>0&&a<=m.u8.length-4?m.view.getUint32(a,true):0;
 const actors=probe.actors(),kim=actors.Kim,g=actors.Global?.v;
 const held=kim?.v[18]||0,o=w(w(held+4)+4);
 const seer=actors.iClairevoyante;
 let comparisons;
 if(seer){
  const brain=w(w(w(seer.id+4)+16));
  const table=w(w(w(brain)))+36,script=w(w(table)||w(table+4));
  comparisons={lower:w(script+0x170),indices:Array.from({length:5},(_,i)=>w(script+0x210+i*0x118))};
 }
 return {state:probe.state(),family:h.family,held:o?[w(o),w(o+4),w(o+8)]:null,
  peanut:actors.iPeanut?.r,feather:actors.iFeather?.r,glass:actors.iLeftGlassDoor?.r,parrot:actors.iParrot?.r,
  story:g?.[46]|0,done:g?.slice(47,52),remaining:g?.[54],ranks:g?.[55],
  seer:seer&&{rule:seer.r,draw:seer.v[3],variant:seer.v[4],flags:seer.v.slice(11,15),comparisons}};
}

export async function fortune(env,which,resume=''){
 const spec={
  four:{save:'aftertommy',remaining:1,scene:'3rdfloor',done:[1,1,1,1,0],voices:['350016','350017'],pair:'5'},
  five:{save:'completed',remaining:0,scene:'1etage',done:[1,1,1,1,1],voices:['350021','350020'],pair:'6'}
 }[which];
 if(!spec||!['','home','nut','bird','back','outside','gate','tent','mat','offer'].includes(resume))throw Error('Use fortune:four or fortune:five and an optional resume point');
 const start=Date.now(),report={which,resume,steps:[]};
 const authored='work/parity/alternate/'+spec.save+'.json';
 const src=process.env.CHECKPOINT;
 if(src!==authored&&!resume)throw Error('Use CHECKPOINT='+authored);
 if(src)report.inputSHA256=createHash('sha256').update(fs.readFileSync(src)).digest('hex');
 const stem='fortune-'+which+(resume?'-'+resume:'');
 const save=()=>fs.writeFileSync(env.dir+'/'+stem+'.json',JSON.stringify(report,null,1)+'\n');
 const sample=()=>env.worker.evaluate(inspect);
 const note=async cmd=>{
  const entry={cmd,ms:Date.now()-start,...await sample()};
  report.steps.push(entry);
  env.log({fortune:which,...entry});
  return entry;
 };
 const move=async commands=>{
  for(const cmd of commands.split(/\s+/).filter(Boolean)){
   env.check();
   await run(env,cmd);
   const v=await note(cmd);
   if(cmd.startsWith('shot:'))console.log('fortune',which,cmd,v.state.s,v.state.p.slice(0,2),v.held);
  }
 };
 const shot=async label=>{await move('shot:'+stem+'-'+label);save();};
 const scene=async name=>{
  const t=Date.now();
  while((await env.state()).s.toLowerCase()!==name){
   if(Date.now()-t>25000)throw Error('Expected '+name);
   await env.skip(150);
  }
 };
 const progress=async()=>{
  const data=await note('verify-progress');
  if(data.family!=='efg'||data.remaining!==spec.remaining||String(data.done)!==String(spec.done))
   throw Error('Wrong saved progress '+JSON.stringify([data.family,data.done,data.remaining]));
  return data;
 };
 const equip=async (id,name)=>{
  // These slots contain a wand and other retained items. The newly picked
  // item is normally last. Check the actual object before interacting.
  if((await sample()).held?.[2]===id)return;
  for(const n of [-1,0,1,2,3,4,5,6]){
   await move('bag:'+n+' settle:6100');
   const data=await sample();
   if(data.held?.[2]===id){await shot(name);return;}
   // If a non-object mode opened, return to control before trying again.
   if(data.state.k!==9||data.state.r!==1)throw Error('Select '+name+' manually and resume');
  }
  throw Error('Did not equip '+name);
 };
 const stages=['home','nut','bird','back','outside','gate','tent','mat','offer'];
 const should=stage=>!resume||stages.indexOf(stage)>=stages.indexOf(resume);
 try{
  if(!resume){
   if((await env.state()).s.toLowerCase()!=='marelle_4')throw Error('Start from the notebook title');
   await move('wait:1200 Enter wait:1550 skip:2200 ArrowDown:125:850 Enter');
   await scene(spec.scene);
   await move('wait:3800 settle:14500');
   await progress();await shot('resume');
   if(which==='four'){
    await move(routes.bedroom);await scene('2etage');
    await move(routes.downstairs);await scene('1etage');
   }
  }
  if(should('home')){
   await progress();await shot('kitchen');
   await move(routes.entry);
   if((await env.state()).p[0]>1.65)await move('go:2.6:3.1 face:1.55:3.06 Space skip:3100 wait:1100 settle:6500');
   if((await env.state()).p[0]>1.65)throw Error('Kitchen door still closed');
   await move(routes.cupboard);
  }
  if(should('nut')){
   await shot('cupboard');
   for(let tries=0;tries<3;tries++){
    const before=await sample();
    if(before.peanut===undefined||before.glass!==0)await move('turn:90 Space settle:10000');
    if((await sample()).peanut===undefined)continue;
    await move('look:iPeanut Space');
    const taking=(await sample()).state.r===58;
    await move('settle:9800');
    if(taking||(await sample()).peanut===undefined)break;
   }
   await shot('peanut-taken');
   await move(routes.bird);
  }
  if(should('bird')){
   await equip(32,'peanut');
   await move('look:iParrot Space wait:1600');
   await shot('feed');
   await move('settle:21000 look:iFeather Space settle:10000');
   await shot('feather-taken');
  }
  if(should('back'))await move(routes.back);
  if(should('outside')){
   await move(routes.outside);await scene('jardin');
   await progress();await shot('garden');
  }
  if(should('gate')){
   await move(routes.gate);
   if((await env.state()).p[0]<1)await move(routes.gate);
   if((await env.state()).p[0]<1)throw Error('Still inside gate');
   await shot('front');
  }
  if(should('tent')){
   await move(routes.tent);await shot('seer');
   if((await env.state()).p[0]<65)throw Error('Did not reach tent');
  }
  if(should('mat'))await equip(4,'feather');
  await move('look:iRemoteGiveTapis');
  const before=await progress();
  if(before.held?.[2]!==4||before.state.s.toLowerCase()!=='jardin')throw Error('Feather must be held in Jardin');
  await shot('mat');
  // Consume the pre-offer observation explicitly, then start a fresh read
  // interval. Save both intervals to run.jsonl for independent verification.
  const collect=async stage=>{
   const full=await env.worker.evaluate(()=>probe.read());
   const row={...full,actors:undefined};
   env.log({fortuneObservation:stage,...row});
   return row;
  };
  await collect('before');
  await move('Space wait:980');await shot('offered');
  await move('skip:3200 settle:32000');
  const observed=await collect('answer');
  const state=await progress();
  report.answer={...observed,inspection:state};
  await shot('answer');
  const voices=observed.audio.filter(v=>v[2]===2).map(v=>v[3].replace(/^0+/,''));
  const answered=voices.filter(k=>spec.voices.includes(k));
  if(answered.length!==1)throw Error('Expected one '+spec.voices.join('/')+' reply. Got '+voices.join(','));
  const suffix=answered[0]===spec.voices[0]?'a':'b';
  const label='clairevoyante_readfuture'+spec.pair+suffix;
  if(!observed.dialogue.some(x=>x[2]?.toLowerCase()===label))throw Error('Missing DLG '+label);
  if(state.state.r!==1||state.state.k!==9||env.token())throw Error('Player did not regain control');
  await move('go:67.5:3.1');
  const moved=await note('movement');
  if(Math.hypot(moved.state.p[0]-state.state.p[0],moved.state.p[1]-state.state.p[1])<.45)
   throw Error('Could not move away from the fortune teller');
  await shot('moved');
  report.reply=answered[0];report.label=label;report.ok=true;
  console.log('PASS fortune',which,report.reply,label);
 }catch(e){report.ok=false;report.issue=e.message;throw e;}
 finally{save();env.log({fortuneEnd:which,ok:report.ok,reply:report.reply,label:report.label,issue:report.issue});}
}
