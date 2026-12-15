# Mobile CPU and frame timing

**The opening bedroom averaged 59.23 FPS during uninterrupted walking and turning under an 8× CPU slowdown.** The game submitted 995 frames in 16.78 seconds. All 938 full sliding one-second windows contained at least 53 frames. The median interval was 16.7 ms, the 95th percentile 20.3 ms, the 99th percentile 24.9 ms and the longest 39.3 ms. This cleared the 30 FPS target. [Result](../evidence/performance/walk/walk.json) and [frame samples](../evidence/performance/walk/frames.json).

The [warm-up](../evidence/performance/walk/warmed.png) and [final capture](../evidence/performance/walk/end.png) show the 800 × 360 CSS viewport at DPR 2, Auto resolution, 100% render scale and **MSAA Off**. WebGL reported an actual 1600 × 720 drawing buffer. Every frame used the same target and zero samples. The native camera reported a horizontal projection scale of 1.6667. The test exercised the local staged JSPI build.

Laura stayed in 3rdfloor state 9 for the full recording. Her path totalled 30.54 world units and the longest interval between observed position changes was 198.8 ms. No new dialogue started. The renderer counted 117,711 native submissions with 2,798,400 vertices between the first and last samples. The game produced 1,474,000 bytes of 22,050 Hz stereo 16-bit PCM, 99.6% of the measured wall time. Audio counters update on the slower state-report cadence. This checks audio production, without evaluating speaker latency.

## Additional runs and limits

Two checks of the identical three-repetition sequence ran alongside additional game instances and heavy CPU or graphics work. One averaged [38.44 FPS, minimum 29](../evidence/performance/contended-walk/walk.json) and the other [34.10 FPS, minimum 24](../evidence/performance/contended-repeat/walk.json). Neither sustained the required minimum with this extra host load.

Three earlier trials extended the same sequence to four repetitions. Extra time in the room can trigger a nearby tutorial or character line, which stops movement. The main test therefore uses three complete repetitions and requires continuous movement without new dialogue. The extended runs retain their raw timestamps.

| Four repetitions | Duration | Mean FPS | Lowest complete second | p50 / p95 / p99 | Observation |
| --- | ---: | ---: | ---: | --- | --- |
| [Concurrent host work](../evidence/performance/concurrent/walk.json) | 22.40 s | 36.61 | 22 | 26.2 / 43.3 / 53.9 ms | 40.03 units. Other game tests ran on the same host. |
| [Nominal 8× worker](../evidence/performance/stress/walk.json) | 22.37 s | 56.45 | 48 | 17.4 / 21.6 / 25.5 ms | 39.67 units. A new line started near the end. |
| [Calibrated 8× worker](../evidence/performance/extended/walk.json) | 22.38 s | 59.71 | 52 | 16.6 / 19.8 / 22.6 ms | 36.90 units. A line interrupted the fourth repetition. |

The first run missed the minimum under contention. After pausing other browser tests, the same settings exceeded the target. No change to gameplay speed, graphics or sound was needed to reach it. The game used the same [compiled EFG JSPI image](../evidence/compiler/verification.log) in all cases. With a wide camera close to the crib, the view can extend beyond the modelled room at the outer edges of the screen.

## How the check works

The [Playwright route](../tools/checks/performance/walk.mjs) launches desktop Google Chrome 159.0.8154.58 in touch-enabled mobile emulation on an AMD Ryzen 9 5950X with ANGLE, Mesa radeonsi and a Radeon RX 6700 XT. These numbers characterize a deliberately slowed CPU on a desktop GPU. Android loading and touch checks are separate. A real phone may differ.

The route selects English UK, starts a new game, names the save and skips to the bedroom. Forward and right together trigger additional guidance from the diamond. The test clears those cues before placing the CPU limits. It waits 2.5 seconds, then warms one 5.5-second walk with both keys held and 90 milliseconds released. The timer covers three complete repetitions, including releases. The original guest controls position, animation, camera and the mixer.

At each game presentation, the worker records its clock, the original actor's transform, scene and state, effective framebuffer settings, cumulative native draw submissions and vertex count. The check disables debug-only import logging while it records positions. Each frame interval spans two successive timestamps. FPS divides the interval count by elapsed seconds. The [sliding count](../tools/checks/performance/frames.mjs) considers every timestamp with at least one full second remaining and counts subsequent presentations up to and including 1,000 ms later. This measures frames submitted by the game. Compositor and panel refreshes can differ.

## CPU calibration

Chrome's DevTools Protocol set the page to 8×. With only this page setting the 50-million-operation worker loops for JavaScript and WebAssembly both took 42.2 ms, close to the unthrottled times. The separate [Linux helper](../tools/checks/performance/thread-throttle.c) charges actual CPU time against a dedicated worker's budget in 500 µs slices. The [controller](../tools/checks/performance/worker-throttle.mjs) requires one matching worker in the launched browser and verifies clean detach.

The [fixture](../tools/checks/performance/calibrate.mjs) compares median worker times under the page limit alone with times under both limits. A nominal controller setting of 8 yielded [8.75× to 8.93×](../evidence/performance/worker-throttle/calibration-500-rate8.json), slightly heavier than requested. The [calibrated setting](../evidence/performance/worker-throttle/calibration-500-rate7.2.json) of 7.2 compensated for this overhead. All work loops landed within 5% of 8× and the wall timers were unchanged. The main thread's median JavaScript loop took 336.05 ms with both limits set.

| Work in the dedicated worker | Page only | Both limits | Slowdown |
| --- | ---: | ---: | ---: |
| 50 million iterations, JS | 42.2 ms | 338.1 ms | 8.01× |
| 50 million iterations, Wasm | 42.2 ms | 349.7 ms | 8.29× |
| 5 million iterations, Wasm | 4.2 ms | 32.2 ms | 7.67× |
| 100 ms timeout | 100.1 ms | 100.1 ms | 1.00× |
| 16 ms timeout | 16.1 ms | 16.1 ms | 1.00× |

## Repeating the test

Build and stage the site, run `npm run serve` and use a second terminal at the project root. The test needs the project's Playwright dependency, a hardware graphics context, a Linux Chrome installation, GCC and permission to suspend the test browser's worker thread. The compiler builds the helper under tools/checks/performance/out/. Override CHROME and LAURA_URL if necessary.

```bash
node tools/checks/performance/verify-walk.mjs
OUT=work/performance/calibration THROTTLE_RATE=7.2 RUN_US=500 \
  node tools/checks/performance/calibrate.mjs
CALIBRATION=work/performance/calibration/calibration-500-rate7.2.json \
  OUT=work/performance/repeat node tools/checks/performance/walk.mjs
node tools/checks/performance/verify-walk.mjs work/performance/repeat
```

The first command audits the archived run. The others measure a fresh session. Check the calibration's verified flag and adjust THROTTLE_RATE and the corresponding CALIBRATION filename if necessary. Chrome scheduling, background workload and CPU clocks influence measured slowdowns. Avoid other active game tests during the measurement. Each input passes through normal keyboard handling, so the resulting path can vary. A new dialogue cue during measurement invalidates the uninterrupted movement test even when the frame rate passes.
