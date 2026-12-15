# Edition checks

The comparison started on 15 December 2026 with v1.0.0, commit `7563ad3c6f83262179b7e4da064c45497d2a8ccf`. It used a local copy of the game, fresh profiles and original Direct3D captures in Wine. The desktop archives and the 99-scene sweep describe that build. The menu and notebook retests used a separate local staging tree with the layout, save and exit corrections. [Additional offline checks](parity-p3.md#local-offline-candidates) used the original wrappers with the updated twelve-profile game. See [the progression ledger](functional-parity.md) for earned actions and the [Pentium III comparison](parity-p3.md) for additional content on the purple disc.

## Profile matrix

Each row includes a fresh launch, localized menu and notebook, typed save name, intro, skip, bedroom, pause, resume and return to the chooser. The skip column gives the input for the opening recording. The pad is an injected standard Gamepad API device. Touch uses browser touch events. The English profiles have distinct speech and text. Portugal uses the CD folder called Greek.

| Choice | Original image / language folder | Skip | Stock captures paired | Scenes by input + diagnostic | Peak MiB | Minimum free MiB |
| --- | --- | --- | --- | --- | --- | --- |
| nl | nlit / Dutch | E | 6 | 3 + 8 | 110.5 | 104.8 |
| en-GB | efg / English | Tap | 6 | 3 + 8 | 80.0 | 131.8 |
| en-US | esus / US | Pad | 6 | 3 + 8 | 82.2 | 126.8 |
| fr | efg / French | E | 6 | 3 + 8 | 80.3 | 132.5 |
| de | efg / German | Tap | 6 | 3 + 8 | 80.1 | 131.6 |
| it | nlit / Italian | Pad | 6 | 3 + 8 | 113.1 | 98.1 |
| es | esus / Spanish | E | 6 | 3 + 8 | 80.8 | 131.7 |
| pt-BR | br / Portuguese | Tap | 6 | 3 + 8 | 114.5 | 96.0 |
| pt-PT | pt / Greek | Pad | 6 | 3 + 8 | 112.6 | 99.4 |

[Start logs](../evidence/parity/editions/profiles.json) and [screens](../evidence/parity/editions/profiles.webp) show all nine runtime profiles. The [paired captures](../evidence/parity/editions/retail.json) compare stock Wine and Chrome at 640 × 480 in menu, notebook, intro, bedroom, pause and resume. See [Dutch and English](../evidence/parity/editions/retail-1.webp), [French, German and Italian](../evidence/parity/editions/retail-2.webp) and [Spanish and both Portuguese editions](../evidence/parity/editions/retail-3.webp). Each pair has the PC row above the browser row. The captures show the same localized controls, route and settings. The stock intro was often earlier in the fade. Actor, camera and highlight timing vary. Mean absolute RGB differences on the notebook were 0.059–0.885 on a 255 scale below the top 72 pixels. The residual excludes the toolbar area. The full images preserve it for inspection.

[File checks](../evidence/parity/editions/assets.json) cover every staged D: and C: entry. The script compares the original path, size and digest of each runtime payload or the expected length for size-only entries. It independently checks 655 shared storage blocks. All checks passed. The [edition inventory](editions.md) describes the opening recordings. Earlier [voice matching](../evidence/browser/voices/match.json) compares captured speech with disc audio. This pass verified localized bank requests and actual Web Audio output. It did not transcribe every line.

A tenth retail setup uses English on the Brazilian disc. [Its six states](../evidence/parity/editions/en-BR.webp) match the UK route with timing differences. [All 11 table comparisons](../evidence/parity/editions/en-BR-content.json) have identical dialogue names and answer counts, named call targets, actor counts, script counts and map call arguments. Bank and event identifiers differ. The chooser uses the UK edition for this recording set. The three remaining hardware profiles have additional content.

## Scene and heap checks

[Detailed results](../evidence/parity/editions/locations.json) cover 11 scenes per language. The [first](../evidence/parity/editions/locations-1.webp), [second](../evidence/parity/editions/locations-2.webp) and [third](../evidence/parity/editions/locations-3.webp) contact sheets follow this order.

| Entry | Scenes | Observed placed actors in scene order |
| --- | --- | --- |
| New game with keyboard | marelle_4, intro, 3rdfloor | 10, 82, 87 |
| Direct native map requests | 2etage, grenier, 1etage, cave, caverne, village, jardin, fin | 90, 76, 97, 85, 93, 97, 140, 98 |

The harness compared the complete multiset of active family, model and instance IDs with the placed actors in each corresponding recovered scene. It excluded spawnable templates. All 955 entries per locale matched. All 99 observations reached state 9, produced a visible nonuniform image and emitted nonzero PCM during the sample. The reader saw each level's SNA, GPT, LNG, DLG and SND files. The script checks the hashes linking levels to the original dialogue and sound tables. It does not establish that each actor appeared in view or every possible effect fired.

After normal bedroom entry and three pause and resume cycles, the harness requested eight successive maps using the translated map-change function at `0x406610`. These requests bypassed story conditions. They test loading, rendering, actors, audio and memory through Fin. They give no evidence of earning the ending.

The peak includes live allocations and allocated pages. The minimum free value measures contiguous space from the heap high-water mark to the page allocator. Fin had the highest measured occupancy except in en-US, which peaked in Jardin. Brazilian Portuguese had the smallest observed gap at 100,640,352 bytes. The largest single allocation was 12,365,400 bytes. In each language the four bedroom idle samples had identical live bytes, low allocator cursor, COM object count, DirectDraw surface count and high-water mark. All 33 allocations across three pause cycles were released and reused earlier addresses. There were no detached mip levels. The virtual file cache stayed within 100 MiB and the recorded active Web Audio data at those idle samples stayed within 51,040 bytes. This sweep does not cover long-term growth during every quest.

## Host and offline checks

| Test | Result |
| --- | --- |
| Engine families | All three JSPI and three Asyncify images matched their build outputs and reached the menu with both [native decompression](../evidence/parity/editions/engine.json) and the [JavaScript decoder](../evidence/parity/editions/engine-js.json). |
| Display | [Live buffer inspection](../evidence/parity/editions/graphics.json) and [screenshots](../evidence/parity/editions/graphics.webp) verified Auto, 480p and 600p, off and actual 2×, 4× and 8× color and depth samples, resizing, portrait, fullscreen, movement, pause, resume and retained 600p/8× after restart. |
| Packaged data | All [four archive SHA-256 values](../evidence/parity/editions/packages.json) matched the v1.0.0 release manifest. All 701 files in each embedded runtime matched the staging tree, including nine language profiles. |
| Linux x64 | [Dutch screenshots](../evidence/parity/editions/linux.webp) show Els, intro skip, bedroom, movement, pause, volume, controls, resume, close, relaunch, thumbnail and loading Els#1. |
| Windows x64 | [Brazilian Portuguese screenshots](../evidence/parity/editions/win.webp) show Ana, intro skip, bedroom, movement, pause, controls, resume, close, relaunch, thumbnail and loading Ana#1 under Wine 11.23 Staging. |
| Original Options | [Dutch PC and Linux](../evidence/parity/editions/options.webp) both skip the disabled picture-quality row. Up from Volume selects Controls. Enter opens the key list. The dimmed selectable tile has focus. Browser resolution and MSAA controls are host additions. |
| Run and jump | The Brazilian Controls page advertises Caps Lock as an alternative. All eight [retail input sets](../original-game-decompiled/openspace/controls.json) define SpeedUp_Key as either Shift scan and Jump_Key as scan 0x2c, physical US Z or French W. The port sends these stock scans. The Caps Lock text conflicts with the original input program. |

The [desktop input and exit log](../evidence/parity/editions/desktop.json) records the exact key timings. These were isolated extractions with only loopback, no driver downloads and no media prompts. Both launches on each platform exited with status 0. Neither session had a physical sound device, microphone or printer. See [earlier package sound checks](desktop.md) for separate audio evidence. Under heavy host load the Windows software renderer took several seconds to show some transitions. Intermediate screenshots sometimes show the preceding frame. The Wine logs also include missing Wine COM services and graphics driver warnings, while Linux reports absent desktop bus services in the sandbox. No fatal error occurred on these routes. Native Windows and macOS execution, a full packaged playthrough and the corrected notebook layout in rebuilt archives remain unverified here.

The local browser used Chrome 159.0.8154.58 in an isolated profile. On Xvfb the default GLX path lacked WebGL 2. ANGLE via EGL exposed the RX 6700 XT and all four requested sample levels. An additional SwiftShader attempt timed out while taking a screenshot under high CPU load. Its partial run is excluded.

## Menus and notebook

The [retail menu tests](parity-retail.md) and [input-driven browser observations](../evidence/parity/editions/menu.json) distinguish the empty notebook from an established game. [Screenshots](../evidence/parity/editions/menu.webp) show the stock menu and settings. The original options page has separate controls for voices and music. The browser test changed music with Left, closed and reopened the page, verified the lower setting and used Space to reset. On the first attempt the voice parrot stayed still during narration. In a separate [Dutch test](../evidence/parity/editions/volume-detail.json) the first Left coincided with active preview 19. The handler at `0x411880` waits for it to finish. A second Left then changed the voice value from 111 to 97. Music changed from 111 to 85 and then 60. The [screens compared with retail](../evidence/parity/editions/volume-detail.webp) and live values show both positions persisted on reopening the page and returned to their initial settings with Space. The amount moved depends on how long the key is held. Credits opened and scrolled in state 22, then Escape returned to the menu. A saved game enabled Replay, which loaded the intro. A standard gamepad skip returned to the menu. The host provides E, standard button 2 and a tap in addition to the retail keys.

The original UK pink disc game limits names to ten characters and assigns suffixes. See UK routines `0x40f380` for names and `0x40f7d0` for choice and overwrite handling in [the recovered native listing](../original-game-decompiled/native/modules/378090637a5d5c1c51404b9be37105b2b47d290765474803cc8001f25d09e21a/decompiled.c). The test created eight actual games, including Eve#1 and Eve#2. Blank confirmation returned to the book, Backspace removed the tenth character and Escape abandoned editing. When full, New Game moved the pencil to the first occupied slot. Up and Down wrapped between slots 1 and 8. Enter opened an empty replacement field. Escape preserved the selected slot. Delete on a highlighted save had no effect. Confirming New instead of canceling replaced the selected Eve#1 and started a new intro. This command replaces the old game. There is no separate rename retaining the prior quest state.

### Notebook layout

On the original v1.0.0 host the toolbar obscured part of the notebook's return label. In touch mode the controls also covered lower slots. The local fix fits the centered 4:3 notebook between or above the controls while leaving the internal resolution, game coordinates and ordinary play view unchanged. On short wide screens the keyboard sits beside the page. [Before and after](../evidence/parity/editions/layout.webp) and [30 measured layouts](../evidence/parity/editions/layout.json) cover ten dimensions in keyboard-only, touch navigation and touch typing states. No active toolbar, stick, action group or text keyboard rectangle intersects the page in those observations. The live French test typed Eva by touch, confirmed, skipped the intro by pad, reached the bedroom and returned to the chooser. A separate control layout test exercised simultaneous directional and action input, pad edges, accents and name controls in ten sizes. Browser emulation does not establish physical thumb reach.

### Replacement and subsequent loading

The original UK executable removed all five files of the displaced save. The first browser run left `Eve#1.UBI` behind. The deletion loop at `0x585fa0` treats the first directory entry differently. The host had omitted the dot directories, so the first real file escaped deletion. The host now returns `.` and `..` first when an existing non-root directory is enumerated with `*` or `*.*`. [Nine CRT checks](../evidence/parity/editions/crt-find.json) cover empty and missing folders, matching and nonmatching suffixes, exact files, world data and the drive root.

[The replacement log](../evidence/parity/editions/notebook.json) and [screens](../evidence/parity/editions/notebook.webp) show a second full notebook created from scratch. Replacing Eve#1 with New#1 removed the old folder's files, retained eight sorted entries and left all 35 files for the other seven games byte-identical by SHA-256. The fifth entry reopened the introduction. The original test expected the bedroom and timed out because it had left for the chooser shortly after the scene switch, before that checkpoint appeared. A [separate save and reload](../evidence/parity/editions/reload.json) waited in the bedroom, used the pause menu to return to the title, relaunched the profile and [loaded Liv#1 directly into the bedroom](../evidence/parity/editions/reload.webp).

### Exit confirmation

The v1.0.0 game could stop advancing after selecting Exit. The [failed route](../evidence/parity/editions/exit.json) stayed on frame 2077 through repeated waiting, Escape and Enter. The retail menu waits on an audio completion check. In the translated application its polling loop prevented the sound thread from advancing. The host now yields to that thread when it sees the matching return addresses on the stack. It also checks for skip requests during those waits. This preserves the spoken confirmation.

[Retests](../evidence/parity/editions/exit.webp) reached the confirmation, chose No, returned to the title and reopened Exit. Choosing Yes returned to the language screen. The UK, US and Dutch builds each passed the affirmative route on JSPI and Asyncify. The tests identify which choice the game highlights before selecting Yes.

## Reproduction notes

Use a fresh isolated Xvfb on :946 at 2048 × 1200, depth 24, and source [local.sh](../tools/parity/editions/local.sh) in a private shell. The v1.0.0 baseline used a local server on port 18931 and the earlier nine-profile source tree. Run these commands from the project root against that version when reproducing baseline results. Keep earlier captures separate from the current revision.

```bash
node tools/parity/editions/assets.mjs
OUT="$SESSION_ROOT/profiles-egl" node --import ./tools/parity/editions/egl.mjs tools/checks/language-audio.mjs nl en-GB en-US fr de it es pt-BR pt-PT
OUT="$SESSION_ROOT/graphics-egl" node --import ./tools/parity/editions/egl.mjs tools/checks/graphics.mjs
OUT="$SESSION_ROOT/engine" node tools/engine-check.mjs
SOFTWARE_GZIP=1 OUT="$SESSION_ROOT/engine-js" node tools/engine-check.mjs
bash tools/parity/editions/run-maps.sh nl en-GB en-US fr de it es pt-BR pt-PT
python3 tools/parity/editions/summary.py
```

For the menu retests, use a second staging tree served on port 18946 with the updated controls, touch CSS and host modules. Source [fixed.sh](../tools/parity/editions/fixed.sh). Each independently launched browser has a fresh profile. [The menu driver](../tools/parity/editions/notebook.mjs) accepts a text route on standard input. For example, run `node --import ./tools/parity/editions/egl.mjs tools/parity/editions/notebook.mjs retake < tools/parity/editions/retake.txt`. Use the same command with `layout`, `bedroom-reload` or `volume-detail` for focused checks. The current retake script waits for the slot's intro checkpoint. The original failed expectation is preserved in the saved evidence. Run `node tools/parity/editions/crt-find.mjs` and `bash tools/parity/editions/exit-matrix.sh` for the focused host tests. [The summary script](../tools/parity/editions/notebook-summary.py) combines the recorded before and after runs, including observed failures of the earlier build. A single fixed build cannot generate both sides.

## Later build checks

The following browser checks used the tree staged at 16:54 on local port 18954. [The file fingerprint](../tools/parity/editions/identify.py) hashes a JSON map of sorted paths to SHA-256 values for all 875 files. The result was `8fe811f6e9084210afbc87bbe0e5bf083166f4f19e823e357a18e8e46c7fcfeb`. The script also checked the served bytes of the 38 source, entry page and engine manifest files. See [the separate Pentium III report](parity-p3.md) for what changed between these checks, earlier browser runs and the offline candidates.

### Two games named Liv

The [cross-edition log](../evidence/parity/editions/cross-edition.json) and [screens](../evidence/parity/editions/cross-edition.webp) cover a single browser profile. Returning to the chooser 2.5 seconds into the ordinary UK introduction left its notebook empty. A repeat continued to the bedroom before switching. Reopening the ordinary UK book then showed Liv#1. The Pentium III UK book was empty. After starting a second game with the same name, Tab opened the P3 bag in state 37. The host's inventory flag was true. Right and Space left it open. After narration, Tab brought state 9 back with the inventory flag cleared.

Returning to the main menu saved a bedroom thumbnail. Switching between editions retained the respective Liv#1 files byte for byte. All five files matched the preceding digests for their own edition. The two sets differed, and choosing the purple game loaded the P3 bedroom directly. This checks isolation and reload for this pair in one local browser session.

### Options and decoration

In Dutch, holding Left and Right for 12.5 seconds drove each [volume slider](../evidence/parity/editions/upper-lower.webp) to 0 and 127. Further 1.45-second holds in the same direction left each limit unchanged. Space reset both selected-row readings to 111. [The record](../evidence/parity/editions/upper-lower.json) includes raw preview, motion and position fields.

[The x86 check](../tools/parity/editions/decoration.py) compares the original decoration handlers with the [four Direct3D executables](../evidence/parity/editions/decoration.json). The active byte written by ChangeTexture is exactly the one polled by WaitEndOfDeco and cleared on exit. Deco_IsAvail reads a separate flag four bytes earlier. The selector counts the reset command as column zero and the exit command as the last column. Intermediate columns reference texture groups through a linked list. The purple structures have different offsets.

To repeat, use the isolated shell with the local staging tree on port 18954. Run `bash tools/parity/editions/late-test.sh cross-edition-first`, then repeat with `cross-edition` and `upper-lower`, each in its own empty output directory. Run `python3 tools/parity/editions/late-summary.py cross-edition upper-lower` to verify the checkpoints and limits. Run `python3 tools/parity/editions/decoration.py` with the original disc extractions and GNU objdump for the static comparison.

### Runtime language in the original game

[The native readings](../evidence/parity/editions/stock-languages.json) check the nine ordinary installations against the media manifest. On all three executable revisions, the recovered call at line 5886 reads the language from `[LAURA]` into `0x7356a0`. Under Wine, each process held the expected value at the title, empty notebook and Exit dialog. [These 27 screenshots](../evidence/parity/editions/stock-languages.webp) show the matching displays. The stock names in profile order are English, Dutch, US, French, German, Italian, Spanish, Portuguese for Brazil and Greek for Portugal. The last name identifies the Portuguese language slot on that disc.

The tests used a fresh prefix per language. The empty notebook route first reached Credits, so the recorder sent Escape, Down and Enter to reach Exit. In UK English and French an early Left left No selected. The first Enter cancelled the request and a later attempt confirmed Exit. All nine processes exited with status 0. For a repeat, start `python3 tools/parity/editions/stock-credits.py` in another shell and run `python3 tools/parity/editions/stock-languages.py 947 en-GB de es pt-BR` and `python3 tools/parity/editions/stock-languages.py 948 nl en-US fr it pt-PT` on those unused displays. Run `python3 tools/parity/editions/stock-languages.py` without arguments once both batches have finished. The current driver waits longer before reading the dialog.

## Nine-scene routes by input

**Language correction.** The original French and German Pentium III runs on port 18954 and the first Wine runs both used a profile file with [LAURA]. The executable looks for [LAURA P3], so the original pairings establish scene coverage for the English fallback with the selected language files installed. They cannot establish French or German voice playback. The table below replaces both affected runs with new games on port 18955 and new Wine profiles using `[LAURA P3]`. The nine ordinary profiles use `[LAURA]` as expected. See the [Pentium III report](parity-p3.md) for the correction.

The subsequent browser routes start with fresh local profiles. Each creates Liv in the notebook and skips the introduction. The bedroom leads upstairs to the attic, back to the bedroom, downstairs through both floors, into the cellar, back to the ground floor, outside to the garden and through the eastern gate to the village. This covers nine distinct maps in eleven visits. The recorder uses the game coordinates to steer with the keyboard. It does not write game state, request maps directly or import progress. These visits do not show completion of the tasks, the underground cavern or the ending.

The comparison uses the [ordinary edition](../evidence/parity/content/maps.json) and [Pentium III](../evidence/parity/content/p3-maps.json) actor tables, excluding spawnable templates. The browser recorder captures actor names at the first worker observation in each scene, including both return visits. At scene changes it records all the observed actors, then only differences. The original-game captures are at the corresponding shot after a settling delay. Their names and numeric IDs can be compared with the same media tables. These measurements do not synchronize animation frames or determine whether each actor appeared on camera.

To reproduce, serve the local tree on port 18954, start the isolated display as above and run `python3 tools/parity/editions/tour.py en-GB` with a fresh output folder, substituting each remaining profile name. The driver accepts multiple profiles sequentially. For the two corrected purple disc routes, use `LAURA_LANGUAGE_STAGE=1 python3 tools/parity/editions/tour.py fr-p3=fr-p3-fixed de-p3=de-p3-fixed` against the corrected local copy on 18955. The [common route](../tools/parity/walk-nine.txt) uses the [same input recorder](../tools/parity/play.mjs) as the story tests. The UK pilot sent equivalent input commands interactively. If a conversation or collision blocks progress, the driver writes a `manual` marker in the corresponding tour folder. A `steer` file there accepts extra navigation keys and a later `resume` after the expected location is visible. The exact commands used for each profile are retained in the observations. With the corresponding Wine runs available, run `python3 tools/parity/editions/tours-summary.py`.

All twelve profiles reached the village, paused and resumed by keyboard. The corrected French and German Pentium III runs used 898 local files with fingerprint `6bbf9c9a8bb87fb8b6851d3611a0c4724a1a978928672b14323d0ec1dc50107b`. The other ten used the earlier 875-file tree. Its sorted path and digest fingerprint was `8fe811f6e9084210afbc87bbe0e5bf083166f4f19e823e357a18e8e46c7fcfeb`. [The browser observations](../evidence/parity/editions/tours.json) include input sequences, state changes, sound requests, browser and stock positions, actor counts and scene readings from Chromium 159.0.8154.58. The runs used the default browser engine selection. Heap figures below are bytes. Peak counts live guest allocations at frame boundaries. Gap tracks the smallest distance between the bottom of descending page allocations and the heap high water mark. Asset cache usage is separate and sampled only on recorder commands.

| Profile | Scenes | Paired images | Matching actor sets | Peak | Minimum gap |
|---|---:|---:|---:|---:|---:|
| en-GB | 9 | 11 | 11/11 | 70,061,840 | 137,571,568 |
| nl | 9 | 11 | 10/11 | 94,154,960 | 118,853,168 |
| en-US | 9 | 11 | 11/11 | 73,416,928 | 132,388,688 |
| fr | 9 | 11 | 10/11 | 69,626,288 | 138,250,352 |
| de | 9 | 11 | 11/11 | 70,751,216 | 137,429,184 |
| it | 9 | 11 | 10/11 | 105,278,256 | 102,280,240 |
| es | 9 | 11 | 10/11 | 71,354,720 | 137,561,936 |
| pt-BR | 9 | 11 | 11/11 | 107,216,640 | 100,217,632 |
| pt-PT | 9 | 11 | 11/11 | 104,292,832 | 103,702,704 |
| en-GB-p3 | 9 | 11 | No stock actor log | 392,571,456 | 60,498,608 |
| fr-p3 | 9 | 11 | 11/11 | 391,362,432 | 63,807,536 |
| de-p3 | 9 | 11 | 11/11 | 392,228,192 | 59,945,440 |

The paired captures show the Wine scene above the browser view for [UK English, Dutch and US English](../evidence/parity/editions/tours-1.webp), [French, German and Italian](../evidence/parity/editions/tours-2.webp), [Spanish and both Portuguese editions](../evidence/parity/editions/tours-3.webp), and [all three purple-disc languages](../evidence/parity/editions/tours-4.webp). All 132 pairs show corresponding locations. The purple rooms retain different lighting and textures, the green horse, and the changed cellar entrance. The purple title and notebook labels now agree in their respective languages on both systems. The browser has an additional control overlay. Camera angle and character pose vary with the exact point of capture. Every visit logged a sound request. These traces alone cannot establish decoded voice content or audible timing.

Across the nine standard editions the actor names agreed in 95 of 99 comparisons. Wine IDs matched the disc tables at all sampled visits. Only the return to `1etage` varied. In Dutch, French, Italian and Spanish the browser recorder caught `iBirdCallerTiroir` at tick zero. The other standard returns first sampled ticks 15 or 16 and omitted that actor. All three purple returns sampled it absent at tick 15. Across all 24 initial and return samples, the 4 tick-zero lists contain this drawer item and the other 20 lists at ticks 13–16 omit it. The disc includes it and the drawer's first rule controls activation (`level:1101+002ee4@01f735a4` or `level:1101+0066fc@0453d6ec` on the purple disc). This pattern is consistent with the first update hiding the item. These records do not show the precise tick when it disappears.

[The independent Wine runs](parity-retail.md) include a fresh US retry after an original executable fault between the intro and bedroom. The corresponding browser tour succeeded on the first attempt. The purple Wine runs used the local vendor identity change described in [the Pentium III comparison](parity-p3.md) and lack a tour actor log for UK English. The corrected French and German purple Wine runs matched the browser names and original disc IDs at all 22 stops. The UK pilot's browser closed after the village check, then its input listener required termination. The other eleven harness runs exited normally. No browser game error was logged.

## UK story checkpoint and memory observations

A separate run on this staging tree started with the [local UK campaign](../evidence/parity/earned) after three helpers. The browser restored a copy of the earned save on loopback. Gameplay used keys, location-based steering, and the dialogue skip key. It used no map requests or progress edits. [The command ledger](../evidence/parity/fatherlast/progress.jsonl) complements the [key-level input log](../evidence/parity/fatherlast/inputs.jsonl). Pauses and collisions are preserved, including the first unsuccessful approach to the raised green crystal. Laura walked around the wall, crawled under the bridge and jumped onto the ledges. She collected all six gems, obtained the [magic wand](../evidence/parity/fatherlast/wand-reward.jpg), and took the [music box](../evidence/parity/fatherlast/gp-last-delivery.jpg) to Grandpa. After returning to the menu, a save and reload restored four helpers with Father remaining. The flags in disc order were `1,1,1,0,1` both before saving and at [step 0605](../evidence/parity/fatherlast/prefather-restored.jpg).

[The observations](../evidence/parity/fatherlast/observations.json) retain the save fingerprints, guest allocation readings and a sample of held items. For this English build, [the item reader](../tools/parity/editions/held.py) accepts a live fixed-list address only when at least 25 named item pointers agree on the base at a 252-byte stride and none disagree. It records Kim's hand reference and checks it against the command ledger. For items after the larger fruit objects, including the bouquet with a card, the offset comes from matching relative addresses in all ten non-menu media tables. This additional sampling started after the first part of the walkthrough and can miss brief changes. The higher-frequency heap observer starts partway through the cellar at step 0263, then restarts immediately after reloading the saved game at step 0596. Frame-boundary peaks cover the entire route.

This route also exercises the drawer mentioned above. The first observations at ticks zero and 194 after the garden return show `tiroir2` moving from rule 0 to rule 3. Later, after accepting Father's task in the attic, opening the drawer switched its rule from 3 to 2 and then 4. Using the caller set `iBirdCaller`'s first flag at step 0685. [The inventory](../evidence/parity/fatherlast/caller-slot.jpg) then showed the caller beside the wand. The earlier observation difference did not prevent that pickup.

Father's task filled all five inventory positions. The fixed jump sequence missed the balloon. The driver read its motion until it passed within 0.72 game units and pressed the normal jump key. The [letter](../evidence/parity/fatherlast/letterproof.jpg) then occupied the last position. After Laura showed it to Father, she used the caller and gave the letter to the pigeon. The [note](../evidence/parity/fatherlast/note-return.jpg), [watering can](../evidence/parity/fatherlast/can-slot.jpg), [exotic bouquet](../evidence/parity/fatherlast/flower-slot.jpg) and [bouquet with a card](../evidence/parity/fatherlast/card-slot.jpg) occupied this position in later steps. Two adjacent observations at steps 0620–0621 requested the same screenshot name. They share the later capture taken two ticks after the first at the same position.

To repeat this branch, keep the earned UK save under `work/parity/earned/afterthree.json`, serve the staging tree on port 18954, and use an empty `work/parity/fatherlast` directory. With the private display active, run `bash tools/parity/editions/father.sh evidence/parity/fatherlast/route.txt`. The [input sequence](../evidence/parity/fatherlast/route.txt) contains recorded retries. Timing can change the position at which another attempt is needed. For interactive use, omit the file argument and write lines into `work/parity/fatherlast/commands`, ending with `exit`. The interactive script already enters the first two lines. Run `python3 tools/parity/editions/held-log.py` during the game and create `work/parity/fatherlast/finished` at the end. Use `python3 tools/parity/ledger.py work/parity/fatherlast` then `python3 tools/parity/editions/father-observations.py` for the supplementary summaries.

Laura gave the bouquet to Mother and retrieved [sheet music](../evidence/parity/fatherlast/sheet-slot.jpg). Another normal return to the menu and reload confirmed that Father alone still needed help. She took the music to the attic and gave it to him. [The passive sequence](../evidence/parity/fatherlast/father/frames.json) and [contact sheet](../evidence/parity/fatherlast/father/contact.jpg) contain 217 observations with no further key presses. All five completion flags first appeared together in sample 043, 98.924 seconds after the observer started. The attic sequence passed through Kim's rule 64. Fin appeared at 154.140 seconds, credits at 381.981 seconds, and the title at 501.615 seconds. These are sample times. The control overlay during Fin belongs to the earlier staging tree used here. The page remained loaded on this version while the local server was updated.

The 1,263 command observations include 1,000 intervals with allocation monitoring. Peak live bytes were 71,272,656 at frame boundaries and 71,661,648 during the monitored intervals. Both observed a smallest gap of 141,477,712 bytes. These measurements include the finale and the return to the menu. Use `python3 tools/parity/sequence.py work/parity/fatherlast father` to regenerate the sampled sequence.

### Pentium III regression check after scene cleanup

The later browser build on 18958 matched the [898-file manifest](../evidence/parity/integration/verified/stage-stream.sha256) for the corresponding offline copies. Repeating the nine-scene route from empty notebooks in all three Pentium III languages produced [32 matching initial actor sets out of 33](../evidence/parity/editions/stream-tours.json) against new Wine observations. The first British ground-floor arrival sampled tick zero. It included all 101 placed actors, with `iBirdCallerTiroir` the sole extra name compared to the later Wine sample. The tick 15 revisit matched the 100 actors seen in Wine. The same timing difference occurred in several earlier runs. All 33 original actor ID comparisons agreed with the disc tables. [The paired images](../evidence/parity/editions/stream-tours.webp) include the bedroom and ground-floor revisits. All three games paused and resumed in Village. No runtime or navigation exception occurred.

| Profile | Peak guest bytes | Smallest gap | Initial ground-floor ticks |
|---|---:|---:|---:|
| en-GB-p3 | 391,632,640 | 61,180,528 | 0 and 15 |
| fr-p3 | 390,417,296 | 64,489,456 | 16 and 16 |
| de-p3 | 391,288,464 | 60,627,360 | 15 and 15 |

These finite routes check for regressions during normal map changes. Use `LAURA_STREAM_STAGE=1 python3 tools/parity/editions/tour.py en-GB-p3=en-GB-p3-stream fr-p3=fr-p3-stream de-p3=de-p3-stream` and `python3 tools/parity/editions/tours-summary.py --stream` after the [local package verification](parity-p3.md) for this stage. The earlier tour tables refer to their respective builds.
