# Offline desktop builds

## Play

Download the archive for your system and extract it in full. Keep the executable and the other extracted files together. Open the following item and choose a language.

| Download | Open |
| --- | --- |
| Windows x64 ZIP | Lauras-Happy-Adventures.exe |
| Linux x64 tar.gz | lauras-happy-adventures inside the extracted folder |
| macOS Intel ZIP | Laura's Happy Adventures.app |
| macOS Apple silicon ZIP | Laura's Happy Adventures.app |

Choose one of twelve profiles. The standard editions offer Nederlands, English (UK), English (US), Français, Deutsch, Italiano, Español, Português (Brasil) and Português (Portugal). The [Pentium III editions](parity-p3.md) add UK English, French and German versions with extra interactive content. They have separate save slots. See the [edition notes](editions.md) for the distinct regional recordings. The game files, graphics and sound are included. No disc, game installation, media import, network account, external server or separately installed browser is needed.

Open the cogwheel for display and control settings. Pick automatic resolution or a fixed height, then use the slider to multiply that base size by 0.25× to 5×. The reset button restores 1× and keeps the selected base. MSAA offers Off, 2×, 4× and 8× where the graphics driver supports them. During play the panel reports the actual render size and sample count.

**Show skip button** starts on. Turn it off to hide the button during dialogue and the intro. E, Square and a single tap still skip. **Show FPS counter** starts off and shows the measured presentation rate during play. The game remembers both options and your cogwheel preference.

Press **F9** to hide all added controls and indicators temporarily. The game’s own menus and captions remain visible. Press F9 or R3 or hold two fingers on the screen for 0.6 seconds to restore the controls allowed by your settings. With those controls visible, press R3 or hold the fullscreen button to open Settings even when the cogwheel is disabled. The controller's directions select and change options. A activates a selection and B closes the panel.

Windows is unsigned. Both macOS builds are signed ad hoc and declare macOS 13.0 as their minimum version. They lack Developer ID signing and notarization. OS security checks may warn or block opening a download. Linux retains the Chromium sandbox and needs a desktop system with its usual libraries and sandbox support. Native Windows and macOS hardware were unavailable for testing.

## Build from the project root

Use a restored checkout and the main project's normal compilation prerequisites. The desktop steps use x86-64 Linux, Node 24, npm, Python 3.11 or later, GNU coreutils, ImageMagick 7, Wine and an available display. The first dependency install and platform builds need the npm and Electron downloads, or populated caches. Electron 45.3.2 and electron-builder 26.18.0 are pinned separately in [desktop/package-lock.json](../desktop/package-lock.json). The macOS step uses the checksum-pinned Linux rcodesign 0.29.0 archive fetched by [fetch-codesign.py](../tools/desktop/fetch-codesign.py). No distribution credentials are required.

```bash
npm ci
bash tools/recomp/setup.sh
npm run build
npm --prefix desktop ci --prefer-offline --no-audit --no-fund
npm --prefix desktop test
npm --prefix desktop run package
(cd release/1.1.3 && sha256sum --check SHA256SUMS.txt)
python3 tools/desktop/archives.py --release
```

If the browser release candidate already exists in dist, run only the desktop commands and checksum check against that exact build. To inspect unpacked outputs without creating release archives, append `-- --dir` to the package command. To rebuild one platform privately, append `-- --win`, `-- --linux`, `-- --mac --x64` or `-- --mac --arm64`. Only a full build stages all four archives together under release/1.1.3. The optional `--reuse` argument verifies and reuses an existing frozen runtime. No command here publishes to a remote.

The [build script](../tools/desktop/build.mjs) follows the local Barbie Paardrijclub packaging approach. It freezes the browser output in work/desktop-runtime, hashes every file and checks that all twelve language profiles resolve to the right [WebAssembly families](engines.md), compressed game blocks and virtual file ranges. It verifies the byte ranges and compares dist before staging the release. The wrapper is packaged in app.asar. Its only code is main.mjs, protocol.mjs and wine.mjs. The runtime sits outside that archive in resources/game/playmobil_laura. Icons are sampled from the original Laura icon.

Each afterPack check verifies the wrapper against its source and every game file against the frozen manifest. On macOS, signing includes the helper apps. Independent checks verify Mach-O code pages, special slots, JIT entitlements, nested code references and resource seals. These are structural checks on Linux. Gatekeeper trust was not tested. The Linux builder passes an open directory handle to the macOS packager because its shell path validator rejects the apostrophe in the project name.

[archives.py](../tools/desktop/archives.py) writes ZIP and tar.gz files with compression level 4, preserving framework symlinks and Unix executable bits. It reads all archive members, checks CRCs, file hashes, wrapper equality, executable architecture, signed binaries, bundle metadata and icon bytes. It rejects missing or extra entries. Run `python3 tools/desktop/archives.py` to check the private build outputs. Add `--release` to recheck the four final downloads against the unpacked applications, dist, the frozen runtime, the recorded inventory and the checksum list. SHA256SUMS.txt covers the exact distributed archives. Timestamps can differ on a new build.

## Offline execution and saves

Electron opens the chooser at laura://game/playmobil_laura/ using a standard secure local scheme. [The handler](../desktop/protocol.mjs) supports GET, HEAD and byte ranges, including 206 and 416 responses. MIME types include application/wasm. The game performs its own gzip decoding of prefetch bundles, so the handler delivers those bytes unchanged. The renderer is sandboxed with context isolation and no Node integration. Remote browsing, new windows, file access through the protocol, traversal outside the game path and arbitrary downloads are blocked.

On Wine the wrapper detects the Wine environment automatically and serves the same responses on 127.0.0.1 port 39741. Only loopback requests to the expected host and local game tree are accepted. The fixed origin keeps saves stable across launches. This port needs to be free while a Wine session starts. Native Linux does not open a listening socket. Local storage and IndexedDB live in the per-user Laura's Happy Adventures application data directory. Closing the window requests the game's regular save and flush sequence before shutdown. Saves belong to the selected language and profile.

## Release 1.1.3

The [four application archives](../evidence/desktop/v1.1.3/archives.json) contain the same Electron wrapper and [804 runtime files](../evidence/desktop/v1.1.3/runtime.json) covering all twelve editions. Verification read each archive member, compared its contents with the staged files, checked the executable architecture and validated the fourteen signed binaries in each Mac package. Native Windows and macOS launches are still unverified.

| Target | Archive bytes | SHA-256 |
| --- | ---: | --- |
| win-x64 | 921,361,228 | `c0263f9430e0b9d970c0b3fc92cd719280654a302002e2845549eb222dd4b801` |
| linux-x64 | 884,292,750 | `8886e23ea2286b179f5d93b06ed5ab12b133aa0fb0e11f76168aa0c6d6d21a02` |
| mac-x64 | 886,958,583 | `118f0903faa6bf0d25c25a141308739508f9ed89a26b96192f6989c01d8afbda` |
| mac-arm64 | 881,874,781 | `8d2929a243026bfbc1dd31b2d60c9d3093ddbed7eb51e2236c4a58d21b41b37a` |

### Offline controls, audio and saves

The [launch record](../evidence/desktop/v1.1.3/launches.json) lists the screen captures, inputs, audio measurements and exit status for three independent Windows ZIP extractions with Wine 11.23 Staging and one native Linux extraction. Each ran on Fedora in a new private home with only loopback networking. The table gives upper bounds from application launch to the first recorded frame showing all twelve choices. Extraction and initial Wine setup took place before timing began. The [capture script](../tools/desktop/offline.py) took screenshots of the private 1280 × 900 X11 desktop before any interaction, including on each restart.

| Trial | First chooser | Restart | How the skip button was hidden when E skipped the intro |
| --- | ---: | ---: | --- |
| Wine, German Pentium III | [2.604 s](../evidence/desktop/v1.1.3/launches/win/fresh-frame-09.webp) | [2.604 s](../evidence/desktop/v1.1.3/launches/win/resume-frame-09.webp) | [Saved preference and F9](../evidence/desktop/v1.1.3/launches/win/hidden-intro.webp) |
| Wine, second German Pentium III profile | [2.603 s](../evidence/desktop/v1.1.3/launches/win-2/fresh-frame-09.webp) | [2.104 s](../evidence/desktop/v1.1.3/launches/win-2/resume-frame-08.webp) | [F9 only](../evidence/desktop/v1.1.3/launches/win-2/hidden-intro.webp) |
| Wine, Brazilian Portuguese | [2.604 s](../evidence/desktop/v1.1.3/launches/win-3/fresh-frame-09.webp) | [2.104 s](../evidence/desktop/v1.1.3/launches/win-3/resume-frame-08.webp) | [Saved preference only](../evidence/desktop/v1.1.3/launches/win-3/skip-off.webp) |
| Native Linux, UK English Pentium III | [0.503 s](../evidence/desktop/v1.1.3/launches/linux/fresh-frame-03.webp) | [0.505 s](../evidence/desktop/v1.1.3/launches/linux/resume-frame-03.webp) | [Saved preference and F9](../evidence/desktop/v1.1.3/launches/linux/hidden-intro.webp) |

Each trial started a new game with the name Liv and reached the bedroom. F9 hid the toolbar and FPS counter while [the original pause menu stayed visible](../evidence/desktop/v1.1.3/launches/win/pause.webp). In the first Wine trial, disabling both the cogwheel and skip button left the [counter and other controls](../evidence/desktop/v1.1.3/launches/win/skip-off.webp) available. A held F9 hid those through the [scene change](../evidence/desktop/v1.1.3/launches/win/arrival.webp). Another press [restored the applicable controls](../evidence/desktop/v1.1.3/launches/win/restored-overlays.webp) while respecting the saved preferences. The [scale reset](../evidence/desktop/v1.1.3/launches/win/reset.webp) returned to 1×. The Brazilian Portuguese trial also used [Caps Lock and Down](../evidence/desktop/v1.1.3/launches/win-3/running.webp) and [W to jump](../evidence/desktop/v1.1.3/launches/win-3/jump.webp).

Each game was closed with overlays hidden. The temporary hide state cleared on restart. The [selected options](../evidence/desktop/v1.1.3/launches/win/prefs-persisted.webp) and [Liv#1](../evidence/desktop/v1.1.3/launches/win/selected.webp) survived. Movement and F9 worked again in all four trials. In the first Wine restart, movement towards the blackboard triggered [Lumina’s approach](../evidence/desktop/v1.1.3/launches/win/pause-reload.webp), which [temporarily prevents pausing](android-touch.md#why-pause-waited-for-lumina). The other three trials used Down to move away after restart.

[Two preliminary Wine recordings](../evidence/desktop/v1.1.3/audio-fixture.json) contained silence despite the game reaching the introduction. PipeWire recreated the private null sink muted and the recorder inherited a silent right channel. A test tone reproduced the failure. The harness now unmutes its own isolated sink and gives the recorder a separate stream identity. The retest used the same packages. Each 11.92-second sample had measurable output with no run of 220 or more consecutive silent stereo frames at 22,050 Hz. The raw recordings and user directories stay private.

On Linux the first two trials used Auto with software rendering. [One attempt](../evidence/desktop/v1.1.3/early-entry/results.json) sent the first movement input during the camera pan. [A longer wait](../evidence/desktop/v1.1.3/early-entry-2/results.json) still left the game in the scripted sequence when the inputs arrived. In each case the saved slot [reopened the intro](../evidence/desktop/v1.1.3/early-entry-2/loaded.webp). The final trial used the [360p preset](../evidence/desktop/v1.1.3/launches/linux/preset.webp) for the two-core software renderer. This time the [pause menu](../evidence/desktop/v1.1.3/launches/linux/pause.webp) confirmed the player had control. The [save reopened in the bedroom](../evidence/desktop/v1.1.3/launches/linux/loaded.webp) and [movement](../evidence/desktop/v1.1.3/launches/linux/again-walk.webp), [pause](../evidence/desktop/v1.1.3/launches/linux/pause-reload.webp) and [resume](../evidence/desktop/v1.1.3/launches/linux/resumed-reload.webp) worked again. Wait for the camera to settle and check that Laura responds before closing.

Wine used llvmpipe and logged DRI3, network and COM warnings. On Linux, Chromium logged the unavailable desktop bus, a GPU process exit during initialization and readback stalls. The game continued with software rendering. All eight final sessions exited with status zero.

### Reproduction

Run `python3 -B tools/desktop/test-offline.py` to check the driver. Use `python3 tools/desktop/offline.py win fresh` in one terminal. Wait for passive observation to finish and inspect the chooser under `work/parity/editions/v1.1.3/win/startup-fresh`. In another terminal run `python3 tools/desktop/offline.py win play` followed by the actions in the selected session of the launch record. In a third terminal run `python3 tools/desktop/offline.py win audio opening 12` before sending the settings inputs. End with `win close`, wait for the process to finish, start `win resume` and repeat the restart inputs. Add `--trial 2` and `--trial 3` before `win` in every terminal for the second and third pairs, and use `linux` for the fourth. Keep one game running at a time. After reviewing the frames, run [startup-report.py](../tools/desktop/startup-report.py) with the observed indices. The values for these runs were `--first win:9:9 --first win-2:9:8 --first win-3:9:8 --first linux:3:3`.

## Release 1.1.2

The [archive audit](../evidence/desktop/v1.1.2/archives.json) verified the same [804 runtime files](../evidence/desktop/v1.1.2/runtime.json) and app.asar in each package. A [clean rebuild](../evidence/desktop/v1.1.2/clean.json) matched all 764,115,190 bytes. Both Mac packages preserve fourteen framework links and fourteen signed Mach-O binaries each.

| Target | Archive bytes | SHA-256 |
| --- | ---: | --- |
| win-x64 | 921,360,043 | `543754b6db608e8d40a18f9f4db6886d0ebb29ab51d20f8efef61c5273c2db9a` |
| linux-x64 | 884,291,465 | `1767ec7c0c24be7144be5bc29b08d64c7df8ffd23adbdfecc562fd02de6a7907` |
| mac-x64 | 886,957,400 | `e8ad8ed6fdd3cdd289b1abc97a4160b05da7bd77a79f76b7957f9f8ced356e95` |
| mac-arm64 | 881,873,594 | `07d7dbe3953d5ed2c2d825b8f3b9ee6349e989734381aebfe8b0cbb81ec3fd85` |

### Local play and launch checks

The [offline runs](../evidence/desktop/v1.1.2/launches.json) used newly extracted archives on Fedora, isolated user directories, only loopback networking, software graphics and two logical CPUs at reduced priority. No game files outside the package were available to the player. The timer starts with the application command after extraction and Wine prefix creation. The first complete chooser in the sequence gives an upper bound. No key, click, focus change or resize was needed to display the twelve editions.

| Test | Fresh chooser | Same profile on restart | Recorded intro | Outcome |
| --- | ---: | ---: | ---: | --- |
| [Wine, German Pentium III](../evidence/desktop/v1.1.2/launches/win/chooser.webp) | 3.205 s | 3.203 s | 15.92 s | [Restored Liv#1 and walked](../evidence/desktop/v1.1.2/launches/win/continued.webp) |
| [Wine, second clean German Pentium III profile](../evidence/desktop/v1.1.2/launches/win-2/chooser.webp) | 3.204 s | 2.107 s | 11.92 s | [Saved game selected](../evidence/desktop/v1.1.2/launches/win-2/selected.webp), [play resumed](../evidence/desktop/v1.1.2/launches/win-2/continued.webp) |
| [Wine, Brazilian Portuguese](../evidence/desktop/v1.1.2/launches/win-3/chooser.webp) | 3.204 s | 2.607 s | 11.92 s | [Caps Lock and Down](../evidence/desktop/v1.1.2/launches/win-3/running.webp), [W jump](../evidence/desktop/v1.1.2/launches/win-3/jump-repeat.webp), [load and move](../evidence/desktop/v1.1.2/launches/win-3/continued.webp) |
| [Native Linux, UK Pentium III](../evidence/desktop/v1.1.2/launches/linux/chooser.webp) | 0.503 s | 0.503 s | 15.92 s | [Movement after reload](../evidence/desktop/v1.1.2/launches/linux/again-walk.webp), [pause](../evidence/desktop/v1.1.2/launches/linux/pause-reload.webp), [resume](../evidence/desktop/v1.1.2/launches/linux/resumed-reload.webp) |

One earlier [restart attempt](../evidence/desktop/v1.1.2/interrupt.json) in the first Wine profile showed the chooser, then black captures. The shell session ended with SIGTERM (143), leaving no application exit status. The sender is unknown. The same saved profile reopened on retry. Another clean copy completed the same route. Only completed launches are timed in the table. All eight closed with status zero. The [missing reset icon](../evidence/desktop/v1.1.2/pre-icon/settings.webp) in an earlier build was replaced with [an SVG arrow](../evidence/desktop/v1.1.2/launches/win/reset.webp). Reset, FPS, F9, pause, movement and restoring the saved game worked in the extracted applications.

The recorder used the application's private output monitor. Across the three Windows samples there were no runs of 220 or more consecutive silent stereo frames. Linux had 21.1 ms of initial silence and a 12.1 ms run at 5.51 seconds. The Linux sandbox had no hardware display device or desktop bus. Electron logged GPU initialization errors before falling back to software. At 1152 × 768 the bedroom sometimes showed 3 FPS on this constrained setup. Allow time for the camera to arrive before moving or pausing. The [audio report](audio-1.1.2.md) describes the separate stall and recovery checks.

Use `python3 tools/desktop/offline.py win fresh` in one terminal. Wait for passive observation to finish, inspect the captures under work/parity/editions/v1.1.2/win, then replay each session's listed actions with `python3 tools/desktop/offline.py win play` and space-separated key, wait, click and shot arguments. For recording use `win audio opening 16` or `win audio opening 12`. End with `win close` and wait for the process to finish. Run `win resume` and repeat the recorded restart inputs. Add `--trial 2` or `--trial 3` before win in both terminals for separate extractions. Use linux for the fourth run. Select the first visible frame from each pair manually for [startup-report.py](../tools/desktop/startup-report.py). For the captures above the command was `python3 -B tools/desktop/startup-report.py --first win:10:10 --first win-2:10:8 --first win-3:10:9 --first linux:3:3`. Frame numbers can change on each run.

### Independent source rebuild

Before tagging, I repeated the documented browser and desktop builds in a [separate clean source tree](../evidence/desktop/v1.1.2/rebuild/results.json) with no original media, prebuilt applications or publishing credentials. All 804 game files and app.asar matched the release on each platform. The rebuilt archive checksums differ because the archives include build timestamps. Use SHA256SUMS.txt from the release for the distributed files.

The independent Windows ZIP displayed the [chooser](../evidence/desktop/v1.1.2/rebuild/win-first.webp) within 2.604 s in a new Wine prefix. The Linux tarball did so within [0.754 s](../evidence/desktop/v1.1.2/rebuild/linux-first.webp). Both opened a new notebook, played an intro with measurable audio and reached the bedroom. I verified movement, pause and resume in [German Pentium III on Wine](../evidence/desktop/v1.1.2/rebuild/win-pause.webp) and [UK Pentium III on Linux](../evidence/desktop/v1.1.2/rebuild/linux-paused.webp). The first Linux movement and pause inputs came during camera entry. Once control returned, [movement](../evidence/desktop/v1.1.2/rebuild/linux-walking.webp) and the pause menu worked. Both applications exited with status zero.

## Release 1.1.1 inventory

The [archive checks](../evidence/desktop/v1.1.1/archives.json) cover all four downloads. Each contains the same [912-file runtime](../evidence/desktop/v1.1.1/runtime.json), 764,082,941 bytes, with twelve profiles and four engine families. The [clean build](../evidence/desktop/v1.1.1/clean.json) matched manifest `ddbc26938b44b51e028cacf755bb0aa1706ed6310cb8d8c5ae0adbd12dbcb250`. All four copies of app.asar have SHA-256 `915eaeefdc960ecc9ddce1c4b7d884a0f2736c18991bc1a5bf494374f0facd0a`. Both Mac archives preserve fourteen signed Mach-O binaries and fourteen framework links. The macOS checks cover bundle structure and signatures only.

| Target | Archive bytes | SHA-256 |
| --- | ---: | --- |
| win-x64 | 921,294,162 | `c4628617840fd09a1f97a1db5c3d9ff2d8d2901d8c3607cc271e6e0247461cbf` |
| linux-x64 | 884,202,352 | `9811f7ce6c267405ea7904f35b32935da4e89cbf15cf68f3cf63b797529a15ba` |
| mac-x64 | 886,912,786 | `1b7ffc1d392ed4f7dc36638221622f326f09b27368fc75ec33280a51c6c5cc49` |
| mac-arm64 | 881,828,983 | `675e46dbc798732d520cef710282f0c1eced46b6e4a3811b3029e158be3404eb` |

### Reproduce the 1.1.1 offline checks

The [release driver](../tools/desktop/offline.py) uses the [isolated launch and measurement routines](../tools/parity/editions/release-offline.py) with version-specific paths. Run on Fedora with Wine, Xvfb, libX11, libXtst, GCC, Bubblewrap, a PulseAudio-compatible server, FFmpeg, ImageMagick, Python 3, NumPy and pefile. Prepare [the isolated speech clips](editions.md) and keep the frozen runtime from this build in `work/desktop-runtime.json`.

```bash
python3 -B tools/desktop/test-offline.py
python3 tools/desktop/offline.py win plan
python3 tools/desktop/offline.py linux plan
```

The first command checks the routes without launching the game. The plans print commands for two terminals. Follow the Windows plan first, then Linux, with one application at a time. Use the same scheduling prefix in both terminals to reproduce the CPU allocation on this host, `taskset -c 10,11 nice -n 10`. Start `fresh` in terminal A and leave it running. In terminal B capture the chooser and check the screenshots in `work/parity/editions/v1.1.1/<target>/shots` between steps. Extra actions can be sent with commands such as `python3 tools/desktop/offline.py win play wait:1800 shot:status`. Use a new label per capture. The routes use absolute coordinates on the dedicated 1280 × 900 displays. The plans cover the main path. To reproduce the additional keypad, horse and wardrobe checks, use the actions in each platform’s [recorded sequence](../evidence/desktop/v1.1.1/offline.json) with the same target’s `play` command, stopping at screenshots to adjust the walk and direction. An `audio` step starts a monitor in another terminal before issuing those controls. Allow for slower loads on other systems.

Each first launch extracts the verified release archive to an unused directory, with a blank home, a private Wine prefix on Windows, an Xvfb display (:946 for Wine, :947 for Linux) and a private audio sink. Only that sink’s output monitor is recorded. Bubblewrap mounts the game read-only, hides the personal home, checkout and discs, and isolates the application on loopback. The app receives no command-line options. The close command requests Alt+F4 for Wine and WM_DELETE_WINDOW for Linux. Wait for a zero exit status before launching `resume` in the same private home. The driver rechecks the full extracted runtime and application before resuming. After both relaunches have closed, run `python3 tools/desktop/offline.py report` to validate the results and collect the screenshots. Raw recordings, profiles and application logs remain private.

For a second, independent opening at the default resolution, run `python3 tools/desktop/offline.py --repeat win plan` and the corresponding `--repeat linux plan`. Follow those plans sequentially with the same CPU allocation in both terminals. These runs extract the same downloads under `work/parity/editions/v1.1.1-replay`, use fresh homes and separate monitor names, then close after the introduction sample. Run `python3 tools/desktop/offline.py --repeat report` to check the original and repeat package identities, recordings, screenshots and normal exits. To include the horse cue comparisons in the primary report, set `VGMSTREAM` to the path of vgmstream-cli when running the primary report command. This requires the original purple disc sound banks.

### Release 1.1.1 gameplay and recovery

The [input, exit and recording log](../evidence/desktop/v1.1.1/offline.json) covers 259 actions on Windows under Wine 11.23 Staging and 274 on native Linux. Both extracted x86-64 applications reported 1.1.1 in app.asar. Windows PE FileVersion was 1.1.1 and ProductVersion was 1.1.1.0. All four launches exposed just loopback and exited with status 0. No disc, additional data or configuration was requested. Both checks used the actual keyboard and mouse paths through X11 events on private displays. Neither used the browser QA interface.

| Check | Windows under Wine | Native Linux |
| --- | --- | --- |
| First launch, Pentium III | [German chooser](../evidence/desktop/v1.1.1/win/chooser.webp), [Liv](../evidence/desktop/v1.1.1/win/name.webp), [intro](../evidence/desktop/v1.1.1/win/intro.webp), [walk](../evidence/desktop/v1.1.1/win/walk.webp) | [UK chooser](../evidence/desktop/v1.1.1/linux/chooser.webp), [Liv](../evidence/desktop/v1.1.1/linux/name.webp), [intro](../evidence/desktop/v1.1.1/linux/intro.webp), [walk](../evidence/desktop/v1.1.1/linux/walk.webp) |
| Auto 1×, fixed 360p, 0.75×, scale reset | [1144 × 734](../evidence/desktop/v1.1.1/win/native-settings.webp), [561 × 360](../evidence/desktop/v1.1.1/win/preset.webp), [421 × 270](../evidence/desktop/v1.1.1/win/scale-actual.webp), [561 × 360](../evidence/desktop/v1.1.1/win/scale-reset.webp) | [1152 × 768](../evidence/desktop/v1.1.1/linux/native-settings.webp), [540 × 360](../evidence/desktop/v1.1.1/linux/preset.webp), [405 × 270](../evidence/desktop/v1.1.1/linux/scale-actual.webp), [540 × 360](../evidence/desktop/v1.1.1/linux/scale-reset.webp) |
| Close from bedroom, reopen, restore F9 control and check 360p at 0.5× | [Hidden](../evidence/desktop/v1.1.1/win/cog-persisted.webp), [shown](../evidence/desktop/v1.1.1/win/cog-shown.webp), [281 × 180](../evidence/desktop/v1.1.1/win/audio-base-persisted.webp) | [Hidden](../evidence/desktop/v1.1.1/linux/cog-persisted.webp), [shown](../evidence/desktop/v1.1.1/linux/cog-shown.webp), [270 × 180](../evidence/desktop/v1.1.1/linux/audio-base-persisted.webp) |
| Restore Liv#1 and interact | [Notebook](../evidence/desktop/v1.1.1/win/saved.webp), [walk again](../evidence/desktop/v1.1.1/win/continued-walk.webp), [rocking horse](../evidence/desktop/v1.1.1/win/horse-response.webp) | [Notebook](../evidence/desktop/v1.1.1/linux/saved.webp), [walk again](../evidence/desktop/v1.1.1/linux/continued-walk.webp), [rocking horse](../evidence/desktop/v1.1.1/linux/horse-response.webp) |
| Standard edition, open wardrobe, pause and resume with keypad Enter | [German Noa](../evidence/desktop/v1.1.1/win/standard-name.webp), [left door open](../evidence/desktop/v1.1.1/win/wardrobe-action.webp), [pause](../evidence/desktop/v1.1.1/win/door-pause.webp), [still open](../evidence/desktop/v1.1.1/win/door-resume.webp) | [UK Noa](../evidence/desktop/v1.1.1/linux/standard-name.webp), [right door open](../evidence/desktop/v1.1.1/linux/wardrobe-action.webp), [pause](../evidence/desktop/v1.1.1/linux/door-pause.webp), [still open](../evidence/desktop/v1.1.1/linux/door-resume.webp) |
| MSAA after returning to Auto 1× | [Choices](../evidence/desktop/v1.1.1/win/door-options.webp), [8×](../evidence/desktop/v1.1.1/win/door-max.webp), [4×](../evidence/desktop/v1.1.1/win/door-mid.webp), [Off](../evidence/desktop/v1.1.1/win/door-off.webp) | [Choices](../evidence/desktop/v1.1.1/linux/door-options.webp), [4×](../evidence/desktop/v1.1.1/linux/door-max.webp), [Off](../evidence/desktop/v1.1.1/linux/door-off.webp) |

2× was disabled on both test displays, and 8× was disabled on Linux. Wine logged the llvmpipe 26.2.8 renderer, missing DRI3 and unavailable Bluetooth and pen services. Linux logged the absent system bus. These messages did not prevent launch, rendering, input, saving or shutdown. Only the four profiles above were played in these desktop sessions. The inventory includes all twelve.

### Release 1.1.1 audio checks

The [primary audio measurements](../evidence/desktop/v1.1.1/offline.json) used a deliberately constrained pair of logical CPUs (10, 11 at nice +10), shared with a stock retail Wine test. The reduced replay after relaunch is called `intro-solo` in the historical driver. It still shared the pair here. The [fresh default replays](../evidence/desktop/v1.1.1/audio-repeat.json) ran one at a time with the other game closed. Each replay used an independent copy of the exact same archive, verified against the frozen manifest. MSAA was Off throughout these opening checks.

Each 76-second capture came from that application's private output monitor. The [PCM check](../tools/desktop/pcm_audit.py) verifies duration and RMS from the hashed 22,050 Hz stereo recording and finds contiguous runs of 220 frames or more (9.98 ms) with both channels exactly zero. A run can cross boundaries between fixed windows. Counts exclude startup and use 10–75 seconds. The speech match compares the full 6.813-second German or 6.675-second English recording with the monitor's volume envelope, testing both expected clips and French and US English controls. The matched time is approximate.

| Device, CPU condition | Resolution | RMS dBFS | Voice match | Start in seconds | Silent runs | Inside voice |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| Wine, shared | [Auto 1×](../evidence/desktop/v1.1.1/win/intro-native.webp) | −27.54 | 0.7178 | 48.799 | 8 | 2 |
| Wine, shared | [360p 0.5×](../evidence/desktop/v1.1.1/win/intro-solo.webp) | −27.46 | 0.9004 | 48.914 | 2 | 0 |
| Wine, exclusive pair | [Auto 1×](../evidence/desktop/v1.1.1/win/repeat/native-settings.webp) | −27.28 | 0.9312 | 47.133 | 0 | 0 |
| Linux, shared | [Auto 1×](../evidence/desktop/v1.1.1/linux/intro-native.webp) | −30.38 | 0.9506 | 53.633 | 5 | 0 |
| Linux, shared | [360p 0.5×](../evidence/desktop/v1.1.1/linux/intro-solo.webp) | −30.12 | 0.9436 | 52.730 | 0 | 0 |
| Linux, exclusive pair | [Auto 1×](../evidence/desktop/v1.1.1/linux/repeat/native-settings.webp) | −30.27 | 0.9493 | 53.199 | 0 | 0 |

Under shared load, Windows had 14.6–25.4 ms gaps at default resolution. At 52.113 and 52.132 seconds, there were 14.6 and 15.4 ms gaps where the corresponding regions in the German clip contained signal at approximately −36.72 and −38.54 dBFS. Fixed non-overlapping windows missed both. At reduced resolution, both gaps fell outside the speech sample.

The five shared Linux default gaps lasted 374–689 ms. Comparing 5,512 samples on each side against the reduced replay within two seconds of the same timestamp revealed two inserted pauses. At 15.962 and 48.446 seconds the audio around 475 and 535 ms gaps matched with correlations of 0.98989 or higher on both sides. Those same boundaries in the reduced replay overlapped by only 30 and 31 frames (about 1.4 ms). The other three comparisons were weaker and their precise causes remain undetermined.

With the other test closed, neither [German on Wine](../evidence/desktop/v1.1.1/win/repeat/intro-native.webp) nor [UK English on Linux](../evidence/desktop/v1.1.1/linux/repeat/intro-native.webp) showed any qualifying silence in the 10–75 second interval. The last silent run ended at 0.875 seconds on Wine and 6.592 seconds on Linux, during initial loading. Both repeat launches used loopback alone and closed with status 0. The issue under concurrent heavy CPU load remains a limitation. Available CPU time changed, while the shipped files stayed identical.

During active bedroom play, Wine measured −31.48 dBFS with a 14.8 ms gap at 5.446 seconds. Linux measured −31.65 dBFS with a 10.1 ms zero run at capture start. Both Pentium III horse interactions matched the localized `00400069` recording (0.9696 German, 0.9573 UK), well ahead of `0040006a` (0.2508 and 0.3112). These measurements concern application output through a virtual sound device. They cannot establish latency or quality through physical speakers.

## Release 1.1.0 offline test method

Use the 1.1.0 source and the corresponding archives to repeat these historical checks.

The [release test helper](../tools/parity/editions/release-offline.py) extracts the distributed ZIP or tar.gz into a new private directory under `work/parity/editions/v1.1.0/`. It verifies the archive digest, executable, application metadata in app.asar, four engine families and twelve language profiles against the frozen release inventory. Windows also has PE version fields. Linux's executable is the Electron launcher, with the game version in its packaged application metadata.

Use Fedora with Wine, Xvfb, libX11, libXtst, GCC, Bubblewrap, a PulseAudio-compatible server, FFmpeg, ImageMagick, Python 3, NumPy and pefile. Prepare [the isolated speech clips](editions.md) for the acoustic check. Keep `work/desktop-runtime.json` from the exact release build. Set up two terminals at the project root and define this function in each. The affinity and nice settings were scheduling choices on the test host.

```bash
laura_offline_test() {
  taskset -c 10,11 nice -n 10 python3 tools/parity/editions/release-offline.py "$@"
}
laura_offline_test win fresh
```

The first terminal stays attached until the game exits. In the second terminal use `laura_offline_test win play shot:chooser` after the window appears. The helper accepts X11 key names, optional key durations in milliseconds, waits, pointer clicks and screenshot labels. The optional fourth field in `click:x:y:850` holds the pointer down for 850 milliseconds. For example, `laura_offline_test win play Down Up wait:650 shot:selected` selects German Pentium III on a fresh chooser. Use the timestamps and actions in the report to replay the tested routes, letting each screen finish loading before proceeding. The audio operation runs concurrently with game input and captures only that test sink's monitor.

On the first launch, `laura_offline_test win close` requests Alt+F4. Relaunch with `laura_offline_test win resume`. Repeat independently for `linux`, where close sends WM_DELETE_WINDOW. After both platforms run `laura_offline_test report` to validate the results and copy the screenshots. Each fresh launch requires an unused QA folder. The fresh and resume modes for one target share its extracted package, home and saves. The test scripts keep application logs, raw audio, Wine prefixes and player profiles private.

For the default audio test, select Replay the Introduction. Run `laura_offline_test linux audio intro-native 76` with the matching target, then immediately confirm the menu selection. For the control, choose 360p, 0.5× and MSAA Off and repeat with the label `intro-solo`. For optional comparisons without CPU pinning, the `normal` launch mode requires the previous two successful closes, full affinity and priority zero. It omits the Mesa thread limit. The results below used the restricted pair of processors.

Each launch uses a dedicated Xvfb screen, :946 for Wine and :947 for Linux. Bubblewrap exposes a read-only application tree, system files, a writable test home, one display socket and the sound socket. The network namespace contains only loopback. No source installation, development files, personal home or game disc is mounted. The game receives no launch arguments or test hooks.

## Release 1.1.0 inventory

The [archive checks](../evidence/desktop/v1.1.0/archives.json) verified the same [907-file game payload](../evidence/desktop/v1.1.0/runtime.json), 764,070,044 bytes and twelve edition manifests in all four downloads. Each Mac archive preserves fourteen framework links and fourteen signed Mach-O binaries. The application wrapper hash is identical across targets. These SHA-256 values match the release checksums.

| Target | Archive bytes | SHA-256 |
| --- | ---: | --- |
| win-x64 | 921,287,505 | `0578129cf1bc39a7124836ac429e4aab31265f1b8bad969977091366d7b4915d` |
| linux-x64 | 884,195,799 | `b1a969791ae7742fd079478221f29ca739596f5da204d8bdf694274d3911ddf0` |
| mac-x64 | 886,905,349 | `39f443f730001e48ec299ad39d5d4e3d3246e940cd4719b498d056dca3f428fa` |
| mac-arm64 | 881,821,548 | `25199732bcddea01cb41ec88dd11afcd60fd77663f7cdcf574afdce8eb112af1` |

### Executing the 1.1.0 downloads

I extracted the Windows ZIP and Linux tar.gz into separate empty homes on Fedora. The Windows executable reported file version 1.1.0 and product version 1.1.0.0. Each application archive reported version 1.1.0. Both resolved twelve profiles and four engines under a network namespace that had only loopback.

| Observed on the packaged game | Windows x64 on Wine 11.23 Staging | Linux x64 |
| --- | --- | --- |
| Pentium III opening | [German menu](../evidence/desktop/v1.1.0/win/menu.webp), [notebook](../evidence/desktop/v1.1.0/win/name.webp) | [UK English menu](../evidence/desktop/v1.1.0/linux/menu.webp), [notebook](../evidence/desktop/v1.1.0/linux/name.webp) |
| Play on the Liv slot | [Rocking horse](../evidence/desktop/v1.1.0/win/bedroom.webp), [movement](../evidence/desktop/v1.1.0/win/walk.webp), [pause](../evidence/desktop/v1.1.0/win/pause.webp), [resume](../evidence/desktop/v1.1.0/win/resume.webp) | [Rocking horse](../evidence/desktop/v1.1.0/linux/bedroom-ready.webp), [movement](../evidence/desktop/v1.1.0/linux/walk.webp), [pause](../evidence/desktop/v1.1.0/linux/pause.webp), [resume](../evidence/desktop/v1.1.0/linux/resume.webp) |
| Fixed 360p base and 0.75× multiplier | [421 × 270](../evidence/desktop/v1.1.0/win/scale-actual.webp) | [405 × 270](../evidence/desktop/v1.1.0/linux/scale-actual.webp) |
| Reset to 1× and enable MSAA | [561 × 360](../evidence/desktop/v1.1.0/win/scale-reset.webp), [4×](../evidence/desktop/v1.1.0/win/render.webp) | [540 × 360](../evidence/desktop/v1.1.0/linux/scale-reset.webp), [4×](../evidence/desktop/v1.1.0/linux/render.webp) |
| F9 and holding fullscreen | [Hidden](../evidence/desktop/v1.1.0/win/cog-hidden.webp), [settings](../evidence/desktop/v1.1.0/win/hidden-settings.webp) | [Hidden](../evidence/desktop/v1.1.0/linux/cog-hidden.webp), [settings](../evidence/desktop/v1.1.0/linux/hidden-settings.webp) |
| Separate standard game as Noa | [German notebook](../evidence/desktop/v1.1.0/win/standard-entered.webp), [bedroom](../evidence/desktop/v1.1.0/win/standard-room.webp) | [UK English notebook](../evidence/desktop/v1.1.0/linux/standard-name.webp), [bedroom](../evidence/desktop/v1.1.0/linux/standard-bedroom.webp) |

The [offline run log](../evidence/desktop/v1.1.0/offline.json) includes the package hashes, command line, CPU affinity, network interfaces, timestamped actions, screenshots and audio measurements. Each process started without game arguments and saw only loopback. After normal window close and relaunch, the [Wine chooser](../evidence/desktop/v1.1.0/win/cog-loaded.webp) and [Linux chooser](../evidence/desktop/v1.1.0/linux/cog-persisted.webp) retained the hidden cog. F9 made it visible again on [Windows](../evidence/desktop/v1.1.0/win/cog-visible.webp) and [Linux](../evidence/desktop/v1.1.0/linux/cog-shown.webp). The [German notebook](../evidence/desktop/v1.1.0/win/saved.webp) and [English notebook](../evidence/desktop/v1.1.0/linux/saved.webp) each showed Liv#1. I opened the saved game and moved again in [Wine](../evidence/desktop/v1.1.0/win/continued-walk.webp) and on [Linux](../evidence/desktop/v1.1.0/linux/continued-walk.webp). Both Windows launches closed with Alt+F4 and both Linux launches with WM_DELETE_WINDOW. All four exits returned zero.

The log keeps early timed captures even when the expected screen had yet to appear. The first Wine relaunch image was black during startup. The next showed the chooser with the cog hidden. F9 after loading made the cog visible. On Linux the first bedroom image caught the camera transition, and the next showed the rocking horse. Wine logged setup, Bluetooth and OLE service errors, and selected llvmpipe 26.2.8. Linux logged the unavailable desktop bus, a failed GPU process during initialization and a readback stall. Neither package required a user-supplied game file or a connection to an outside service.

### Sound regression and retest

The [superseded release candidate](../evidence/desktop/v1.1.0/before-queue-sound.json) used payload manifest `807093b58d9be4590457b889f7bd8a553f25164dcb460a88e8e76289b4e0a69f`. Both desktop games shared two logical processors, nice +10, with software rendering on Xvfb. The first pair of opening recordings contained gaps at the default automatic size and failed the whole-phrase speech comparison. The issue also appeared in a solo Linux replay at the same size.

For the comparison below I selected Replay the Introduction and started recording just before confirming it. Each replay ran alone on the same pair of processors with MSAA off. I checked the full 6.7 s English or 6.8 s German reference against the capture and against the other language controls. Independently I counted 220-frame windows of entirely zero samples on **both** channels between 42 and 53 seconds. This excludes the initial level load. For successful identifications the log also covers the whole located phrase at its individual start time.

| Solo replay before frame pacing | Output size | Correlation with expected reference | Entirely silent windows |
| --- | ---: | ---: | ---: |
| Linux, automatic 1× | 1152 × 768 | 0.3324, no match | 568 of 1,102 |
| Linux, 360p at 0.5× | 270 × 180 | 0.9238 at 42.853 s | 0 of 1,102 |
| Wine, 360p at 0.5× | 281 × 180 | 0.9613 at 50.326 s | 0 of 1,102 |

In that candidate the default-size Linux window crossed between signal and complete silence 50 times. Reducing the render size restored continuous audio in this window. The next candidate added a [presentation queue](../source/render/queue.js) to limit the backlog on a slow rendering device. Its payload manifest was `87e7a998ebfb218e9c4694b1b8064fdd32baccfc5b0e13719604864cad9ef6a6`.

The [intermediate sound measurements](../evidence/desktop/v1.1.0/queue-tests.json) cover that second package and four private Linux copies made by the [diagnostic helper](../tools/parity/editions/queue-probe.py). Each test ran alone with automatic resolution, 1× scale and MSAA off.

| Candidate or private experiment | Expected speech correlation | Entirely silent windows |
| --- | ---: | ---: |
| Wine, presentation queue | 0.9440 | 0 of 1,102 |
| Linux, presentation queue | 0.2989 | 367 of 1,102 |
| Linux, wait up to 1,200 ms for rendering | 0.3300 | 436 of 1,102 |
| Linux, omit late intro frames | 0.3585 | 376 of 1,102 |
| Linux, let delayed mixer callbacks catch up and increase the audio reserve | 0.5880 | 110 of 1,102 |
| Linux, also deliver overdue buffer completions together in playback order | 0.9468 | 0 of 1,102 |

The private frame omission test reported ANGLE with SwiftShader. Its mixer supplied nonzero audio buffers with gaps in the scheduled starts. The last experiment kept the original presentation queue and changed the mixer and playback scheduling. Across the minute from 45 to 105 seconds on its diagnostic clock, no scheduled gaps were recorded. The private sink also had no complete 220-frame windows of silence from 10 to 75 seconds into the recorded replay, including the English speech beginning at 53.758 seconds. Only the diagnostic copies contained the probe that logged buffer timings.

The [distributed 1.1.0 payload](../evidence/desktop/v1.1.0/runtime.json) has manifest SHA-256 `1babb4b899d999d7ac42496b2686a4165959eb5beb4395ad0e45886b5b60776e`. It includes [ordered mixer callbacks](../source/host/audio.js) and an [adaptive playback reserve](../source/web/playback.js). On the unchanged downloads both default replays ran separately, after each application showed its own automatic size with MSAA off.

| Released download | Output size | Reference match | Entirely silent windows, 10–75 seconds |
| --- | ---: | ---: | ---: |
| [Linux, UK English](../evidence/desktop/v1.1.0/linux/intro-native.webp) | [1152 × 768](../evidence/desktop/v1.1.0/linux/native-settings.webp) | 0.9432 at 54.317 s | 0 of 6,514 |
| [Wine, German](../evidence/desktop/v1.1.0/win/intro-native.webp) | [1144 × 734](../evidence/desktop/v1.1.0/win/native-settings.webp) | 0.9444 at 47.946 s | 0 of 6,514 |
| [Linux, UK English control](../evidence/desktop/v1.1.0/linux/intro-solo.webp) | [270 × 180](../evidence/desktop/v1.1.0/linux/audio-base.webp) | 0.9463 at 53.354 s | 0 of 6,514 |
| [Wine, German control](../evidence/desktop/v1.1.0/win/intro-solo.webp) | [281 × 180](../evidence/desktop/v1.1.0/win/audio-base.webp) | 0.9063 at 48.051 s | 0 of 6,514 |

The reduced-size controls ran after relaunch. Their recordings were staggered and the sessions overlapped. All four recordings passed the test for the expected language, with a correlation above 0.6 and a margin above 0.1 over the strongest competing clip. No fully silent 220-frame windows appeared during the 42–53 second comparison interval or across the matched phrases. The 14-second bedroom recordings included walking, opening the pause menu and resuming play. The RMS levels were −31.53 dBFS on Linux and −30.98 dBFS in Wine. The tests measure the signal reaching the private output device. Shorter glitches and output on other hardware remain unverified.

The older 1.0.0 helper also used Xvfb and Bubblewrap. Its Wine log showed the same llvmpipe version and its Linux log showed the same initial GPU failure. That helper did not set a two-CPU affinity, a nice level or a two-thread Mesa limit. It did not record its actual affinity. The difference in audio results therefore cannot by itself establish a change in game behavior between releases.

## Release 1.0.0 inventory

[Archive checks](../evidence/desktop/archives.json) verified the same [701 runtime files](../evidence/desktop/runtime.json), 633,169,946 bytes and nine locale manifests in all four downloads. Both Mac archives preserve 14 framework links and 14 signed Mach-O binaries each. The four application wrappers have the same SHA-256 digest. The following hashes also appear in SHA256SUMS.txt.

| Target | Archive bytes | SHA-256 |
| --- | ---: | --- |
| win-x64 | 791,755,233 | `09d11ed7f5cddc27f7078d8733186b8e9ebec1489ef18d602aac53cba4123489` |
| linux-x64 | 754,665,450 | `e671bded560f1a4d246419aaaae2fa0be96648478f4e6f963b095de2ee06f12f` |
| mac-x64 | 757,328,974 | `e0b1c307ec9c8cf78b8225fef131f1a8349e5ae5813bbf9d20164ed5b875bdf3` |
| mac-arm64 | 752,245,171 | `92868565fdf360a9f878a3f94418341b951d0ed2532d683b37b9faa270e44d27` |

### Reproduce the historical 1.0.0 tests

Use the 1.0.0 source and archived downloads for these commands. The newer release has a different chooser and a dedicated test directory.

The test host uses Fedora 45, Wine 11.23 Staging, Bubblewrap, Xvfb, libX11, libXtst, a PulseAudio-compatible server, Python 3, NumPy, FFmpeg and ImageMagick. The test scripts use dedicated displays :791 (Wine) and :790 (Linux), a private game audio sink for each session, a new HOME and an empty Wine prefix for Windows. Bubblewrap exposes a read-only copy of the **extracted release archive**, system files, a dedicated writable home and the display and sound sockets. Only the loopback interface exists inside. There is no checkout, personal data or original installation available to the game. The Windows application command inside this environment is `wine /game/Lauras-Happy-Adventures.exe`. The Linux command is `/game/lauras-happy-adventures`. Neither executable receives test arguments.

```bash
gcc -Wall -o work/desktop-close tools/desktop/close-x11.c -lX11
bash tools/desktop/smoke win fresh >work/desktop-win.log 2>&1
# After closing the game, reuse the same extracted package and isolated home
bash tools/desktop/smoke win resume >work/desktop-win-relaunch.log 2>&1
# Repeat independently for native Linux
bash tools/desktop/smoke linux fresh >work/desktop-linux.log 2>&1
bash tools/desktop/smoke linux resume >work/desktop-linux-relaunch.log 2>&1
```

The fresh mode checks the artifact digest before extracting. It refuses to overwrite a previous test. To repeat from a new home, move the corresponding work/desktop-qa/win or linux directory aside first. These directories contain private profiles and raw captures.

Use another terminal for input. Inspect each image in work/desktop-qa/$platform before continuing. Adjust waits according to the displayed scene. For sound comparison first run the [retail sample extraction](editions.md). Only the game sink is recorded.

```bash
platform=win  # or linux
checkpoint() { bash tools/desktop/checkpoint "$platform" "$@"; }
checkpoint chooser
checkpoint menu Down Down Return wait:7000
checkpoint name Return wait:1700 Return wait:1700 t e s t
python3 tools/desktop/check-audio.py "$platform" intro &
capture=$!
checkpoint intro Return wait:15000
wait "$capture"
checkpoint bedroom e wait:9000
# Navigate using the wardrobe route in original.md
checkpoint turn Down:550 Left:420 Up:730
checkpoint approach Left:680 Up:2700
checkpoint open Up:1300 wait:400 space wait:1400
python3 tools/desktop/check-audio.py "$platform" bedroom
checkpoint pause Escape wait:650
checkpoint resume Return wait:700
if [[ "$platform" == win ]]; then
  DISPLAY=:791 python3 tools/retail/input.py Alt_L+F4
else
  DISPLAY=:790 work/desktop-close
fi
# After restarting the smoke script in resume mode
checkpoint saved Down Down Return wait:7000 Return wait:1800
checkpoint loaded Down Return wait:8000
```

The keys above are a starting route. Use the [retail screenshots](original.md) for precise positioning, particularly when a diamond line interrupts movement. Space opens the wardrobe when Laura faces the doors at close range. At relaunch, Play shows the named slot with its bedroom thumbnail. Down moves from New Game to the first saved slot. The save returns to the bedroom checkpoint. It need not preserve a transient door animation.

### Release 1.0.0 observations on 15 December 2026

[Offline report](../evidence/desktop/offline.json) records the artifact hashes, commands, timestamps, network interfaces, inputs, isolated audio measurements and exit status. This used the final ZIP in Wine and the final tar.gz on native Linux. Both tested the UK route with an empty game profile. All nine options appeared in both choosers. The SHA checks cover every edition and all engine variants. This desktop route only exercises the selected language live.

| Checkpoint | Windows x64 under Wine | Native Linux x64 |
| --- | --- | --- |
| First launch | [Chooser](../evidence/desktop/win/chooser.webp) · [Menu](../evidence/desktop/win/menu.webp) · [Test](../evidence/desktop/win/name.webp) | [Chooser](../evidence/desktop/linux/chooser.webp) · [Menu](../evidence/desktop/linux/menu.webp) · [Test](../evidence/desktop/linux/name.webp) |
| Transition and input | [Intro](../evidence/desktop/win/intro.webp) · [Bedroom](../evidence/desktop/win/bedroom.webp) · [Turn](../evidence/desktop/win/turn.webp) | [Intro](../evidence/desktop/linux/intro.webp) · [Bedroom](../evidence/desktop/linux/bedroom.webp) · [Turn](../evidence/desktop/linux/turn.webp) |
| Wardrobe | [Open](../evidence/desktop/win/open.webp) · [Pause](../evidence/desktop/win/pause.webp) · [Resume](../evidence/desktop/win/resume.webp) | [Open](../evidence/desktop/linux/open.webp) · [Pause](../evidence/desktop/linux/pause.webp) · [Resume](../evidence/desktop/linux/resume.webp) |
| Relaunch | [Saved slot](../evidence/desktop/win/saved.webp) · [Loaded](../evidence/desktop/win/loaded.webp) | [Saved slot](../evidence/desktop/linux/saved.webp) · [Loaded](../evidence/desktop/linux/loaded.webp) |

The two launches reached the menu, accepted the complete profile name Test and entered the animated town. Audio captured on separate game-only sinks matched the retail UK opening speech at 49.103 s in Wine (0.9239 correlation) and 49.308 s on Linux (0.9318). The normalized envelope method and retail comparison are in [original.md](original.md). After this cue, E skipped the remaining introduction. Both programs loaded the bedroom. Bedroom audio peaks were −10.47 dBFS and −7.84 dBFS respectively. Those figures measure the mix and do not identify a particular wardrobe effect.

Arrow keys moved and turned Laura. At the wardrobe, Space opened the right side showing the clothes. Linux also opened the left side showing the blue ball and red top seen in the retail run. The two sides depend on position. Escape brought up Resume Game and Enter continued with the same open doors. The first sessions closed with status 0 via Alt+F4 in Wine and an ordinary window close request on Linux.

Both relaunches presented the same named Test#1 slot and its bedroom thumbnail. Selecting the slot returned Laura to the bedroom checkpoint by the window. Following the route again in Wine, Laura [opened the left side](../evidence/desktop/win/loaded-near.webp) with the same blue ball and red top as in the original. The relaunches also exited with status 0. Run `python3 tools/desktop/report.py` after both runs to collect the selected screenshots, measurements and redacted record. The raw traces and profiles remain private.

### Issue log and retests

| Observation and reproduction | Change and result |
| --- | --- |
| Early Electron launch on Xvfb could open the chooser but could not obtain a WebGL 2 context when selecting a language. | The self-contained wrapper allows its bundled software renderer on machines with no compatible driver. Wine selects SwiftShader automatically. Navigation stays restricted to the game. Both released packages rendered the menu, intro and bedroom in the isolated runs without command-line switches. |
| In the development builds, typing test during active New Game speech could produce Tst because E was consumed as a skip. | The host now preserves typing while editing a name. The final Windows ZIP and Linux tar.gz accepted Test while speech was active and restored Test#1 on restart. |
| The isolated Wine environment reported unavailable OLE and pen services, DRI3 warnings and unsupported network notifications. Linux reported no system D-Bus and a transient GPU initialization error on Xvfb. | All four launches reached playable 3D with sound and input using the included software path. These OS diagnostics persisted in the restricted environment. They caused no visible failure on the checked route. This exercise cannot establish hardware-accelerated Windows performance or pen support. |
