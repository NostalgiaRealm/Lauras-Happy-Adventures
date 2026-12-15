// Read-only observation of the translated EFG Direct3D game. Movement and
// interaction are all normal browser key events, including speech skips.
import assert from 'node:assert/strict';
import {chromium} from 'playwright';
import fs from 'node:fs';
const browser=await chromium.launch({executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11']});
const out=process.env.OUT||'work/wardrobe';
fs.mkdirSync(out,{recursive:true});
try{
  const page=await browser.newPage({viewport:{width:800,height:600}});
  page.on('pageerror',err=>console.error(err.message));
  const shot=id=>page.screenshot({path:out+'/'+id+'.png'});
  const wait=ms=>page.waitForTimeout(ms);
  const key=async code=>{await page.keyboard.press(code,{delay:100});await wait(190)};
  await page.addInitScript(()=>{
    window.fail=null;window.token=null;window.frame=null;window.pcm=[];
    window.addEventListener('laura',({detail:d})=>{
      if(d.kind==='error')window.fail=d.message;
      if(d.kind==='skip')window.token=d.token;
      if(d.kind==='state')window.frame=d;
    });
    const start=AudioBufferSourceNode.prototype.start;
    AudioBufferSourceNode.prototype.start=function(...args){
      if(window.recording){
        const b=this.buffer,left=b.getChannelData(0),right=b.getChannelData(1);
        const pcm=new Int16Array(left.length*2);
        for(let i=0;i<left.length;i++){pcm[2*i]=left[i]*32768;pcm[2*i+1]=right[i]*32768}
        window.pcm.push(btoa(String.fromCharCode(...new Uint8Array(pcm.buffer))));
      }
      return start.apply(this,args);
    };
  });
  await page.goto((process.env.LAURA_URL||'http://127.0.0.1:4209/playmobil_laura/')+'?debug');
  await page.locator('#languages [lang="en-GB"]').click();
  const scene=s=>page.waitForFunction(s=>frame?.scene===s,s,{timeout:60000});
  await scene('marelle_4');await wait(1000);
  await key('Enter');await page.waitForFunction(()=>frame.state===19&&token);
  await key('e');await wait(600);await key('Enter');
  await page.waitForFunction(()=>frame.editing);
  for(const k of ['l','i','v','Enter'])await key(k);
  await scene('intro');await wait(1100);await key('e');await scene('3rdfloor');
  const w=page.workers()[0];
  await w.evaluate(()=>{
    const {m,h}=laura;
    const word=p=>m.view.getUint32(p,true),fl=p=>m.view.getFloat32(p,true);
    const hex=v=>'0x'+v.toString(16);
    const root=word(0x6fd7dc),player=h.lastFrame.actor;
    let door;
    for(let a=word(root+8);a;a=word(a+20)){
      if(word(a)!==4)continue;
      const st=word(word(a+4)+4);
      if(word(st)===10&&word(st+4)===65&&word(st+8)===66)door=a;
    }
    if(!door) throw Error('missing left wardrobe');
    const mind=a=>word(word(word(a+4)+16));
    const control=a=>word(mind(a)+4);
    const fix=word(mind(player))-0xf140,level=word(mind(door))-0xa57c;
    const rule=(a,first)=>(word(control(a)+8)-first)/12;
    const input=word(fix+0xfef0);
    if(m.cstr(word(input+8))!=='Button_Paf')throw Error('wrong button');
    const {CODE_MAP,MAP_LO}=m.layout;
    const vas=[0x49ad90,0x49c4d0,0x5151b0,0x49aed0,0x51e8e0,0x521510,0x51a5b0,0x52a3f0,
      0x5213a0,0x52b050,0x52b080,0x528cc0,0x528d10,0x522e80,0x4d92d0];
    self.report={player:hex(player),door:hex(door),fixAI:hex(fix),levelAI:hex(level),button:hex(input),
      dispatch:Object.fromEntries(vas.map(va=>[hex(va),m.u16[(CODE_MAP+(va-MAP_LO)*2)>>>1]])),events:[],trace:[]};
    self.snapshot=()=>{
      const mat=word(player+0x24);
      const pos=[4,8,12].map(i=>+fl(mat+i).toFixed(4));
      return {position:pos,heading:+(Math.atan2(fl(mat+20),fl(mat+16))*180/Math.PI).toFixed(2),
        lauraRule:rule(player,fix+0xf718),doorRule:rule(door,level+0xa5a4)};
    };
    const previous=m.onTrace;
    m.onTrace=(pc,esp,...args)=>{
      previous(pc,esp,...args);
      if(!self.tracking||pc!==0x5151b0)return;
      const node=word(esp+8);
      if(node===fix+0xfef0&&word(input+16)===1)report.trace.push({
        tick:word(0x6fb2a8),pc:hex(pc),object:hex(word(esp+4)),operand:hex(node),
        opcode:word(node-8),action:m.cstr(word(input+8)),counter:word(input+16),scan:h.keys[57]});
    };
    let last;
    const poll=h.cutscenes.poll;
    h.cutscenes.poll=()=>{
      const token=poll();
      if(self.tracking){
        const state=snapshot(),requests=[];
        for(let r=word(0x6c14a0);r;r=word(r+44)){
          const sample=word(r+20);
          requests.push([word(r+32),word(r+4),hex(word(sample))]);
        }
        const now={...state,mode:h.lastFrame.state,space:h.keys[57],requests};
        const k=JSON.stringify(now);
        if(k!==last){
          report.events.push({tick:word(0x6fb2a8),...now});
          last=k;
        }
      }
      return token;
    };
  });
  const until=Date.now()+11500;
  while(Date.now()<until){
    if(await page.evaluate(()=>window.token))await key('e');
    await wait(140);
  }
  const state=()=>w.evaluate(()=>snapshot());
  console.log('begin',await state());
  const steer=async (direction,duration,done)=>{
    const end=Date.now()+duration;
    await page.keyboard.down(direction);
    let rule;
    while(Date.now()<end && !done(await state())){
      const current=await state();
      if(rule!==current.lauraRule){rule=current.lauraRule;console.log('motor',current)}
      if(await page.evaluate(()=>window.token))await key('e');
      await wait(8);
    }
    await page.keyboard.up(direction);await wait(350);
    console.log(direction,await state());
  };
  await steer('ArrowLeft',18000,s=>s.heading>=166||s.heading< -160);
  await steer('ArrowUp',16000,s=>s.position[1]>3.86);
  await shot('approach');
  if(process.argv.includes('--scale')){
    await page.locator('#graphics').click();
    await page.locator('#scale').press('ArrowRight');
    await page.locator('#settings .close').click();await wait(640);
    const info=await w.evaluate(()=>report.scaled=laura.h.graphics.dimensions());
    assert.deepEqual([info.width,info.height,info.nativeWidth,info.nativeHeight],[1000,750,800,600]);
    await shot('approach-scaled');
  }
  await w.evaluate(()=>self.tracking=true);
  await page.evaluate(()=>window.recording=true);
  await key('Space');await wait(480);await shot('reach');await wait(1800);await shot('open');
  const audio=await page.evaluate(()=>{window.recording=false;return pcm.join('.')});
  fs.writeFileSync(out+'/action.pcm',Buffer.concat(audio.split('.').map(k=>Buffer.from(k,'base64'))));
  const save=async()=>{
    const r=await w.evaluate(()=>report);
    fs.writeFileSync(out+'/trace.json',JSON.stringify(r,null,2)+'\n');
    return r;
  };
  const report=await save();
  console.log('action',await state(),report.trace,report.dispatch);
  assert(report.events.some(e=>e.requests.some(([,g,id])=>g===1&&id==='0x210004')));
  assert(report.events.some(e=>e.doorRule===2));
  assert(report.trace.some(r=>r.opcode===10&&r.counter===1));
  assert(Object.values(report.dispatch).every(v=>v>0));
  await key('Escape');await page.waitForFunction(()=>frame.state===15);
  await wait(500);await shot('paused');await key('Enter');await page.waitForFunction(()=>frame.state===9);
  await wait(600);await shot('resumed');
  assert.equal(await page.evaluate(()=>window.fail),null);
  await save();
}finally{await browser.close()}
