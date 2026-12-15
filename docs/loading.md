# Android loading under CPU and network limits

The shared build reached the UK English menu in **31.13 seconds cold and 8.41 seconds warm**, down from 60.20 and 53.92 seconds. Movement after skipping the intro took **12.07 and 14.03 seconds**, including the scripted entrance and input check.

## Timings

Seconds per run, one run per configuration. Chooser and menu start at navigation. Menu is `marelle_4` state 9. Notebook measures from menu to state 19, including 0.5 s before pressing Enter. Intro measures from name confirmation to the first skippable frame. Playback is the deliberate interval before E. The last two columns start at E.

| Build and cache | Chooser | Menu | Notebook | Intro | Playback | Bedroom | Moved |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| [Baseline cold](../evidence/loading/baseline-cold.json) | 2.45 | 60.20 | 2.70 | 35.28 | 0.74 | 18.83 | 26.16 |
| [Baseline warm](../evidence/loading/baseline-warm.json) | 0.70 | 53.92 | 2.06 | 34.27 | 0.73 | 18.19 | 25.49 |
| [Preload cold](../evidence/loading/preload-cold.json) | 2.90 | 34.79 | 2.18 | 19.52 | 0.78 | 5.15 | 12.44 |
| [Preload warm](../evidence/loading/preload-warm.json) | 0.74 | 17.69 | 1.02 | 8.21 | 0.71 | 4.50 | 11.82 |
| [Shared cold](../evidence/loading/shared-cold.json) | 4.37 | 31.13 | 1.67 | 14.53 | 0.78 | 4.74 | 12.07 |
| [Shared warm](../evidence/loading/shared-warm.json) | 0.64 | 8.41 | 1.09 | 8.40 | 0.71 | 6.73 | 14.03 |

Bedroom is the first `3rdfloor` state 9, including scene setup. After 6.2 seconds for the walk-in, the runner held Down for 600 ms and sampled 470 ms later. Movement gives an upper bound on input readiness. From intro start through movement the shared build took 12.85 s cold and 14.74 s warm.

## Network and remaining delays

The [proxy](../tools/checks/performance/link.mjs) counted cumulative compressed body bytes and requests, excluding headers and metrics queries.

| Build and cache | Menu bytes | Requests | Bedroom bytes | Requests | Through resume bytes | Requests |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| Baseline cold | 45,876,393 | 165 | 87,426,217 | 321 | 87,688,361 | 323 |
| Baseline warm | 45,750,539 | 163 | 87,300,363 | 319 | 87,562,507 | 321 |
| Preload cold | 34,332,639 | 39 | 56,620,852 | 50 | 56,620,852 | 50 |
| Preload warm | 14,817,951 | 26 | 14,817,951 | 26 | 14,817,951 | 26 |
| Shared cold | 26,090,357 | 69 | 50,374,623 | 123 | 50,374,623 | 123 |
| Shared warm | 331,770 | 27 | 331,770 | 27 | 331,770 | 27 |

* Each baseline logged 295 synchronous asset reads, including 137 before the menu and 57 between intro and bedroom. Both optimized builds needed two cold and zero warm. The [worker](../source/web/worker.js) loads menu data alongside the engine, then starts the intro and room queues as the menu opens.
* Sharing [engine data](engines.md) and [compressed game blocks](../source/host/vfs.js) reduced bytes but increased cold requests. Five concurrent readers use browser caching and streaming gzip where supported. After E, ten requests carried 1,440,492 bytes cold. No further requests occurred between bedroom and resume.
* The shared worker reported ready at 23.41 s cold and 4.00 s warm on the page clock, then took another 7.59 and 4.30 s to reach menu state. The trace cannot separate transfer, decompression, compilation and setup costs. The warm shared transition took 2.23 s longer than preload despite zero requests after the menu. CPU load and timing variability remain relevant.

All six runs changed Laura's position after Down, paused in state 15 and resumed state 9 without a reported game error. Shared-build PCM counters increased by 649,440 bytes cold and 638,000 warm from bedroom entry to movement. Audio output was disabled. The checkpoints cannot rule out individual frame stalls, audio gaps or speaker latency. The [active-play benchmark](mobile-performance.md) used a separate desktop test.

## Setup and repeat

The dedicated read-only Android 16 AVD used SDK 36.1, four virtual CPUs, 4,096 MiB RAM, host Radeon RX 6700 XT graphics and 720 × 1600 portrait. Stock Chrome **134.0.6998.135** reported 360 × 696 CSS pixels at DPR 2, 720 × 1392 drawing buffer and MSAA off. Every run used Asyncify because this browser lacked JSPI. The whole emulator including the worker shared **90% of one host core** across all four vCPUs (`cpu.max = 9000 10000`). The proxy shared **12 Mbit/s** across responses, added 80 ms latency and used gzip level 5 for JS, CSS, JSON and Wasm of at least 1 KiB. Binary blocks used immutable caching.

The [runner](../tools/checks/performance/android-load.mjs) clears the browser cache for cold visits and retains it for warm visits. Both clear IndexedDB and local storage to repeat the same new game. The earlier build used arguments `baseline improved`. Both optimized builds use the internal log prefix `prefetch`.

The local launcher ran under `systemd-run --user --scope --unit=laura-avd`. To repeat the shared run, use a disposable emulator in this scope, UID 1000, and serve the app on port 4209. Start `PORT=4225 node tools/checks/performance/link.mjs` separately. The test used the following ADB ports and restored the quota afterwards.

```bash
adb -P 5637 -s emulator-5574 reverse tcp:4214 tcp:4225
adb -P 5637 -s emulator-5574 forward tcp:9274 localabstract:chrome_devtools_remote
adb -P 5637 -s emulator-5574 shell am start -a android.intent.action.VIEW -d http://127.0.0.1:4214/playmobil_laura/ com.android.chrome
systemctl --user set-property --runtime laura-avd.scope CPUQuota=90% CPUQuotaPeriodSec=10ms
SERVER=http://127.0.0.1:4225 OUT=work/dedup node tools/checks/performance/android-load.mjs improved
systemctl --user set-property --runtime laura-avd.scope CPUQuota=
```
