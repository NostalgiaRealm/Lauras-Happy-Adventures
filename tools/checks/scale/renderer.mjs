// Use the port's actual renderer and substitute only the WebGL driver. This
// makes an unsupported sample count and allocation errors reproducible on
// machines with ample memory, without allocating large GPU buffers.
import assert from 'node:assert/strict';
import fs from 'node:fs/promises';
import {D3DRenderer} from '../../../source/render/d3d.js';

const out=process.env.OUT||'work/scale';
const report={check:'D3DRenderer with simulated WebGL driver',grid:[],limits:{},recovery:{}};
function driver(options={}){
  const limit={MAX_RENDERBUFFER_SIZE:16384,MAX_TEXTURE_SIZE:16384,MAX_VIEWPORT_DIMS:[16384,16384],...options};
  const host={width:960,height:720,nativeWidth:960,nativeHeight:720,...options.host};
  const active=new Set(),blits=[];
  const stats={created:0,cap:Infinity,failAfter:options.failAfter||0};
  const canvas={width:0,height:0,getContext:()=>gl};
  const gl=new Proxy({
    get drawingBufferWidth(){return Math.min(stats.cap,canvas.width);},
    get drawingBufferHeight(){return canvas.height;},
    getParameter:p=>limit[p],
    getInternalformatParameter:(_,format)=>limit[format]||[8,4,2],
    getProgramParameter:()=>true,getShaderParameter:()=>true,
    checkFramebufferStatus(){
      if(stats.failAfter && --stats.failAfter===0)return 'INCOMPLETE';
      return 'FRAMEBUFFER_COMPLETE';
    },
    createFramebuffer(){
      const fb={index:stats.created++};
      active.add(fb);
      return fb;
    },
    deleteFramebuffer(fb){assert.ok(active.delete(fb),'unowned framebuffer released');},
    blitFramebuffer(x,y,w,h,dx,dy,dw,dh,mask,filter){blits.push([w,h,dw,dh,filter]);},
    isContextLost:()=>false,
  },{
    get:(obj,k)=>k in obj?obj[k]:/^[A-Z_0-9]+$/.test(k)?k:()=>({}),
  });
  const r=new D3DRenderer(canvas,host);
  function verify(){
    const pair=new Set([r.pageTarget,r.sceneTarget]);
    assert.equal(active.size,2*pair.size);
    for(const t of pair){
      assert.ok(active.has(t.draw)&&active.has(t.resolve));
    }
    const before=stats.created;
    r.ensureSize();r.ensureSize();
    assert.equal(stats.created,before,'clipped settings retried during draw');
    const info=r.dimensions();
    assert.deepEqual([info.nativeWidth,info.nativeHeight],[gl.drawingBufferWidth,gl.drawingBufferHeight]);
    assert.equal(r.pageTarget.samples,0);
    return [info.width,info.height,info.samples];
  }
  function resize(w,h,msaa=0){
    host.width=w;host.height=h;
    const info=r.resize(w,h,msaa);
    assert.deepEqual([info.requestedWidth,info.requestedHeight],[w,h]);
    return verify();
  }
  verify();
  return {r,stats,host,verify,resize,blits};
}

Object.defineProperty(globalThis.navigator,'deviceMemory',{value:8,configurable:true});
const grid=driver();
assert.equal(grid.r.renderBudget,1024**3);
assert.equal(grid.r.pageTarget,grid.r.sceneTarget);
report.budget=grid.r.renderBudget;
report.page=[960,720];
for(let step=1;step<=20;step++){
  const w=240*step,h=180*step;
  const row={scale:step/4,requested:[w,h],actual:[]};
  for(const msaa of [0,2,4,8]){
    const [x,y,n]=grid.resize(w,h,msaa);
    assert.equal(n,msaa);
    assert.deepEqual([grid.r.pageTarget.width,grid.r.pageTarget.height],report.page);
    const bytes=4+8*Math.max(1,n);
    const ratio=Math.min(1,Math.sqrt((report.budget-16*960*720)/(w*h*bytes)));
    assert.deepEqual([x,y],[Math.floor(w*ratio),Math.floor(h*ratio)]);
    row.actual.push([x,y,n]);
  }
  report.grid.push(row);
}
assert.deepEqual(grid.resize(960,720),[960,720,0]);
assert.equal(grid.r.pageTarget,grid.r.sceneTarget);

grid.resize(1920,1440,4);
grid.r.useLayer(grid.r.sceneTarget);
grid.r.useLayer(grid.r.pageTarget,true);
assert.deepEqual(grid.blits,[[1920,1440,1920,1440,'NEAREST'],[1920,1440,960,720,'LINEAR']]);
report.blitOrder=grid.blits;
const hud=new Float32Array(24);
for(let i=2;i<hud.length;i+=8){hud[i]=.25;hud[i+1]=1;}
assert.equal(grid.r.isOverlay(new Uint8Array(hud.buffer)),true);
hud[10]=.6;
assert.equal(grid.r.isOverlay(new Uint8Array(hud.buffer)),false);

function limitCase(key,options,request,expected){
  const device=driver(options);
  const actual=device.resize(...request);
  assert.deepEqual(actual,expected);
  report.limits[key]={request,actual};
}
limitCase('texture4096',{MAX_TEXTURE_SIZE:4096},[6000,3000,0],[4096,2048,0]);
limitCase('renderbuffer4096',{MAX_RENDERBUFFER_SIZE:4096},[3000,6000,0],[2048,4096,0]);
limitCase('viewport2560',{MAX_VIEWPORT_DIMS:[2560,2560]},[1800,2400,0],[1440,1920,0]);
limitCase('depthUpTo4',{DEPTH_COMPONENT24:[4,2]},[720,540,8],[720,540,4]);
limitCase('colorUpTo2',{RGBA8:[2]},[720,540,8],[720,540,2]);
limitCase('noCommonSamples',{RGBA8:[8],DEPTH_COMPONENT24:[4,2]},[720,540,8],[720,540,0]);
limitCase('auto1080p5x',{host:{nativeWidth:1920,nativeHeight:1080}},[9600,5400,0],[9600,5400,0]);

const retained=driver();
retained.resize(720,540,2);
const scene=retained.r.sceneTarget,page=retained.r.pageTarget;
const fail=()=>{
  const actual=retained.resize(1920,1440,4);
  assert.equal(retained.r.dimensions().allocationFailed,true);
  assert.equal(retained.r.sceneTarget,scene);
  assert.equal(retained.r.pageTarget,page);
  assert.deepEqual(actual,[720,540,2]);
  return actual;
};
retained.stats.failAfter=1;
report.recovery.incompleteScene=fail();
retained.host.nativeWidth=1200;
retained.host.nativeHeight=900;
retained.stats.failAfter=3;
report.recovery.incompletePage=fail();
retained.stats.cap=960;
report.recovery.canvasRefused=fail();
retained.stats.cap=Infinity;
report.recovery.retry=retained.resize(1920,1440,4);
assert.deepEqual(report.recovery.retry,[1920,1440,4]);
assert.equal(retained.r.dimensions().allocationFailed,false);
const first=driver({failAfter:1});
report.recovery.firstLaunch=first.verify();
assert.deepEqual(report.recovery.firstLaunch,[720,540,0]);
assert.equal(first.r.pageTarget.width,960);
Object.defineProperty(globalThis.navigator,'deviceMemory',{value:undefined});
assert.equal(driver().r.renderBudget,512*1024**2);
report.pass=true;
await fs.mkdir(out,{recursive:true});
await fs.writeFile(out+'/renderer.json',JSON.stringify(report,null,2)+'\n');
console.log('Renderer passed',report.grid.length*4,'combinations,',Object.keys(report.limits).length,'limits and',Object.keys(report.recovery).length,'recovery paths');
