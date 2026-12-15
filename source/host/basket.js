import {actorAccess} from './actors.js';

// The Pentium III basket carrier can leave both participants waiting for a
// dialogue callback which will never run. Repair the live OpenSpace trees once
// the level has been relocated. Keep the retail files and the save format intact.
export function basketRepair(m) {
  const {u8}=m;
  const {find,word,set,script}=actorAccess(m,{family:'p3'});
  function garden(){
    const obj=find(29,143,170); // iLBJardin, rule 3, first script
    if(!obj)return false;
    const base=script(obj,3)-0x5a908;
    const at=i=>base+i;
    if(base<=0 || at(0x5acf8)>u8.length)return false;
    // Use the same damaged flower as the wheelbarrow boy's question.
    // The loose petal already has its own response in the preceding rule.
    const flower=word(at(0x3d6c4));
    if(!flower || u8[at(0x3d6c4)+7]!==0x18 ||
       ![0x5a9b8,0x5aa10,0x5aa68].every(i=>word(at(i))===14 && u8[at(i)+7]===11) ||
       m.cstr(word(at(0x5a9d8)))!=='lbjardin_indicelait' ||
       m.cstr(word(at(0x5ac30)))!=='lbjardin_bonjour1' ||
       u8[at(0x5acf0)+7]!==8)return false;

    // d[18] is the held object. d[14] is a conversation partner.
    for(const i of [0x5a9b8,0x5aa10,0x5aa68])set(at(i),18);
    set(at(0x5aa70),flower);
    // Each node occupies eight bytes. Omit the repeated d[16]=1 (already
    // assigned on entry) and d[16]=2 (both branches immediately replace it
    // with 3 or 6). This leaves room for the four-node final Else + RunDialog
    // without changing the address of the script, its strings or its callbacks.
    u8.copyWithin(at(0x5a980),at(0x5a998),at(0x5aa98));
    u8.copyWithin(at(0x5aaa0),at(0x5aa98),at(0x5aaa0)); // outer Else
    u8.copyWithin(at(0x5aa80),at(0x5aa98),at(0x5aaa0));
    u8[at(0x5aa80)+6]=4; // Else at the depth of the flower test
    u8.copyWithin(at(0x5aa88),at(0x5ac28),at(0x5ac40));
    for(const i of [0x5aa88,0x5aa90,0x5aa98])u8[at(i)+6]++;
    u8.copyWithin(at(0x5aaa8),at(0x5aab8),at(0x5acf8)); // through EndTree
    return true;
  }
  function village(){
    const obj=find(34,113,136); // iLBVillage, rules 2 and 8
    if(!obj)return false;
    const base=script(obj,2)-0x39460;
    if(base<=0 || base+0x3abac>u8.length)return false;
    const name=word(base+0x3a9e0),flower=word(base+0x3aa78);
    if(!flower || u8[base+0x3aa78+7]!==0x18 || u8[base+0x39598+7]!==0x18 ||
       m.cstr(name)!=='lbvillage_introbouteille' ||
       m.cstr(word(base+0x395b0))!=='lbvillage_indicefleur')return false;
    // All three language tables call this introduction introlait. Match the
    // response to the same flower that selected the introduction in rule 8.
    m.writeCStr(name,'lbvillage_introlait');
    set(base+0x39598,flower);
    return true;
  }
  let previous='';
  return frame=>{
    if(frame.state!==9 || frame.scene===previous)return;
    const scene=frame.scene.toLowerCase();
    if(scene==='jardin' && !garden())return;
    if(scene==='village' && !village())return;
    previous=frame.scene;
  };
}
