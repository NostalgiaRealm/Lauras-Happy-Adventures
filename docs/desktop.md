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

F9 hides or shows the cogwheel. If it is hidden, hold the fullscreen button for just over half a second or press R3 on a controller to open settings. The controller's directions select and change options. A activates a selection and B closes the panel. The cogwheel preference is remembered on the device.

Windows is unsigned. Both macOS builds are signed ad hoc and declare macOS 13.0 as their minimum version. They lack Developer ID signing and notarization. OS security checks may warn or block opening a download. Linux retains the Chromium sandbox and needs a desktop system with its usual libraries and sandbox support. Native Windows and macOS hardware were unavailable for testing.

## Build from the project root

Use a restored checkout and the main project's normal compilation prerequisites. The desktop steps use x86-64 Linux, Node 24, npm, Python 3.11 or later, GNU coreutils, ImageMagick 7, Wine and an available display. The first dependency install and platform builds need the npm and Electron downloads, or populated caches. Electron 45.3.2 and electron-builder 26.18.0 are pinned separately in [desktop/package-lock.json](../desktop/package-lock.json). The macOS step uses the checksum-pinned Linux rcodesign 0.29.0 archive fetched by [fetch-codesign.py](../tools/desktop/fetch-codesign.py). No distribution credentials are required.

```bash
npm ci
npm run build
npm --prefix desktop ci --prefer-offline --no-audit --no-fund
npm --prefix desktop test
npm --prefix desktop run package
(cd release/1.1.0 && sha256sum --check SHA256SUMS.txt)
```

If the browser release candidate already exists in dist, run only the desktop commands and checksum check against that exact build. To inspect unpacked outputs without creating release archives, append `-- --dir` to the package command. To rebuild one platform privately, append `-- --win`, `-- --linux`, `-- --mac --x64` or `-- --mac --arm64`. Only a full build stages all four archives together under release/1.1.0. The optional `--reuse` argument verifies and reuses an existing frozen runtime. No command here publishes to a remote.

The [build script](../tools/desktop/build.mjs) follows the local Barbie Paardrijclub packaging approach. It freezes the browser output in work/desktop-runtime, hashes every file and checks that all twelve language profiles resolve to the right [WebAssembly families](engines.md), compressed game blocks and virtual file ranges. It verifies the byte ranges and compares dist before staging the release. The wrapper is packaged in app.asar. Its only code is main.mjs, protocol.mjs and wine.mjs. The runtime sits outside that archive in resources/game/playmobil_laura. Icons are sampled from the original Laura icon.

Each afterPack check verifies the wrapper against its source and every game file against the frozen manifest. On macOS, signing includes the helper apps. Independent checks verify Mach-O code pages, special slots, JIT entitlements, nested code references and resource seals. These are structural checks on Linux. Gatekeeper trust was not tested. The Linux builder passes an open directory handle to the macOS packager because its shell path validator rejects the apostrophe in the project name.

[archives.py](../tools/desktop/archives.py) writes ZIP and tar.gz files with compression level 4, preserving framework symlinks and Unix executable bits. It reads all archive members, checks CRCs, file hashes, wrapper equality, executable architecture, signed binaries, bundle metadata and icon bytes. It rejects missing or extra entries. Run `python3 tools/desktop/archives.py` to recheck the locally built archives against the staged files. SHA256SUMS.txt covers the exact distributed archives. Timestamps can differ on a new build.

## Offline execution and saves

Electron opens the chooser at laura://game/playmobil_laura/ using a standard secure local scheme. [The handler](../desktop/protocol.mjs) supports GET, HEAD and byte ranges, including 206 and 416 responses. MIME types include application/wasm. The game performs its own gzip decoding of prefetch bundles, so the handler delivers those bytes unchanged. The renderer is sandboxed with context isolation and no Node integration. Remote browsing, new windows, file access through the protocol, traversal outside the game path and arbitrary downloads are blocked.

On Wine the wrapper detects the Wine environment automatically and serves the same responses on 127.0.0.1 port 39741. Only loopback requests to the expected host and local game tree are accepted. The fixed origin keeps saves stable across launches. This port needs to be free while a Wine session starts. Native Linux does not open a listening socket. Local storage and IndexedDB live in the per-user Laura's Happy Adventures application data directory. Closing the window requests the game's regular save and flush sequence before shutdown. Saves belong to the selected language and profile.

## Release 1.1.0 offline test method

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
