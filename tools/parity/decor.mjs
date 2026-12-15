import fs from 'node:fs';
export async function inspect(env,label){
 const data=await env.worker.evaluate(()=>{
  const {h,m}=self.laura,active=h.family==='p3'?0x6064e4:h.family==='nlit'?0x5d129c:0x5d1294;
  const p3=h.family==='p3',word=p=>m.view.getUint32(p,true),u16=p=>m.view.getUint16(p,true);
  const column=m.u8[p3?0x5e1271:0x5abc1c],count=word(p3?0x5e134c:0x5abcf4),choices=[];
  if(m.u8[active]&&count<32){
    let node=word(word(p3?0x606504:active+0x14)+(p3?0x30:0x2c));
    for(let i=0;i<count&&node;i++){
      choices.push([u16(node+(p3?0x24:0x20)),u16(node+(p3?0x26:0x22))]);
      node=word(node+(p3?0x3c:0x28));
    }
  }
  return {state:probe.state(),family:h.family,flag:active.toString(16),available:m.u8[active-4],active:m.u8[active],column,count,choices};
 });
 const controls=await env.page.evaluate(()=>{
  const rect=el=>{const {x,y,width,height}=el.getBoundingClientRect();return [x,y,width,height]};
  return {window:[innerWidth,innerHeight],mode:document.querySelector('#touch').dataset.mode,stick:rect(document.querySelector('#stick')),visible:Array.from(document.querySelectorAll('#actions button')).filter(x=>x.offsetWidth).map(x=>x.dataset.action)};
 });
 fs.appendFileSync(env.dir+'/decor.jsonl',JSON.stringify({label,...data,...controls})+'\n');
 return {...data,...controls};
}
export async function size(env,tag){
 for(const [width,height] of [[360,800],[800,360],[480,320],[320,480],[1440,900],[1024,768],[640,480]]){
  await env.page.setViewportSize({width,height});await env.wait(685);
  const label=tag+'-'+width+'x'+height;
  const s=await inspect(env,label);await env.shot(label);
  if(!s.active||s.mode!=='decoration'||s.visible.length||s.stick[1]+s.stick[3]>s.window[1]*.62)
   throw Error('Decoration layout conflict '+label);
 }
}
export async function cycle(env,tag,input='key'){
 const {play}=await import('./player-inputs.mjs');
 let n=0,s=await inspect(env,tag+'-start');
 const act=async key=>{
   const codes={Right:[15,'.66,0'],Left:[14,'-.66,0'],Up:[12,'0,-.66'],Down:[13,'0,.66']};
   if(input==='touch')await play(env,'stick:'+codes[key][1]+':135');
   else if(input==='pad')await play(env,'pad:'+codes[key][0]+':135');
   else await env.press('Arrow'+key,135,190);
   await env.wait(300);
   return s=await inspect(env,tag+'-'+(++n)+'-'+key);
 };
 const expect=(ok,what)=>{if(!ok)throw Error(tag+' failed '+what+' step '+n+' '+JSON.stringify(s));};
 expect(s.active && s.mode==='decoration' && s.column===0 && s.count && s.count===s.choices.length,'opening');
 await act('Up');expect(s.choices.every(x=>x[0]===0),'return');
 const count=s.count;
 for(let i=0;i<count;i++){
  await act('Right');expect(s.column===i+1,'select');
  const limit=s.choices[i][1];
  expect(limit>0 && limit<50,'options');
  await act('Down');expect(s.choices[i][0]===limit-1,'backward wrap');
  for(let value=0;value<limit;value++){
   await act('Up');expect(s.choices[i][0]===value,'forward');
   if(value===1)await env.shot(tag+'-choice'+i);
  }
  await act('Up');expect(s.choices[i][0]===0,'forward wrap');
  await act('Up');expect(s.choices[i][0]===1%limit,'commit selection');
 }
 await act('Right');expect(s.column===count+1,'Exit');
 await act('Right');expect(s.column===count+1,'Exit boundary');
 await env.shot(tag+'-exit');
 await act('Up');await env.wait(1750);s=await inspect(env,tag+'-closed');
 expect(!s.active && s.mode==='play','close');
 await env.shot(tag+'-result');
}
