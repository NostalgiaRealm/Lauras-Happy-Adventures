// Run only against an isolated loopback copy. This disposable visual test
// never imports a save. Only the two village angles set actor coordinates.
import fs from 'node:fs';
import { chromium } from 'playwright';
import { run } from '../../parity/actions.mjs';
import { pair } from './pair.mjs';

const port=Number(process.env.PORT||19480);
if(!Number.isInteger(port)||port<1||port>65535)throw Error('Use a numeric loopback port');
const locale=process.argv[2]||'en-GB';
if(!['en-GB','en-GB-p3','nl','en-US'].includes(locale))throw Error('Select one of the four executable families');
const village=process.argv[3]==='village';
if(village&&locale!=='en-GB-p3')throw Error('Use the P3 disc for the village');
const label=village?'tree':({'en-GB':'uk','en-GB-p3':'purple',nl:'dutch','en-US':'enUS'})[locale];
const dir='work/edge-check/'+label;
fs.mkdirSync(dir,{recursive:true});
const log=data=>fs.appendFileSync(dir+'/route.jsonl',JSON.stringify(data)+'\n');
const browser=await chromium.launch({
  executablePath:process.env.CHROME||'/usr/bin/google-chrome',
  args:['--enable-gpu','--use-angle=gl','--ozone-platform=x11','--disable-dev-shm-usage',
    '--autoplay-policy=no-user-gesture-required','--mute-audio'],
});
try{
  const page=await browser.newPage({hasTouch:true,viewport:{width:640,height:480}});
  const key=page.keyboard,wait=t=>page.waitForTimeout(t);
  let frame,token,error;
  const check=()=>{if(error)throw error;};
  page.on('pageerror',e=>{error=e});
  await page.exposeFunction('notifyGame',event=>{
    if(event.kind==='state')frame=event;
    if(event.kind==='skip')token=event.token;
    if(event.kind==='error')error=Error(event.message);
  });
  await page.addInitScript(()=>window.addEventListener('laura',({detail})=>{
    if(['state','skip','error'].includes(detail.kind))window.notifyGame(detail);
  }));
  async function until(fn){
    const deadline=Date.now()+115000;
    while(!fn()){
      check();
      if(Date.now()>deadline)throw Error('Timed out waiting for '+fn);
      await wait(60);
    }
  }
  async function press(k,delay=93,after=180){
    log({k,delay});await key.press(k,{delay});await wait(after);
  }
  async function skip(duration){
    let previous;
    const deadline=Date.now()+duration;
    while(Date.now()<deadline){
      check();
      if(token&&token!==previous){previous=token;await press('e',46,90);}
      else await wait(70);
    }
  }
  await page.goto('http://127.0.0.1:'+port+'/playmobil_laura/?debug');
  await page.locator('#languages [lang="'+locale.replace(/-p3$/,'-x-p3')+'"]').click();
  await until(()=>frame?.scene==='marelle_4');
  const worker=page.workers().at(-1);
  await worker.evaluate(()=>{
    if(self.location.hostname!=='127.0.0.1')throw Error('Local QA only');
    const {h,m}=self.laura;
    const w=a=>m.view.getUint32(a,true),f=a=>+m.view.getFloat32(a,true).toFixed(3);
    const target=m.lowAlloc(32);
    self.probe={
      state(){
        const {actor,scene,state}=h.lastFrame;
        if(!actor)return {s:scene,k:state};
        const pos=w(actor+36),mind=w(w(w(actor+4)+16));
        return {s:scene,k:state,p:[f(pos+4),f(pos+8),f(pos+12),
          +(Math.atan2(f(pos+20),f(pos+16))*180/Math.PI).toFixed(2)],
          r:(w(w(mind+4)+8)-w(w(w(mind))))/12,t:h.cinematic};
      },
      village(){
        if(h.family!=='p3'||h.lastFrame.state!==9||h.lastFrame.scene!=='3rdfloor'||h.cinematic)
          throw Error('Expected idle P3 bedroom');
        m.writeCStr(target,'village');h.runCallback(0x408740,[target]);
      },
      position([x,y]){
        const {actor,state,scene}=h.lastFrame;
        if(h.family!=='p3'||state!==9||scene!=='village')throw Error('Expected P3 village');
        for(const offset of [32,36,56]){
          const p=w(actor+offset);
          if(!p||p+16>m.u8.length)throw Error('Invalid matrix');
          for(const [j,value] of [x,y,.021].entries())m.view.setFloat32(p+4+4*j,value,true);
        }
      },
    };
  });
  const state=()=>worker.evaluate(()=>self.probe.state());
  const env={page,worker,dir,key,wait,press,skip,check,state,log,token:()=>token};
  const travel=async route=>{
    for(const cmd of route.split(' ')){await run(env,cmd);log({cmd,state:await state()});}
  };
  const size=async(width,height)=>{await page.setViewportSize({width,height});await wait(850)};
  const capture=async suffix=>{await pair(env,label+suffix);console.log(label+suffix,await state());};
  await wait(850);await press('Enter');await until(()=>frame?.state===19);await wait(350);await skip(1100);
  await press('Enter');await until(()=>frame?.editing);for(const c of 'liv')await press(c);
  await press('Enter');await until(()=>frame?.scene==='intro');await wait(900);await press('e');
  await until(()=>frame?.scene==='3rdfloor');await skip(10500);
  await travel('settle:9000');
  if(village){
    await worker.evaluate(()=>self.probe.village());
    await until(()=>frame?.scene==='village'&&frame?.state===9);await wait(850);
    await travel('settle:8500 run:273:-58 run:279:-53 run:279:-46.8 run:295:-46.8 run:298:-51 run:297.7:-56 run:300:-60 run:310:-60 run:313.22:-60.72 run:319:-61:0.55 run:323:-48:0.5 run:324:-34:0.6 run:323.74:-32.155:0.4 turn:180 wait:600');
    await capture('control');
    await travel('turn:37 settle:5000');
    await worker.evaluate(xy=>self.probe.position(xy),[321.226,-26.006]);await wait(1620);
    await capture('angle');await size(1600,720);await capture('wide');await size(640,480);
    await travel('turn:15 settle:5000');
    await worker.evaluate(xy=>self.probe.position(xy),[321.682,-27.628]);await wait(1420);
    await capture('path');
  }else{
    await size(1600,720);
    await travel('go:3.85:-2.7 settle:9000 go:3.62:-2.91:.12 settle:9000 turn:158 wait:1100');
    if((await state()).p[1]>-2.7)await travel('go:3.64:-2.91:.09 settle:9000 turn:158 wait:1100');
    await capture('wide');await size(640,480);await capture('standard');
    await size(1920,600);await capture('extra');
  }
  check();
}finally{await browser.close();}
