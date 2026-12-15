# Space at the bedroom wardrobe

## Visible result

The [retail run](original.md) used the original English (UK) Direct3D game on Wine. The browser test used the translation of the same program, SHA-256 `378090637a5d5c1c51404b9be37105b2b47d290765474803cc8001f25d09e21a`, and the English files from the same disc. Both entered 3rdfloor on a new profile. Laura turned toward the white wardrobe with pink flowers beside the green rocking horse. Pressing Space near the seam made Laura step into position and open the left door. The blue ball and red spinning top became visible. Escape paused and Enter resumed with the door still open.

| Step | Original on Wine | Browser |
| --- | --- | --- |
| Approach | [Closed](../evidence/original/closed.png) | [Closed](../evidence/action/ready.png) |
| Use | [Open](../evidence/original/open.png) | [Open](../evidence/action/action.png) |
| Pause | [Pause menu](../evidence/original/paused.png) | [Pause menu](../evidence/action/paused.png) |
| Resume | [Open door](../evidence/original/resumed.png) | [Open door](../evidence/action/resumed.png) |

## From a key to an action

The addresses below refer to the EFG Direct3D build. The [native table](../original-game-decompiled/openspace/native-opcodes.json) links operation numbers to entry addresses. The [compiled code](recompiler.md) maps those addresses to WebAssembly table slots. The [3rdfloor assembly](../original-game-decompiled/openspace/scenes/8dfa745690aa8b54661a032db1e83eba429e7015fb14ac6bcbf49565b9b9e87f/scene.json) links actors and behaviors to the saved memory images.

1. Keyboard Space, the blue hand touch action and standard gamepad button 0 in gameplay produce scan code 57 (0x39). The browser feeds transitions through [the worker](../source/web/worker.js) to GetDeviceState in [the DirectInput host](../source/host/directx.js). IPT_fn_vReadInput at 0x49ad90 evaluates active records through 0x49c4d0 and updates each record's signed counter at +0x10. In [controls.json](../original-game-decompiled/openspace/controls.json), FIX 0700+020c is Action_Key bound to DIK_39. Button_Paf at FIX 0700+0458 combines Action_Key and Action_Pad.
2. Kim1.Rule[1] has an input script at FIX 1100+00fee0. The condition at +00fee8 dispatches operation 10 through entry 0x5c0480 to 0x5151b0. The operand at +00fef0 points to Button_Paf. The handler calls IPT_fn_bIsJustValidated at 0x49aed0 to test for counter 1. The next steps set the action return at +00ff00 (0x51e8e0) and change Laura's behavior at +00ff10 (0x521510). This selects Kim1.Rule[58] at +00f9d0.
3. Its +016c28 schedule uses Func_PersoLePlusProche (0x51a5b0), distance, orientation and custom flags. The wardrobe's model mParmoireGauche3 belongs to actor level 0501+0a526c. Its initial world position is (5.9643, 5.1074, −0.1362). Rule[1] at level 1101+00a69c checks the interaction, including a Y offset between −1.4 and −0.8 and an X offset between −0.7 and 0.7. It requests Laura's repositioning via Proc_ChangeComport (0x5213a0) and waits before switching the door to Rule[2].
4. Rule[2] starts at level 1101+00ad04. It sets Laura's design variables 30 and 46, changes her behavior and waits 400 ms at +00ad6c (0x52b050, 0x52b080). The action at +00ad7c invokes Action_ExecuteAction (0x528cc0, 0x528d10) with reference level 0501+0a78ac. Custom bit changes at 0x522e80 control access to the item mDiapers. On a fresh profile it becomes available. The alternate branch at +00ae24 starts armoiregauche3 dialogue if the item is already in inventory.
5. The [localized sound sites](../original-game-decompiled/openspace/sound-sites/efg/English/3rdfloor.json) include event 001a0000 at saved sites 0x08e2620c, 0x08e26f94, 0x08e27f7c and 0x08e28d04. [The event index](../original-game-decompiled/openspace/sound-sites/efg/English/events.json) resolves P_OBJET.csb^SndEventM:5 to Bnk_26.bnm, event byte 44, resource byte 76. The native sound manager at 0x4d92d0 handles event delivery. The associated resource ID is 00210004, Nbouou5.apm at byte 168. See [the audio guide](../original-game-decompiled/audio/README.md).

## Instrumented replay

A separate en-GB test in Chrome 159 with JSPI at 800 × 600 used ordinary browser keys and read the default diagnostic trace. It changed no player or world fields. See [position before Space](../evidence/action/approach.png), [reach](../evidence/action/reach.png), [open door](../evidence/action/open.png) and [the recorded guest state](../evidence/action/trace.json). The first comparison above has touch mode on. The second test used the keyboard layout.

The `dispatch` object records the live address map read from the compiled engine. For example, 0x49ad90 mapped to table slot 7383, 0x5151b0 to 10430, 0x49aed0 to 7384, 0x528cc0 to 11168 and 0x4d92d0 to 8495. Presence in the map establishes translation. The `trace` array directly records the call to 0x5151b0. The remaining links come from the original code, script nodes and observed behavior changes. In this run the FIX AI base was 0x2d1c9a0. Adding the operand offset 0xfef0 gives the observed 0x2d2c890. The guest player object was 0x3a0b1ac.

| Guest tick | Observed state |
| ---: | --- |
| 1379 | Scan 57 held. Laura at (5.8215, 3.9308, −0.0977), heading 168.57 degrees. Both behaviors at 1 |
| 1380 | Condition dispatch 0x5151b0, opcode 10, Button_Paf, counter 1 and keyboard byte 128. Laura changes to Rule[58] |
| 1386, 1397 | Key released. Laura transitions through Rule[65] and Rule[25] |
| 1398 | Laura enters Rule[43] and left door enters Rule[2] |
| 1423 | Original sound list contains serial 56, channel group 1, resource 0x210004 |
| 1464 | Left door enters Rule[3]. Laura at (5.7865, 3.6421, −0.0942) |
| 1552, 1605 | Mode 15 pauses and mode 9 resumes. Left door remains in Rule[3] |

The sound list is an independent check on the visible result. To test actual output, vgmstream decoded the original 19,758-frame mono ADPCM sample at 22,050 Hz. The [measured waveform](../evidence/action/sound.json) compares that entire sample against the stereo PCM sent to Web Audio during the action. Both channels peaked at sample 16,060, or 0.728345 seconds from capture start. Normalized correlation was 0.32775 left, 0.33898 right and 0.35820 in the mono mix, with the largest mono peak outside ±100 ms at 0.13225. Other sounds and music overlap the cue. Raw capture stays in work. This isolates the action cue in the translated game. The retail Wine test checked the opening animation and localized introductory voice separately.

## Reproduce

Use the running browser build, Chrome, Playwright, Python with NumPy and the [shared vgmstream CLI](file-tools.md). The default server is `http://127.0.0.1:4209/playmobil_laura/`. Override LAURA_URL or CHROME for another installation.

```bash
OUT=work/wardrobe3 node tools/checks/wardrobe.mjs
tool='/mnt/Storage/Cloud/Programs/Game Data Extraction/vgmstream/vgmstream-cli'
"$tool" -s 1 -o work/wardrobe3/door.wav working-media/discs/efg/GameData/World/Sound/Bnk_26.bnm
python3 tools/checks/wardrobe-audio.py work/wardrobe3/action.pcm work/wardrobe3/door.wav
```

The test confirms a positive translated slot for each listed address, the first active Button_Paf tick, door Rule[2], the requested resource and pause/resume. Tick numbers, heading, sound serial and PCM timing may vary. Fixed-duration steering in the first two attempts ran into the diamond reminder. The final check observes heading and position between keyboard events and uses E when the reminder speaks before proceeding.

## Live wardrobe interaction with render scaling

In version 1.1.0, a new UK player started from the [public site](https://games.nostalgiarealm.com/playmobil_laura/). The [approach](../evidence/hosting/v1.1.0/action/approach.png) and [scaled view](../evidence/hosting/v1.1.0/action/approach-scaled.png) used the same position. Moving the slider to 1.25× gave a 1000 × 750 scene with an 800 × 600 display, MSAA Off. Pressing Space then reached [0x5151b0 at tick 1407](../evidence/hosting/v1.1.0/action/trace.json) with Button_Paf, opcode 10 and counter 1. The left wardrobe went from rule 1 through 2 to 3. See [the reach](../evidence/hosting/v1.1.0/action/reach.png), [open door](../evidence/hosting/v1.1.0/action/open.png), [pause](../evidence/hosting/v1.1.0/action/paused.png) and [return to play](../evidence/hosting/v1.1.0/action/resumed.png).

The [mixed audio check](../evidence/hosting/v1.1.0/action/audio.json) found the peak in both channels at frame 16,500, 0.748299 s into the recording. Mono correlation was 0.37957 against 0.13178 outside the 100 ms neighborhood. The test recorded browser samples before speaker output. To reproduce, run the wardrobe command in [the release checks](hosting.md), then use the comparison command above with `work/site-action/action.pcm`.
