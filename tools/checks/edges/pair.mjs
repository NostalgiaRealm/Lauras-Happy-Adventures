import fs from 'node:fs';

// Draw one identical guest frame twice. The original host stays in control.
// A missing scene description on the first mirror bypasses the edge helper.
export async function pair({worker, dir, log},label,render='d3d'){
  const {before,after,...result}=await worker.evaluate(async render=>{
    if(self.location.hostname!=='127.0.0.1')throw Error('Local QA only');
    const {D3DRenderer}=await import(new URL('../render/'+render+'.js',self.location.href));
    const {h}=self.laura,r=h.graphics;
    const {width,height,nativeWidth,nativeHeight,samples}=r.dimensions();
    const host={width,height,nativeWidth,nativeHeight,msaa:samples,family:h.family};
    const mirrors=[false,true].map(on=>new D3DRenderer(
      new OffscreenCanvas(nativeWidth,nativeHeight),{...host,lastFrame:on?h.lastFrame:null}));
    const {draw,clear,present}=r;
    let frame=0,scene,images;
    function copy(verb,args){
      if(frame!==1)return;
      for(const mirror of mirrors){
        for(const k of ['modeW','modeH','viewport','world','worldScale','surface','secondColorOp','painting'])mirror[k]=r[k];
        mirror.states.set(r.states);mirror.stage.set(r.stage);mirror.stateDirty=true;
        mirror[verb](...args);
      }
    }
    const png=async mirror=>{
      mirror.present();
      const blob=await mirror.canvas.convertToBlob();
      const bytes=new Uint8Array(await blob.arrayBuffer());
      let data='';
      for(let j=0;j<bytes.length;j+=32768)data+=String.fromCharCode(...bytes.subarray(j,j+32768));
      return btoa(data);
    };
    try{
      await new Promise((resolve,reject)=>{
        const timeout=setTimeout(()=>reject(Error('No complete frame')),8000);
        r.clear=function(...args){copy('clear',args);return clear.apply(this,args)};
        r.draw=function(...args){copy('draw',args);return draw.apply(this,args)};
        r.present=function(...args){
          if(++frame===2){
            scene=self.probe.state();
            images=Promise.all(mirrors.map(png));
            clearTimeout(timeout);resolve();
          }
          return present.apply(this,args);
        };
      });
      const [before,after]=await images;
      return {...host,scene,before,after,draws:mirrors.map(m=>m.draws),glErrors:mirrors.map(m=>m.gl.getError())};
    }finally{
      Object.assign(r,{draw,clear,present});
      for(const mirror of mirrors)mirror.gl.getExtension('WEBGL_lose_context')?.loseContext();
    }
  },render);
  log({pair:label,...result});
  for(const [suffix,base64] of Object.entries({before,after}))
    fs.writeFileSync(dir+'/'+label+'-'+suffix+'.png',Buffer.from(base64,'base64'));
  fs.writeFileSync(dir+'/'+label+'.json',JSON.stringify(result,null,2)+'\n');
}
