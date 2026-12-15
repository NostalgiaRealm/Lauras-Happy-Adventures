# Pentium III edition

The European purple CD contains a different Direct3D game. It repeats the UK English, French and German language choices but adds interactive content to the same eleven maps. The v1.0.0 runtime provided the pink disc versions of these profiles. The local revision adds three separate Pentium III choices with their own executable, banks, scenes and save storage. Switching language or graphics settings within a pink disc game cannot activate the additional content.

## Authored content

[Comparison script](../tools/parity/editions/p3.py) pairs each of the 33 hardware level files with its corresponding pink CD assembly. It matches placed actors by model names and compares named `Proc_RunDialog` targets against the decompiled dialogue tables. The [full comparison](../evidence/parity/editions/p3-content.json) includes the three languages, canonical assembly IDs, added and removed models, call-site examples, speaker target names and hashes. The table shows each scene's count across the two editions, identical for these metrics in the three languages.

| Scene | Placed actors, pink → purple | Scripts, pink → purple | Dialogue rows, pink → purple | Additional named targets |
| --- | --- | --- | --- | --- |
| marelle_4 | 10 → 10 | 43 → 45 | 0 → 0 | 0 |
| intro | 82 → 82 | 359 → 365 | 27 → 27 | 0 |
| 3rdfloor | 87 → 90 | 439 → 479 | 69 → 81 | 1 |
| 2etage | 90 → 92 | 488 → 515 | 138 → 149 | 0 |
| grenier | 76 → 78 | 439 → 467 | 91 → 104 | 1 |
| 1etage | 97 → 101 | 480 → 533 | 72 → 83 | 0 |
| cave | 85 → 96 | 403 → 472 | 34 → 45 | 0 |
| caverne | 93 → 107 | 498 → 582 | 75 → 87 | 1 |
| village | 97 → 140 | 509 → 754 | 166 → 247 | 70 |
| jardin | 140 → 189 | 691 → 865 | 160 → 229 | 55 |
| fin | 98 → 98 | 692 → 698 | 27 → 27 | 0 |

Counts of actor instances and scripts include shared data each time it is present in a scene. Each hardware profile has a net 128 additional placed instances and 734 more scripts across the eleven assemblies. The additional named targets column excludes repeated strings beginning with `mworldcheatcode`. Of the 128 remaining additional names, 127 have matching dialogue entries. The unresolved `lbvillage_introbouteille` appears in script but lacks an exact name match in the Village table. The old `mhypehead_identify` target disappears where `mdhypehead_identify` is added. No inference about reachability follows from the count.

* The bedroom adds a rocking horse actor, `mBasculeCheval`, at (7.283, −3.605, −0.048). Its rule 1 calls `mbascule_identify` at level block 1101 offset 0x14d1c in the UK assembly. The additional attic and cavern names are `mtelescope_identify` and `lumina_musicboxthanks`.
* The village adds a painter, children playing ball and new conversations. The painter's rule 4 contains distinct responses concerning milk, binoculars, flowers and family. The garden adds the kite girl, the boy with a wheelbarrow and others. Some new actors are scenery or camera helpers.
* The map destination sets agree. The purple wine shelf has four Caverne calls in rules 2 and 3, compared with two on the pink disc. This does not add another destination.
* The [language audit](editions.md) identified different sound-bank layouts. Identical sampled opening lines cannot establish game equivalence.

## Language correction

The first Wine and browser test installations used `[LAURA]`. The purple executable reads `[LAURA P3]` at [line 8919](../original-game-decompiled/native/modules/17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d/decompiled.c#L8919) and defaults to English. The changed pause labels came from localized files. They did not establish the selected runtime language. **All pre-correction French and German results in this report concern the English fallback with localized assets.** This includes the initial map sweeps, extra actor visits, browser tours and the two prior German packaged tests. The English profile already used the intended language.

## Retail setup

Each isolated installation verifies the purple image and 435 mapped files against the archived [hardware profiles](../original-game-decompiled/media/hardware). The executable SHA-256 is `17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d`. The unmodified D3D application uses a private Wine prefix and a read-only mount of the corresponding ISO. The helper uses only a separate Xvfb screen, dedicated null audio output and monitor, and no external network, input devices, microphone or printer.

The [retail observer](../tools/parity/retail/observe.py) uses the exported `g_stEngineStructure` at 0x815760. The scene name starts one byte later. The actor pointer is at 0x815718 and the tick counter at 0x815de8. The name-edit flag and name are at 0x6061b4 and 0x604f80. The purple sound queue starts at 0x7d9a08 and the [actor sampler](../tools/parity/editions/p3-check.py) uses 0x81833c for the level list.

## Processor compatibility

[The three first launches](../evidence/parity/editions/p3-host.webp) under Wine on a Ryzen 9 5950X stopped at the SSE warning and exited with status 255. The host supports SSE. The game also checks the CPUID vendor at 0x40325a. For the comparison only, [a helper](../tools/parity/editions/p3-vendor.py) changed the 12-byte original vendor string at address 0x9540f8, file offset 0x2028f8, from `GenuineIntel` to `AuthenticAMD` in a separate private installation for each language. The instruction bytes and game data files stayed unchanged. The resulting executable SHA-256 is `3415694fe111c5cd75114df63871c87cbb9d970254c15a62afd5843103f03ce1`. Each subsequent Wine run exited with status 0. No image, archive, decompiled source or distributed build uses the altered file.

The [recompiler](recompiler.md) uses the original executable hash above and presents a Pentium III CPUID identity to that program. [Compiler checks](../evidence/parity/editions/p3-compiler.log) cover both JSPI and Asyncify, waits and nonlocal jumps. The port provides 512 MiB of guest address space to accommodate the larger data pools requested by the purple `GameData/game.mem`, including a 200,000,000-byte script memory setting. Earlier initialization with the other editions' 256 MiB budget exhausted the heap.

## Side-by-side play

[The input log and observed IDs](../evidence/parity/editions/p3-runtime.json) include both the unmodified startup failure and the working Wine compatibility runs. The [opening captures](../evidence/parity/editions/p3-opening.webp) pair Wine above Chrome for each language, covering menu, notebook, intro, bedroom, pause and resume. The repeated French and German comparisons used the corrected language setting on both sides. All six scene and mode pairs matched in each profile. The title and notebook read Jouer and Nouvelle Partie in French, Spielen and Neues Spiel in German. The Wine observer confirmed French and German at `0x815540` at each stop. Character poses, camera timing, cursor highlights and the point reached in a fade vary.

On each of the three Wine installations and each corresponding browser profile, ordinary movement brought Laura to the new bedroom horse. Using Space on it changed `mBasculeCheval` from rule 1 to rule 2 and played group 2 voice identifier `0040006a`. [The interaction captures](../evidence/parity/editions/p3-horse.webp) show before, response and following frames. In the corrected French and German Wine runs, Laura initially triggered `00400069`. Moving closer and repeating the action gave the expected horse response. Returning to the menu required waiting for the active speech to finish. The confirmed Exit choice closed each Wine game cleanly. The game received ordinary keyboard input throughout these routes. The monitors only read the game state.

The Wine comparison uses [the retail script](../tools/parity/editions/p3-retail.sh) with one fresh tag at a time, `p3uk` on an unused display :946 or `p3fr-fixed` and `p3de-fixed` in sequence on :947. It assumes the same AMD host and initial rejection shown above. The English run used the same driver interactively. The French and German paths included additional timing and movement retries, recorded in the log. [The browser horse script](../tools/parity/horse.sh) and [the opening script](../tools/parity/p3-reads.sh) create the matching browser inputs. Run `python3 tools/parity/editions/p3-summary.py` after both sets. No physical Pentium III or original Windows system was used.

### Menu differences

The purple title allowed navigation to Replay immediately on a new profile. The initial Exit test sent Down, Right and Enter. It reached Credits in state 22 and timed out waiting for a confirmation. With Down, Down, Right and Enter, both JSPI and Asyncify reached the Exit dialog in state 15. Choosing Yes returned to the language chooser. [The UK browser traces](../evidence/parity/editions/p3-exit.json) show the P3 sound poll at `0x419fb4`, and [the screenshots](../evidence/parity/editions/p3-exit.webp) show both paths. Run `bash tools/parity/editions/p3-exit.sh` against the test server on port 18953 for the corrected route.

## Scene and heap checks

[The three live sweeps](../evidence/parity/editions/p3-locations.json) compared the placed family, model and instance IDs with the purple disc tables. Each language had 1,083 matching placed actors across 11 scenes. The menu, introduction and bedroom also matched the sets read directly from the three Wine processes. [All 33 scene samples](../evidence/parity/editions/p3-locations.webp) had a nonuniform image and nonzero PCM. The Cave arrival camera is partly behind the stairs, as on the equivalent direct request in the ordinary edition. These observations cannot establish which way the camera points during a normal story arrival. These tests predate the later change to release records at scene transitions. The short idle and pause checks do not bound growth across repeated map changes.

Each sweep used normal input through bedroom entry and three pause and resume cycles, followed by eight test-only map requests through `0x408740`. Those calls bypassed story conditions. They establish that the additional actors and files load, without demonstrating earned progression or the ending. The live byte count, low allocator cursor, COM and surface counts and heap high-water mark remained unchanged across all four idle samples per language. All 33 allocations during the pause cycles were released and reused earlier addresses in each run. There were no detached mip levels.

The UK sweep used the original isolated build on 18953. The French and German sweeps were repeated with the corrected profile on 18955, local 898-file fingerprint `6bbf9c9a8bb87fb8b6851d3611a0c4724a1a978928672b14323d0ec1dc50107b`. All three reached their highest sampled usage in Village. Values below are bytes. The file cache stayed within 100 MiB. This is a finite loading and idle sample.

| Profile | Peak including pages | Minimum contiguous gap | Largest request |
|---|---:|---:|---:|
| en-GB-p3 | 405,184,880 | 81,669,312 | 17,253,460 |
| fr-p3 | 403,961,184 | 83,077,696 | 15,976,156 |
| de-p3 | 404,918,016 | 80,854,000 | 17,216,808 |

Run `bash tools/parity/editions/run-maps.sh en-GB-p3` on 18953 and `LAURA_LANGUAGE_STAGE=1 bash tools/parity/editions/run-maps.sh fr-p3 de-p3` on 18955. Use `LAURA_LANGUAGE_STAGE=1 python3 tools/parity/editions/identify.py work/parity/editions/language-build.json` for the corrected tree. Run `python3 tools/parity/editions/p3-maps.py` after the paired Wine and browser records exist. The script skips complete runs in its scratch folders.

## Local offline candidates

[The candidate manifest](../evidence/parity/editions/p3-candidate.json) compares fresh local copies of the v1.0.0 Windows x64 and Linux x64 package wrappers with the repaired browser tree. [The copy script](../tools/parity/editions/p3-desktop.sh) preserves the original installations. All 875 installed runtime files in each copy matched the staged browser files by SHA-256. All other 71 Linux and 72 Windows files matched their respective original wrappers, including the Electron application archive. These checks cover local test installations. They do not authenticate a newly packaged release archive.

[The Linux application](../evidence/parity/editions/p3linux.webp) opened UK English Pentium III offline in a fresh home. The notebook returned with the toolbar above the page, accepted `liv` and started the intro. E skipped to the room with the green rocking horse. Movement, pause and Main Menu worked. Reopening the notebook showed Liv#1 with the bedroom thumbnail. Selecting Exit, moving from No to Yes and confirming returned to the chooser. A normal window close ended the process with status 0.

[The Windows application](../evidence/parity/editions/p3win.webp) used German Pentium III under Wine 11.23 Staging with a fresh prefix. It opened the English hopscotch and notebook screens with the German skip label above them, accepted `liv`, started the introduction and skipped via E to the bedroom. Laura moved, the German pause menu opened, Hauptmenü returned to the title and the notebook showed Liv#1 with the bedroom thumbnail. The German Exit dialog initially highlighted Nein. Left and Enter returned to the chooser. A screenshot taken just after Left still showed the earlier highlight. The software renderer sometimes presented a preceding frame. Alt+F4 closed the application with status 0.

[The desktop log](../evidence/parity/editions/p3-desktop.json) records the inputs, timings, file hashes, exit status and isolated network interfaces. Both applications had only loopback, a read-only game folder and a private writable home. Neither game requested an installer or game files. Linux logged missing desktop services and initial GPU setup failures before rendering. Wine logged unavailable services, unsupported setup flags and a software graphics device. Sound hardware, microphones, printers, native Windows, macOS and a complete offline story were outside these two checks.

To repeat, use the [edition shell](../tools/parity/editions/local.sh), an isolated 2048 × 1200 Xvfb on :946 with its PID in `$SESSION_ROOT/xvfb.pid`, the verified baseline extractions and a fresh candidate directory. Run `bash tools/parity/editions/p3-desktop.sh` and `python3 tools/parity/editions/candidate.py`. Export `EDITION_CANDIDATE=p3` for both [desktop.sh](../tools/parity/editions/desktop.sh) and [key.sh](../tools/parity/editions/key.sh), passing the appropriate platform (`linux` or `win`) and `fresh` to the launcher. Use the logged route with the input script, checking that the preceding screen has appeared before continuing. Use the standard X11 close helper for Linux. The summary script reads the captured windows and shell status logs under the same test root.

## Additional interactive content

The desktop copies above use the 16:05 staging tree, identified by `ad0892d3ebab76502fe02ca19812a377505f07b08589135901817eeaaf6d6c79`. The additional browser checks use the 16:15 tree on local port 18954, identified by `d7af3e2c6f511efb0750e74cb07c59ee816a431abe819822f5290d89ffe58b90`. The value is SHA-256 over sorted relative paths and file digests, encoded using [identify.py](../tools/parity/editions/identify.py). Among the 38 directly compared source, index and engine manifest files, only `source/host/runtime.js` and `source/web/controls.js` changed. The new host recognizes the P3 inventory state 37, which differs from state 31 in the other games.

[The UK diagnostic route](../evidence/parity/editions/extra-en-GB-p3.txt) starts from a real new game. It uses explicit map requests for selected initial locations. All approaches, actions, dialogue choices and subsequent ordinary exits use normal movement and interaction keys. [Recorded responses](../evidence/parity/editions/extra-en-GB-p3.json) include the actor IDs, positions, action states, story variable 46 and native group 2 audio requests, matched to the [disc speech catalogue](../evidence/parity/content/speech-catalog.json). A shared greeting alone cannot identify the speaker. Specific replies, the actor and [screen captures](../evidence/parity/editions/extra-en-GB-p3.webp) distinguish the encounters. This evidence concerns the corresponding interactions under the recorded initial conditions. It does not show earned progress to the locations reached by direct map request.

[Initialization checks](../evidence/parity/editions/p3-guards.json) explain why a placed actor can be absent even when its IDs and position appear in memory. [The evaluator](../tools/parity/editions/extra-guards.py) accepts only original rule 0 tests that explicitly deactivate the current actor based on Global[46] alone. It records the script and instruction offsets. Other conditions can also affect activation. On a direct Garden load before choosing a task, that field was −1. The bench was empty and the ice-cream boy and kite girl were missing as their rules required. Approaching the same places with the maid's task 5 active brought all three into view.

| UK Pentium III encounter | Input or condition | Observed reply |
| --- | --- | --- |
| Attic telescope | Approach from the piano side | `400008` on approach, requested again following Space |
| Sweeper | Face her near the street before accepting a task | `40000e` |
| Kitchen maid | Approach and choose Yes after entering 1etage | Story field changed from −1 to 5 |
| Garden entrance | Use the front door and gate with task 5 | Normal change from 1etage to Jardin |
| Anna | Speak by the post box | `40002a` |
| Boy with ice cream | Return with task 5 | `400039` |
| Girl with kite | Approach from in front after a rear attempt gave no response | `400033` |
| Man on bench | Return with task 5 | `400058` |
| Village entrance | Use the eastern exit with task 5 | Normal change from Jardin to Village |
| Village maid | Approach the woman near the entrance | `400027` and `400061` about the fruit seller |
| Woman with umbrella | Follow the moving character, then Space | `40001b` |
| Man at the terrace | Stand in front of his newspaper | `400054` and `400064` |
| Fish | Approach from the southern street around the building | `400068` |
| Children with a ball | Approach the child by the eastern side of the game | `400040` |
| Café customer | Face the woman near the terrace | `400015` |
| Man with newspaper | Approach near (276.4, −28.4) | `400049` |
| Hype head | Approach the new dummy and interact | `270035` on approach and again after Space |

The route hit a tree at roughly (319.70, −26.81). Attempts to walk out changed the facing direction but barely moved Laura. A jump with Up freed her. Looking toward the edge of the street from (321.23, −26.01) exposed a strip of empty space below the backdrop. Continuing into the square restored the view. The same location has not been compared under the original P3 executable, so the cause remains unverified. The first test script also looked for the older `iHypeHead` name. That lookup failed in the probe. The game used `iDummyHypeHead`, in agreement with the purple actor table.

### German overlay with English fallback

[Inputs](../evidence/parity/editions/extra-de-p3.txt), [observations](../evidence/parity/editions/extra-de-p3.json) and [screens](../evidence/parity/editions/extra-de-p3.webp) show a normal start and Tommy's bathroom conversation. Accepting his task set Global[46] to 3. The next step deliberately loaded Jardin. After the front gate, following the pram and facing its owner elicited the shared introduction `40005b` and her reply `40000a`. Intercepting the boy with the wheelbarrow gave `40005e` and `400034`. Walking along the northern street and down the steps loaded Village normally. At the easel the painter introduced himself with `400059` and responded with `400041`. Task 5 in the UK run disables him. The separate `iLBVillage` stayed in rule 7. Even at its recorded coordinates no corresponding dialogue was obtained.

The next direct entry tested Cave. The camera emerged from behind the stairs, and approaching the wooden door twice elicited `270076`. Laura had no bronze key. The back room, spiders and pickup sequence beyond that door remain unverified. The nearby `mSourisChat` deactivates itself unless Global[46] is 1, so a recorded instance at its initial position does not establish a visible mouse.

The bag opened in state 37. An early second Tab during speech left it open and the test harness correctly refused a map request outside state 9. A later Tab closed it. After a successful direct request for 2etage, Laura used the interior door, approached the orange cat on the chair, went downstairs normally to 1etage and followed the white kitten to the front door. The orange cat changed pose while remaining on the chair. A specific response to Space was not established. The kitten changed from rule 2 to 7 and had 14 sampled positions.

### French overlay with English fallback

[Inputs](../evidence/parity/editions/extra-fr-p3.txt), [observations](../evidence/parity/editions/extra-fr-p3.json) and [screens](../evidence/parity/editions/extra-fr-p3.webp) cover direct entries to Grenier and Caverne. The telescope requested `400008` on approach and repeated it while Laura lingered nearby. Approaching her father from the piano side gave `240021` and Oui, Non and ? choices. Confirming Oui changed Global[46] to 4.

In Caverne, the mouse moved through 46 sampled positions. Two ceiling bats moved from the wall near the webs toward the cart. The recorded rules for both changed through 6, 7, 8 and 9. The added bats and mouse are absent from ordinary edition actor tables. The cart and ladder occur in both editions. The cart approach triggered `270078`. Z and Up got Laura over the edge. Walking into the cart started the scripted ride, and control returned at the foot of the ladder. Space climbed it. The Fairy Door hint `270071` triggered when approaching the door. The door stayed closed with an empty bag. This route ended in state 37 after Tab was pressed while speech was active. The last capture named `returned` still shows the bag. No forced inventory, door flags or task changes were used. The dragonflies, fairy conversation, crystal puzzles and music-box response beyond that door remain unverified here.

### Limits and reproduction

These three supplementary routes test subsets of the extra material. The initial opening and horse comparison paired the profiles before the language correction. The earlier regional sweeps establish that all placed IDs exist in the running maps. The additional route records track samples of actor positions and rules independently of visible pixels. The names of screenshots describe attempted actions and do not by themselves establish their outcome. Audio identifiers refer to native requests. They cannot verify that each line was audible or that every reply matched its intended speaker.

Start with isolated local port 18954 serving the same files as `dist` and the [edition shell](../tools/parity/editions/local.sh). Run `python3 tools/parity/editions/identify.py` and `python3 tools/parity/editions/extra-guards.py`. For example, on a fresh scratch directory use `bash tools/parity/editions/extra.sh fr-p3 < evidence/parity/editions/extra-fr-p3.txt`. A second argument supplies a distinct scratch tag. The [driver](../tools/parity/editions/extra.mjs) records explicit map operations separately. Reproduce each route one line at a time when moving characters, speech, collision or camera timing require adjustments. Run `python3 tools/parity/editions/extra-pairs.py` after obtaining all three default-tag sessions. The French browser loaded the 16:15 files before the next staging update and remained open throughout the route.

## Offline retest with the updated controls

A second pair of clean offline copies used the [875-file tree verified after the credits change](../evidence/parity/integration/verified/stage-credits.sha256). The [candidate hashes](../evidence/parity/editions/latest-candidate.json) matched all 875 staged files in each copy. All 71 Linux and 72 Windows wrapper files matched their respective original offline distributions. The sorted path and digest fingerprint was `0aa9dee60e6179252cdc508b4fb3f9844ddc52a3e3712e0965ce8d7879a2e249`. Reproduce the earlier desktop commands with `EDITION_CANDIDATE=latest` exported before preparing, checking, starting, driving and summarizing the copies.

Both [UK English on Linux](../evidence/parity/editions/latestlinux.webp) and [German in the Windows build under Wine](../evidence/parity/editions/latestwin.webp) reached the chooser, title, notebook and introduction. E brought Laura to her room, where she walked and paused. Returning to the title via the pause menu and reopening the notebook showed Liv#1 and its bedroom image on both. Both Exit confirmations returned to the chooser. As before, Wine's immediately captured frame after Left still showed Nein. The following Enter completed exit. In the private Linux display an Alt+F4 keystroke did not close the window. Sending the ordinary window-manager close request with the [X11 helper](../tools/desktop/close-x11.c) succeeded. [The process checks](../evidence/parity/editions/latest-desktop.json) record only loopback interfaces and exit status 0 on both platforms. This local retest did not replay the finale inside the desktop wrappers.


## Offline retest after correcting the language

[The two prepared copies](../evidence/parity/editions/language-candidate.json) matched all 898 staged files for the corrected 18955 build. The Windows copy [ran in Wine](../evidence/parity/editions/language-desktop.json) with an isolated prefix and only loopback networking. The Linux copy received a file check only for this revision. To reproduce, export `EDITION_CANDIDATE=language` for the desktop commands above and use the Windows route.

[The German screens](../evidence/parity/editions/languagewin.webp) show Spielen, Intro wiederholen, Optionen and Beenden on the title and Neues Spiel and Zurück in the notebook. Entering Liv and skipping the introduction with E reached the horse bedroom. After a walk, the pause menu showed Fortsetzen and Hauptmenü. Opening the notebook again showed Liv#1 and its bedroom image. The Exit dialog still showed Nein in the frame recorded just after Left. Enter returned to the chooser. Alt+F4 closed the wrapper with status 0. Wine logged service, Vulkan and OLE warnings. This was an opening and save test.

## Offline and scene regression after memory cleanup

The later candidate used [the 898 files checked after the memory changes](../evidence/parity/integration/verified/stage-stream.sha256) for texture, record and open-file cleanup. Both [offline copies](../evidence/parity/editions/stream-candidate.json) matched the stage paths and digests, fingerprint `521167c80dfa23529857070842a2f8767db17f6f5d1d0c681c1c9c46caf04548`. The 71 Linux and 72 Windows wrapper files remained byte-identical to their source distributions. These local packages have no external network device. They were prepared by copying that verified game tree into the existing distribution wrappers.

[The UK English Linux run](../evidence/parity/editions/streamlinux.webp) and [the German Windows run under Wine](../evidence/parity/editions/streamwin.webp) both played through the title and empty notebook, entered Liv, skipped the intro, walked around the bedroom and paused. Returning to the title through the pause menu and reopening the book showed Liv#1 and its bedroom image. The Exit confirmations returned to the chooser. In German, Left highlighted Ja. Alt+F4 closed the Wine application and the X11 window close request closed the Linux application.

The [session records](../evidence/parity/editions/stream-desktop.json) include both exit codes of zero, network interfaces, keystrokes, timings and log digests. The Linux log reported unavailable D-Bus and a failed initial GPU process. Wine 11.23 Staging logged setup, Bluetooth service, OLE and RPC errors, then reported llvmpipe. Both sessions continued through gameplay and save checks. Neither test establishes native Windows behavior, macOS behavior or a packaged playthrough.

Reproduce with `EDITION_CANDIDATE=stream` and the desktop commands above, using `work/parity/streamstage/dist`. The [three-language browser regression](parity-editions.md#pentium-iii-regression-check-after-scene-cleanup) on the same local game files also exercised normal scene changes and returns.
