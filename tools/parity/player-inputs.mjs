// Device events routed through the browser's real controls. The gamepad is
// synthetic, read by the same animation-frame poll as a connected device.
export async function play(env,cmd) {
 const {page,wait,log}=env,[action,arg,duration]=cmd.split(':'),ms=+duration||210;
 log({device:action,control:arg,duration:ms});
 if(action==='pad') {
   const buttons=arg.split('+').map(Number);
   for(const down of [true,false]){
     await page.evaluate(({buttons,down})=>{
       if(!window.qaGamepad){
         window.qaGamepad={index:0,mapping:'standard',axes:[0,0],buttons:Array.from({length:17},()=>({pressed:false}))};
         navigator.getGamepads=()=>[window.qaGamepad];
       }
       for(const n of buttons)window.qaGamepad.buttons[n].pressed=down;
     },{buttons,down});
     await wait(down?ms:175);
   }
 }else if(action==='tap'){
   await page.locator('[data-action='+arg+']').tap({timeout:2600});await wait(ms);
 }else if(action==='stick'){
   const [dx,dy]=arg.split(',').map(Number);
   const {x,y,width,height}=await page.locator('#stick').boundingBox();
   const client=await page.context().newCDPSession(page);
   try{
     const send=(type,a,b)=>client.send('Input.dispatchTouchEvent',{type,touchPoints:type==='touchEnd'?[]:[{x:x+(1+a)*width/2,y:y+(1+b)*height/2,id:0}]});
     await send('touchStart',0,0);await send('touchMove',dx,dy);await wait(ms);
     await send('touchEnd');await wait(140);
   }finally{await client.detach();}
 }else throw Error('Unsupported device');
}
