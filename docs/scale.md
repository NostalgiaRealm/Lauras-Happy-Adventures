# Display settings

Open **⚙** during play or at the language chooser. The panel groups base resolution, render scale, MSAA, touch controls and cogwheel visibility. The game keeps its own menus. Display choices apply across languages and persist in the current browser or desktop profile under `laura.display.v1`.

* **F9** hides or restores just the cogwheel. Holding F9 changes visibility once. A hidden button leaves the game surface clickable. You can also use **Show ⚙** in the panel.
* **Touch or mouse** can open the panel even with the cogwheel hidden. Hold the fullscreen button **⛶** for 0.6 seconds. A short press still toggles fullscreen.
* **Controller** users can press the right stick (R3) to open the panel. Use the directional pad or left stick to move up and down between settings. Use left and right to change a value. A activates a control or resets the focused slider. B or R3 closes the panel. Release held controls before returning to play.

## Resolution and sample count

At **Auto · native**, 1× uses the game area in CSS pixels multiplied by the device pixel ratio once. The fixed presets use heights of 360, 480, 600, 720, 900, 1080 or 1440 pixels and the current aspect ratio. The slider scales both dimensions of either base before rounding to whole pixels. **↺ 1×** resets only the multiplier.

| Base | 0.25× | 0.75× | 1× | 5× |
| --- | --- | --- | --- | --- |
| Auto on 800 × 360 at device pixel ratio 2 | 400 × 180 | 1200 × 540 | 1600 × 720 | 8000 × 3600 |
| 600p in a 4∶3 window | 200 × 150 | 600 × 450 | 800 × 600 | 4000 × 3000 |

The [renderer](../source/render/d3d.js) keeps the canvas and 2D layer at display resolution where supported. The 3D scene has 20 scale choices, 0.25× through 5× in steps of 0.25×. Off uses one sample. The renderer offers 2×, 4× and 8× MSAA where both colour and depth support the count. It resolves multisampled colour at the scene size before linear resampling to the display layer.

The [panel](../source/web/display.js) reports effective scene dimensions, scale and MSAA during play. A [device limit message](../evidence/desktop/v1.1.0/scale/simulated-limit.png) shows adjustments. At 5× the scene contains 25 times as many pixels as at 1×. The renderer checks texture, renderbuffer and viewport limits, keeps the aspect ratio and estimates a target budget of one eighth of reported device memory, up to 1 GiB. Without a memory report it uses 512 MiB. It allows 16 bytes per display pixel and 4 plus 8 times the sample count per scene pixel. This estimate cannot guarantee allocation. If a replacement fails, the previous complete buffers stay active. On first launch the renderer can retry at a smaller size. Lower scale or MSAA to reduce demand.

## Verification

The [Chrome UI test](../tools/checks/scale/ui.mjs) used a mock game worker. It [passed](../evidence/desktop/v1.1.0/scale/ui.json) all stops, a saved 600p at 0.75× with 4× MSAA, migration of older settings and all 12 profiles across six sizes. See the [desktop](../evidence/desktop/v1.1.0/scale/desktop.png), [portrait](../evidence/desktop/v1.1.0/scale/phone.png) and [landscape](../evidence/desktop/v1.1.0/scale/landscape.png) layouts. It checked five F9 repeats, release, hit testing, touch recovery and a simulated standard controller through dismissal and the next gameplay action. None of the eight [retail input tables](../original-game-decompiled/openspace/controls.json) bound F9.

The [renderer test](../tools/checks/scale/renderer.mjs) substituted a WebGL driver to exercise [80 scale and sample combinations, seven limits and five recovery cases](../evidence/desktop/v1.1.0/scale/renderer.json). See the separate [public browser settings checks](../evidence/hosting/v1.1.0/live/results.json) for the actual game and GPU.

[Android Chrome](android-touch.md#android-scale-and-recovery-in-110) also exercised touch recovery, rotation, movement and the 1.5× and 1× targets in the game.

Repeat the isolated checks from the checkout with Node 24, the project dependencies and Chrome. Set `CHROME` to override the UI test's Chrome path.

```bash
mkdir -p work/scale
TMPDIR=work/scale node tools/checks/scale/ui.mjs
node tools/checks/scale/renderer.mjs
TMPDIR=work/scale node tools/checks/control-layout.mjs
```

The first two commands write under `work/scale`. Set `OUT` to choose another report directory.

## Results on the live game

The [production test](../evidence/hosting/v1.1.0/live/results.json) ran UK English Pentium III at 960 × 720 in Chrome 159.0.8154.58. It inspected the WebGL color, depth and display buffers in the game worker at 69 points. The scene and depth dimensions agreed at every slider position. All twenty Auto stops with MSAA Off followed 240 × 180 multiplied by the stop number, from 1 through 20. The output stayed at 960 × 720.

| Setting | Scene pixels | Samples | Observation |
| --- | ---: | ---: | --- |
| [Notebook at 0.25×](../evidence/hosting/v1.1.0/live/notebook-quarter.png) | 240 × 180 | Off | The page was drawn on the 960 × 720 layer. |
| [Bedroom at 1×](../evidence/hosting/v1.1.0/live/scale-4.png) | 960 × 720 | Off | Native size restored. |
| [Bedroom at 1.75×](../evidence/hosting/v1.1.0/live/scale-7.png) | 1680 × 1260 | Off | Display size unchanged. |
| [Bedroom at 5×](../evidence/hosting/v1.1.0/live/scale-20.png) | 4800 × 3600 | Off | 25 times the native scene pixel count. |
| [Auto at 1.25×](../evidence/hosting/v1.1.0/live/scale-msaa.png) | 1200 × 900 | 8× | Both attachments reported eight samples. |
| [600p at 1.25×](../evidence/hosting/v1.1.0/live/preset-after-scale.png) | 1000 × 750 | Off | Changing the base preserved the multiplier. |
| 600p at 0.75× after reload | 600 × 450 | 8× | All three preferences survived. |

All seven fixed heights and Auto were checked at 1× with Off, 2×, 4× and 8×. A test-only failure during allocation confirmed that the last complete framebuffer remained valid. The driver exposed all four sample choices. Actual unsupported 8× coverage comes from [Android Chrome](android-touch.md), with additional simulated limits in the driver test. A 5× allocation on this setup does not establish a frame rate or device capability on another system.

The [portrait](../evidence/hosting/v1.1.0/live/portrait.png), [ultrawide](../evidence/hosting/v1.1.0/live/ultrawide.png), [fullscreen](../evidence/hosting/v1.1.0/live/fullscreen.png) and intermediate sizes mapped the center to within one original game pixel. The same player [moved](../evidence/hosting/v1.1.0/live/moved.png), [paused](../evidence/hosting/v1.1.0/live/pause.png) and [resumed](../evidence/hosting/v1.1.0/live/resume.png). The [separate wardrobe check](action.md#live-wardrobe-interaction-with-render-scaling) triggered a normal interaction above 1×. [All twelve languages](editions.md#version-110) checked the label, sample choices, slider bounds and F9 during play.
