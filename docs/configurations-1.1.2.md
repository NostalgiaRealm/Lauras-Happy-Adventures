# Local browser checks for 1.1.2

The [release test record](functional-parity.md#version-112) covers the representative errand and other platforms. These local runs exercise the edition selector, all eleven scene loads on one UK profile, both WebAssembly execution modes and selected display settings. Each browser job used a fresh profile in an isolated Xvfb session on Fedora, a null sound sink and software rendering on two CPU threads at low priority. The game ran at `http://127.0.0.1:18931/playmobil_laura/`. Timings in these checks describe test conditions.

| File in the tested build | SHA-256 |
| --- | --- |
| `index.html` | `63dc086d9a4d351c9f00c7909a4bbbe9019ce07b0c330969eec7f231df247de7` |
| `source/web/main.js` | `4be04b3a8ffee733cbcd438aecdf1b6eea2a9da65f0cfd5da8a1b406d9c26c2d` |
| `source/web/worker.js` | `97f5d98342bf4cf250bd6e1675255cbceaceaa8466207c1511be3c0cf140d84d` |

## Twelve editions

All twelve [local edition checks](../evidence/checks/v1.1.2/editions/results.json) passed on Chrome 159.0.8154.112. Each check used a fresh context. It compared the [chooser](../evidence/checks/v1.1.2/editions/en-GB/chooser.jpg), edition manifest, loaded language and engine family against the release build. It opened localized settings, enabled Show FPS, hid the cog with F9, observed a positive counter and restored the cog. The [Brazilian](../evidence/checks/v1.1.2/editions/pt-BR/settings.jpg), [German](../evidence/checks/v1.1.2/editions/de/settings.jpg) and [Dutch](../evidence/checks/v1.1.2/editions/nl/settings.jpg) panels illustrate the different keyboard alternatives. See the [gameplay checks](gameplay-1.1.2.md) for the controls themselves.

Each edition displayed the [notebook](../evidence/checks/v1.1.2/editions/en-GB-p3/book.jpg), issued spoken cue `002f0009` on channel 4 and supplied nonzero PCM to the running Web Audio context. The tests entered Liv, skipped the [intro](../evidence/checks/v1.1.2/editions/de-p3/intro.jpg) with E, paused in the bedroom, [resumed](../evidence/checks/v1.1.2/editions/en-GB-p3/resumed.jpg), observed more frames and exited to the chooser. The [European Portuguese](../evidence/checks/v1.1.2/editions/pt-PT/intro.jpg) disc uses the internal name Greek. The manifest and the running profile agreed.

## The eleven UK scenes

In one 640 × 480 session, the [map harness](../tools/parity/editions/maps.mjs) followed real inputs through the [menu](../evidence/checks/v1.1.2/maps/menu.png), [notebook](../evidence/checks/v1.1.2/maps/notebook.png), [intro](../evidence/checks/v1.1.2/maps/intro.png) and [bedroom](../evidence/checks/v1.1.2/maps/room.png). After three pause and resume cycles, it requested the remaining scenes through the guest map function at `00406610`. The table links the captures in load order. Each scene rendered and sent nonzero PCM to Web Audio. At each diagnostic stop the left arrow changed guest scan 203 from released to pressed and back, and the frame count advanced. This checks input delivery even during a scripted walk or camera shot. The Fin visit bypassed story progression.

| Diagnostic destination | Live bytes after loading | PCM peak |
| --- | ---: | ---: |
| [2etage](../evidence/checks/v1.1.2/maps/diagnostic-2etage.png) | 70,200,768 | 0.067 |
| [Grenier](../evidence/checks/v1.1.2/maps/diagnostic-grenier.png) | 66,483,824 | 0.073 |
| [1etage](../evidence/checks/v1.1.2/maps/diagnostic-1etage.png) | 62,473,168 | 0.127 |
| [Cave](../evidence/checks/v1.1.2/maps/diagnostic-cave.png) | 56,116,384 | 0.115 |
| [Caverne](../evidence/checks/v1.1.2/maps/diagnostic-caverne.png) | 63,477,488 | 0.131 |
| [Village](../evidence/checks/v1.1.2/maps/diagnostic-village.png) | 64,375,632 | 0.312 |
| [Jardin](../evidence/checks/v1.1.2/maps/diagnostic-jardin.png) | 70,338,192 | 0.111 |
| [Fin](../evidence/checks/v1.1.2/maps/diagnostic-fin.png) | 71,537,504 | 0.132 |

The [heap trace](../evidence/checks/v1.1.2/maps/heap.json) used a fixed 256 MiB WebAssembly memory. All four idle checkpoints returned to the same position, 61,191,536 live bytes and 2,591 COM objects. No sample had an orphaned mip level. The largest measured live overlap including pages was 84,516,048 bytes (80.60 MiB) entering Fin. The smallest measured gap from the heap high-water mark to the page allocator was 137,571,568 bytes (131.20 MiB) in Jardin and Fin. Browser allocations are outside this figure.

## Engine selection

The [eight loader runs](../evidence/checks/v1.1.2/engines/engines.json) used UK, US, Dutch and UK Pentium III to exercise the four engine families. For each family, both JSPI and forced Asyncify decoded the matching WebAssembly, code map and metadata. Their SHA-256 digests matched the compiler outputs. The HTTP resource list and decoded sizes matched the staged files, and each actual game reached the hopscotch screen with live frames. See the P3 menu under [JSPI](../evidence/checks/v1.1.2/engines/p3-jspi.png) and [Asyncify](../evidence/checks/v1.1.2/engines/p3-asyncify.png).

## Wardrobe

The [wardrobe trial](../evidence/checks/v1.1.2/wardrobe/trace.json) started a fresh UK game, used the arrow keys to reach the wardrobe, then changed the [render scale to 1.25×](../evidence/checks/v1.1.2/wardrobe/approach-scaled.png). The 3D target was 1000 × 750 and the native page remained 800 × 600. Space reached the translated action at `005151b0`. The left [wardrobe opened](../evidence/checks/v1.1.2/wardrobe/open.png), its script entered rule 2 and the mixer received the request for cue `210004`. Escape [paused the game](../evidence/checks/v1.1.2/wardrobe/paused.png). Enter [resumed it with the door still open](../evidence/checks/v1.1.2/wardrobe/resumed.png).

## Audio during slow rendering

On the UK Pentium III profile, [SwiftShader at 1152 × 768](../evidence/checks/v1.1.2/slow-render/summary.json) presented 25, 39 and 37 frames in three consecutive 10.5-second intro samples. The [first](../evidence/checks/v1.1.2/slow-render/first.json), [middle](../evidence/checks/v1.1.2/slow-render/middle.json) and [last](../evidence/checks/v1.1.2/slow-render/last.json) samples had zero measured gaps in the scheduled Web Audio intervals. This records scheduling before muted output. It does not measure a physical audio device. There were no failed GL waits. Skipping stopped all 12 pending notebook sources and all 26 pending intro sources. The intro cleared 247.3 ms after pressing E. On this slow renderer it took 10.77 seconds from the key press to the bedroom arrival sample. The test confirmed another bedroom frame afterward.

## Display settings and device limits

The [66 display observations](../evidence/checks/v1.1.2/graphics/results.json) include actual color and depth sample counts queried from WebGL. Mesa llvmpipe supported Off, 4× and 8× for both buffers. The delivered game ran with every supported sample count at Auto and each of 360p, 480p, 600p, 720p, 900p, 1080p and 1440p. A first attempt could not connect to the local server. After service resumed, both the original check and an expanded check of persisted choices passed. The linked report is the expanded run.

The [slider](../tools/checks/graphics.mjs) changed both dimensions at each of its 20 stops with MSAA Off. The scene went from [240 × 180](../evidence/checks/v1.1.2/graphics/scale-1.png) to [4800 × 3600](../evidence/checks/v1.1.2/graphics/scale-20.png) in a 960 × 720 viewport. The [notebook](../evidence/checks/v1.1.2/graphics/notebook-quarter.png) retained its native layer at quarter scale. The test combined [1.25× with 8× MSAA](../evidence/checks/v1.1.2/graphics/scale-msaa.png), switched to 600p and reset to 1×. A simulated allocation failure left the previous framebuffer usable. Holding F9 hid the cog once. Holding the fullscreen control then opened settings. F9 restored the cog.

The camera stayed in the bedroom through [wide](../evidence/checks/v1.1.2/graphics/wide.png), narrow, [portrait](../evidence/checks/v1.1.2/graphics/portrait.png), [ultrawide](../evidence/checks/v1.1.2/graphics/ultrawide.png), restored and [fullscreen](../evidence/checks/v1.1.2/graphics/fullscreen.png) layouts. Each check mapped the center of the display to the center of the game view. Laura could still move, [pause](../evidence/checks/v1.1.2/graphics/pause.png) and [resume](../evidence/checks/v1.1.2/graphics/resume.png). Separate reloads retained 600p with 8× MSAA and a 0.75× render scale.

To simulate moving settings between devices, the test wrote each MSAA choice into its own local browser preferences before reloading. The selector retained the request at 480p and 1×. The table shows what the graphics device actually allocated.

| Requested | Displayed limit | Color and depth samples |
| --- | --- | --- |
| [2×](../evidence/checks/v1.1.2/graphics/persisted-2.png) | Device limit · MSAA 2× → Off | Off in both |
| [4×](../evidence/checks/v1.1.2/graphics/persisted-4.png) | None | 4× in both |
| [8×](../evidence/checks/v1.1.2/graphics/fallback.png) | None | 8× in both |

Selecting Off cleared the limit, disabled multisampling on both buffers and saved Off in all three software trials.

### Hardware rendering

The [second run](../evidence/checks/v1.1.2/hardware/results.json) used UK Pentium III, Chrome 159.0.8154.112 and ANGLE OpenGL on a Radeon RX 6700 XT in a private Gamescope display. It repeated the graphics command below with `LAURA_DISPLAY_PROFILE=en-GB-p3` and hardware rendering enabled. The color and depth readings agreed on all 74 observations. Both buffers had [two samples after reload](../evidence/checks/v1.1.2/hardware/persisted-2.png) at 640 × 480. Off, 2×, 4× and 8× each worked at Auto and every preset. All 20 scale positions passed, as did [portrait](../evidence/checks/v1.1.2/hardware/portrait.png), [fullscreen](../evidence/checks/v1.1.2/hardware/fullscreen.png), movement, pause and [resume](../evidence/checks/v1.1.2/hardware/resume.png).

## Repeating the checks

Use a fresh build and disposable local profiles. Start the [server](../tools/serve.mjs) with `PORT=18931 node tools/serve.mjs` from the project root. For the other commands use an isolated Xvfb display with a null sound sink and software rendering. The first command runs all twelve editions in one invocation. For shorter jobs, set `PROFILES` to a comma-separated subset each time and use distinct output paths. The [report collector](../tools/checks/edition-report.py) checks those paths together and writes the tracked edition evidence. Only run it when refreshing that record.

```bash
export LIBGL_ALWAYS_SOFTWARE=1 LP_NUM_THREADS=2
export LAURA_URL=http://127.0.0.1:18931/playmobil_laura/
OUT=work/configurations-editions node tools/checks/site-languages.mjs --local
OUT=work/configurations-maps CHECK_INPUT=1 node --import ./tools/parity/editions/egl.mjs tools/parity/editions/maps.mjs
OUT=work/configurations-graphics node --import ./tools/parity/editions/egl.mjs tools/checks/graphics.mjs --all-settings --scale
OUT=work/configurations-wardrobe node --import ./tools/parity/editions/egl.mjs tools/checks/wardrobe.mjs --scale
OUT=work/configurations-engines node --import ./tools/parity/editions/egl.mjs tools/engine-check.mjs
OUT=work/configurations-slow TEST_ANGLE=swiftshader node --import ./tools/parity/editions/egl.mjs tools/checks/slow-render.mjs
```
