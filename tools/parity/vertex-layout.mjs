// Confirm that the second UV pair doesn't displace any following vertices.
import assert from 'node:assert/strict';
import {D3DRenderer} from '../../source/render/d3d.js';
const draw = Object.create(D3DRenderer.prototype);
draw.stage = new Uint32Array(32);
let cases=0;
for(const n of [1,3,117,512,256,2]){
  const offset=128;
  const src=Uint8Array.from({length:offset+40*n},(_,i)=>(i*31+17)&255);
  const original=src.slice();
  assert.deepEqual(draw.vertexBytes(src,0x1c4,offset,n),src.slice(offset,offset+32*n));
  for (const index of [0,1]){
    draw.stage[11]=index;
    const out=draw.vertexBytes(src,0x2c4,offset,n);
    assert.equal(out.length,n*32);
    for(let i=0;i<n;i++){
      const p=offset+40*i;
      assert.deepEqual(out.slice(i*32,i*32+24),original.slice(p,p+24));
      assert.deepEqual(out.slice(i*32+24,i*32+32),original.slice(p+24+index*8,p+32+index*8));
    }
    assert.deepEqual(src,original);
    cases++;
  }
}
assert.throws(()=>draw.vertexBytes(new Uint8Array(100),0x111,0,1),/Unrecognized/);
console.log(JSON.stringify({cases,strides:[32,40],activeUV:[0,1],preservesSource:true}));
