# Offline desktop builds

## Play

Download the archive for your system and extract it in full. Keep the executable and the other extracted files together. Open the following item and choose a language.

| Download | Open |
| --- | --- |
| Windows x64 ZIP | Lauras-Happy-Adventures.exe |
| Linux x64 tar.gz | lauras-happy-adventures inside the extracted folder |
| macOS Intel ZIP | Laura's Happy Adventures.app |
| macOS Apple silicon ZIP | Laura's Happy Adventures.app |

The language screen includes Nederlands, English (UK), English (US), Français, Deutsch, Italiano, Español, Português (Brasil) and Português (Portugal). [Edition notes](editions.md) describe the distinct regional recordings and the duplicate hardware variants. The game files, graphics and sound are included. No disc, game installation, media import, network account, external server or separately installed browser is needed.

Windows is unsigned. Both macOS builds are signed ad hoc and declare macOS 13.0 as their minimum version. They lack Developer ID signing and notarization. OS security checks may warn or block opening a download. Linux retains the Chromium sandbox and needs a desktop system with its usual libraries and sandbox support. Native Windows and macOS hardware were unavailable for testing.

## Release 1.0.0 inventory

[Archive checks](../evidence/desktop/archives.json) verified the same [701 runtime files](../evidence/desktop/runtime.json), 633,169,946 bytes and nine locale manifests in all four downloads. Both Mac archives preserve 14 framework links and 14 signed Mach-O binaries each. The four application wrappers have the same SHA-256 digest. The following hashes also appear in SHA256SUMS.txt.

| Target | Archive bytes | SHA-256 |
| --- | ---: | --- |
| win-x64 | 791,755,233 | `09d11ed7f5cddc27f7078d8733186b8e9ebec1489ef18d602aac53cba4123489` |
| linux-x64 | 754,665,450 | `e671bded560f1a4d246419aaaae2fa0be96648478f4e6f963b095de2ee06f12f` |
| mac-x64 | 757,328,974 | `e0b1c307ec9c8cf78b8225fef131f1a8349e5ae5813bbf9d20164ed5b875bdf3` |
| mac-arm64 | 752,245,171 | `92868565fdf360a9f878a3f94418341b951d0ed2532d683b37b9faa270e44d27` |

## Build from the project root

Use a restored checkout and the main project's normal compilation prerequisites. The desktop steps use x86-64 Linux, Node 24, npm, Python 3.11 or later, GNU coreutils, ImageMagick 7, Wine and an available display. The first dependency install and platform builds need the npm and Electron downloads, or populated caches. Electron 45.3.2 and electron-builder 26.18.0 are pinned separately in [desktop/package-lock.json](../desktop/package-lock.json). The macOS step uses the checksum-pinned Linux rcodesign 0.29.0 archive fetched by [fetch-codesign.py](../tools/desktop/fetch-codesign.py). No distribution credentials are required.

```bash
npm ci
npm run build
npm --prefix desktop ci --prefer-offline --no-audit --no-fund
npm --prefix desktop test
npm --prefix desktop run package
(cd release/1.0.0 && sha256sum --check SHA256SUMS.txt)
```

If the browser release candidate already exists in dist, run only the desktop commands and checksum check against that exact build. To inspect unpacked outputs without creating release archives, append `-- --dir` to the package command. To rebuild one platform privately, append `-- --win`, `-- --linux`, `-- --mac --x64` or `-- --mac --arm64`. Only a full build stages all four archives together under release/1.0.0. The optional `--reuse` argument verifies and reuses an existing frozen runtime. No command here publishes to a remote.

The [build script](../tools/desktop/build.mjs) follows the local Barbie Paardrijclub packaging approach. It freezes the browser output in work/desktop-runtime, hashes every file and checks that all nine language profiles resolve to the right [WebAssembly families](engines.md), compressed game blocks and virtual file ranges. It verifies the byte ranges and compares dist before staging the release. The wrapper is packaged in app.asar. Its only code is main.mjs, protocol.mjs and wine.mjs. The runtime sits outside that archive in resources/game/playmobil_laura. Icons are sampled from the original Laura icon.

Each afterPack check verifies the wrapper against its source and every game file against the frozen manifest. On macOS, signing includes the helper apps. Independent checks verify Mach-O code pages, special slots, JIT entitlements, nested code references and resource seals. These are structural checks on Linux. Gatekeeper trust was not tested. The Linux builder passes an open directory handle to the macOS packager because its shell path validator rejects the apostrophe in the project name.

[archives.py](../tools/desktop/archives.py) writes ZIP and tar.gz files with compression level 4, preserving framework symlinks and Unix executable bits. It reads all archive members, checks CRCs, file hashes, wrapper equality, executable architecture, signed binaries, bundle metadata and icon bytes. It rejects missing or extra entries. Run `python3 tools/desktop/archives.py` to recheck the locally built archives against the staged files. SHA256SUMS.txt covers the exact distributed archives. Timestamps can differ on a new build.

## Offline execution and saves

Electron opens the chooser at laura://game/playmobil_laura/ using a standard secure local scheme. [The handler](../desktop/protocol.mjs) supports GET, HEAD and byte ranges, including 206 and 416 responses. MIME types include application/wasm. The game performs its own gzip decoding of prefetch bundles, so the handler delivers those bytes unchanged. The renderer is sandboxed with context isolation and no Node integration. Remote browsing, new windows, file access through the protocol, traversal outside the game path and arbitrary downloads are blocked.

On Wine the wrapper detects the Wine environment automatically and serves the same responses on 127.0.0.1 port 39741. Only loopback requests to the expected host and local game tree are accepted. The fixed origin keeps saves stable across launches. This port needs to be free while a Wine session starts. Native Linux does not open a listening socket. Local storage and IndexedDB live in the per-user Laura's Happy Adventures application data directory. Closing the window requests the game's regular save and flush sequence before shutdown. Saves belong to the selected language and profile.

## Reproduce the offline tests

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

## Observations on 15 December 2026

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
