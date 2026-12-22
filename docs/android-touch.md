# Android touch route

## 1.1.3 UK Pentium III check

The [Android records](../evidence/checks/v1.1.3/android/) come from two disposable devices running Android 16 and Chrome 134.0.6998.135 with two virtual CPUs, 4 GiB RAM, host graphics and audio disabled. The driver used Chrome touch events at measured DOM targets and injected the F9 key. All twelve choices fit in portrait and landscape. All saved reports passed checks for overlap and clipping. These runs cover controls on an emulator. They exclude loading comparisons.

In the first profile I disabled **Show skip button**. One tap dismissed the first notebook line with F9 active. Typing AVA, rotating, hiding the keyboard and showing it again [preserved the text](../evidence/checks/v1.1.3/android/name-restored.png). Holding two fingers through the [intro](../evidence/checks/v1.1.3/android/clean-intro.json) [restored the toolbar](../evidence/checks/v1.1.3/android/controls-restored.json) while the same intro was still playing. A separate tap skipped to the bedroom. F9 hid the enabled counter and controls. The hold restored them again.

| Screen | CSS pixels | Internal 3D dimensions at 1.5× |
| --- | --- | --- |
| Portrait | 360 × 696 | 1080 × 2088 |
| Landscape | 800 × 256 | 2400 × 768 |
| Fullscreen portrait | 360 × 800 | 1080 × 2400 |
| Fullscreen landscape | 800 × 360 | 2400 × 1080 |

The scale change preserved the position and control rectangles. Walking changed Y from −1.355 to −2.008. The bag opened and closed. The simultaneous Run and stick inputs released both keys. As in the [earlier Lumina check](#why-pause-waited-for-lumina), the first pause during her sequence stayed in state 9. The next press entered state 15 and Back resumed play. Returning Home, reloading and choosing the same edition kept the counter on, the [skip button off and the scale at 1.5×](../evidence/checks/v1.1.3/android/post-title.json). A long press on fullscreen recovered the hidden cog. Reset returned to 720 × 1392.

The first emulator process terminated after these checks, before the next button test completed. The cause was undetermined. In a separate fresh device I checked the initial on state, turned the setting off and on, then tapped the [visible button](../evidence/checks/v1.1.3/android/skip-enabled.png). The [notebook remained open with the line dismissed](../evidence/checks/v1.1.3/android/skip-tapped.json). The second device recorded no Android crash log.

Use the [driver](../tools/checks/android-touch.mjs) with the private environment below. Apply `skip-option:off` in the menu, use `F9` to hide or restore the controls and use `restore-controls` while hidden to exercise the two-finger hold. Repeat with `skip-option:on`, `ok until:19 until:voice` and `skip until:silent`. Audit the retained reports with `python3 tools/checks/android-scale.py evidence/checks/v1.1.3/android`.

## 1.1.2 UK Pentium III check

On a disposable Android 16 AVD, Chrome 134.0.6998.135 ran the Asyncify build. This test used two virtual CPUs, 4 GiB RAM and the host Radeon GPU. The [capture records](../evidence/checks/v1.1.2/android/) include the visible control rectangles, hit tests at their centers and actual render sizes. Run `python3 tools/checks/android-scale.py evidence/checks/v1.1.2/android` to audit them.

All twelve choices fit in portrait and landscape. I selected UK Pentium III, skipped notebook speech, entered AVA with the touch keyboard and rotated before confirming the name. The intro advanced to the bedroom. Show FPS counter started off and could be enabled from the settings panel. Raising the scale from 1× to 1.5× left Laura and the touch controls in place. The viewport and 3D buffers changed as follows.

| Chrome window | At 1× | Actual at 1.5× |
| --- | --- | --- |
| Portrait | 720 × 1440 | 1080 × 2160 |
| Landscape | 1600 × 560 | 2400 × 840 |
| [Fullscreen landscape](../evidence/checks/v1.1.2/android/room-full.png) | 1600 × 720 | 2400 × 1080 |
| [Fullscreen portrait](../evidence/checks/v1.1.2/android/room-full-portrait.png) | 720 × 1600 | 1080 × 2400 |

The stick moved Laura, the bag opened in state 37 and closed in state 9, and holding Run and the stick together sent scan codes 42 and 200. Neither remained held after release. Pause and Back moved between states 15 and 9. Returning to the chooser and reloading kept the counter and scale. The cogwheel could be hidden and recovered with a long fullscreen press. Reset restored 720 × 1440 and the counter could be turned off separately.

### Why Pause waited for Lumina

After running towards the chalkboard and rotating, a pause tap left the game in state 9. Both Android trials showed the diamond approaching Laura. The [pre-speech image](../evidence/checks/v1.1.2/android/room-full-portrait.png) has no skip button yet. The [repeat tap](../evidence/checks/v1.1.2/android/pause-confirmed.json) worked after the conversation.

The [input replay](../tools/checks/diamond-pause.mjs) starts a new UK Pentium III player, walks towards Lumina, rotates and taps the same controls. It records player behavior and the original program's two permission flags without changing the guest. The [Chrome replay trace](../evidence/checks/v1.1.2/diamond-pause/result.json) shows that the Pause tap reached the worker at 21,337 ms. Laura's automatic conversation rule 49 had already switched off both Escape and saving, even though speech only started at 23,265 ms. This is the `DisableSaveGameAndEscMenu` call at `fix:1100+01b144`. The P3 program stores the Escape flag at `0x5df610` and the separate save flag at `0x5e013c`.

The original program restored both flags when the conversation ended at 30,696 ms. The same Pause tap arrived at 31,252 ms, entered state 15 and Back returned to 9. No pending pause or other action fired on release. The game retains this deliberate lock during the sequence.

## Earlier standard edition check

## Reproduction

The touch run used Android Emulator 37.2.13.0 with a fresh Medium Phone API 36.1 Play Store x86_64 device, 4 cores, 4 GiB, host graphics, Vulkan disabled, 720 × 1600 at 320 dpi. It ran Android Chrome 134.0.6998.135 on the WebAssembly Asyncify path. This covers touch handling and the browser UI on an emulator. It does not measure phone hardware or speaker output. The emulator ran with audio output disabled.

From the project directory serve the staged browser build at port 4209. The commands below use the Android SDK, Node and the project's Playwright dependency. Start the isolated emulator in one terminal. The script reads only the installed AVD configuration, uses a disposable data directory under work and starts the device read-only. Set AVD_CONFIG for a different source config.ini. The short temporary path under /proc works around QEMU's handling of commas in path names on Linux.

```bash
bash tools/checks/android-touch.sh
```

In a second terminal connect the SDK's adb server and launch Chrome. The test used port 5637 because the distribution's adb on 5037 did not authorize this device.

```bash
d=("$HOME/Android/Sdk/platform-tools/adb" -P 5637 -s emulator-5574)
"${d[@]}" wait-for-device
"${d[@]}" reverse tcp:4209 tcp:4209
"${d[@]}" forward tcp:9274 localabstract:chrome_devtools_remote
"${d[@]}" shell am start -a android.intent.action.VIEW -d 'http://127.0.0.1:4209/playmobil_laura/?debug' com.android.chrome
```

Finish Chrome's first-run prompts on the disposable device. The check connects to that tab. It obtains the current viewport coordinates of each real DOM target before dispatching touch events. It checks every visible target for clipping, centre-point obstruction and overlap and captures both a full-device screencap and JSON containing the guest and renderer state. Set LAURA_TOUCH_OUT to keep a rerun separate. The following commands show the route, with pauses for the scripted diamond arrival and system prompts.

```bash
run_touch() { node tools/checks/android-touch.mjs "$@"; }
export LAURA_TOUCH_OUT=work/android-retest
run_touch reload rotate:0 shot:choose-portrait rotate:1 shot:choose-landscape en until:marelle_4 wait:2300 shot:menu-landscape ok until:19 wait:600 shot:book-voice surface wait:300 shot:book-skip
run_touch until:silent shot:book-quiet ok until:editing wait:400 shot:edit-voice skip wait:300 shot:edit-skip type:AVA wait:700 shot:name-landscape rotate:0 shot:name-portrait ✓ until:intro wait:800 shot:intro-portrait surface until:3rdfloor wait:1600 shot:arrival-portrait
run_touch wait:20000 shot:room-portrait rotate:1 shot:room-landscape move:up:280 shot:room-walk full wait:1800
# Dismiss the Android fullscreen tip if it is displayed.
run_touch shot:room-full bag:250 wait:900 shot:inventory-hold until:silent shot:inventory bag wait:800 shot:close-bag multi:run:500 shot:release rotate:0 shot:room-full-portrait pause wait:900 shot:pause-portrait until:silent back until:9 wait:800 shot:resumed full wait:1800 shot:bars-restored rotate:1 shot:bars-landscape move:left:260 wait:600 shot:turned full wait:1500 shot:room-finish
```

## Observations

The initial en-GB test is under `evidence/android-touch/`. All recorded targets passed the overlap, clipping and obstruction tests. The toolbar stayed above the action cluster. The left stick and right actions could be pressed together. The game used the same bedroom actor through rotation, fullscreen changes, bag, pause and resume. The centre of the scene and the current objective remained visible. The following settled views used Auto resolution and MSAA Off.

| Capture | CSS pixels | Render pixels | Check |
| --- | --- | --- | --- |
| menu-landscape | 800 × 280 | 1600 × 560 | Confirm opened the notebook |
| name-portrait | 360 × 720 | 720 × 1440 | Rotation preserved Ava and confirm opened intro |
| room-portrait | 360 × 720 | 720 × 1440 | Tap completed intro, diamond arrived |
| room-landscape | 800 × 280 | 1600 × 560 | Up moved Y from −1.24 to −1.87 |
| room-full | 800 × 360 | 1600 × 720 | Bag opened native inventory state 31 |
| room-full-portrait | 360 × 800 | 720 × 1600 | Pause reached state 15, Back resumed state 9 |
| bars-landscape | 800 × 280 | 1600 × 560 | Left turned Laura after browser bars returned |
| room-finish | 800 × 360 | 1600 × 720 | Fullscreen restored at the same position |

`multi.json` recorded the two held scan codes 42 and 200 together. Both were released in `release.json`. The speech checks confirmed that skipping kept the notebook in state 19 and preserved the typed name field. The original host implementation could retain an ended request on the menu's sound list and display a stale skip button. Checking the translated status query and excluding interface clicks fixed this. In this Android test a surface tap cleared request 7 and E cleared request 9. The name prompt has since been adjusted so E can be typed during its narration. The reproduction above uses the visible Skip button in that prompt. Both snapshots showed null skip tokens, no held keys and no accidental confirmation. The native name field accepted the virtual keys and showed Ava before and after rotation.

Two rendering observations are time-specific. In `bars-restored.json` the CSS viewport was still changing after exiting fullscreen. Its 360 × 776 inner dimensions differed from the 360 × 720 canvas and previous 720 × 1600 target in this sample. The next settled landscape capture matched. The initial inventory image also showed a crop. After the framing adjustment a separate Chrome JSPI test at 800 × 360 and DPR 2 confirmed a fully visible open bag, gem and No Item text in `evidence/js-char/inventory.png`.

## Independent desktop input checks

`node tools/checks/control-layout.mjs` uses the real controls and styles against a stub game state in Chrome. It checks 10 viewport sizes in play, menu, inventory, notebook and typing modes. It checks simultaneous touches, release on changes of context, standard gamepad buttons including Square/X, text entry with an accent and chooser focus. The controller was simulated.

A separate en-GB JSPI session skipped the intro and successive diamond speech via E. With Laura at approximately (4.77, −1.25) and facing negative Y, turn left about 175 degrees and walk to (5.64, 4.19). Space triggered a turn and step back to about (5.54, 3.68), the left wardrobe door opened and revealed the striped spinning top. See [the full action and sound trace](action.md). Compare `evidence/js-char/wardrobe-approach.png` and `wardrobe-open.png`. The exact heading and timing depend on the input cadence.

`node tools/checks/name-entry.mjs nl` verified the changed name prompt on Chrome 159 JSPI at 800 × 360 then 360 × 800, both at DPR 2. In the notebook E cleared the current line. In the active name field E typed the first letter without consuming the tutorial voice. The visible Skip button then cleared the current request. Touch V, rotate and touch A produced Eva with no remaining pressed keys. Confirm entered the intro.

## Late intro and speech verification

The stock listener for Escape stopped receiving updates after the camera moved inside the house. The host now requests its normal motor update in the intro. A second issue affected the NL/IT family because the dynamic hierarchy can have unaligned pointers. The listener and speech reader now read those fields at their precise byte addresses. [The script guide](../original-game-decompiled/openspace/README.md) records the affected guest functions. The original code still performs its fade and level change.

On the deduplicated local build in Chrome 159 JSPI, each of three independent en-GB, en-US and nl runs skipped menu narration, submitted a new player name and entered the intro. A single foreground skip was triggered after the sector change, with keyboard and virtual pad buttons held through the frame where the token cleared. The game reached 3rdfloor, paused and resumed without page or engine errors.

| Profile | Input | Time from intro to cleared token | From token to bedroom | Isolated voice onset | Minimum correlation |
| --- | --- | ---: | ---: | ---: | ---: |
| en-GB | E | 50.619 s | 2.473 s | 46.2857 s | 0.8830 |
| en-US | Standard gamepad 2 | 50.555 s | 2.483 s | 46.2959 s | 0.9157 |
| nl | Tap on game surface | 50.585 s | 2.921 s | 46.2959 s | 0.9631 |

The timing includes the original scripted handoff, fade, unpacking and the new map's first frame. Evidence is in `evidence/js-char/*-late.json` and `*-speech.json`. The latter compare the actual stereo browser output to three decoded retail references over three windows each. All three winning windows returned the same onset within each run. See [the audio guide](../original-game-decompiled/audio/README.md).

```bash
OUT=work/late3 CAPTURE=1 CAPTURE_MS=49000 METHOD=keyboard node tools/checks/language-audio.mjs en-GB
OUT=work/late3 CAPTURE=1 CAPTURE_MS=49000 METHOD=pad node tools/checks/language-audio.mjs en-US
OUT=work/late3 CAPTURE=1 CAPTURE_MS=49000 METHOD=tap node tools/checks/language-audio.mjs nl
for locale in en-GB en-US nl; do
  python3 tools/openspace_voice_match.py "work/late3/$locale/intro.pcm" work/editions-audio/{efg-English,nlit-Dutch,esus-US}-2.wav
done
```

## Final Android recheck

On 15 December 2026 a fresh en-GB profile ran the staged release in Android 16 Chrome 134.0.6998.135, using Asyncify. The device was the same emulator configuration as above. Only the test origin at `http://127.0.0.1:4209` had its IndexedDB and local storage cleared. Before the reload the stored `laura.display.v1` value was `{"height":0,"msaa":8,"touch":true}`.

The [MSAA readout](../evidence/android-touch/final/fallback.png) showed the requested 8× and the active 4×. The [option and target check](../evidence/android-touch/final/msaa.json) confirmed that 8× was disabled. The GPU exposed Off, 2× and 4×. Selecting Off updated the active target and saved zero. The run continued without a reload through the notebook, touch name entry, intro skip and bedroom. All room captures below used Auto with MSAA Off.

| Scene and action | CSS pixels | Render pixels |
| --- | --- | --- |
| [Portrait after the diamond arrived](../evidence/android-touch/final/portrait.png) | 360 × 696 | 720 × 1392 |
| [Rotate to landscape](../evidence/android-touch/final/landscape.png) | 800 × 256 | 1600 × 512 |
| [Walk and enter fullscreen](../evidence/android-touch/final/landscape-full.png) | 800 × 360 | 1600 × 720 |
| [Open inventory](../evidence/android-touch/final/inventory.png) | 800 × 360 | 1600 × 720 |
| [Close bag and rotate to portrait](../evidence/android-touch/final/portrait-full.png) | 360 × 800 | 720 × 1600 |
| [Restore browser bars](../evidence/android-touch/final/bars-restored.png) | 360 × 696 | 720 × 1392 |
| [Pause](../evidence/android-touch/final/pause.png) and [resume](../evidence/android-touch/final/resumed.png) | 360 × 696 | 720 × 1392 |

The 300 ms stick press changed Y from −1.254 to −1.953. The bag button opened state 31. The entire bag, gem and No Item text fit the frame. Returning to portrait and leaving fullscreen preserved actor 60862892 and position. At five seconds after leaving fullscreen, the actual viewport, canvas and target matched. The capture was repeated once Chrome had fully settled. Pause and Back worked at the new positions, switching modes 9 → 15 → 9. All nine [capture reports](../evidence/android-touch/final/) had matching canvas and viewport dimensions, matching DPR 2 targets, no held keys and no overlap or obstruction errors.

A second [fullscreen timing trace](../evidence/android-touch/final/bars-timing.json) sampled the live page approximately every 80 ms, recording changes only. On exit, Chrome briefly reported a 360 × 752 inner viewport while the canvas had already returned to 360 × 696. The target matched the canvas on the next sample, 79 ms later. The inner viewport matched the canvas 239 ms after the first exit sample and stayed aligned through the remaining 5.8-second wait. This reproduction showed a transient browser-bar transition, with no persistent stale target.

## Android scale and recovery in 1.1.0

A second isolated API 36.1 emulator ran Chrome 134.0.6998.135 on the Asyncify path. It used the browser controls and the local server with the keyboard, mouse, audio output, camera and physical device inputs out of the test. The first page loaded the candidate before final edge rendering changes. The restarted browser used the 905-file stage with the edge fixes. Both checks preceded the last changes to audio and graphics scheduling in the 907-file release.

Both [portrait](../evidence/parity/repairs/android/choose-portrait.json) and [landscape](../evidence/parity/repairs/android/choose-landscape.json) showed all twelve choices. In UK English Pentium III, touch confirmation opened the notebook. The [name](../evidence/parity/repairs/android/name-portrait.json) survived rotation. Confirm and an intro tap reached the bedroom. The original slot and player name here belong only to the test device.

| Check | CSS box | Native buffer | Rendered scene |
| --- | --- | --- | --- |
| [Portrait at 1×](../evidence/parity/repairs/android/room-portrait.json) | 360 × 720 | 720 × 1440 | 720 × 1440 |
| [Drag to 1.5×](../evidence/parity/repairs/android/scaled-portrait.json) | 360 × 720 | 720 × 1440 | 1080 × 2160 |
| [Rotate and walk at 1.5×](../evidence/parity/repairs/android/room-walk.json) | 800 × 280 | 1600 × 560 | 2400 × 840 |
| [Reopen at 1.5×](../evidence/parity/repairs/android/post-title.json) | 360 × 720 | 720 × 1440 | 1080 × 2160 |
| [Reset to 1×](../evidence/parity/repairs/android/post-reset.json) | 360 × 720 | 720 × 1440 | 720 × 1440 |

At 1.5× the portrait touch rectangles and Laura’s position stayed fixed. The [landscape stick input](../evidence/parity/repairs/android/room-walk.jpg) changed Y from −1.263 to −1.759 and released its keys. MSAA was Off. The emulator exposed Off, 2× and 4×. The CSS rotation sometimes preceded the next worker report. The early [landscape](../evidence/parity/repairs/android/scaled-landscape.json) and [portrait](../evidence/parity/repairs/android/scaled-back.json) records show that transient. The table uses settled dimensions. ADB screen capture and event sampling run independently. Use the worker report to identify an allocated buffer.

During the first recovery check, an Android [module update forced Chrome to restart](../evidence/parity/repairs/android/restart.log). The test stopped during that action. The [reopened chooser](../evidence/parity/repairs/android/reopened.json) kept the cogwheel hidden. Holding fullscreen [opened the settings](../evidence/parity/repairs/android/recovery-panel.json) and the checkbox [restored the cogwheel](../evidence/parity/repairs/android/cog-recovered.json). The German Pentium III [settings](../evidence/parity/repairs/android/recovered-settings.jpg) showed 1.5× after the restart. The repeated test hid the button again, held fullscreen, restored the button, reset scale and closed the panel. This verifies setting persistence across restart. The interrupted bedroom session was not used to establish save persistence.

Run `python3 tools/checks/android-scale.py` to audit the [captured reports](../tools/checks/android-scale.py). For a new run use the [touch driver](../tools/checks/android-touch.mjs) with the private environment in `tools/parity/android-env.sh`. Select `p3` in the start sequence above. Wait for playable control in the bedroom, then run the following with the same helper. The `settled` step waits for the worker after a resize. It assumes Auto and a supported scale.

```bash
run_touch rotate:0 settled shot:room-portrait scale:0.285 settled shot:scaled-portrait
run_touch rotate:1 settled move:up:280 wait:1000 shot:room-walk
run_touch rotate:0 settled restoreCog settled shot:post-reset
```
