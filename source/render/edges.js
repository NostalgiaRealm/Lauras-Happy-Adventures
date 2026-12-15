// Continue two exposed boundaries from the original projected meshes. GLI
// sends screen coordinates and reciprocal W, with two packed colour words.
function plane(v,a,b,c) {
  const x=v[a],y=v[a+1];
  const bx=v[b]-x,by=v[b+1]-y,cx=v[c]-x,cy=v[c+1]-y;
  const det=bx*cy-cx*by;
  if(Math.abs(det)<.001)return;
  const bits=new Uint32Array(v.buffer,v.byteOffset,v.length);
  return function point(px,py,depth){
    const t=((px-x)*cy-(py-y)*cx)/det;
    const u=((py-y)*bx-(px-x)*by)/det;
    const s=1-t-u;
    const ka=s*v[a+3],kb=t*v[b+3],kc=u*v[c+3],w=ka+kb+kc;
    if(!(w>0))return;
    const uv=i=>(ka*v[a+i]+kb*v[b+i]+kc*v[c+i])/w;
    const out=new Float32Array([px,py,depth,w,0,0,uv(6),uv(7)]);
    const colors=new Uint32Array(out.buffer);
    for(const i of [4,5]) {
      for(let k=0;k<32;k+=8) {
        const channel=j=>bits[j+i]>>>k&255;
        const n=Math.round(s*channel(a)+t*channel(b)+u*channel(c));
        colors[i]|=Math.min(255,Math.max(0,n))<<k;
      }
    }
    return out;
  };
}

function triangles(points){
  const vertices=new Float32Array(points.length*8);
  for(let i=0;i<points.length;i++)vertices.set(points[i],8*i);
  return new Uint8Array(vertices.buffer);
}

// The two nursery walls meet the near plane at z=.99999 and RHW=4
// when the camera backs into the crib alcove. Extend only the clipped
// corner chains, keeping every original triangle and its texture intact.
function nursery(r,vertices,v) {
  // The purple edition uses a different U origin on both walls.
  const purple=r.host.family==='p3';
  let left,right;
  for(let i=0;i<v.length;i+=24){
    for(let j=0;j<24;j+=8){
      const a=i+j,b=i+(j+8)%24,c=i+(j+16)%24;
      if(v[a+2]<.9999 || v[b+2]<.9999 || v[c+2]>=.9999 ||
          v[a+3]!==4 || v[b+3]!==4)continue;
      const lo=Math.min(v[a+6],v[b+6]),hi=Math.max(v[a+6],v[b+6]);
      const west=purple ? lo>=-5 && hi<=-3 : lo>=4 && hi<=6;
      const east=purple ? lo>=3 && hi<=5 : lo>=11 && hi<=13;
      const side=west ? (left??=[]) : east ? (right??=[]) : null;
      if(!side)continue;
      const point=plane(v,a,b,c);
      if(!point)continue;
      side.push({a,b,point});
    }
  }
  if(!left && !right)return vertices;
  const extra=[];
  for(const side of [left,right]){
    if(!side)continue;
    const x=side===left?-.5:r.modeW-.5,y=r.modeH-.5;
    if(!side.some(({a,b})=>Math.min(Math.abs(v[a]-x),Math.abs(v[b]-x))<1.1) ||
       !side.some(({a,b})=>Math.max(v[a+1],v[b+1])>y-1.1))continue;
    for(const {a,b,point} of side){
      // These background fragments can pass only against cleared depth.
      const z=1/0x100000;
      const corner=point(x,y,z);
      if(corner?.[3]>4)extra.push(point(v[a],v[a+1],z),point(v[b],v[b+1],z),corner);
    }
  }
  if(!extra.length)return vertices;
  const result=new Uint8Array(vertices.length+32*extra.length);
  result.set(vertices);
  result.set(triangles(extra),vertices.length);
  return result;
}

// Cache exact material identities per DirectDraw surface revision. The
// purple edition submits cobbles and their detail layer as separate draws.
const materials=new WeakMap();
function material(s,bytes){
  const known=materials.get(s);
  if(known&&known.version===s.version)return known.id;
  let id=2166136261;
  for(let i=s.ptr,end=i+s.pitch*s.height;i<end;i++)id=Math.imul(id^bytes[i],16777619)>>>0;
  materials.set(s,{version:s.version,id});
  return id;
}
const pavement=0x9c25c903,detail=0x5121a840,trees=0x6ea56dd9;
const streets=new WeakMap();
function street(r,v,bytes) {
  const id=material(r.surface,bytes);
  if(id!==pavement&&id!==detail&&id!==trees)return;
  let strip=streets.get(r);
  if(!strip||strip.frame!==r.frames){
    strip={frame:r.frames,passes:[]};
    streets.set(r,strip);
  }
  const scale=id===detail?5:1;
  const edge=id===trees?0:.80092;
  let pass;
  for(let i=0;i<v.length;i+=24){
    for(let j=0;j<24;j+=8){
      const a=i+j,b=i+(j+8)%24,c=i+(j+16)%24;
      if(Math.abs(v[a+7]/scale-edge)>.0001||Math.abs(v[b+7]/scale-edge)>.0001||
        v[c+7]/scale<=edge+.0001||Math.abs(v[b]-v[a])<.001)continue;
      const x=v[a],y=v[a+1],slope=(v[b+1]-y)/(v[b]-x);
      const line={lo:Math.min(x,v[b]),hi:Math.max(x,v[b]),y:at=>y+(at-x)*slope};
      if(id===trees){
        if(!strip.passes.some(p=>p.id===pavement)||!strip.passes.some(p=>p.id===detail))continue;
        // Filtering across the cutout's wrapped V=0 can discard the last
        // half texel. Project that footprint from the third vertex and
        // overlap the opaque tree base from behind, never in front.
        const height=line.y(v[c])-v[c+1];
        const half=height/(2*r.surface.height*v[c+3]*v[c+7]);
        const treeY=line.y;
        line.y=at=>treeY(at)-Math.max(0,half*(v[a+3]+(v[b+3]-v[a+3])*(at-x)/(v[b]-x)));
        const z=Math.min(v[a+2],v[b+2])*.99;
        bridge(r,strip.passes,line,z,bytes);
        continue;
      }
      // The two street tiles ending next to the hedge share this V seam.
      // The next tile begins at U=29.14 on the same material.
      if(Math.min(v[a+6],v[b+6])/scale<23.34||Math.max(v[a+6],v[b+6])/scale>29.15)continue;
      // The next P3 draw reuses the converted vertex array.
      const point=plane(v.slice(i,i+24),a-i,b-i,c-i);
      if(!point)continue;
      if(!pass){
        pass={id,surface:r.surface,states:r.states.slice(),stage:r.stage.slice(),tiles:[]};
        strip.passes.push(pass);
      }
      pass.tiles.push({line,point});
    }
  }
}

// Draw at the backdrop's depth, behind the existing road and all nearby
// scenery. Clip each paving plane to the gap between its far edge and the
// tree line, keeping both UV mappings and the original modulation passes.
function bridge(r,passes,trees,z,bytes) {
  const {gl,states,stage,surface}=r;
  let changed=false;
  for(const pass of passes){
    const points=[];
    for(const {line,point} of pass.tiles){
      let l=Math.max(trees.lo,line.lo),h=Math.min(trees.hi,line.hi);
      if(h<=l)continue;
      const a=line.y(l)-trees.y(l),b=line.y(h)-trees.y(h);
      if(a<=0&&b<=0)continue;
      if(a<0)l+=(h-l)*a/(a-b);
      if(b<0)h=l+(h-l)*a/(a-b);
      const tl=point(l,trees.y(l),z),tr=point(h,trees.y(h),z);
      const bl=point(l,line.y(l),z),br=point(h,line.y(h),z);
      if(tl&&tr&&bl&&br)points.push(tl,tr,br,tl,br,bl);
    }
    if(!points.length)continue;
    if(!changed)r.flushTriangles();
    r.surface=pass.surface;r.states=pass.states;r.stage=pass.stage;
    r.configure(bytes);
    gl.bufferData(gl.ARRAY_BUFFER,triangles(points),gl.STREAM_DRAW);
    gl.drawArrays(gl.TRIANGLES,0,points.length);
    changed=true;
  }
  if(changed){
    r.surface=surface;r.states=states;r.stage=stage;
    r.stateDirty=true;
  }
}

export function sceneEdges(r,vertices,bytes){
  const frame=r.host.lastFrame,s=r.surface;
  if(!frame||!s?.ptr||!r.world||r.painting||vertices.byteOffset&3||vertices.length%96||
     !r.states[7]||!r.states[14]||(r.states[23]!==5&&r.states[23]!==7))return vertices;
  if(frame.scene==='3rdfloor'&&s.width===128&&s.height===256&&s.format?.[0]===64&&!r.states[27]){
    return nursery(r,vertices,new Float32Array(vertices.buffer,vertices.byteOffset,vertices.length/4));
  }
  if(frame.scene==='village'&&r.host.family==='p3'&&
     ((s.width===128&&(s.height===128||s.height===256))||(s.width===64&&s.height===64))){
    street(r,new Float32Array(vertices.buffer,vertices.byteOffset,vertices.length/4),bytes);
  }
  return vertices;
}
