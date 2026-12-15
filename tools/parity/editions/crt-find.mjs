import {installCRT} from '../../../source/host/crt.js';
import {GameVFS} from '../../../source/host/vfs.js';
import assert from 'node:assert/strict';
import fs from 'node:fs';
const index=JSON.parse(fs.readFileSync('dist/assets/editions/en-GB.json'));
const vfs=new GameVFS(index),u8=new Uint8Array(65536),view=new DataView(u8.buffer),bound={};
const names=['_findfirst','_findnext','_findclose','_unlink','_rmdir'];
let base=8192;
const m={meta:{thunks:names.map(n=>'MSVCRT.DLL!'+n)},u8,view,exports:{},
 bindRaw(name,unused,fn){bound[name.split('!')[1]]=fn;},
 lowAlloc(n){base+=n;return base-n;},
 writeCStr(p,s){u8.set(Buffer.from(s+'\0','latin1'),p);},
 cstr(p){return Buffer.from(u8.subarray(p,u8.indexOf(0,p))).toString('latin1');}
};
installCRT(m,{vfs,heap:{}});
function call(name,...args){
 args.forEach((v,i)=>view.setUint32(4+i*4,v,true));
 return bound[name](0);
}
function list(pattern){
 m.writeCStr(2000,pattern);
 const h=call('_findfirst',2000,500),result=[];
 if(h!==-1){
  do {result.push(m.cstr(520));}while(call('_findnext',h,500)===0);
  assert.equal(call('_findclose',h),0);
 }
 return result;
}
const checks={};
function check(pattern,expected){
 const observed=list(pattern);
 assert.deepEqual(observed,expected);
 checks[pattern]=observed;
}
const folder='GameData/SaveGame/Unit#1/';
assert(vfs.mkdir('GameData/SaveGame/Unit#1'));
check(folder+'*',['.','..']);
check(folder+'*.*',['.','..']);
for(const name of ['Unit#1.UBI','General.sav','Level000.sav'])assert(vfs.write(folder+name,Uint8Array.of(1,2)));
check(folder+'*.*',['.','..','Unit#1.UBI','General.sav','Level000.sav']);
check(folder+'*.SAV',['General.sav','Level000.sav']);
check(folder+'unit#1.ubi',['Unit#1.UBI']);
check(folder+'*.NOPE',[]);
check('GameData/SaveGame/missing/*.*',[]);
check('GameData/SaveGame/*.*',['.','..','Unit#1']);
check('GameData/World/Levels/3rdfloor/*.sna',['3rdfloor.sna']);
check('C:/*.*',vfs.list('C:/*.*').map(n=>n.split('\\').at(-1)));
fs.writeFileSync('evidence/parity/editions/crt-find.json',JSON.stringify(checks,null,1)+'\n');
console.log('Passed',Object.keys(checks).length,'CRT find patterns');
