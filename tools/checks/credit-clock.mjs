import assert from 'node:assert/strict';
import {creditClock} from '../../source/host/credits.js';

assert.equal(creditClock({},'p3'),null);
for(const family of ['efg','esus','nlit']){
  const shift=family==='nlit'?8:0, t=(0x5d0988+shift)>>>2, step=(0x5d1074+shift)>>>2, limit=0x5aac7c>>>2;
  for(const period of [7,10,16,17,25,33]){
    const u32=new Uint32Array(0x600000/4),tick=creditClock({u32},family);
    u32[limit]=40;tick(22);
    let at=0,last=0;
    for(let i=0;i<2549;){
      at+=period;u32[t]=at-last;
      if(u32[t]>u32[limit]){u32[step]=++i%10;last=at;}
      tick(22);
    }
    assert.ok(at>=41*2549 && at-41*2549<period);
    u32[t]=60000;u32[step]=0;tick(22);
    assert.ok(u32[limit]<=40);
    tick(9);
    assert.equal(u32[limit],40);
  }
  console.log(family,'2,549 steps at all six frame intervals and timer restored after exit');
}
