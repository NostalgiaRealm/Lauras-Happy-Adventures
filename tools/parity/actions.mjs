const normalize=n=>(n+900)%360-180;
const dir=(x,y,p)=>Math.atan2(x-p[0],p[1]-y)*180/Math.PI;
async function navigate(env,action,x,y,radius,follow){
 const {key,wait,state,log,token,press,check}=env;
 const start=await state(),go=action==='go'||action==='run';
 const down=new Set(),began=Date.now(); let lastMove=began,last=start.p,previous,best=1e6,improved=began;
 const set=async (k,flag)=>{
  if(down.has(k)===flag)return;
  log({key:k,down:flag});
  if(flag){down.add(k);await key.down(k);}else{down.delete(k);await key.up(k);}
 };
 try{
  while(Date.now()-began<18000){
   check();
   const s=await state(),p=s.p;
   if(s.s!==start.s||s.k!==9)break;
   if(follow)[x,y]=await follow();
   const d=Math.hypot(x-p[0],y-p[1]);
   let error=normalize((action==='turn'?x:dir(x,y,p))-p[3]);
   if(go?d<radius:Math.abs(error)<=3.3)break;
   if(Math.hypot(p[0]-last[0],p[1]-last[1])>.06||Math.abs(normalize(p[3]-last[3]))>5){lastMove=Date.now();last=p;}
   if(go&&best-d>.12){best=d;improved=Date.now();}
   if(go&&Date.now()-improved>2300&&[1,2,4].includes(s.r)){log({stuck:true,p});break;}
   if(token()&&token()!==previous){previous=token();await press('e',42,68);lastMove=Date.now();continue;}
   if(Date.now()-lastMove>1350){log({stuck:true,p});break;}
   const canWalk=go&&Math.abs(error)<(down.has('ArrowUp')?43:15);
   const adjust=Math.abs(error)>(canWalk?6:3.3);
   await set('ArrowUp',canWalk);
   await set('ShiftLeft',action==='run'&&canWalk&&d>1.3);
   await set('ArrowLeft',adjust&&error>0);
   await set('ArrowRight',adjust&&error<0);
   await wait(12);
  }
 }finally{for(const k of down)await set(k,false);}
 await wait(240);
}
export async function run(env,cmd){
 const {press,wait,skip,shot}=env;
 const [action,a,b,c]=cmd.split(':');
 if(action==='counter'){
  const {page,log}=env,field=page.locator('#show-fps');
  await page.locator('#graphics').click();
  const before=await field.isChecked();
  if(a==='enable')await field.check();
  if(a==='disable')await field.uncheck();
  const enabled=await field.isChecked();
  await page.locator('#settings .close').click();
  if(enabled)await page.waitForFunction(()=>/^[1-9]\d* FPS$/.test(document.querySelector('#fps:not([hidden])')?.value));
  const reading=await page.locator('#fps').textContent();
  log({fps:{before,enabled,reading}});
  if((a==='restored'||a==='enable')&&!enabled)throw Error('Missing FPS setting');
  if(a==='enable'&&before)throw Error('FPS should start off');
  return;
 }
 if(action==="arrival")return (await import("./arrival.mjs")).inspectArrival(env);
 if(action==='fortune')return (await import('./branch-index/fortune-route.mjs?rev='+Date.now())).fortune(env,a,b);
 if(action==='caption'){
  const node=env.page.locator('#caption');
  const end=Date.now()+100000;
  while(Date.now()<end && !(await node.isVisible()))await skip(100);
  if(!await node.isVisible())throw Error('Missing caption');
  const text=await node.textContent(),box=await node.boundingBox();
  env.log({caption:text,box});
  await shot('caption');
  await node.waitFor({state:'hidden',timeout:8500});
  await shot('handover');
  return;
 }
 if(action==='wait')return wait(+a);
 if(action==='skip')return skip(+a);
 if(action==='shot')return shot(a);
 if(action==='obs')return;
 if(action==='scope')return (await import('./scope.mjs')).inspect(env,a);
 if(action==='remaining'){
  // d[55] uses an array of 12-byte entries. Keep the raw words alongside
  // the actual active list for checking the teller's random index.
  const remaining=await env.worker.evaluate(()=>{
   const {m}=self.laura, u=p=>m.view.getUint32(p,true), g=probe.actors().Global;
   const mind=u(u(u(g.id+4)+16)),def=u(u(mind)+8),table=u(def+4),mem=u(u(mind+12)+8);
   const at=table+55*16, p=mem+u(at), n=m.u8[p+4];
   if(n!==5)throw new Error('Expected the five helper slots');
   const raw=Array.from({length:15},(_,j)=>u(p+8+j*4));
   return {type:u(at+4),count:g.v[54],flags:g.v.slice(47,52),raw,
     slots:raw.filter((_,i)=>!(i%3))};
  });
  env.log({remaining});return;
 }
 if(['pad','tap','stick'].includes(action))return (await import('./player-inputs.mjs')).play(env,cmd);
 if(action==='listen')return (await import('./listen.mjs')).listen(env,a,+b);
 if(action==='inspectReplay')return (await import('./replay-alloc.mjs')).inspectReplay(env);
 if(action==='surfaceCalls')return (await import('./replay-alloc.mjs')).surfaceCalls(env);
 if(action==='inspectFree')return (await import('./replay-alloc.mjs')).inspectFree(env);
 if(action==='inspectFree2')return (await import('./replay-alloc.mjs')).inspectFree(env,true);
 if(action==='inspectSlots')return (await import('./replay-alloc.mjs')).inspectSlots(env);
 if(action==='replayAlloc')return (await import('./replay-alloc.mjs')).replayAlloc(env,a);
 if(action==='pressure')return (await import('./pressure.mjs')).pressure(env);
 if(action==='scrollStart'||action==='scrollEnd')return (await import('./scroll.mjs')).timer(env,action);
 if(action==='ending')return (await import('./ending.mjs')).observe(env,a,+b||300000,+c||2800);
 if(action==='watch')return (await import('./autotime.mjs')).watch(env,+a);
 if(action==='checkpoint'){
  if(!/^[a-z0-9-]+$/.test(a)||!env.dir.startsWith('work/parity/'))throw Error('Use an isolated test directory');
  await env.page.context().storageState({path:env.dir+'/'+a+'.json',indexedDB:true});
  return;
 }
 if(action==='palette')return (await import('./decor.mjs?rev='+Date.now())).cycle(env,a,b);
 if(action==='sizing')return (await import('./decor.mjs?rev='+Date.now())).size(env,a);
 if(action==='deco')return (await import('./decor.mjs?rev='+Date.now())).inspect(env,a);
 if(action==='tree')return (await import('./inspect-tree.mjs?rev='+Date.now())).inspect(env,a);
 if(action==='draws')return (await import('./draws.mjs?rev='+Date.now())).inspect(env,a);
 if(action==='intercept'){
  // Wait for a moving prop to pass above Laura. Jump using normal key input.
  const start=Date.now();
  do{
   const [p,q]=await env.worker.evaluate(name=>[probe.state().p,probe.actors()[name]?.p],a);
   if(!q)throw Error('Missing actor '+a);
   if(Math.hypot(p[0]-q[0],p[1]-q[1])<+b){
    env.log({target:a,p,q,elapsed:Date.now()-start});await press('KeyZ',125,450);return;
   }
   await wait(55);
  }while(Date.now()-start<+c);
  env.log({missed:a});
  return;
 }
 if(action==='near'||action==='look'||action==='follow'){
  const pos=()=>env.worker.evaluate(name=>probe.actors()[name]?.p,a);
  const target=await pos();
  if(!target)throw Error('Missing actor '+a);
  if(action==='follow')await navigate(env,'run',...target.slice(0,2),+b||1.42,pos);
  if(action==='near')await navigate(env,'run',...target.slice(0,2),+b||1.27);
  const current=await pos();
  if(current)await navigate(env,'face',...current.slice(0,2),0);
  return;
 }
 if(action==='settle'){
  const start=Date.now();
  let idle=0;
  while(Date.now()-start<(+a||12000)){
   env.check();
   const s=await env.state();
   idle=(s.k===9&&s.r===1&&!env.token())?idle+1:0;
   if(idle>3)break;
   await skip(165);
  }
  return;
 }
 if(action==='bag'){
  if((await env.state()).k===9)await press('Tab',80,630);
  if(![31,37].includes((await env.state()).k))throw Error('Expected open bag');
  for(let i=0;i<Math.abs(+a);i++)await press(+a<0?'ArrowLeft':'ArrowRight',75,210);
  await press('Space',85,300);
  if([31,37].includes((await env.state()).k))await press('Tab',90,650);
  return;
 }
 if(['go','face','turn','run'].includes(action))return navigate(env,action,+a,+b,+c||(action==="run"?.49:.26));
 await press(action,+a||95,+b||200);
}
