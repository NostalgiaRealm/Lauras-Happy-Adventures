import {createPresentQueue} from './queue.js';
import { paintPageMargins } from "./page-margins.js";
import { sceneEdges } from "./edges.js";



// Device3 XYZRHW | DIFFUSE | SPECULAR | TEX1 (or TEX2 on Pentium III). The native GLI projects and clips before DrawPrimitive.
const vertexSource = `#version 300 es
layout(location=0) in vec4 pos;
layout(location=1) in vec4 diffuse;
layout(location=2) in vec4 specular;
layout(location=3) in vec2 uv;
uniform vec2 mode;
out vec2 texcoord;
out vec4 d,s;
out float clipW;
void main(){
  float w = abs(pos.w)>1e-20 ? 1.0/pos.w : 1.0;
  vec2 xy=(pos.xy+vec2(.5))/mode*2.-1.;
  gl_Position=vec4(xy.x,-xy.y,pos.z*2.-1.,1.)*w;
  texcoord=uv;
  d=diffuse.bgra*w;
  s=specular.bgra*w;
  clipW=w;
}`;
const fragmentSource = `#version 300 es
precision highp float;
precision highp int;
in vec2 texcoord;
in vec4 d,s;
in float clipW;
uniform sampler2D tex;
uniform ivec3 colorStage,alphaStage;
uniform ivec4 tests;
uniform int colorKey;
uniform vec4 fogColor,factor;
out vec4 result;
vec4 arg(int id, vec4 v, vec4 t, vec4 sp) {
  int k=id & 15;
  vec4 a=k==2?t:(k==3?factor:(k==4?sp:v));
  if((id&16)!=0) a=vec4(1.)-a;
  if((id&32)!=0) a=vec4(a.a);
  return a;
}
vec4 stage(ivec3 command,vec4 v,vec4 t,vec4 sp){
  vec4 a=arg(command.y,v,t,sp),b=arg(command.z,v,t,sp);
  switch(command.x){
    case 1:return v;case 2:return a;case 3:return b;
    case 5:return a*b*2.;case 6:return a*b*4.;case 7:return a+b;
    case 8:return a+b-.5;case 9:return (a+b-.5)*2.;case 10:return a-b;
    case 11:return a+b-a*b;case 12:case 16:return mix(b,a,v.a);
    case 13:return mix(b,a,t.a);case 14:return mix(b,a,factor.a);
    case 15:return a+b*(1.-t.a);
    case 18:return vec4(a.rgb+a.a*b.rgb,a.a);
    case 19:return vec4(a.rgb*b.rgb+a.a,a.a);
    case 20:return vec4((1.-a.a)*b.rgb+a.rgb,a.a);
    case 21:return vec4((1.-a.rgb)*b.rgb+a.a,a.a);
    default:return a*b;
  }
}
bool passes(int op,int x,int ref){
  return op==0||op==8||(op==2&&x<ref)||(op==3&&x==ref)||(op==4&&x<=ref)||
         (op==5&&x>ref)||(op==6&&x!=ref)||(op==7&&x>=ref);
}
void main() {
  vec4 v=d/clipW, sp=s/clipW, t=texture(tex,texcoord);
  if(colorKey!=0 && t.a==0.) discard;
  // GLI normally modulates the texture with the diffuse color. Avoid two
  // full combiner evaluations on every covered pixel of these draws.
  vec4 c;
  if(colorStage==ivec3(4,2,0) && alphaStage==ivec3(2,0,0))
    c=vec4(t.rgb*v.rgb,v.a);
  else if(colorStage==ivec3(4,2,0) && alphaStage==ivec3(4,2,0))
    c=t*v;
  else
    c=vec4(stage(colorStage,v,t,sp).rgb,stage(alphaStage,v,t,sp).a);
  if(!passes(tests.x,int(clamp(c.a,0.,1.)*255.+.5),tests.y)) discard;
  if(tests.w!=0)c.rgb+=sp.rgb;
  if(tests.z!=0)c.rgb=mix(fogColor.rgb,c.rgb,sp.a);
  result=clamp(c,0.,1.);
}`;

function color(value) {
  return [
    ((value >>> 16) & 255) / 255,
    ((value >>> 8) & 255) / 255,
    (value & 255) / 255,
    (value >>> 24) / 255,
  ];
}

function compileProgram(gl, vertex = vertexSource, fragment = fragmentSource) {
  const program = gl.createProgram();
  for (const [type, source] of [
    [gl.VERTEX_SHADER, vertex],
    [gl.FRAGMENT_SHADER, fragment],
  ]) {
    const shader = gl.createShader(type);
    gl.shaderSource(shader, source);
    gl.compileShader(shader);
    if (!gl.getShaderParameter(shader, gl.COMPILE_STATUS))
      throw Error(gl.getShaderInfoLog(shader));
    gl.attachShader(program, shader);
    gl.deleteShader(shader);
  }
  gl.linkProgram(program);
  if (!gl.getProgramParameter(program, gl.LINK_STATUS))
    throw Error(gl.getProgramInfoLog(program));
  return program;
}

// DirectDraw ARGB1555 and ARGB4444 order their bits differently from WebGL's
// packed upload formats. Convert via one lookup per pixel for the lifetime of
// each layout. Include keying in the copy to preserve duplicate opaque black.
const rgb16Tables = new Map();
function packedTable(r, g, b, a) {
  const key = [r, g, b, a].join("/");
  let table = rgb16Tables.get(key);
  if (table) return table;
  table = new Uint32Array(65536);
  const fields = [r, g, b, a].map((mask) => {
    const shift = mask ? 31 - Math.clz32(mask & -mask) : 0;
    return [shift, mask >>> shift];
  });
  for (let word = 0; word < table.length; word++) {
    let rgba = 0;
    for (let i = 0; i < 4; i++) {
      const [shift, max] = fields[i];
      const component = max
        ? Math.round((((word >>> shift) & max) * 255) / max)
        : i === 3
          ? 255
          : 0;
      rgba |= component << (i * 8);
    }
    table[word] = rgba;
  }
  rgb16Tables.set(key, table);
  return table;
}

export function pixelsRGBA(surface, bytes, useKey = true) {
  const { width, height, pitch, format, ptr } = surface;
  const [flags, bits, r, g, b, a] = format;
  const n = bits >>> 3;
  if (
    bits === 16 &&
    !(flags & 32) &&
    !((bytes.byteOffset + ptr) & 1) &&
    !(pitch & 1)
  ) {
    const table = packedTable(r, g, b, a),
      out = new Uint32Array(width * height);
    const words = new Uint16Array(
      bytes.buffer,
      bytes.byteOffset + ptr,
      (pitch * height) / 2,
    );
    const key = useKey && surface.key;
    for (let y = 0, dest = 0; y < height; y++) {
      let i = y * (pitch >>> 1),
        end = i + width;
      if (key) {
        for (; i < end; i++, dest++) {
          const value = words[i];
          out[dest] =
            value >= key[0] && value <= key[1]
              ? table[value] & 0xffffff
              : table[value];
        }
      } else {
        for (; i < end; i++, dest++) out[dest] = table[words[i]];
      }
    }
    return new Uint8Array(out.buffer);
  }
  const masks = [r, g, b, a].map((mask) => {
    if (!mask) return [0, 0];
    const shift = 31 - Math.clz32((mask & -mask) >>> 0);
    return [shift, mask >>> shift];
  });
  const result = new Uint8Array(width * height * 4);
  const palette = surface.palette?.entries;
  let dest = 0;
  for (let y = 0; y < height; y++) {
    for (
      let x = 0, src = ptr + y * pitch;
      x < width;
      x++, src += n, dest += 4
    ) {
      const value =
        (bytes[src] |
          (n > 1 ? bytes[src + 1] << 8 : 0) |
          (n > 2 ? bytes[src + 2] << 16 : 0) |
          (n > 3 ? bytes[src + 3] << 24 : 0)) >>>
        0;
      if (flags & 32 && palette) {
        result.set(palette.subarray(value * 4, value * 4 + 3), dest);
        result[dest + 3] = 255;
      } else {
        for (let i = 0; i < 4; i++) {
          const [shift, max] = masks[i];
          result[dest + i] = max
            ? Math.round((((value >>> shift) & max) * 255) / max)
            : i === 3
              ? 255
              : 0;
        }
      }
      if (
        useKey &&
        surface.key != null &&
        value >= surface.key[0] &&
        value <= surface.key[1]
      )
        result[dest + 3] = 0;
    }
  }
  return result;
}

export function openD3DContext(canvas) {
  return canvas.getContext("webgl2", {
    alpha: false,
    antialias: false,
    depth: false,
    stencil: false,
    // DirectDraw retains its front buffer between native presents, including
    // frames in which the guest only updates a texture or the depth surface.
    preserveDrawingBuffer: true,
  });
}

export class D3DRenderer {
  constructor(canvas, host) {
    this.canvas = canvas;
    this.host = host;
    this.modeW = 640;
    this.modeH = 480;
    this.draws = 0;
    this.cpuPage = null;
    this.frames = 0;
    this.vertices = 0;
    this.states = Object.assign(new Uint32Array(256), {
      4: 1,
      7: 1,
      14: 1,
      19: 2,
      20: 1,
      22: 1,
      23: 4,
      25: 8,
      60: 0xffffffff,
    });
    this.stage = Object.assign(new Uint32Array(32), {
      1: 4,
      2: 2,
      3: 0,
      4: 2,
      5: 2,
      6: 0,
      12: 1,
      13: 1,
      14: 1,
      16: 1,
      17: 1,
    });
    this.supportedSamples = [0];
    this.effectiveMsaa = 0;
    this.width = 0;
    this.height = 0;
    this.requestedMsaa = host.msaa ?? 0;
    this.textures = new WeakMap();
    this.stateDirty = true;
    if (!canvas) return;
    this.gl = openD3DContext(canvas);
    if (!this.gl) throw Error("WebGL 2 is required for Direct3D");
    this.initialize();
    canvas.addEventListener?.("webglcontextlost", (event) => {
      event.preventDefault();
      this.cpuPage = null;
      this.lost = true;
    });
    canvas.addEventListener?.("webglcontextrestored", () => {
      this.lost = false;
      this.target = this.sceneTarget = this.pageTarget = null;
      this.readTarget = null;
      this.width = 0;
      this.textures = new WeakMap();
      this.initialize();
    });
  }
  initialize() {
    const gl = this.gl;
    this.queue = createPresentQueue(gl);
    this.maxRenderSize = Math.min(
      gl.getParameter(gl.MAX_RENDERBUFFER_SIZE),
      gl.getParameter(gl.MAX_TEXTURE_SIZE),
    );
    this.maxViewport = gl.getParameter(gl.MAX_VIEWPORT_DIMS);
    // WebGL exposes axis limits but no VRAM query. Reserve at most one
    // eighth of reported device memory for render targets (1 GiB ceiling).
    // Use a conservative fallback on browsers without Device Memory.
    const memory = globalThis.navigator?.deviceMemory || 4;
    this.renderBudget ??= Math.min(memory, 8) * 128 * 1024 * 1024;
    this.triangles ??= new Uint8Array(64 * 1024);
    this.queuedBytes = 0;
    this.queuedSurface = null;
    const cs = gl.getInternalformatParameter(
      gl.RENDERBUFFER,
      gl.RGBA8,
      gl.SAMPLES,
    );
    const ds = gl.getInternalformatParameter(
      gl.RENDERBUFFER,
      gl.DEPTH_COMPONENT24,
      gl.SAMPLES,
    );
    this.supportedSamples = [0, 2, 4, 8].filter(
      (n) => !n || (cs.includes(n) && ds.includes(n)),
    );
    this.pageMargins = null;
    this.program = compileProgram(gl);
    this.locations = {};
    for (const name of [
      "mode",
      "tex",
      "colorKey",
      "colorStage",
      "alphaStage",
      "tests",
      "fogColor",
      "factor",
    ])
      this.locations[name] = gl.getUniformLocation(this.program, name);
    this.vao = gl.createVertexArray();
    gl.bindVertexArray(this.vao);
    this.stream = gl.createBuffer();
    gl.bindBuffer(gl.ARRAY_BUFFER, this.stream);
    for (const [loc, size, type, normalize, offset] of [
      [0, 4, gl.FLOAT, false, 0],
      [1, 4, gl.UNSIGNED_BYTE, true, 16],
      [2, 4, gl.UNSIGNED_BYTE, true, 20],
      [3, 2, gl.FLOAT, false, 24],
    ]) {
      gl.enableVertexAttribArray(loc);
      gl.vertexAttribPointer(loc, size, type, normalize, 32, offset);
    }
    this.white = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D, this.white);
    gl.texImage2D(
      gl.TEXTURE_2D,
      0,
      gl.RGBA8,
      1,
      1,
      0,
      gl.RGBA,
      gl.UNSIGNED_BYTE,
      new Uint8Array([255, 255, 255, 255]),
    );
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.NEAREST);
    gl.disable(gl.DITHER);
    gl.useProgram(this.program);
    gl.frontFace(gl.CCW);
    this.lastRender = new Float64Array(256).fill(-1);
    this.lastStage = new Int32Array(32).fill(-1);
    this.lastColorKey = -1;
    this.layoutDirty = true;
    this.stateDirty = true;
    this.resize(
      this.host.width || this.canvas.width || 640,
      this.host.height || this.canvas.height || 480,
      this.requestedMsaa,
    );
  }
  setMode(w, h) {
    if (w && h) {
      this.cpuPage = null;
      this.modeW = w;
      this.modeH = h;
      this.stateDirty = true;
    }
  }
  dimensions() {
    return {
      width: this.sceneTarget?.width ?? this.width,
      height: this.sceneTarget?.height ?? this.height,
      nativeWidth: this.pageTarget?.width,
      nativeHeight: this.pageTarget?.height,
      allocationFailed: !!this.allocationFailed,
      requestedWidth: this.requestedWidth,
      requestedHeight: this.requestedHeight,
      modeWidth: this.modeW,
      worldProjectionScale: this.worldScale || 1,
      modeHeight: this.modeH,
      samples: this.effectiveMsaa,
      supportedSamples: this.supportedSamples,
      draws: this.draws,
      vertices: this.vertices,
      frames: this.frames,
    };
  }
  frameBox(w = this.width, h = this.height, world = false) {
    const pictureHeight=this.modeH;
    const ratio = world
      ? Math.max(w / this.modeW, h / this.modeH)
      : Math.min(w / this.modeW, h / pictureHeight);
    const width = Math.max(1, Math.round(this.modeW * ratio));
    const height = Math.max(1, Math.round(this.modeH * ratio));
    return { x: Math.floor((w - width) / 2), y: Math.floor((h - height) / 2), width, height };
  }
  toGame(x, y, width, height) {
    const box = this.frameBox(width, height);
    return {
      x: ((x - box.x) * this.modeW) / box.width,
      y: ((y - box.y) * this.modeH) / box.height,
    };
  }
  resize(width, height, requestedMsaa = this.requestedMsaa) {
    const gl = this.gl;
    this.requestedMsaa = requestedMsaa;
    this.requestedWidth = width = Math.max(1, width | 0);
    this.requestedHeight = height = Math.max(1, height | 0);
    if (!gl || this.lost) {
      this.width = width;
      this.height = height;
      return this.dimensions();
    }
    const samples = Math.max(
      ...this.supportedSamples.filter((n) => n <= (+requestedMsaa || 0)),
    );
    // The canvas and 2D layers always follow the physical display. Only
    // the perspective scene follows the player's choice of scale and MSAA.
    const nativeW = this.host.nativeWidth || width, nativeH = this.host.nativeHeight || height;
    const fit = (w,h) => {
      const box = this.frameBox(w,h,true);
      return Math.min(1,this.maxRenderSize/Math.max(w,h),
        this.maxViewport[0]/box.width,this.maxViewport[1]/box.height);
    };
    const limit = Math.min(fit(nativeW,nativeH), Math.sqrt(this.renderBudget/(32*nativeW*nativeH)));
    let outW = Math.max(1,Math.floor(nativeW*limit)), outH = Math.max(1,Math.floor(nativeH*limit));
    const remaining = this.renderBudget - 16*outW*outH;
    let ratio = Math.min(fit(width,height),Math.sqrt(remaining/((4+8*Math.max(1,samples))*width*height)));
    const oldScene = this.sceneTarget, oldPage = this.pageTarget;
    const matches = (fb,w,h,n) => fb && fb.width===w && fb.height===h && fb.samples===n;
    this.flushTriangles();
    this.allocationFailed = false;
    const canvasSize = (w,h) => {
      if (this.canvas.height>h) this.canvas.height=h;
      if (this.canvas.width!==w) this.canvas.width=w;
      if (this.canvas.height!==h) this.canvas.height=h;
    };
    for (;;) {
      const w = Math.max(1,Math.floor(width*ratio)), h = Math.max(1,Math.floor(height*ratio));
      const sameScene = matches(oldScene,w,h,samples), samePage = matches(oldPage,outW,outH,0);
      if (sameScene && samePage) return this.dimensions();
      // Keep every previous attachment until the replacement is complete.
      const scene = sameScene ? oldScene : this.createTarget(w,h,samples);
      const page = !scene ? null : matches(scene,outW,outH,0) ? scene :
        samePage && oldScene!==oldPage ? oldPage : this.createTarget(outW,outH,0);
      if (page) canvasSize(outW,outH);
      const canvasOK = gl.drawingBufferWidth===outW && gl.drawingBufferHeight===outH;
      if (page && canvasOK) {
        this.sceneTarget=scene;
        this.pageTarget=page;
        this.cpuPage=null;
        this.effectiveMsaa=samples;
        this.target=null;
        this.useLayer(this.world ? scene : page);
        for (const fb of new Set([oldPage,oldScene])) {
          if (fb && fb!==page && fb!==scene) this.deleteTarget(fb);
        }
        // Graphic changes can coincide with a paused screen or static page.
        // Leave the displayed canvas intact until the next complete frame.
        this.lastRender[14]=-1;
        break;
      }
      if (scene && scene!==oldScene) this.deleteTarget(scene);
      if (page && page!==scene && page!==oldPage) this.deleteTarget(page);
      if (gl.isContextLost()) {
        this.lost=true;
        this.renderBudget=Math.max(1024*1024,this.renderBudget/2);
        return this.dimensions();
      }
      if (oldPage) {
        this.allocationFailed=true;
        canvasSize(oldPage.width,oldPage.height);
        gl.bindFramebuffer(gl.FRAMEBUFFER,this.target.draw);
        this.layoutDirty=this.stateDirty=true;
        break;
      }
      // No previous configuration on first launch. Retry more conservatively.
      if (w===1 && h===1 && outW===1 && outH===1) throw Error("Incomplete Direct3D framebuffer");
      if (scene || (w===1 && h===1)) {
        outW=Math.max(1,Math.floor(outW*.75));
        outH=Math.max(1,Math.floor(outH*.75));
      }
      ratio*=.75;
    }
    return this.dimensions();
  }
  useLayer(next, composite=false) {
    if (!next || next===this.target) return;
    this.flushTriangles();
    const gl=this.gl;
    if (composite && this.target===this.sceneTarget && next===this.pageTarget) {
      // WebGL requires a same-size, nearest MSAA resolve first. Only the
      // resulting single-sample color texture is resampled into the HUD.
      this.resolve();
      gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER,next.draw);
      gl.blitFramebuffer(0,0,this.width,this.height,0,0,next.width,next.height,gl.COLOR_BUFFER_BIT,gl.LINEAR);
    }
    this.target=next;
    this.width=next.width;
    this.height=next.height;
    gl.bindFramebuffer(gl.FRAMEBUFFER,next.draw);
    this.layoutDirty=this.stateDirty=true;
  }
  isOverlay(vertices) {
    // GLI emits 640×480 HUD quads after the perspective pass. Their
    // transformed depth and reciprocal w are constant, including fades.
    if (vertices.length<96 || vertices.byteOffset & 3) return false;
    const v=new Float32Array(vertices.buffer,vertices.byteOffset,vertices.length/4);
    for(let i=2;i<v.length;i+=8) if(v[i]!==.25 || v[i+1]!==1)return false;
    return true;
  }
  deleteTarget({draw, resolve, image, color, depth}) {
    const gl = this.gl;
    gl.deleteFramebuffer(draw);
    gl.deleteFramebuffer(resolve);
    if (color) gl.deleteRenderbuffer(color);
    gl.deleteRenderbuffer(depth);
    gl.deleteTexture(image);
  }
  createTarget(width, height, samples) {
    const gl = this.gl;
    const draw = gl.createFramebuffer(),
      resolve = gl.createFramebuffer(),
      image = gl.createTexture(),
      depth = gl.createRenderbuffer();
    gl.bindTexture(gl.TEXTURE_2D, image);
    gl.texStorage2D(gl.TEXTURE_2D, 1, gl.RGBA8, width, height);
    gl.bindFramebuffer(gl.FRAMEBUFFER, resolve);
    gl.framebufferTexture2D(
      gl.FRAMEBUFFER,
      gl.COLOR_ATTACHMENT0,
      gl.TEXTURE_2D,
      image,
      0,
    );
    const resolved = gl.checkFramebufferStatus(gl.FRAMEBUFFER) === gl.FRAMEBUFFER_COMPLETE;
    gl.bindFramebuffer(gl.FRAMEBUFFER, draw);
    const rb = (buffer, format, attachment) => {
      gl.bindRenderbuffer(gl.RENDERBUFFER, buffer);
      if (samples)
        gl.renderbufferStorageMultisample(
          gl.RENDERBUFFER,
          samples,
          format,
          width,
          height,
        );
      else gl.renderbufferStorage(gl.RENDERBUFFER, format, width, height);
      gl.framebufferRenderbuffer(
        gl.FRAMEBUFFER,
        attachment,
        gl.RENDERBUFFER,
        buffer,
      );
    };
    let colorBuffer = null;
    if (samples) {
      colorBuffer = gl.createRenderbuffer();
      rb(colorBuffer, gl.RGBA8, gl.COLOR_ATTACHMENT0);
    } else
      gl.framebufferTexture2D(
        gl.FRAMEBUFFER,
        gl.COLOR_ATTACHMENT0,
        gl.TEXTURE_2D,
        image,
        0,
      );
    rb(depth, gl.DEPTH_COMPONENT24, gl.DEPTH_ATTACHMENT);
    const target = { draw, resolve, image, color: colorBuffer, depth, width, height, samples };
    if (resolved && gl.checkFramebufferStatus(gl.FRAMEBUFFER) === gl.FRAMEBUFFER_COMPLETE)
      return target;
    this.deleteTarget(target);
    return null;
  }
  ensureSize() {
    if (!this.gl || this.lost) return;
    const w = this.host.width || this.requestedWidth,
      h = this.host.height || this.requestedHeight;
    if (w !== this.requestedWidth || h !== this.requestedHeight) this.resize(w, h);
  }
  setState(k, v) {
    if (this.states[k] !== v) {
      this.states[k] = v;
      this.stateDirty = true;
    }
  }
  setStage(stage, k, v) {
    if (stage === 1 && k === 1) this.secondColorOp = v;
    if (!stage && this.stage[k] !== v) {
      this.stage[k] = v;
      this.stateDirty = true;
    }
  }
  setViewport(view) {
    this.viewport = view;
    this.layoutDirty = this.stateDirty = true;
  }
  setTexture(surface) {
    if (this.surface !== surface) {
      this.surface = surface;
      this.stateDirty = true;
    }
  }
  bindSurface(surface, bytes) {
    const gl = this.gl;
    if (!surface) {
      gl.bindTexture(gl.TEXTURE_2D, this.white);
      return;
    }
    let entry = this.textures.get(surface);
    if (!entry) {
      entry = { tex: gl.createTexture(), version: -1 };
      this.textures.set(surface, entry);
    }
    gl.bindTexture(gl.TEXTURE_2D, entry.tex);
    const useKey = !!(this.states[41] && surface.key);
    if (entry.version !== surface.version || entry.useKey !== useKey) {
      let level = surface,
        n = 0;
      while (level) {
        const [flags, bits, red, green, blue] = level.format;
        if (
          !useKey &&
          flags === 64 &&
          bits === 16 &&
          red === 0xf800 &&
          green === 0x7e0 &&
          blue === 0x1f &&
          !(level.ptr & 1)
        ) {
          const words = new Uint16Array(
            bytes.buffer,
            bytes.byteOffset + level.ptr,
            (level.pitch * level.height) / 2,
          );
          gl.pixelStorei(gl.UNPACK_ROW_LENGTH, level.pitch / 2);
          gl.texImage2D(
            gl.TEXTURE_2D,
            n,
            gl.RGB565,
            level.width,
            level.height,
            0,
            gl.RGB,
            gl.UNSIGNED_SHORT_5_6_5,
            words,
          );
          gl.pixelStorei(gl.UNPACK_ROW_LENGTH, 0);
        } else {
          gl.texImage2D(
            gl.TEXTURE_2D,
            n,
            gl.RGBA8,
            level.width,
            level.height,
            0,
            gl.RGBA,
            gl.UNSIGNED_BYTE,
            pixelsRGBA(level, bytes, useKey),
          );
        }
        n++;
        level = level.mip;
      }
      gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAX_LEVEL, n - 1);
      entry.version = surface.version;
      entry.useKey = useKey;
    }
    const s = this.stage;
    const sampler =
      (s[13] || s[12]) |
      ((s[14] || s[12]) << 3) |
      (s[16] << 6) |
      (s[17] << 10) |
      (s[18] << 14);
    if (entry.sampler === sampler) return;
    const wrap = (v) =>
      v === 3 || v === 4
        ? gl.CLAMP_TO_EDGE
        : v === 2
          ? gl.MIRRORED_REPEAT
          : gl.REPEAT;
    gl.texParameteri(
      gl.TEXTURE_2D,
      gl.TEXTURE_MAG_FILTER,
      s[16] === 1 ? gl.NEAREST : gl.LINEAR,
    );
    let min = s[17] === 1 ? gl.NEAREST : gl.LINEAR;
    if (surface.mip && s[18] > 1) {
      if (s[18] === 3)
        min = s[17] === 1 ? gl.NEAREST_MIPMAP_LINEAR : gl.LINEAR_MIPMAP_LINEAR;
      else
        min =
          s[17] === 1 ? gl.NEAREST_MIPMAP_NEAREST : gl.LINEAR_MIPMAP_NEAREST;
    }
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, min);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, wrap(s[13] || s[12]));
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, wrap(s[14] || s[12]));
    entry.sampler = sampler;
  }
  discardSurface(s) {
    if (this.cpuPage === s) this.cpuPage = null;
    if (this.queuedSurface === s) this.flushTriangles();
    const item = this.textures.get(s);
    if (item) this.gl?.deleteTexture(item.tex);
    this.textures.delete(s);
  }
  configure(bytes) {
    this.flushTriangles();
    const gl = this.gl,
      r = this.states,
      s = this.stage,
      loc = this.locations,
      lr = this.lastRender,
      ls = this.lastStage;
    const world = Boolean(this.world && !this.painting);
    if (
      this.layoutDirty ||
      this.layoutWorld !== world ||
      this.layoutView !== this.viewport ||
      this.layoutModeW !== this.modeW ||
      this.layoutModeH !== this.modeH
    ) {
      const box = this.frameBox(this.width, this.height, world);
      gl.bindFramebuffer(gl.FRAMEBUFFER, this.target.draw);
      gl.viewport(
        box.x,
        this.height - box.y - box.height,
        box.width,
        box.height,
      );
      const vp = this.viewport || { x: 0, y: 0, w: this.modeW, h: this.modeH };
      const sx = box.width / this.modeW,
        sy = box.height / this.modeH;
      gl.enable(gl.SCISSOR_TEST);
      gl.scissor(
        box.x + Math.round(vp.x * sx),
        this.height - box.y - Math.round((vp.y + vp.h) * sy),
        Math.round(vp.w * sx),
        Math.round(vp.h * sy),
      );
      gl.uniform2f(loc.mode, this.modeW, this.modeH);
      this.layoutView = this.viewport;
      this.layoutModeW = this.modeW;
      this.layoutModeH = this.modeH;
      this.layoutWorld = world;
      this.layoutDirty = false;
    }
    const key = this.surface?.key && r[41] ? 1 : 0;
    if (this.lastColorKey !== key) {
      gl.uniform1i(loc.colorKey, key);
      this.lastColorKey = key;
    }
    if (ls[1] !== s[1] || ls[2] !== s[2] || ls[3] !== s[3])
      gl.uniform3i(
        loc.colorStage,
        (ls[1] = s[1]),
        (ls[2] = s[2]),
        (ls[3] = s[3]),
      );
    if (ls[4] !== s[4] || ls[5] !== s[5] || ls[6] !== s[6])
      gl.uniform3i(
        loc.alphaStage,
        (ls[4] = s[4]),
        (ls[5] = s[5]),
        (ls[6] = s[6]),
      );
    if (
      lr[15] !== r[15] ||
      lr[24] !== r[24] ||
      lr[25] !== r[25] ||
      lr[28] !== r[28] ||
      lr[29] !== r[29]
    ) {
      gl.uniform4i(loc.tests, r[15] ? r[25] : 0, r[24] & 255, r[28], r[29]);
      lr[15] = r[15];
      lr[24] = r[24];
      lr[25] = r[25];
      lr[28] = r[28];
      lr[29] = r[29];
    }
    if (lr[34] !== r[34]) {
      gl.uniform4fv(loc.fogColor, color(r[34]));
      lr[34] = r[34];
    }
    if (lr[60] !== r[60]) {
      gl.uniform4fv(loc.factor, color(r[60]));
      lr[60] = r[60];
    }
    if (lr[7] !== r[7]) {
      if (r[7]) gl.enable(gl.DEPTH_TEST);
      else gl.disable(gl.DEPTH_TEST);
      lr[7] = r[7];
    }
    if (lr[14] !== r[14]) {
      gl.depthMask(!!r[14]);
      lr[14] = r[14];
    }
    if (lr[23] !== r[23]) {
      gl.depthFunc(
        [
          gl.ALWAYS,
          gl.NEVER,
          gl.LESS,
          gl.EQUAL,
          gl.LEQUAL,
          gl.GREATER,
          gl.NOTEQUAL,
          gl.GEQUAL,
          gl.ALWAYS,
        ][r[23]] || gl.ALWAYS,
      );
      lr[23] = r[23];
    }
    if (lr[27] !== r[27]) {
      if (r[27]) gl.enable(gl.BLEND);
      else gl.disable(gl.BLEND);
      lr[27] = r[27];
    }
    if (lr[19] !== r[19] || lr[20] !== r[20]) {
      const blend = [
        gl.ZERO,
        gl.ZERO,
        gl.ONE,
        gl.SRC_COLOR,
        gl.ONE_MINUS_SRC_COLOR,
        gl.SRC_ALPHA,
        gl.ONE_MINUS_SRC_ALPHA,
        gl.DST_ALPHA,
        gl.ONE_MINUS_DST_ALPHA,
        gl.DST_COLOR,
        gl.ONE_MINUS_DST_COLOR,
        gl.SRC_ALPHA_SATURATE,
      ];
      gl.blendFunc(blend[r[19]] ?? gl.ONE, blend[r[20]] ?? gl.ZERO);
      lr[19] = r[19];
      lr[20] = r[20];
    }
    if (lr[22] !== r[22]) {
      if (r[22] > 1) {
        gl.enable(gl.CULL_FACE);
        gl.cullFace(r[22] === 2 ? gl.BACK : gl.FRONT);
      } else gl.disable(gl.CULL_FACE);
      lr[22] = r[22];
    }
    this.bindSurface(this.surface, bytes);
    this.stateDirty = false;
  }
  sceneFade(vertices) {
    // GLI submits fades and wipes as flat HUD triangles. A wipe spans one
    // complete axis, but the other endpoints move through the picture.
    // Undo the HUD shrink only for these effects. 
    const size = this.surface?.width;
    if ((size !== 8 && size !== 4) ||
        this.surface.height !== size || vertices.byteLength < 96 || vertices.byteOffset & 3 ||
        (this.width * this.modeH === this.height * this.modeW)) return vertices;
    const source = new Float32Array(vertices.buffer, vertices.byteOffset, vertices.byteLength / 4);
    const scale = this.world ? this.worldScale || 1 : 1;
    const cx = this.modeW / 2, cy = this.modeH / 2;
    let left = Infinity, top = Infinity, right = -Infinity, bottom = -Infinity;
    for (let i = 0; i < source.length; i += 8) {
      if (source[i+2] !== .25 || source[i+3] !== 1) return vertices;
      const x = (source[i] - cx) * scale + cx, y = (source[i+1] - cy) * scale + cy;
      left = Math.min(left,x); right = Math.max(right,x);
      top = Math.min(top,y); bottom = Math.max(bottom,y);
    }
    const spans = (min,max,extent) => Math.abs(min) <= 1.1 && Math.abs(max-extent) <= 1.1;
    if (!spans(left,right,this.modeW) && !spans(top,bottom,this.modeH)) return vertices;
    if (this.fadeBytes?.length !== vertices.length) {
      this.fadeBytes = new Uint8Array(vertices.length);
      this.fadeVertices = new Float32Array(this.fadeBytes.buffer);
    }
    // Preserve packed DWORD color bits, including NaNs such as 0xffffffff.
    this.fadeBytes.set(vertices);
    const endpoint = (v,center,factor) => {
      const px = (v-center)*factor + center;
      return (px <= 1.1 ? 0 : px >= 2*center-1.1 ? 2*center : px) - .5;
    };
    for (let i = 0; i < source.length; i += 8) {
      this.fadeVertices[i] = endpoint(source[i],cx,scale);
      this.fadeVertices[i+1] = endpoint(source[i+1],cy,scale);
    }
    return this.fadeBytes;
  }
  acceleratedFramePending() {
    return this.host.cutscenes?.speed > 1;
  }
  flushTriangles() {
    const n = this.queuedBytes;
    if (!n) return;
    this.queuedBytes = 0;
    this.queuedSurface = null;
    if (this.lost) return;
    const gl = this.gl;
    gl.bufferData(gl.ARRAY_BUFFER, this.triangles, gl.STREAM_DRAW, 0, n);
    gl.drawArrays(gl.TRIANGLES, 0, n / 32);
  }
  vertexBytes(bytes, fvf, ptr, count) {
    if (fvf === 0x1c4) return bytes.subarray(ptr, ptr + count * 32);
    if (fvf !== 0x2c4)
      throw Error("Unrecognized Laura vertex format 0x" + fvf.toString(16));
    // The purple disc submits a second pair of texture coordinates, even
    // when stage 1 is disabled. Feed the active UV set to the same batcher.
    if (this.secondColorOp > 1)
      throw Error("Missing texture stage 1 operation " + this.secondColorOp);
    const uv = this.stage[11];
    if (uv > 1) throw Error("Unrecognized texture coordinate index " + uv);
    if (!this.tex2Bytes || this.tex2Bytes.length < count * 32)
      this.tex2Bytes = new Uint8Array(Math.max(4096, count * 32));
    const dst = this.tex2Bytes.subarray(0, count * 32);
    for (let i=0; i<count; i++,ptr+=40) {
      dst.set(bytes.subarray(ptr,ptr+32),i*32);
      if (uv) dst.set(bytes.subarray(ptr+32,ptr+40),i*32+24);
    }
    return dst;
  }
  draw(bytes, primitive, fvf, ptr, count) {
    if (!count || this.lost || this.acceleratedFramePending()) return;
    this.cpuPage = null;
    if (!this.gl) throw Error("Direct3D draw requires a WebGL2 canvas");
    this.ensureSize();
    let vertices = this.vertexBytes(bytes, fvf, ptr, count);
    if (this.pageTarget !== this.sceneTarget) {
      const overlay = !this.world || this.isOverlay(vertices);
      this.useLayer(overlay ? this.pageTarget : this.sceneTarget,overlay);
    }
    if (primitive === 4 && this.world) {
      vertices = sceneEdges(this, vertices, bytes);
      count = vertices.length / 32;
    }
    if (this.stateDirty || this.surface?.version !== this.boundVersion)
      this.configure(bytes);
    this.boundVersion = this.surface?.version;
    const gl = this.gl;
    const data = this.sceneFade(vertices);
    this.vertices += count;
    this.draws++;
    // Only concatenate complete lists under the same GL state, in submission
    // order. GLI may reuse its vertex pointer immediately after the call.
    if (primitive === 4 && count % 3 === 0 && data === vertices &&
        data.length <= this.triangles.length) {
      if (this.queuedBytes + data.length > this.triangles.length) this.flushTriangles();
      this.triangles.set(data, this.queuedBytes);
      this.queuedBytes += data.length;
      this.queuedSurface = this.surface;
      return;
    }
    this.flushTriangles();
    if (data !== vertices) {
      gl.viewport(0, 0, this.width, this.height);
      gl.scissor(0, 0, this.width, this.height);
      this.layoutDirty = this.stateDirty = true;
    }
    gl.bufferData(gl.ARRAY_BUFFER, data, gl.STREAM_DRAW);
    gl.drawArrays(
      [
        0,
        gl.POINTS,
        gl.LINES,
        gl.LINE_STRIP,
        gl.TRIANGLES,
        gl.TRIANGLE_STRIP,
        gl.TRIANGLE_FAN,
      ][primitive],
      0,
      count,
    );
  }
  clearMargins(box = this.frameBox()) {
    if (!this.gl || this.lost) return;
    this.cpuPage = null;
    this.flushTriangles();
    const gl = this.gl;
    const x = box.x,
      y = this.height - box.y - box.height;
    const bars =
      x > 0 || box.width < this.width
        ? [
            [0, 0, x, this.height],
            [x + box.width, 0, this.width - x - box.width, this.height],
          ]
        : [
            [0, 0, this.width, y],
            [0, y + box.height, this.width, this.height - y - box.height],
          ];
    gl.bindFramebuffer(gl.FRAMEBUFFER, this.target.draw);
    gl.enable(gl.SCISSOR_TEST);
    gl.clearColor(0, 0, 0, 1);
    for (const [left, bottom, width, height] of bars) {
      if (width <= 0 || height <= 0) continue;
      gl.scissor(left, bottom, width, height);
      gl.clear(gl.COLOR_BUFFER_BIT);
    }
    this.layoutDirty = this.stateDirty = true;
  }
  clear(flags, packed = 0, depth = 0, rect = null) {
    if (!this.gl || this.lost || this.acceleratedFramePending()) return;
    this.cpuPage = null;
    this.flushTriangles();
    this.ensureSize();
    this.useLayer(this.world ? this.sceneTarget : this.pageTarget);
    const gl = this.gl,
      box = this.frameBox(this.width, this.height, this.world && !this.painting);
    const [x, y, r, b] = rect || [0, 0, this.modeW, this.modeH];
    gl.bindFramebuffer(gl.FRAMEBUFFER, this.target.draw);
    gl.enable(gl.SCISSOR_TEST);
    const sx = box.width / this.modeW,
      sy = box.height / this.modeH;
    // A native full color/depth clear also owns the expanded viewport.
    // Partial clears still belong to their original page or world coordinates.
    if (x <= 0 && y <= 0 && r >= this.modeW-1 && b >= this.modeH-1)
      gl.scissor(0, 0, this.width, this.height);
    else gl.scissor(
      box.x + Math.round(x * sx),
      this.height - box.y - Math.round(b * sy),
      Math.round((r - x) * sx),
      Math.round((b - y) * sy),
    );
    gl.clearColor(...color(packed));
    gl.clearDepth(depth);
    gl.depthMask(true);
    this.lastRender[14] = 1;
    this.layoutDirty = true;
    gl.clear(
      (flags & 1 ? gl.COLOR_BUFFER_BIT : 0) |
        (flags & 2 ? gl.DEPTH_BUFFER_BIT : 0),
    );
    this.stateDirty = true;
  }
  resolve() {
    this.flushTriangles();
    this.layoutDirty = true;
    const gl = this.gl;
    gl.disable(gl.SCISSOR_TEST);
    if (this.target.samples) {
      gl.bindFramebuffer(gl.READ_FRAMEBUFFER, this.target.draw);
      gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER, this.target.resolve);
      gl.blitFramebuffer(
        0,
        0,
        this.width,
        this.height,
        0,
        0,
        this.width,
        this.height,
        gl.COLOR_BUFFER_BIT,
        gl.NEAREST,
      );
    }
    gl.bindFramebuffer(gl.READ_FRAMEBUFFER, this.target.resolve);
    this.stateDirty = true;
  }
  present() {
    // Keep the last complete frame on screen until the original script has
    // reached its next interactive boundary.
    if (!this.gl || this.lost || this.acceleratedFramePending()) return;
    this.ensureSize();
    this.resolve();
    const gl = this.gl;
    gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER, null);
    gl.blitFramebuffer(
      0,
      0,
      this.width,
      this.height,
      0,
      0,
      gl.drawingBufferWidth,
      gl.drawingBufferHeight,
      gl.COLOR_BUFFER_BIT,
      this.target===this.pageTarget ? gl.NEAREST : gl.LINEAR,
    );
    this.queue.submitted();
    gl.flush();
    this.frames++;
    this.host.onPresent?.(this.dimensions());
  }
  readPixels(w, h) {
    if (!this.gl || this.lost) return null;
    this.resolve();
    const gl = this.gl;
    const box = this.frameBox();
    let read = this.readTarget;
    if (!read || read.w !== w || read.h !== h) {
      if (read) {
        gl.deleteFramebuffer(read.fb);
        gl.deleteRenderbuffer(read.color);
      }
      read = this.readTarget = {
        w,
        h,
        fb: gl.createFramebuffer(),
        color: gl.createRenderbuffer(),
        bytes: new Uint8Array(w * h * 4),
      };
      gl.bindRenderbuffer(gl.RENDERBUFFER, read.color);
      gl.renderbufferStorage(gl.RENDERBUFFER, gl.RGBA8, w, h);
      gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER, read.fb);
      gl.framebufferRenderbuffer(
        gl.DRAW_FRAMEBUFFER,
        gl.COLOR_ATTACHMENT0,
        gl.RENDERBUFFER,
        read.color,
      );
    }
    gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER, read.fb);
    // At widescreen sizes the intro's mattes extend outside the framebuffer.
    // A clipped blit leaves those rows untouched in a reused guest readback.
    if (box.y < 0 || box.y + box.height > this.height) {
      gl.clearColor(0, 0, 0, 1);
      gl.clear(gl.COLOR_BUFFER_BIT);
    }
    // Flip in the blit. Row zero of guest DirectDraw memory is the top scanline.
    gl.blitFramebuffer(
      box.x,
      this.height - box.y - box.height,
      box.x + box.width,
      this.height - box.y,
      0,
      h,
      w,
      0,
      gl.COLOR_BUFFER_BIT,
      gl.NEAREST,
    );
    gl.bindFramebuffer(gl.READ_FRAMEBUFFER, read.fb);
    gl.readPixels(0, 0, w, h, gl.RGBA, gl.UNSIGNED_BYTE, read.bytes);
    return read.bytes;
  }
  paint(surface, bytes, rect, sourceRect, alpha = false) {
    this.cpuPage = null;
    if (!this.gl || this.lost || this.acceleratedFramePending()) return;
    const gl = this.gl;
    this.ensureSize();
    const [x, y, r, b] = rect,
      [sx, sy, sr, sb] = sourceRect;
    this.useLayer(this.pageTarget,alpha || x!==0 || y!==0 || r!==this.modeW || b!==this.modeH);
    const data = new ArrayBuffer(6 * 32),
      f = new Float32Array(data),
      u = new Uint32Array(data);
    const points = [
      [x, y, sx, sy],
      [r, y, sr, sy],
      [x, b, sx, sb],
      [x, b, sx, sb],
      [r, y, sr, sy],
      [r, b, sr, sb],
    ];
    points.forEach(([px, py, tx, ty], i) => {
      const j = i * 8;
      f.set([px - 0.5, py - 0.5, 0, 1], j);
      u[j + 4] = 0xffffffff;
      u[j + 5] = 0;
      f[j + 6] = tx / surface.width;
      f[j + 7] = ty / surface.height;
    });
    const [state, stage, previous, vp] = [
      this.states,
      this.stage,
      this.surface,
      this.viewport,
    ];
    this.states = Object.assign(new Uint32Array(256), {
      22: 1,
      23: 8,
      25: 5,
      15: alpha ? 1 : 0,
      41: alpha ? 1 : 0,
    });
    this.stage = Object.assign(new Uint32Array(32), {
      1: 2,
      2: 2,
      4: 2,
      5: 2,
      13: 3,
      14: 3,
      16: 1,
      17: 1,
    });
    this.surface = surface;
    this.painting = true;
    this.viewport = null;
    this.configure(bytes);
    gl.bindBuffer(gl.ARRAY_BUFFER, this.stream);
    if (!alpha && x === 0 && y === 0 && r === this.modeW && b === this.modeH) {
      // Remember the original pixels only for a complete, unscaled DirectDraw
      // page. A flip preserves them, but any further drawing invalidates them.
      if (!sx && !sy && sr === r && sb === b && surface.width === r && surface.height === b)
        this.cpuPage = surface;
      const box = this.frameBox();
        paintPageMargins(this, box, sourceRect, compileProgram);
    }
    gl.bufferData(gl.ARRAY_BUFFER, data, gl.STREAM_DRAW);
    gl.drawArrays(gl.TRIANGLES, 0, 6);
    this.states = state;
    this.stage = stage;
    this.surface = previous;
    this.painting = false;
    this.viewport = vp;
    this.stateDirty = true;
  }
}
