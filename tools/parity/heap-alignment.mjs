// Memory used for the native engine, with 16-byte allocator headers.
import assert from 'node:assert/strict';
import {Heap} from '../../source/host/kernel32.js';
const bytes=new Uint8Array(32*1024*1024);
const heap=new Heap({u8:bytes,u32:new Uint32Array(bytes.buffer)},0x100000,bytes.length);
const runs=[];
for(let i=0;i<64;i++){
 const before=heap.bump;
 const first=heap.alloc(1056+i*334);
 const a=heap.alloc(3250000),b=heap.alloc(892112),c=heap.alloc(5000);
 assert.equal(a&65535,0x20);
 assert.equal(b&65535,0x20);
 // Actual UK Fix.rtb relocation at module 0601 offset BA928.
 assert.equal((0x1580001+a-0x14d0020)&65535,1);
 bytes.fill(186,a,a+3250000);
 heap.release(a);
 const reused=heap.alloc(3250000,true);
 assert.equal(a,reused);
 assert.equal(heap.size(reused),3250000);
 assert.equal(bytes.subarray(a,a+3250000).some(v=>v!==0),false);
 bytes[b+892111]=254;
 const moved=heap.realloc(b,1800000,true);
 assert.equal(moved&65535,0x20);
 assert.equal(bytes[moved+892111],254);
 assert.equal(bytes[moved+892112],0);
 heap.release(first);heap.release(reused);heap.release(c);heap.release(moved);
 assert.equal(heap.bump,before);
 assert.equal(heap.bytesInUse,0);
 assert.equal(heap.large.length,0);
 runs.push(a);
}
console.log(JSON.stringify({cycles:runs.length,coalesced:true,aligned:true,zeroOnReuse:true,reallocPreserved:true,highWater:heap.highWater,remaining:heap.bytesInUse},null,2));
