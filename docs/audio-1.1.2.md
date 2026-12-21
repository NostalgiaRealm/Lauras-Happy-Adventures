# Sound recovery after a stalled frame

## Symptom and cause

The [1.1.1 desktop recordings](desktop.md#release-111-audio-checks) showed pauses on a pair of CPUs shared with another game. At Auto 1×, the Linux monitor detected five silent intervals of 374–689 ms. On Wine it detected eight intervals of 14.6–25.4 ms. Both recordings played without those pauses on a dedicated pair. Those captures alone cannot say how much time was lost by the mixer, Web Audio or the operating system.

The [guest mixer](../source/host/audio.js) queues about 240 ms of sound and catches up by as much as 300 ms after delayed callbacks. In 1.1.1, the [playback clock](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/blob/v1.1.1/source/web/playback.js) also increased its own waiting time after a gap. It could hold the first available sound for another 310 ms, even during later recoveries in the same game. A separate path could restart on top of active sources when the output clock stalled.

## Changes

The [updated player](../source/web/playback.js) keeps the 22 ms initial lead. After a gap it schedules the first new packet 6 ms ahead and queues the rest contiguously. The mixer can refill the queue without another accumulating delay. When the scheduled end advances more than 850 ms ahead of the device, [the output handler](../source/web/main.js) stops the stale sources before it starts a replacement stream. The desktop wrapper requests a 32 ms audio device buffer to give the output thread more time on busy machines. Browsers retain their interactive setting. The actual buffer size depends on the platform.

During the introduction the mixer can now catch up by up to 420 ms, using only samples already overdue. Ordinary play retains its 300 ms limit. Interrupting dialogue or the introduction clears active sources. A suspension of 650 ms or more beyond the device queue still restarts the mixer clock.

The [presentation queue](../source/render/queue.js) used to stop checking each unfinished GPU frame after 160 ms. On a slow software renderer, pending frames accumulated until the next synchronous readback blocked the entire game worker, including the mixer. The first deadline remains 160 ms. After timeouts it grows to 320 and then at most 480 ms. Each check yields to audio and other tasks. A completed fence resumes immediately and a quick response restores the usual deadline.

## Results

These tests used an isolated 1.1.1 browser export and a copy with just the audio and presentation changes above. Each run started a new UK English Pentium III player in Chrome 159 on Fedora with SwiftShader, an isolated X display, Auto 1× at 1152 × 768 and MSAA Off. All processes ran on logical CPUs 6 and 7 at nice +12. Other jobs on the machine varied. The figures describe individual runs.

The [first comparison](../evidence/audio/v1.1.2/initial-baseline.json) exposed 310 ms of extra waiting on both recoveries. A screenshot timed out after the baseline measurement. The [first revision](../evidence/audio/v1.1.2/initial-clock.json) shortened the added wait to 6 ms but had 871 ms of uncovered audio instead of 822 ms across the 10.5-second sample. The final revision also changes the presentation queue and the introductory mixer recovery limit. The following comparison repeats both trials without the screenshot step.

| Measurement during the simulated interruptions | [1.1.1 baseline](../evidence/audio/v1.1.2/baseline.json) | [Final audio changes](../evidence/audio/v1.1.2/stalled.json) |
| --- | ---: | ---: |
| Rendered silent intervals in ms | 492, 357 | 301, 216, 238 |
| Total scheduled gap in ms | 849 | 755 |
| Extra delay per recovery after receiving new samples | 310 ms | 6 ms |
| Median packet lead | 534 ms | 240 ms |
| Longest synchronous intro readback | 11,261 ms | 585 ms |
| E press to cleared intro audio | 128 ms | 215 ms |
| E press to bedroom | 17.57 s | 10.57 s |
| Submitted frames in the 10.5 s window | 48 | 26 |

The smaller initial queue ran out during all three interruptions. The older player had enough already queued to cover the first one. The new player submitted fewer frames while the graphics driver was busy and spent less time waiting on the readback. The E key took longer to clear the intro audio in this comparison. All queued sources stopped at both the notebook and intro skip in each run.

The [ordinary trial](../evidence/audio/v1.1.2/ordinary.json) exercised the browser latency setting with no injected stalls. Three consecutive samples of approximately 10.5 seconds each showed 0.000 ms of uncovered playback, with 1,053, 1,053 and 1,052 new mixer packets. The renderer submitted 27, 44 and 37 frames. E cleared 13 notebook sources and 23 introduction sources. The [introduction and bedroom views](../evidence/audio/v1.1.2/scenes.jpg) show the transition. These observations concern browser playback and scheduling. A system that cannot service the mixer for longer than its buffered sound can still pause. The [desktop measurements](desktop.md) cover the separate package tests.

## Reproducing the regression

Serve a local build with `PORT=18932 node tools/serve.mjs`. With Chrome and a private X display, run these checks one at a time from the project root.

```bash
node tools/checks/playback.mjs
node tools/checks/present-queue.mjs
export LAURA_URL=http://127.0.0.1:18932/playmobil_laura/
OUT=work/sound-stalls node tools/checks/slow-render.mjs --stall-audio
OUT=work/sound-normal node tools/checks/slow-render.mjs --screenshots
```

For the baseline, point the same test at an isolated copy of the 1.1.1 export. The [stress test](../tools/checks/stalled-audio.mjs) uses Playwright to answer three synchronous local test requests after 480, 710 and 880 ms. These waits hold the game worker while Chrome continues playing. The browser test selects the desktop latency setting by adding Electron to the test user agent. A Web Audio worklet measures silence at the sum of the game sources. Its output is silent and it has no microphone access. These intervals deliberately exhaust the mixer. The test requires the player to schedule newly available audio within 8 ms after a gap. The ordinary [software rendering regression](../tools/checks/slow-render.mjs) still checks for continuous scheduling with no injected delays.

The [deterministic test](../tools/checks/playback.mjs) also exercises delayed waveOut callbacks, reset, rate changes, source replacement, a full ring of 24 buffers, and 54- and 66-packet recovery bursts. The [twelve queue tests](../tools/checks/present-queue.mjs) include normal frames, a simulated 360 ms renderer, unsignalled fences, resetting deadlines and context loss.
