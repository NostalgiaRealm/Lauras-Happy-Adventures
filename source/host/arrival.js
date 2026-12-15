import {actorAccess} from './actors.js';

// The camera and the arrival walk run concurrently. At high update rates
// the camera can return control before the walk has acknowledged Kim.d[28].
// A pending wait then consumes the *next* waypoint or handoff, during a
// conversation with Tommy, Father or the choreographer. At the camera's
// own release point, retire its helper using the game's ChangeComport.
// Do not change clocks, item possession, player position or reward flags.
export function arrivalRepair(m,h) {
  const {word,set,find,rules,script}=actorAccess(m,h);
  const p3=h.family==='p3', u8=m.u8;
  // Each camera gets one reusable buffer, including on level re-entry.
  const buffers=new Map();
  let previous;
  return frame=>{
    if(frame.state!==9 || frame.scene===previous)return;
    const scene=frame.scene.toLowerCase(), attic=scene==='grenier';
    if(scene!=='3rdfloor' && !attic){previous=frame.scene;return;}
    const camera=attic ? find(4,71,74) : p3 ? find(4,76,81) : find(4,77,82);
    const helper=attic ? find(4,72,75) : p3 ? find(4,77,83) : find(4,78,84);
    if(!camera || !helper)return;
    const activate=script(camera,attic?4:7)+(attic?0:64);
    const entry=rules(camera)+(attic?5:6)*12;
    const table=word(entry) || word(entry+4);
    if(!table)return;
    // The attic has two reactive scripts plus a schedule. Its second
    // reactive script handles camera release. The bedroom uses one script.
    const slot=table+(attic?4:0), start=word(slot);
    const offset=attic ? (p3?64:40) : 16;
    const size=attic ? offset+48 : (p3?112:136);
    const release=start+offset, idle=rules(helper);
    // Retain every other node through the original EndTree. Require the
    // helper's own behavior table and the actual release of the main actor.
    if(!start || !idle || word(activate)!==207 || word(activate+16)!==idle+12 ||
       word(release)!==207 || word(release+8)!==5 || word(release+16)!==rules(frame.actor)+12 ||
       u8[start+size-1]!==8)return;
    if(!buffers.has(scene))buffers.set(scene,m.lowAlloc(size+24));
    const dest=buffers.get(scene),insert=dest+offset;
    u8.copyWithin(dest,start,release);
    u8.copyWithin(insert,activate,activate+24);
    set(insert+16,idle);
    for(const i of [6,14,22])u8[insert+i]=u8[release+i];
    u8.copyWithin(insert+24,release,start+size);
    set(slot,dest);
    previous=frame.scene;
  };
}
