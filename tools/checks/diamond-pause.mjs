// Reproduce a Pause tap as soon as the diamond approaches Laura. Use live
// controls. The probe reads the original P3 flags, never writes game state.
import {chromium} from 'playwright';
import {actorAccess} from '../../source/host/actors.js';
import {createHash} from 'node:crypto';
import fs from 'node:fs';
import assert from 'node:assert/strict';

const out=process.env.OUT||'work/diamond-pause';
fs.mkdirSync(out,{recursive:true});
const url=new URL(process.env.LAURA_URL||'http://127.0.0.1:18931/playmobil_laura/');
assert.equal(url.hostname,'127.0.0.1');
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage']});
const page=await browser.newPage({viewport:{width:720,height:360},hasTouch:true});
const report={edition:'en-GB-p3',browser:browser.version(),events:[],samples:[],
  worker:createHash('sha256').update(fs.readFileSync('dist/source/web/worker.js')).digest('hex')};
const wait=ms=>page.waitForTimeout(ms);
let frame,token,fail,worker;
const press=async(k,ms=155)=>{await page.keyboard.press(k,{delay:ms});await wait(260);};
const until=async (check,label,timeout=60000)=>{
  const end=Date.now()+timeout;
  while(!await check()){
    if(fail)throw Error(fail);
    if(Date.now()>end)throw Error('Timed out '+label+' '+JSON.stringify([frame?.scene,frame?.state,token]));
    await wait(55);
  }
};
const touch=async(action,ms=70)=>{
  const b=await page.locator('[data-action="'+action+'"]').boundingBox();
  assert(b,action);
  const cdp=await page.context().newCDPSession(page);
  try{
    await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:b.x+b.width/2,y:b.y+b.height/2}]});
    await wait(ms);
    await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
  }finally{await cdp.detach();}
};
function probe(access){
  const {m,h}=self.laura;
  const {rule,variable,word}=access(m,h);
  const events=[];
  const read=()=>{
    const {actor,scene,state,position}=h.lastFrame;
    return {scene,state,position,rule:rule(actor),block:m.u8[variable(actor,59)],
      esc:word(0x5df610),save:word(0x5e013c),token:h.cinematic,frame:h.frames};
  };
  const record=event=>events.push({event,ms:Math.round(performance.now()),...read()});
  const boundary=h.frameBoundary,button=h.key;
  let prev;
  h.frameBoundary=(...args)=>{
    const result=boundary(...args);
    const {esc,save,rule,state,token}=read();
    const key=[esc,save,rule,state,token].join('/');
    if(key!==prev){record('change');prev=key;}
    return result;
  };
  h.key=(scan,down,...rest)=>{
    if(scan===1)record(down?'Escape down':'Escape up');
    return button(scan,down,...rest);
  };
  self.diamondPause={read,events};
}
try{
  await page.exposeFunction('receiveLaura',d=>{
    if(d.kind==='state')frame=d;
    if(d.kind==='skip')token=d.token;
    if(d.kind==='error')fail=d.message;
  });
  await page.addInitScript(()=>{
    localStorage.setItem('laura.display.v1',JSON.stringify({height:360,scale:.5,msaa:0,touch:true,cog:true}));
    addEventListener('laura',({detail})=>{
      if(['state','skip','error'].includes(detail.kind))window.receiveLaura(detail);
    });
  });
  await page.goto(url.href+'?debug');
  await page.locator('[data-profile=en-GB-p3]').tap();
  await until(()=>frame?.scene==='marelle_4'&&frame.state===9,'menu');
  await wait(900);await press('Enter');
  await until(()=>frame?.state===19,'notebook');await wait(950);
  if(token)await press('e');
  await press('Enter');await until(()=>frame?.editing,'name');
  for(const key of 'ava')await press(key);
  await until(()=>frame.name.toLowerCase()==='ava','guest');
  await press('Enter');await until(()=>token==='intro','intro');
  await wait(850);await press('e');await until(()=>frame?.scene==='3rdfloor','bedroom');
  worker=page.workers().at(-1);
  await worker.evaluate('('+probe.toString()+')('+actorAccess.toString()+')');
  const read=()=>worker.evaluate(()=>self.diamondPause.read());
  const mark=async label=>{
    const row={label,...await read()};
    report.samples.push(row);console.log(JSON.stringify(row));
    await page.screenshot({path:out+'/'+label+'.png'});
    return row;
  };
  await wait(9200);
  await until(async()=>!token&&(await read()).esc===1,'entrance');
  await mark('before');
  await page.keyboard.down('ArrowUp');
  try{
    await until(async()=>{
      const current=await read();
      return current.esc===0||current.position[1]<-3.1;
    },'approach',6500);
  }finally{await page.keyboard.up('ArrowUp');}
  await until(async()=>!(await read()).esc,'scripted interruption',5000);
  await page.setViewportSize({width:360,height:720});
  await wait(1350);
  const during=await mark('diamond');
  assert.equal(during.esc,0);
  await touch('pause');
  await wait(600);
  assert.equal((await mark('locked')).state,9);
  await until(async()=>!token&&(await read()).esc===1,'end of diamond speech',45000);
  await wait(450);
  const after=await mark('available');
  assert.equal(after.state,9);assert.equal(after.esc,1);
  await touch('pause');
  await until(()=>frame.state===15,'pause',4500);
  await mark('pause');await wait(950);
  if(token)await press('e');
  await touch('back',210);
  await until(()=>frame.state===9,'resume',5500);
  await mark('resumed');
  report.events=await worker.evaluate(()=>self.diamondPause.events);
  const down=report.events.filter(e=>e.event==='Escape down');
  assert.equal(down.at(-2).esc,1);
  assert.ok(down[0].esc===0||during.token);
  report.status='passed';
}finally{
  if(!report.status&&worker)report.events=await worker.evaluate(()=>self.diamondPause?.events).catch(()=>[]);
  fs.writeFileSync(out+'/result.json',JSON.stringify(report,null,2)+'\n');
  await browser.close();
}
