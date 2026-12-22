# Laura’s Happy Adventures (1999, PC)

The [game](https://games.nostalgiarealm.com/playmobil_laura/) is version **1.1.3**. Start with the [player guide](README.md), [research guide](original-game-decompiled/LLM_GUIDE.md) and [publication and verification record](docs/hosting.md). The [GitHub](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.1.3) and [GitLab](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/releases/v1.1.3) downloads and the website share one release runtime. Keep working copies separate from published artifacts. Do not edit Alex on the Farm or its deployment.

## Release goal

Keep one native goal for Rick's active implementation request. Use the project root and local specification under [Sources and directories](#sources-and-directories) with the testing scope below. Complete the fixes and retests, validate a clean build from public source and a separately hosted export, publish matching desktop downloads and tagged source to both repositories, update only Laura's website, and verify all three destinations. Preserve completed results and the next step in a private checklist under work. See the [goal instructions](/home/rick/Documents/Work/Ports/preferences/port-goals.md).

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Publishing completed changes

For every completed update, fix the issues found, finish all applicable validation and verify the desktop packages before committing or uploading. Keep unfinished changes local. Once the work is complete, publish it automatically without another approval request. Commit the finished changes including the full decompilation to both GitHub and GitLab, use a new matching annotated version tag, and publish the downloads, checksums and tagged source links on both. Update the game's website with that same build. Verify both releases, their source archives and the live game, preserve older releases and report the version, commit, links and verification. Keep private test profiles, saves and credentials out of all uploads.

## Testing scope

[The shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (Rick, 2026-12-20) sets the scope and overrides older parity requirements, including `docs/request.txt`. Full functional parity testing is no longer required or offered by default. Run it only when Rick asks.

* **Shared layers:** the build checks under [Build and execution](#build-and-execution) and the existing test commands below.
* **Played through:** in UK English, a new player starts from the notebook, plays the intro and bedroom, then the maid’s errand through the garden gate and the bench handover with real input, including one wrong item or answer. Save, exit, relaunch and confirm the slot, bag and settings.
* **Smoke-loaded:** each of the twelve editions opens to the notebook and intro; each of the eleven locations loads in UK English (a diagnostic jump is fine) and renders, plays sound and takes input.
* **Configurations:** Playwright Chromium, Firefox and WebKit; Android Chrome with touch, both orientations and resize; each desktop package to a visible first screen, Windows in a fresh Wine prefix; fullscreen and resize; the cogwheel at 0.25×, 0.75×, 1×, 2× and 5× and each MSAA level. Verify the localized Show FPS counter setting defaults to off, updates from actual presentations, survives relaunch and returns after F9 only if enabled. Check controller vibration against original versions before assigning effects.
* **Website releases:** the upgrade from the previous release with one returning profile and one open tab, the staged and public 404 and 416 checks, plus the request-limit test. Heap headroom and the slow Android CPU check on the walk route.

Record differences you notice in [docs/functional-parity.md](docs/functional-parity.md). Keep its earlier results as evidence; untested rows are not open work. README and release notes state plainly what was tested and never claim full parity.

## Sources and directories

* Maintainer root is `/home/rick/Documents/Rebuilds/Laura's Happy Adventures (1999, PC)/`. The local commissioning brief is docs/request.txt. The portable checkout includes everything required to rebuild the game after installing the compiler tools.
* The original EFG and Spanish/US images are in `/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/`. The Dutch/Italian image is in `/mnt/Storage/Cloud/YouTube/Games/Laura's Het Geheim van de Diamant (1999, PC)/`. Preserve the media, setup records and optional XP patch. Use extracted copies under working-media. See [verified identities](docs/media-comparison.json), [prior work](docs/research.md), [six disc sources](docs/editions.md) and [original comparison](docs/original.md).
* All releases offer Nederlands, English (UK), English (US), Français, Deutsch, Italiano, Español, Português (Brasil) and Português (Portugal). UK and US recordings differ, as do both Portuguese recordings. European Portuguese uses the internal Greek folder. Brazilian-disc English duplicates UK speech. The Pentium III revision adds characters and interactions in UK English, French and German. Preserve all thirteen research profiles and the twelve distinct player choices. No further PC-language edition or separate subtitle track was verified.
* [original-game-decompiled](original-game-decompiled/README.md) contains the indexed input objects, install maps, [native reconstructions](original-game-decompiled/native/README.md), [OpenSpace scripts](original-game-decompiled/openspace/README.md), localized tables, audio and resource catalogs. The [coverage](original-game-decompiled/COVERAGE.md) spans 41 analyzed PE images, 88 assembled scenes and 42,519 script instances. Listings are reconstructed and may contain inferred types or unresolved control flow. Keep the entire tree and MANIFEST.jsonl in Git. Consult the entry guides before changing a hook.
* work, working-media and analysis-databases hold local scratch files, disc copies, captures, profiles and regenerable databases. Never publish those directories. The build writes uncompressed development outputs in public/game, build and tools/recomp/out. Only dist goes to the website and desktop payload. desktop contains the application wrapper, and release holds the final archives, hashes and post-publication verification.
* The shared tool archive is `/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/Tools/`. Keep its parent catalog intact. Run `python3 tools/archive-tools.py` for the Laura-1.0 supplement. Follow the [archived example](docs/file-tools.md). The archived EFG Bnk_51.bnm stream 2 extraction returned 9,094,470 stereo frames, passed full FFmpeg decode and matched the live score. Keep general tools under `/mnt/Storage/Cloud/Programs/`.

## Build and execution

On Fedora 45 use Node 24, npm, system Python 3.15 with zlib-ng 1.3.1, xdelta3 3.1.0 and the dependencies in the [compiler setup](docs/recompiler.md). Run from the project root.

```bash
npm ci
bash tools/recomp/setup.sh
python3 tools/research-manifest.py --git
npm run build
bash tools/recomp/verify.sh --p3
LAURA_VERIFIED=work/reads.json node tools/checks/shared.mjs --p3
node tools/checks/basket.mjs
node tools/checks/arrival.mjs
node tools/checks/credit-clock.mjs
python3 tools/parity/errands/check.py
node tools/parity/branch-index/fortune.mjs
npm run serve
```

For archive checkouts omit --git. Open http://127.0.0.1:4209/playmobil_laura/. For an existing build use `python3 tools/build.py --stage-only` only when the compiler and asset inputs are unchanged. The system python3 handles packing, and the isolated Python 3.12 compiler uses Capstone and Binaryen 130. Compression implementations can change encoded hashes. The release environment [reproduced the 907 files](evidence/desktop/v1.1.0/clean.json) with `python3 tools/checks/clean-build.py work/clean` against a second checkout after rebuilding there.

1. tools/build.py checks recovery coverage and stages the [lossless shared data](docs/storage.md) from the indexed inputs. tools/reads-p3.json records preload ranges and never limits which levels are present. tools/warm.py is a historical experiment outside this build.
2. tools/recomp/build.py translates the four retail Direct3D programs and matched BVR libraries to WebAssembly JSPI and Asyncify. It uses original instruction bytes and recovered function ranges. tools/engine-pack.py stores [compact versions](docs/engines.md) and source/web/engines.js verifies the restored bytes. The p3 engine uses the purple disc. Preserve the stock Glide alternatives for research.
3. public/index.html opens the chooser. source/web/main.js handles sound, graphics settings, input and worker lifetime. source/web/worker.js creates the virtual install and starts the translated program via source/host/runtime.js. The native interpreter reads the original scripts. source/host/basket.js repairs the [two Pentium III conversations](docs/parity-basket.md) in memory after relocation. actors.js reads the live rule tables. arrival.js coordinates the camera and its walk helper, errands.js protects the gate and handover, and credits.js carries over timer remainders. The host implements Win32, CRT, file access, timers, DirectInput, sound output and DirectDraw/Direct3D through source/host and source/render/d3d.js. The port uses IndexedDB playmobil_laura/saves per locale and localStorage laura.display.v1.
4. controls.js maps touch and standard controller input to the original bindings. skip-input.js owns a press through release. overlays.js controls temporary F9 visibility and two-finger recovery. display.js persists the independent Show skip button preference. host/dialogue.js checks the active sound request and calls the family-specific stop routine. host/cutscenes.js submits one Escape scan and schedules the original intro camera listener after sector changes. Name editing keeps E for text. Use Skip there. The intro and ending are native scenes.
5. The [printing audit](evidence/print.json) checked all seven game executables, 156 tables and the English manual. No game printing option was found. Setup and configuration utilities reference printer APIs. Repeat `python3 tools/checks/print.py work/manual.txt` if another disc appears.

The browser stage uses [esbuild](tools/bundle.mjs) to produce two self-contained entry points, one style sheet including the chooser background, and the remaining HTML, icon, game and asset files. Edit the modules under source, then re-stage. The staged worker is verified before the browser creates its blob URL. Keep the loader in source/web/downloads.js shared by both bundles. Keep the host disk imports and the list in tools/recomp/build.py in sync. The [crystal correction](source/host/gems.js) acts on the loaded scene. Never edit original assets to apply it.

## Existing test commands and previous coverage

In a second terminal run the following against the local server. Chrome and a working graphics context are required. LAURA_URL can select the deployed URL with a trailing slash. The debug flag exposes observations and does not change player progress.

```bash
node tools/engine-check.mjs
OUT=work/display node tools/checks/graphics.mjs --all-settings --scale
OUT=work/route node tools/checks/wardrobe.mjs --scale
OUT=work/editions bash tools/checks/site-languages.sh --local
OUT=work/ui node tools/checks/scale/ui.mjs
node --test tools/deploy/check-cache.test.mjs
node tools/checks/control-layout.mjs
node tools/checks/downloads.mjs
node tools/checks/gems.mjs
node tools/checks/web-route.mjs chromium seconds
node tools/checks/web-route.mjs firefox normal
node tools/checks/web-route.mjs webkit normal
node tools/checks/present-queue.mjs
node tools/checks/playback.mjs
OUT=work/slow-render node tools/checks/slow-render.mjs
OUT=work/scale node tools/checks/scale/renderer.mjs
OUT=work/scale node tools/checks/scale/ui.mjs
node tools/checks/arrival.mjs
node tools/checks/basket.mjs
node tools/checks/credit-clock.mjs
python3 tools/checks/android-scale.py evidence/checks/v1.1.3/android
node tools/checks/performance/verify-walk.mjs
python3 tools/checks/heap-summary.py
```

* The Android scale and performance verification commands audit recorded samples. See [touch replay](docs/android-touch.md), [performance setup](docs/mobile-performance.md) and [the bug retests](docs/functional-parity.md#version-110-corrections) to collect fresh results. To reproduce a garden or handoff failure, use the [basket](docs/parity-basket.md), [gate and bench](docs/parity-errands.md) and [camera entry](source/host/arrival.js) records. Use only disposable checkpoints. The original source data in Git must remain unchanged when correcting runtime behavior.
* The [software rendering regression](docs/functional-parity.md#audio-under-software-rendering) compares Web Audio packet scheduling and the [desktop recording](docs/desktop.md#sound-regression-and-retest). In the browser host, keep GPU waits off the translated mixer, preserve the order of overdue waveOut callbacks and test reset while a notification is queued. A successful scheduling check alone cannot establish that the mixed sound played correctly.
* [The nine original public profiles](evidence/hosting/editions/) passed the menu, notebook, intro, bedroom and pause/resume sequence. Match recordings using the [edition guide](docs/editions.md). The [wardrobe trace](docs/action.md) follows Space through 0x5151b0, the script and audible resource 0x210004. E, a simulated Square/X and a tap passed dialogue and early and late intro checks. Natural completion was checked in UK English. These earlier checks left later errands, choices, earned credits and a full playthrough unverified. See the [parity report](docs/functional-parity.md) for subsequent results.
* The [dialogue comparison](docs/dialogue-parity.md) records original x86 behavior, both compiled engines, voice banks, input timing and ordinary play. Keep the unmodified references separate from the [intentional fixes](docs/functional-parity.md#dialogue-follow-up-after-v110). Exercise the active speaker and a second person talking in another room when changing input handling.
* The [version 1.1.0 public checks](evidence/hosting/v1.1.0/) cover the twelve-profile chooser and the [render scale slider](evidence/hosting/v1.1.0/live/results.json). The [cogwheel menu](docs/scale.md) scales the selected native or fixed base from 0.25× to 5× in quarter steps. Keep MSAA independent.
* [Version 1.1.3](docs/functional-parity.md#version-113) covers the port overlays, the saved skip preference and [Android touch checks](docs/android-touch.md#113-uk-pentium-iii-check). Use the [new deployment checks](docs/hosting.md#error-caching-and-successful-transfers) before tagging and after switching the site.
* The [1.1.2 configurations](docs/configurations-1.1.2.md), [maid route](docs/maid-1.1.2.md), [download recovery](docs/downloads.md), [upgrade checks](docs/self-hosting.md), [crystal correction](docs/gameplay-1.1.2.md), [audio tests](docs/audio-1.1.2.md) and [archive runs](docs/desktop.md#release-112) include commands or links to the harnesses. The [clean rebuild](evidence/desktop/v1.1.2/clean.json) matched 804 runtime files. Validate generated files against the frozen manifest even if you changed only an icon. The remaining records below describe earlier measurements.
* [Version 1.0.0 graphics](evidence/hosting/live/results.json) covered actual Off, 2×, 4× and 8× counts, fixed height, Auto, persisted 600p 8×, fullscreen, portrait and ultrawide. [Android Chrome](docs/android-touch.md) passed touch, simultaneous movement and run, inventory, rotation, restored bars, pause and 8× fallback to 4×. The wide view can expose room edges.
* [Android loading](docs/loading.md) at a 90% single-core quota and 12 Mbit/s plus 80 ms reached the menu in 31.13 s cold and 8.41 s warm, down from 60.20 and 53.92. [Active play](docs/mobile-performance.md) averaged 59.23 FPS, minimum 53 in full one-second windows, at 800 × 360 DPR 2, 8× throttle, Auto 1600 × 720, MSAA Off. Competing games degraded earlier runs. The [heap probe](docs/heap.md) retained 131.82 MiB contiguous headroom in a 256 MiB fixed memory and returned to the same live size six times. All eleven UK maps loaded via a diagnostic, including Fin.
* [Desktop packaging and Wine](docs/desktop.md) covers exact commands, hashes, fixes, first launch and save recovery. Rerun on the actual archives each release. Windows was tested under Wine, Linux natively and macOS structurally. Check signing limits before describing platform support.
* Use [hosting and rollback](docs/hosting.md) for deployment, tagged source, checksums and anonymous verification. The local verified record is `release/verification-v1.1.3.json`. Do not replace the first-release rollback target or deploy sibling folders.

## Fix original and port bugs

In every game, fix every bug you find, including defects inherited from the original, even when the corrected behavior differs from the native game. Cover visual glitches, audio and video errors, synchronization, input, gameplay, saves, crashes, deadlocks, softlocks and blocked progression. Preserve intended mechanics and keep the original files unchanged. Record the original symptom, reproduction steps and corrected outcome in the parity report. Test against the corrected outcome, add a regression check and replay the affected path through the next milestone. Never mark a reproduced original bug as a pass. Keep unresolved defects open.

For each issue, record the affected version, scene, actions, observed native behavior, intended behavior, cause, fix and post-fix evidence. Correct the port even when the exact original exhibits the same fault. Preserve the source media and unmodified decompilation as references. Keep deliberate mechanics, art direction, difficulty and valid loss states intact.

- Check graphics, animation, cameras, audio cues, missing or desynchronized media, collision, controls, menus, saves and state transitions. Investigate reported and newly discovered problems even outside the first test route.
- Exercise interrupted dialogue and cutscenes, repeated actions, wrong-order choices, transitions, cancel and retry, lost focus, loading and restoring progress. Check for deadlocks where work stops and softlocks where the game still responds but progression becomes impossible.
- Repair the cause and verify normal progression without debug jumps. Where possible, recover an affected save without erasing progress or granting unearned rewards. Retest the original failing sequence, adjacent branches and save/reload through the next milestone.
- Mark a verified correction as an intentional fix in the matrix. Keep the original result visible as evidence and use the corrected result as the acceptance criterion. Never undo a fix just to match the original. Record any remaining blocker with its specific impact and continue other fixes.

For 3D games also verify the [in-game cogwheel, scale slider and MSAA controls](#3d-rendering-resolution-and-msaa).

## 3D rendering resolution and MSAA

Apply these requirements to 3D gameplay in browsers and desktop builds. Include them in the game’s own instructions, implementation and testing prompts.

### In-game settings and F9

- Open the extra settings from a cogwheel available during play. Group render resolution, scaling, MSAA and any other applicable gameplay and graphics options added by the port here. Retain the original game’s own menus. Localize the controls and remember the player’s choices on web and desktop.
- F9 temporarily hides all controls and overlays added by the port, including settings, FPS, skip, touch controls, home, fullscreen, status and retry notices. Keep the original HUD, menus, subtitles, dialogue choices, audio and game progress intact. Suppress key repeat and consume both events. Hidden controls release focus and must have no hit areas. Keep overlays hidden through scene, size and input changes. Restore only eligible controls on the next press, R3 or a two-finger hold for 600 ms. Never change saved preferences when toggling overlays.
- In the cogwheel, localize Show skip button in every edition. Default on, apply immediately, remember the choice and show the button only when skipping is available. Verify E, Square/X and one tap skip once with the button enabled or disabled, overlays visible or hidden. Cover dialogue, intro, long presses, two-finger recovery, relaunch, touch, controller, audio, FPS, focus and saved preferences. Keep E available for entering names.
- Clicking, tapping or activating the cogwheel with a controller opens the settings. Keep an alternative way to reopen settings or restore the cogwheel without a keyboard, including after switching input devices. Keep the control clear of the HUD, touch targets and safe-area insets. Return focus to the game without losing progress.

### Render scale and MSAA

- **Base resolution.** Offer Auto/native and fixed presets. Auto at 1× uses viewport size in CSS pixels multiplied by the device pixel ratio once. A fixed preset at 1× uses its selected height and the current aspect ratio. A2 Racer 4’s 360p, 480p, 600p, 720p, 900p, 1080p and 1440p are examples of base heights.
- **Required scale slider.** Provide all 20 stops, 0.25×, 0.5×, 0.75×, 1×, 1.25×, 1.5×, 1.75×, 2×, 2.25×, 2.5×, 2.75×, 3×, 3.25×, 3.5×, 3.75×, 4×, 4.25×, 4.5×, 4.75×, and 5×. Use 0.25× increments from 0.25× through 5×, with 1× as the default. These are linear multipliers on both internal 3D dimensions. For a 1600×720 base, 0.25× renders at 400×180, 1× at 1600×720 and 5× at 8000×3600. Render extra detail above native and downsample it for presentation. Keep the window, HUD, text, menus, video and hit areas independent of the scene buffer.
- **MSAA.** Offer Off, 2×, 4× and 8× independently of scale. Check colour and depth sample support together. Resolve multisampled scene buffers correctly. Off uses one sample.
- **Hardware limits.** Verify maximum texture and renderbuffer dimensions, sample counts and allocation success for the selected combination. At 5× the scene contains 25 times as many pixels as at 1× before MSAA. Keep the full scale range visible, identify unavailable combinations and explain any fallback. Preserve the last working configuration if allocation fails. Show the effective dimensions, scale and sample count. Do not silently clamp to 1× or 2×.
- **Verification.** Exercise a representative set of slider stops (at least 0.25×, 0.75×, 1×, 2× and 5×), every supported MSAA level, unsupported combinations, return to 1×, saving and relaunch. Check actual render buffers, F9 hide/show, input conflicts, touch and controller access, portrait and landscape rotation, ultrawide resizing, fullscreen, stable HUD and correct pointer alignment. Keep the representative 30 FPS benchmark at Auto/native 1× and record the effective MSAA level.

## Release checks

* [Website upgrades](/home/rick/Documents/Work/Ports/preferences/website-updates.md) require a clean visit, a saved guest and a tab and worker kept alive across the same-URL change. Rehearse on isolated HTTPS first. Start the production returning and open profiles before the switch.
* [Nginx error caching](/home/rick/Documents/Work/Ports/preferences/website-updates.md#nginx-error-caching) applies to every deployment, including rollback. Keep the global games-site 404 and 416 handlers. Any local error_page suppresses inheritance, even for an unrelated status. Preserve both mappings at each override. Verify real missing and out-of-range responses with identity and gzip, exactly one Cache-Control: no-store, no Expires, a correct 416 total and accurate encoding. Compare successful 200 and 206 payloads and cache policies too. Run the [staging and public checks](docs/hosting.md) for all applicable cache classes. Fix and retest failures before signing off.
* [Request limits](/home/rick/Documents/Work/Ports/preferences/web-host-request-limits.md) apply to all downloads, including demand reads. Validate payloads, honor shared HTTP 429 and 503 cooldowns, keep the current game and offer a localized retry. Run the refusal tests on loopback only. Never provoke limits on a real website.
* [Wine startup](/home/rick/Documents/Work/Ports/preferences/wine-startup.md) requires passive timestamped screenshots of the first window before sending any input. Repeat cold launches and saved guest restarts on the actual download. Capture only the private display and the isolated game sink.
* [Long automated tests](/home/rick/Documents/Work/Ports/preferences/pausable-jobs.md) require an explicit deeper testing request. Keep the ordinary checks short and separate.

Make every long automated test job controllable by Rick without an AI agent. Before starting one, put an executable ./parity-job in the project root with the commands status, pause (also stop), resume (also start) and check. Pause must stop every process of the job and keep all finished results. Resume must continue with only the remaining cases and repeat the ones that were cut off. Status must show exactly what is done, what is left and what needs a developer, and save that to a readable progress file. Set no end date or time window. The job must keep running, pausing and resuming after this chat ends. Test a real pause and resume before leaving it running, then give Rick the commands. If Rick paused a job, leave it paused until he resumes it or tells you to. Follow /home/rick/Documents/Work/Ports/preferences/pausable-jobs.md where available and reuse an existing script.

## Coordinating tests

Before starting or scheduling work, check for active or planned decompilation, porting and test runs on this host. Rick explicitly authorizes and directs you to coordinate scheduling with the other active game project chats, including each chat’s subagents. If runs overlap, agree who runs CPU-heavy work when, including parallel functional suites, builds and emulators. Reserve non-overlapping quiet benchmark windows with a date, start and end times and time zone. Wait for affected chats to confirm or reschedule before starting competing work. Protect uninterrupted live tests and continue lighter work while waiting. Leave other chats’ files and processes alone. Check actual resource contention before and during runs, release the slot promptly when finished and repeat measurements affected by overlap.

Learning Land is independently managed in Claude. Exclude its Codex thread from scheduling messages, including from subagents. Check actual contention and leave independent processes alone.
