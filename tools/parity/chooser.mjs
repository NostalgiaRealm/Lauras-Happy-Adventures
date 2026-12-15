import {chromium} from 'playwright';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const url=process.env.LAURA_URL;
assert.equal(new URL(url).hostname,'127.0.0.1');
const out='evidence/parity/integration',results=[];
const browser=await chromium.launch({executablePath:'/usr/bin/google-chrome',args:['--disable-dev-shm-usage','--ozone-platform=x11']});
try {
 const page=await browser.newPage({hasTouch:true});
 await page.goto(url);
 const buttons=page.locator('#languages button');
 await buttons.first().waitFor();
 const count=await buttons.count();
 assert.equal(count,12);
 for(const [width,height] of [[1440,900],[960,720],[820,550],[640,480],[320,568],[360,740],[393,852],[412,915],[768,1024],[568,320],[667,375],[800,360],[844,390],[932,430]]){
   await page.setViewportSize({width,height});
   await page.waitForTimeout(140);
   const failures=await buttons.evaluateAll(list=>list.flatMap(b=>{
     const {x,y,width,height}=b.getBoundingClientRect();
     const problem = x<0 || y<0 || x+width>innerWidth+1 || y+height>innerHeight+1 || b.scrollHeight>b.clientHeight+1 || b.scrollWidth>b.clientWidth+1 || document.elementFromPoint(x+width/2,y+height/2)!==b;
     return problem?[{name:b.textContent,x,y,width,height,text:[b.scrollWidth,b.scrollHeight]}]:[];
   }));
   results.push({width,height,count,failures});
   if(failures.length) console.log(width,height,failures.map(f=>f.name));
   if([960,360,568].includes(width))await page.screenshot({path:out+'/chooser-'+width+'.jpg',quality:90});
 }
 await buttons.first().focus();
 const loop=[];
 for(let i=0;i<=count;i++){
   loop.push(await page.evaluate(()=>document.activeElement.dataset.profile));
   if(i<count)await page.keyboard.press('ArrowDown');
 }
 assert.equal(new Set(loop).size,count);
 assert.equal(loop[0],loop.at(-1));
 await page.keyboard.press('ArrowUp');
 assert.equal(await page.evaluate(()=>document.activeElement.dataset.profile),loop.at(-2));
 fs.writeFileSync(out+'/chooser.json',JSON.stringify({results,loop},null,1)+'\n');
 assert.equal(results.flatMap(r=>r.failures).length,0);
} finally {await browser.close();}
