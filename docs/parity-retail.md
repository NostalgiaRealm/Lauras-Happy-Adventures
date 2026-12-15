# Stock PC comparison

On 15 December 2026 I ran the Direct3D game from each of the five retail disc families in Wine 11.23 Staging at 640 × 480. The standard editions ran unmodified. The Pentium III editions required a change to the CPU vendor string in private test copies on this AMD host. I used the original disc images, the installed file maps and isolated new profiles. All actions below used keyboard input. The [browser checks](functional-parity.md), [earlier reference run](original.md) and [edition history](editions.md) have separate scopes.

The [ending comparison](../evidence/parity/retail/profile-endings.json) includes a final handover, party, credits and automatic title return for each of the twelve supported profiles. Two more runs with Mother and Father as last helper bring the number of comparable endings to fourteen. Each pair agrees on the five rewards, 21 named party actors and seven spoken resource requests. The UK original earned its full sequence from a new player. Other ending comparisons start from test saves, whose sources are listed in the report.

## What was measured

**Reading the ending timings.** Times alongside pictures and in the comparison tables are first sampled captures after Space. They include loading and the sampling interval. To measure the party itself, use the change from Fin mode 9 to mode 22 in [the host events](../evidence/parity/integration/phase-events.json) and the original game’s separate `transitions` list. The event measurements put the browser party at about 219 seconds. This distinction applies to all languages and all final helpers. Screenshots linked beside a transition may be later in the same scene so readers can see the animation or text after the fade.

[Launch](../tools/parity/retail/launch) checks for an unused X display, creates a new private 640 × 480 Xvfb screen, routes the game to a null audio sink and confines Wine with Bubblewrap. The only writable test tree exposed was the named session. The sandbox used a private device tree and network namespace and disabled printing. Its audio source was the test sink's monitor. The installer checks the image digest and each copied retail file against the decompilation records. Wine sees the original image as a CD-ROM through a read-only mount. No host save, physical recorder, printer or gamepad is used.

[drive.py](../tools/parity/retail/drive.py) uses XTest for presses and releases. It validates the display, executable and private session root before opening the game's memory read-only. Steering observes position and heading, then uses arrows and left Shift. It never writes coordinates, marks tasks complete or loads a map. [observe.py](../tools/parity/retail/observe.py) samples native state roughly every 40 ms. [summarize.py](../tools/parity/retail/summarize.py) produces the linked records, excluding prefixes, saves, raw audio, host paths and Wine logs. Relative milliseconds include human observation time, concurrent validation and rendering delays. Timing measures this environment only.

Each record names the source ISO hash, original executable hash, number of checked install files and launch count. A recording starts just before Wine launches the game. Transitions are triples of elapsed milliseconds, scene and native mode. The `voices` pairs show first observations of channel 2 requests. They can miss very short sounds and do not establish volume or intelligibility. The observations list requested actions, post-action scene `s`, mode `k`, game tick, position and heading `p`, and active actor rule `r`. Shot records link to stripped WebP copies. When the same screenshot label was reused, the last observation owns the retained image. A `blocked` row records a waypoint that could not be reached. Inspect the next position or picture before inferring movement. Named actor changes, where available, use the [recovered actor map](../evidence/parity/content/maps.json). The Global actor's task, five facets and remaining count come from variables 46, 47–51 and 54. An initial unsigned all-ones value represents −1. The `set` array lists nonzero values among variables 0–45, some of which are transient.

## Profile coverage

All nine public language profiles and the supplemental English installation on the Brazilian disc reached the main menu, notebook, name entry, intro, upstairs bedroom, pause, resume and empty rucksack. The short runs used Escape to leave the introduction. The UK menu run included natural playback. The standard non-UK opening route also used the pause menu to return to the hopscotch screen and the Exit choice to quit. The individual records include the localized screenshots, cues present at capture time, input sequence and observed transitions.

| Retail install | Disc | Files checked | Evidence |
| --- | --- | ---: | --- |
| UK English | EFG | 420 | [Story](../evidence/parity/retail/probe.json) · [Menu and notebook](../evidence/parity/retail/menus.json) |
| French | EFG | 420 | [French](../evidence/parity/retail/fr.json) |
| German | EFG | 420 | [German](../evidence/parity/retail/de.json) |
| US English | ESUS | 385 | [US English including relaunch](../evidence/parity/retail/en-US.json) |
| Spanish | ESUS | 385 | [Spanish](../evidence/parity/retail/es.json) |
| Dutch | NLIT | 388 | [Dutch including volume and controls](../evidence/parity/retail/nl.json) |
| Italian | NLIT | 388 | [Italian](../evidence/parity/retail/it.json) |
| Brazilian Portuguese | BR | 385 | [Brazilian Portuguese](../evidence/parity/retail/pt-BR.json) |
| European Portuguese | PT | 370 | [European Portuguese](../evidence/parity/retail/pt-PT.json) |
| Supplemental English | BR | 385 | [English on BR](../evidence/parity/retail/en-BR.json) |

## Fresh regional playthroughs

The [regional trials](../evidence/parity/retail/tours.json) start with a clean notebook on each disc and use the same keyboard route. Laura enters the attic, checks the wardrobe, returns to the bedroom, descends both flights of stairs, visits the cellar, returns to the hall and walks through the garden into the village. Each completed run visits nine distinct scenes including the menu and intro. The route also checks pause and resume, return to menu and exit. It leaves tasks unstarted. It uses no copied saves.

The first US attempt [faulted during loading](../evidence/parity/retail/tour-en-US.json) after Escape about 1.65 seconds into the intro. Wine reported a page fault in the bedroom at tick zero and exited with code 5 after Enter dismissed the debugger. A [clean US retry](../evidence/parity/retail/tour-en-US-retry.json) waited 5.8 seconds and finished all nine scenes. The separate [US story run](../evidence/parity/retail/en-US.json) had already loaded the bedroom successfully. These observations leave the cause of the one failure open.

All thirteen profiles completed this route, including the US retry. The nine public profiles and supplemental English on BR used unmodified executables. I compared the set of live actor identifiers with the UK set at 14 of the 17 captures per completed route. Each non-Pentium set matched, including 76 in the attic, 85 in the cellar, 140 in the garden and 97 in the village. Notebook, pause and exit have no actor snapshots. These identifier sets say nothing about voice or texture differences.

Each Pentium III profile checked 435 installed files. The [original UK startup](../evidence/parity/retail/tour-en-GB-p3/cpu-rejection.webp) stopped at the CPU vendor check on this AMD host with code 255. [French](../evidence/parity/retail/tour-fr-p3.json) and [German](../evidence/parity/retail/tour-de-p3.json) did the same. In the private Wine copy of each executable, the [tour script](../tools/parity/retail/tour.py) replaced the 12-byte vendor string at file offset 0x2028f8, leaving the instructions intact. Each completed nine scenes and closed via Exit with code 0. [UK evidence](../evidence/parity/retail/tour-en-GB-p3.json) and the other two records include pre- and post-change SHA-256 digests. Those fresh Pentium III tours captured positions, modes, player rules, sounds and pictures. I added actor identifier sampling for the later Pentium III tests.

### Language setting on the Pentium III disc

I found a configuration error while comparing telescope audio. The first French and German installations had the correct overlays, but both showed English text before loading a save. The [first French notebook](../evidence/parity/retail/p3-scope-fr/stocksaved.webp) and the [French](../evidence/parity/retail/tour-fr-p3/menu.webp) and [German](../evidence/parity/retail/tour-de-p3/menu.webp) tour menus preserve those runs. Their room traversal is evidence for the Pentium III executable with the default English setting. It does not establish French or German behavior.

The [executable listing](../original-game-decompiled/native/modules/17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d/decompiled.c) reads the `Language` setting under `[LAURA P3]` with a default of English at line 8,919. The earlier configuration specified `[LAURA]`. The [installer](../tools/parity/retail/install.py) preserves that setting for the tags of those early runs. For new regional tests I used the Pentium III section and checked the language string in the running process at `0x815540`. The two corrected [French](../evidence/parity/retail/p3-lens-fr/retailmenu.webp) and [German](../evidence/parity/retail/p3-lens-de/retailmenu.webp) menus read Jouer and Spielen, with [Nouvelle Partie](../evidence/parity/retail/p3-lens-fr/stocksaved.webp) and [Neues Spiel](../evidence/parity/retail/p3-lens-de/stocksaved.webp) in their notebooks.

Each telescope run used all twelve files from the same two-reward UK Pentium III slot. The [English fallback](../evidence/parity/retail/p3-scope-fr.json) and the [corrected French test](../evidence/parity/retail/p3-lens-fr.json) used the same French test database export. Their save file hashes are identical. In the corrected installation the in-game setting remained French after loading. Both requested `00400009` in channel 4. In the first recording the 5 ms RMS envelope matched the English recording at 0.8423 and the French one at 0.1695. In the second the French match was 0.8489 and the English match 0.1185. The language was determined by the installation setting in this test.

The [German recording](../evidence/parity/retail/p3-lens-de.json) matched German at 0.9080, French at 0.1895 and English at 0.1842. The [comparison](../evidence/parity/retail/telescope-languages.json) includes the three disc stream digests, normalized envelope scores, menu and telescope images and actor sets. These measurements used the isolated Wine output. The reference samples are `LAKKKK22.mpu`, stream 69 of each `Bnk_36.bnm`. The loader identifies the clip by the same numeric cue in all three languages. The audio comparison distinguishes the actual selected stream.

Fresh [French](../evidence/parity/retail/tour-fr-p3-locale.json) and [German](../evidence/parity/retail/tour-de-p3-locale.json) profiles then repeated the entire nine-scene tour from a blank notebook. Each reached all 17 capture points, including the [French](../evidence/parity/retail/tour-fr-p3-locale/notebook.webp) and [German](../evidence/parity/retail/tour-de-p3-locale/notebook.webp) notebooks, the cellar, the village, pause, resume and title. The process language matched the requested setting through the [French](../evidence/parity/retail/tour-fr-p3-locale/close-menu.webp) and [German](../evidence/parity/retail/tour-de-p3-locale/close-menu.webp) exit choices. Both exited with code 0. Use `python3 tools/parity/retail/tour.py 978 fr-p3 de-p3` and the separate exit helper with `tour-fr-p3-locale tour-de-p3-locale` for the corrected runs. To reproduce the earlier language fallback on fresh test folders add `--baseline-section` immediately after the display number, with exit tags `tour-fr-p3 tour-de-p3`.

To repeat the fresh runs, start the [No response handler](../tools/parity/retail/quit_no.py) for the corresponding tags in a second terminal or select Yes manually when No returns to the title. For example, `python3 tools/parity/retail/quit_no.py tour-fr tour-de` watches those two sessions. Use `python3 tools/parity/retail/tour.py 971 fr de` in the first terminal. Use new session folders and an unused display for other runs. [languages.py](../tools/parity/retail/languages.py) collates closed sessions, verifies each installed executable against the media manifest and compares the actor sets.

I repeated the [UK Pentium III tour](../evidence/parity/retail/tour-en-GB-p3-locale.json) from a blank notebook with the same corrected product section. This time I captured the actor table. Across all three languages, [21 shared snapshots](../evidence/parity/retail/p3-tours.json) matched on actor names and identifiers. The [bedroom](../evidence/parity/retail/tour-en-GB-p3-locale/bedroom.webp) had 90, attic 78, second floor 92, first floor 100, cellar 96, garden 189 and [village](../evidence/parity/retail/tour-en-GB-p3-locale/village.webp) 140. This comparison checks the original installations against one another. The [regional report](../evidence/parity/retail/tours.json) compares Pentium III captures with the UK Pentium III control and standard editions with their own UK control.

## Pentium III UK from a browser checkpoint

This comparison starts after Grandpa and Mother. The UK Pentium III browser run had earned two rewards and reached the menu. I copied the twelve original save files from `aftertwo.json` into a separate Pentium III installation. The [test record](../evidence/parity/retail/p3-artist.json) contains the source digest and each file hash. The same CPU check stopped the first launch with code 255. The second launch used the vendor string substitution described above. For this later test I used the [Pentium III actor list](../evidence/parity/content/p3-maps.json) to identify characters on the live scene.

The [notebook](../evidence/parity/retail/p3-artist/stocksaved.webp) restored [Laura upstairs](../evidence/parity/retail/p3-artist/stockrestore.webp) with the two completed errands and no active task. I went to the attic, [spoke to Father](../evidence/parity/retail/p3-artist/p3ask.webp) and [accepted](../evidence/parity/retail/p3-artist/f4yes.webp) task four. Approaching the wardrobe first at x≈4.14 [left both doors shut](../evidence/parity/retail/p3-artist/wardopen.webp). From x≈4.78 the [first handle](../evidence/parity/retail/p3-artist/wardtry.webp) advanced the main wardrobe rule from 1 through 4 to 3, then the [other handle](../evidence/parity/retail/p3-artist/wardtry2.webp) advanced the right door from 3 to 0. Both rules matched the browser at all ten named snapshots. I retrieved [the bird caller](../evidence/parity/retail/p3-artist/callerslot.webp) on the ground floor. Both runs reported bag mode 37 for this edition.

I took the northern road before calling the pigeon. The [painter](../evidence/parity/retail/p3-artist/artist-talk.webp) at (290.353, −17.648) gave the greeting `00400059` followed by Father’s line `00400046`. I waited for speech to finish and pressed Space again, which gave `00400059` then `00400042`.

The woman with a flower basket, `iLBVillage`, walked beyond the northern exit. Two samples [18.5 seconds apart](../evidence/parity/retail/p3-artist/lbwait2.webp) placed her near (246.22, −0.70), outside my reach in the village. I went back to the garden and immediately came back along the same road. I waited by (265, −8) and followed her as she approached. [Our conversation](../evidence/parity/retail/p3-artist/childtalk.webp) started near (262.71, −4.54). The two voices were `0040005b` and `00400023`. A [second exchange](../evidence/parity/retail/p3-artist/childrepeat.webp) gave `0040005b` then `0040001f`.

The [comparison](../evidence/parity/retail/p3-conversations.json) matches both characters’ greetings and first replies to the browser’s UK Pentium III run. It preserves all additional speech in each sampled interval. The browser played the village conversations later in the errand, after calling the pigeon. Back in the garden I [spoke to the florist](../evidence/parity/retail/p3-artist/floristreply.webp) from (66.23, 35.99) and heard `00270118` and `0026000d`. The [last slot](../evidence/parity/retail/p3-artist/afterbasket.webp) still showed the bird caller.

### Returning to the crib after helping Mother

The [Pentium III nursery run](../evidence/parity/retail/p3-nursery.json) restored the same twelve UK game files as the painter test. Grandpa and Mother had already received help. With no active errand, Laura returned upstairs and [visited the crib](../evidence/parity/retail/p3-nursery/again.webp). The [seven responses](../evidence/parity/retail/nursery.json) match the corresponding [browser visits](../evidence/parity/afterbaby/progress.jsonl).

| Interaction | Browser cue step | Voice request in both | Held after |
| --- | --- | --- | --- |
| Empty hand twice | 34, 38 | `27010a` twice | Empty |
| [Give the bottle](../evidence/parity/retail/p3-nursery/ab-bottle-give.webp) | 90 | `27010c` | Empty |
| [Give the nappy](../evidence/parity/retail/p3-nursery/diapergive.webp) | 131 | `27010c` | Empty |
| [Give the teddy bear](../evidence/parity/retail/p3-nursery/ab-teddy-wait.webp) | 162 | `27010c` | Empty |
| [Rock the crib](../evidence/parity/retail/p3-nursery/ab-cradle2.webp) | 168 | `27010b` | Empty |
| [Offer the spoon](../evidence/parity/retail/p3-nursery/spoonwait.webp) | 174 | `270109` | Spoon |

After the first two presses I collected the [baby bottle](../evidence/parity/retail/p3-nursery/ab-bag2.webp) and [nappy](../evidence/parity/retail/p3-nursery/ab-bag3.webp). Each gift freed its inventory slot. The nappy moved to the third position after the bottle. I then picked up the [teddy bear](../evidence/parity/retail/p3-nursery/ab-bag2c.webp) in the same position. The browser’s intervening steps 92–123 selected a different item and are excluded from this pairing. The baby [remained asleep](../evidence/parity/retail/p3-nursery/againasleep.webp), with Laura back under player control, no new errand and three facets outstanding.

### Tommy’s clues in the Pentium III edition

I restored the [UK Pentium III notebook](../evidence/parity/retail/p3-offers/stocksaved.webp) from the eleven game files in the browser’s `childclues/afterthreeclues.json` checkpoint. Grandpa’s reward was complete, Tommy’s errand active and Global 40 set. The [stock ledger](../evidence/parity/retail/p3-offers.json) and [browser trace](../evidence/parity/offerchanges/progress.jsonl) distinguish the single petal from the damaged flower. Sound identifiers below are the sampled channel 2 requests in the original.

| Offer | Initial response | Repeat |
| --- | --- | --- |
| [Single petal to the maid](../evidence/parity/retail/p3-offers/maid-petal.webp) | `0027008b` | `0027008b` |
| [Empty case to the fortune teller](../evidence/parity/retail/p3-offers/case.webp) | `0035000b`, `0040005f` | `0035000c`, `0040005f` |
| [Empty bottle to the fortune teller](../evidence/parity/retail/p3-offers/bottle.webp) | `0035000d`, `0040005f` | `0035000e` |
| [Empty case to the florist](../evidence/parity/retail/p3-offers/florist-close.webp) | `00270087`, `00260007` | `00270087`, `00260008`, `0040005f` |

Laura faced the fortune teller from (68.009, 6.2857). At the florist, two presses from [about 2.4 units away](../evidence/parity/retail/p3-offers/florist-repeat.webp) gave no reply. Stepping up to (66.578, 35.9227), about 1.03 units from the moving florist, produced both replies. The browser also needed a closer approach. The positions differ because the florist had moved. The responses matched the [paired observations](../evidence/parity/retail/offer-comparison.json) in order.

### Damaged flower and the maid

Another [Pentium III slot](../evidence/parity/retail/p3-flower.json) came from the UK browser’s checkpoint `8866.json`. This time four helpers had awarded their facets. I checked the 13 extracted game files against the hashes from the original browser test and restored in the kitchen. Tab and Down showed [A Flower With 1 Petal Missing](../evidence/parity/retail/p3-flower/flower-slot.webp). I closed the bag, stepped towards the maid and then equipped [the flower](../evidence/parity/retail/p3-flower/actualflower.webp), `iFlower1` in this room.

The maid was at (8.9476, −2.9369), Laura at (8.188, −1.9284). The [first conversation](../evidence/parity/retail/p3-flower/response1.webp) requested `002700b5` and `00280009`. The [repeat](../evidence/parity/retail/p3-flower/response2.webp) requested `002700b5` and `0028000a`. [The browser trace](../evidence/parity/realflower/progress.jsonl) requested exactly those lines at steps 34–35 and 40–41. Laura retained the item and the errand stayed open.

### Damaged flower and the milkman

I started a [separate Wine installation](../evidence/parity/retail/p3-milkflower.json) with the same 13 files. The maid gave both replies again. The first attempt at the garden gate left Laura [inside](../evidence/parity/retail/p3-milkflower/outside.webp). I stopped the keyboard driver, let go of the keys, returned to the middle of the gate and [opened it](../evidence/parity/retail/p3-milkflower/closergate.webp) from closer up. The original process continued throughout.

Entering the village put the item away. I selected [the damaged flower](../evidence/parity/retail/p3-milkflower/flowertomilk.webp) again. At (275.4638, −43.1922), Laura [faced the milkman](../evidence/parity/retail/p3-milkflower/milkflower.webp) and pressed Space. He moved Laura into the conversation at (276.2139, −43.4387). The [first reply](../evidence/parity/retail/p3-milkflower/milkresponse.webp) requested `2700a1 2c000b 40005f` and the [second](../evidence/parity/retail/p3-milkflower/milkrepeat.webp) requested `2700a1 2c000c`. Both versions kept the flower in hand. Those five lines match [browser steps 89–95](../evidence/parity/realflower/progress.jsonl). An extra ambient line `2c0000` started in the original between the two conversations.

### Basket carrier in the garden

In a [second original trial](../evidence/parity/retail/p3-boy.json) I restored the same eleven files as in the offer test and headed north with [the empty bottle](../evidence/parity/retail/p3-boy/clue-3.webp). The first attempt to open the gate left Laura [inside](../evidence/parity/retail/p3-boy/gardenroad.webp). Moving close and facing east [opened the right leaf](../evidence/parity/retail/p3-boy/closergate.webp). I waited by [the northern path](../evidence/parity/retail/p3-boy/wait-north.webp) at (69.8893, 30.4509). The test tag `p3-boy` refers to the boy with the wheelbarrow, `iGarconBrouette`. His waypoint controls the appearance of a separate character, [the basket carrier](../evidence/parity/retail/p3-boy/boyfront.webp), `iLBJardin`.

The [recorded cycle](../evidence/parity/retail/offer-comparison.json) shows that the wheelbarrow reached waypoint 4 at ticks 40,209, 42,228 and 63,350. In each window `iDieu` variable 0 became 1. Only the third visit triggered the random event. At tick 63,600 Global 73 was 0 and the basket carrier was in rule 1. I followed her. Space from (76.7348, 30.3548) had no spoken result. She continued walking. I approached again and pressed Space at (69.3304, 31.1060), when she was at (69.3518, 29.9913).

The [greeting](../evidence/parity/retail/p3-boy/boysecond.webp) requested `0040005b`. There was no object-specific answer. Laura’s variable 14 was empty, 15 referred to the carrier and 18 to the bottle. The original code for the clue replies tests 14. Live readings at offset 44 of each actor’s standard data gave 0 for the three clues and mailbox 2, and 5 for the basket carrier. These values held before and after the selection. The [browser run](../evidence/parity/content/p3-child.json) `childclues` also showed a greeting with no reply and Laura in rule 8, the carrier in rule 5.

Laura stayed in the [same position](../evidence/parity/retail/p3-boy/boywait.webp) from tick 67,527 through [tick 71,637](../evidence/parity/retail/p3-boy/laststalled.webp) despite Up, Space, [Tab](../evidence/parity/retail/p3-boy/try-bag.webp), [Escape](../evidence/parity/retail/p3-boy/try-pause.webp), Alt + F4, then a longer Up and a second round including Left and Enter. The live rule trace briefly sampled the carrier at rule 3 with Laura at rule 1, for example at tick 67,043, then 5 and 8 again one tick later. No interaction resumed. I verified all game file hashes against the snapshot taken before the interaction and stopped only this isolated process. Wine reported 1. This is a reproduced original gameplay fault.

### Attic telescope in the Pentium III edition

Two private UK installations started from the same twelve-file browser checkpoint. The [first run](../evidence/parity/retail/p3-telescope.json) reached [the seat](../evidence/parity/retail/p3-telescope/scopeface.webp) with Laura at height 8.43 and the telescope 1.56 units away. The entry script was still on rule 1. On Space the entry script changed to 0 and Laura [turned to −90°](../evidence/parity/retail/p3-telescope/scope.webp). Escape, Space, Tab and Up left her in rule 10 with variable 28 clear and the telescope in rule 2 for [over 2,700 ticks](../evidence/parity/retail/p3-telescope/scope-stalled.webp). I ended only this stalled test executable with SIGTERM. The Pentium III entry waits on Laura’s variable 28 at `1101+00e9e8` and `1101+00eab8`. The telescope checks the same flag at `1101+00f1c0`. The observations fit the same timing problem as the dance stall below.

On the [second run](../evidence/parity/retail/p3-scope.json) the [unskipped entrance](../evidence/parity/retail/p3-scope/doorcheck.webp) stopped at (2.878, −3.969). Both wardrobe handles and [declining Father’s request](../evidence/parity/retail/p3-scope/declinecheck.webp) left the entry actor in rule 1. I returned to the menu and [loaded the same slot](../evidence/parity/retail/p3-scope/scope-resume.webp). This time the entry actor [reached rule 0](../evidence/parity/retail/p3-scope/doorcheck2.webp) at (4.899, −3.965), heading −90°. A jump from height 7.75 landed Laura on [the seat](../evidence/parity/retail/p3-scope/jumpseat.webp) at 8.43. Space opened [the view](../evidence/parity/retail/p3-scope/scope.webp) in mode 25, with cue `00400009` in channel 4. Enter, Space and Escape each returned to mode 9 on separate visits. E during a fourth visit left mode 25 and the same channel 4 request in the stock queue. Back on the floor, just [looking at the telescope](../evidence/parity/retail/p3-scope/floor-scope.webp) from (2.40, −3.86) triggered `00400008` in channel 2.

All 22 paired [observations](../evidence/parity/retail/telescope.json) agreed on mode. The [browser](../evidence/parity/telescope/scope.json) and original showed the same 800 × 670 panorama, initial center (400, 335) and radii (90, 90). Holding the four arrows reached [right 708](../evidence/parity/retail/p3-scope/rightedge.webp), [top 91](../evidence/parity/retail/p3-scope/topedge.webp), [left 90](../evidence/parity/retail/p3-scope/leftedge.webp) and [bottom 579](../evidence/parity/retail/p3-scope/bottomedge.webp) on both. The simulation tick stayed fixed throughout panning. Short holds moved the view different distances. At the four limits, mean absolute channel differences over the central 82-pixel radius ranged from 5.29 to 6.16 on the 0–255 scale. The last browser exit used the on-screen Back control. The original used Escape and exited normally through the title screen.

## Menus, persistence and input

* In a fresh UK installation, [Replay the introduction](../evidence/parity/retail/menus/menu.webp) was dark. Down went to Options. Once a game had reached the bedroom and returned to the menu, [Replay was available](../evidence/parity/retail/menus/returned.webp). The [intro replay](../evidence/parity/retail/menus/replay-intro.webp) stayed in the intro while E was held for 1,050 ms. Escape returned to the menu. E as an extra skip control belongs to the port.
* Natural intro took 211.089 seconds from native intro mode 9 to leaving that mode. Recording the test monitor and correlating speech envelopes against the reference clips gave UK 0.6616, French 0.3216 and US 0.3318. The [menu record](../evidence/parity/retail/menus.json) includes the three scores. Natural [menu credits](../evidence/parity/retail/menus/credits.webp) lasted 133.855 seconds in mode 22 before returning automatically. A second viewing accepted Escape. These credits were opened from the menu.
* In Dutch Direct3D, [Volume](../evidence/parity/retail/nl/options-ret.webp) was selected initially. Up skipped the dark graphics tile and selected [Controls](../evidence/parity/retail/nl/options-after-up.webp). Enter opened the [key list](../evidence/parity/retail/nl/options-after-enter.webp). In Volume, Left and Right moved the parrot along a row, Down and Up switched voices and music, and Space [reset the setting](../evidence/parity/retail/nl/volume-default.webp). Changes survived leaving and reopening the [volume screen](../evidence/parity/retail/nl/volume-persist.webp). During menu narration some early actions were ignored. The test repeated these after waiting for the screen to settle.
* New Game opened name editing. A blank confirmation returned to the notebook. Backspace removed a character. Typing `rick 123456789name` produced [Rick123456](../evidence/parity/retail/menus/name-limit.webp). The space and characters beyond ten were ignored. Entering Rick twice produced [Rick#1 and Rick#2](../evidence/parity/retail/menus/notebook2.webp).
* After eight slots, [New Game](../evidence/parity/retail/menus/full.webp) put the pencil on the [first occupied slot](../evidence/parity/retail/menus/full-enter.webp). Down and Enter opened an empty name field on Liv#1. Typing New and pressing Escape [preserved Liv#1](../evidence/parity/retail/menus/escape-replace.webp). Repeating with Enter accepted the replacement, ran the introduction again and yielded [New#1 in place of Liv#1](../evidence/parity/retail/menus/notebook-replaced.webp). The names appeared in alphabetical order, first down the left column then down the right. [Rick#1](../evidence/parity/retail/menus/reload-rick.webp) still loaded the bedroom.
* US English kept [Liv#1 through a process exit and relaunch](../evidence/parity/retail/en-US/restart-notebook.webp). Down and Enter [loaded the bedroom](../evidence/parity/retail/en-US/resume-selected.webp), bypassing the intro. On the Exit confirmation, No returned to the menu and Yes ended the game. Test runs selected the displayed choice explicitly where needed.
* A preflight Wine prefix reported the disc as a fixed disk. [Retry restored the prompt](../evidence/parity/retail/uk-nodisc/disc-retry.webp) and [Cancel returned to the menu](../evidence/parity/retail/uk-nodisc/disc-cancel.webp). Initializing Wine before copying the installation restored CD-ROM detection. A [deliberate missing-drive run](../evidence/parity/retail/nomedia.json) repeated that path from Play. The port provides the virtual CD automatically.

## Bedroom and first mystery

| Player action | UK retail result | Reference |
| --- | --- | --- |
| Z on the rug | Laura jumped from z −0.088 to 1.1766 at the sampled instant and landed back at −0.088. | [Jump](../evidence/parity/retail/menus/jump.webp) |
| Face the flowered wardrobe, press Space, step closer and repeat | At the first position the doors remained shut. Stepping forward and pressing Space opened the left door. Pause and resume preserved the open door. Backing away closed it. | [Closed](../evidence/parity/retail/menus/wardrobe.webp) · [Open](../evidence/parity/retail/menus/open3.webp) · [After resume](../evidence/parity/retail/menus/wardrobe-resume.webp) · [Browser action trace](action.md) |
| Take the baby bottle in a separate fresh UK game | It appeared on the shelf and in the large preview. Space selected it and Tab closed the bag. Laura held the bottle while turning. | [Empty](../evidence/parity/retail/baby/bag-before.webp) · [Bottle](../evidence/parity/retail/baby/baby-bag.webp) · [Held](../evidence/parity/retail/baby/baby-hold.webp) · [Test record](../evidence/parity/retail/baby.json) |
| Open bathroom door and speak to Tommy | The three choices waited for input. Two Rights and Space gave help. Right and Enter declined. Space initiated another offer. Accepting set Global variable 46 from −1 to 3. Five facets still remained. | [Offer](../evidence/parity/retail/probe/tommy-offer.webp) · [Question](../evidence/parity/retail/probe/tommy-question.webp) · [Decline](../evidence/parity/retail/probe/tommy-no2.webp) · [Retry](../evidence/parity/retail/probe/retry-check.webp) |
| Open the bathroom cabinet, step in and take the item | The first slot filled. The US version uses a different English label. | [A Plaster](../evidence/parity/retail/probe/bag-1.webp) · [A Bandage](../evidence/parity/retail/en-US/bag-1.webp) |
| Return through the door, descend both flights and exit the house | Normal triggers loaded 2etage, 1etage and jardin. Space at the front gate let Laura pass. | [Stairs](../evidence/parity/retail/probe/stairs.webp) · [Middle floor](../evidence/parity/retail/probe/arrival2a.webp) · [Hall](../evidence/parity/retail/probe/arrival1.webp) · [Gate](../evidence/parity/retail/probe/gate.webp) |
| Investigate the bins near (64.46, −39.13) | One interaction collected the three clues. Right cycled between the items. | [Empty binoculars case](../evidence/parity/retail/probe/case.webp) · [Petal](../evidence/parity/retail/probe/petal.webp) · [Empty bottle](../evidence/parity/retail/probe/bottleslot.webp) |
| Approach the milk truck from both sides | Space by the front of the truck did not initiate the interview. Presenting the bottle on the open side around (276.24, −43.44) set Global variable 45 and triggered speech including 00270093 and 002c0009. | [Front](../evidence/parity/retail/probe/milkfirst.webp) · [Interview](../evidence/parity/retail/probe/milkresult.webp) |
| Show the bottle to the greengrocer and talk to the jester | The greengrocer's variable 13 became 1. UK after the milkman and US without first showing the milkman the bottle both requested 00270114, 00270090 and 002b0005. The recordings can differ by edition even for a shared identifier. The jester interaction set Global variable 41. | [UK seller](../evidence/parity/retail/probe/carmen.webp) · [US seller](../evidence/parity/retail/en-US/carmen.webp) · [Jester](../evidence/parity/retail/probe/jestertalk.webp) |
| Take the north route from the village and try the handkerchief early | Jardin reloaded near (78.66, 30.72). The early attempt at (27.67, 18.18) had no visible effect. | [North return](../evidence/parity/retail/probe/newgate.webp) · [Hedge](../evidence/parity/retail/probe/earlyact.webp) |
| Return to the hall, open the drawer and collect a bone | The bone appeared in the fifth slot. Going through the sitting room to the patio led to the dog yard. | [Drawer](../evidence/parity/retail/probe/dogcloset3.webp) · [Bone](../evidence/parity/retail/probe/dogslot.webp) · [Patio](../evidence/parity/retail/probe/patio.webp) |
| Feed the dog and retrieve a flower | The first approaches failed. Selecting the bone, stepping closer and pressing Space triggered the dog animation. The stock UK actor had already moved to Laura when the feeding sequence finished. After another Space, the third slot read “A Flower With 1 Petal Missing”. | [Feeding](../evidence/parity/retail/probe/fed-3.webp) · [Flower](../evidence/parity/retail/probe/fslot2.webp) |
| Try a toy instead in the US session | Laura picked it up by the garden chair. The toy was visible in the bag and in her hand. Using it near the dog changed the dog's rule to 13. The toy moved to the grass and could be collected again. | [Toy](../evidence/parity/retail/en-US/toychoice.webp) · [Held](../evidence/parity/retail/en-US/toyhand.webp) · [Playing](../evidence/parity/retail/en-US/dog-play.webp) · [Retrieved](../evidence/parity/retail/en-US/toy-slot2.webp) |
| Visit the fortune teller and present the flower | Walking in started dialogue. Facing the fortune teller then interacting with the mat set Global variable 42. The flower later appeared intact. | [Presentation](../evidence/parity/retail/probe/matpresent.webp) · [Flower](../evidence/parity/retail/probe/slotfullflower.webp) |
| Return to the hedge and inspect the fabric | The handkerchief interaction set Global variable 44 and displayed “A Torn Hankie” in the fifth slot. | [Collection](../evidence/parity/retail/probe/fabriccollect.webp) · [Handkerchief](../evidence/parity/retail/probe/slottorn.webp) |
| Challenge the jester with the evidence | The second slot changed to “The Binoculars In The Case”. With the plaster and empty bottle, three slots were occupied. One further Right wrapped to the first slot. | [Jester](../evidence/parity/retail/probe/accusation.webp) · [Case](../evidence/parity/retail/probe/binoslot.webp) · [Wrap](../evidence/parity/retail/probe/binoslot3.webp) |
| Try an unrelated item and the single petal in US English | The toy and single petal each left variable 42 clear. The selected toy remained in the bag after the wrong offer. While it was selected, arrows alone did not change the preview. Space released it and Left twice selected the petal. | [Toy](../evidence/parity/retail/en-US/wrong-toy.webp) · [Petal](../evidence/parity/retail/en-US/petal-use.webp) · [After the mat](../evidence/parity/retail/en-US/petal-bag.webp) |
| Reload a live US investigation | Pausing near the hedge at (26.84, 18.42) produced a thumbnail from that view. Selecting Liv#1 returned to the garden entrance near (−6.08, 6.20), with task 3 and all five objects retained. The US bottle label was “An Empty Milk Bottle”. | [Thumbnail](../evidence/parity/retail/en-US/mission-save.webp) · [Restart point](../evidence/parity/retail/en-US/mission-restored.webp) · [US bottle](../evidence/parity/retail/en-US/mission-empty.webp) |
| Return the binoculars | Tommy accepted the binoculars. The case left the bag, task changed from 3 to −1, the third facet lit and four remained. | [Handoff](../evidence/parity/retail/probe/tommy-reward.webp) · [After the conversation](../evidence/parity/retail/probe/tommygiven.webp) · [Earned facet](../evidence/parity/retail/probe/earned1.webp) |

## Maid and alternate US checks

* In the UK hall, [the maid offered Yes, No and help](../evidence/parity/retail/probe/maidchoice.webp). Choosing [help](../evidence/parity/retail/probe/maidhelp.webp) repeated instructions. Choosing [No](../evidence/parity/retail/probe/maidno.webp) left task −1. Speaking to her again and [accepting](../evidence/parity/retail/probe/maidaccepted.webp) set task 5, with four facets remaining.
* US inventory with six items exposed two rows. Right from the fifth item wrapped to the first, the [bandage](../evidence/parity/retail/en-US/dogslot6.webp). Down from there selected the sixth item, [A Dog Biscuit](../evidence/parity/retail/en-US/dogrowtest.webp). The UK equivalent was labelled A Bone.
* The US run had intentionally bypassed the milkman and showed the bottle to the greengrocer and jester earlier. Global variables 41 and 45 remained clear. The dog reacted to food but the [petal remained unchanged](../evidence/parity/retail/en-US/fslot2.webp). Different prior actions prevent attributing this to the choice of English edition.

* Returning to the milk truck with the US bottle, I could stand at (276.46, −43.54) without starting the interview. Stepping closer to (275.49, −43.14) and facing the milkman initiated the [conversation](../evidence/parity/retail/en-US/laitier2.webp). Laura walked to (276.24, −43.45). This set variable 45, and [revisiting the jester](../evidence/parity/retail/en-US/us2-jestertalk.webp) set 41 in the same profile.
* Returning from the UK greengrocer through the south gate triggered the [theft](../evidence/parity/retail/probe/theft.webp) and set variable 32. The [man on the bench](../evidence/parity/retail/probe/vagrant.webp) cleared that variable during conversation. The nut bag had moved from the bench to Laura by the time the conversation ended. I checked the object with Space and found [A Bag of Nuts](../evidence/parity/retail/probe/recoveredbag.webp) in the third slot. Offering it to the [maid](../evidence/parity/retail/probe/sackhanded.webp) set 34 and left the fifth task active.

* In the same US save, a return to the bowl with variable 41 set still left [A Flower Petal](../evidence/parity/retail/en-US/us2-flowerbag.webp). I chose [A Toy](../evidence/parity/retail/en-US/us2-toychoice.webp) and offered it to the dog. [The dog's response](../evidence/parity/retail/en-US/us2-dog-play.webp) moved the flower near Laura and the [ensuing dialogue](../evidence/parity/retail/en-US/us2-flowerauto.webp) cleared variable 41. The petal became [A Flower With 1 Petal Missing](../evidence/parity/retail/en-US/us2-petalafter.webp). Spending the biscuit too early had left this alternative available.
* In the UK, the milkman gave [A Help Wanted Ad](../evidence/parity/retail/probe/helpad.webp). Walking toward the [obstructed truck](../evidence/parity/retail/probe/milkbefore.webp) left Laura outside. I returned to the bench and [offered the ad](../evidence/parity/retail/probe/withad.webp). Variable 31 became 1 in [the conversation](../evidence/parity/retail/probe/employed.webp).

* From the US patio I returned to the fortune teller. I waited for automatic speech and offered the damaged flower directly toward the mat. The [first interaction](../evidence/parity/retail/en-US/us2-matdirect2.webp) set the fortune teller’s variable 15. The [damaged flower](../evidence/parity/retail/en-US/us2-matdirect4.webp) remained and Global variable 42 stayed at zero. I closed the bag and pressed Space toward the mat again. [This time](../evidence/parity/retail/en-US/us2-matretry2.webp) variable 15 cleared and Global variable 42 became 1. Both US launches [exited](../evidence/parity/retail/en-US/us2-close-menu.webp) with status zero.
* Back at the UK truck the [entrance was clear](../evidence/parity/retail/probe/recheckmilk.webp). Walking toward the bottle left Laura outside at z 3.308. Turning to −10°, jumping with Z and pressing Up moved her [onto the truck](../evidence/parity/retail/probe/jumptruck.webp) and switched camera. Space near the edge did not collect the bottle. Stepping [closer](../evidence/parity/retail/probe/reached.webp) and pressing Space acquired [A Milk Bottle](../evidence/parity/retail/probe/glass.webp) in the third slot at (273.59, −46.74, 3.91). Stepping back [restored the outside view](../evidence/parity/retail/probe/retreatmilk.webp).

* The hedge [blocked a direct approach](../evidence/parity/retail/probe/laddertip.webp) to the ladder. Following the passage near x −2.65 and turning west put Laura [in range of the ladder hint](../evidence/parity/retail/probe/ladderhint.webp) at (−8.99, −7.28), triggering 0032000a and variable 14. The browser reached that point earlier in the investigation.
* I [gave the milk to the maid](../evidence/parity/retail/probe/milkhandoff.webp) and waited for [her reply and the reward](../evidence/parity/retail/probe/maidfinished.webp). The [fifth facet lit](../evidence/parity/retail/probe/earned2.webp) alongside the third. Three remained and the task returned to −1.

## Reload after two rewards

I [paused in the kitchen](../evidence/parity/retail/probe/beforepause.webp), returned to the menu, [confirmed exit](../evidence/parity/retail/probe/close-menu2.webp) and let the original game close with status zero. I relaunched Wine in the same private prefix and [opened Liv#1](../evidence/parity/retail/probe/loadfile.webp). The [restart](../evidence/parity/retail/probe/continuing.webp) placed Laura in 1etage near the stairs at (8.131, 4.553). The port reached (8.132, 4.548). Both had the [plaster](../evidence/parity/retail/probe/savedbag.webp), [empty bottle](../evidence/parity/retail/probe/bottlepersist.webp), three remaining facets, no active task and variables 14, 31, 33, 34, 40, 45, 49 and 51 set. The temporary fortune teller flag 42 cleared in both.

[Compare the UK story fields](../evidence/parity/retail/progression.json) with [compare.py](../tools/parity/retail/compare.py). The comparison independently tracks each selected Global field after inputs and waits, including the menu's temporary reset. Event order across different fields may differ because the two routes include different detours. The result describes sampled values. It cannot certify every intermediate frame or every actor. A prefix means one run has fewer recorded changes in that field. The stock run needed an extra restart while helping Father. Each raw sequence preserves the title's resets. The additional `ignoringTitleResets` comparison reconstructs the complete state at each sampled Global change before excluding title observations. For example, the browser logged no active task at the title in step 4218. Step 4226 retained this value while restoring all five reward flags. Dropping title deltas before reconstructing this sample would have hidden the task completion.

The `pairedShots` section joins the last capture of each shared label. A shared name alone cannot establish equal timing. For example, `selected` captures the stock bag before closing it and the browser after closing it. `headingout` captures the two sides of the house door. `arrival2`, `homewithmilk` and `homemother` include attempts to use a stairway or door that needed a second approach on one run. Each mismatch includes nearby commands so the next attempt can be traced.

US stock gave a useful persistence check. I stopped at [the bag after the second flower exchange](../evidence/parity/retail/en-US/us2-matretry4.webp), left via the pause menu and exited the process. At the [third launch](../evidence/parity/retail/en-US/us3-select.webp) the same profile appeared. I [resumed at the tent door](../evidence/parity/retail/en-US/us3-garden.webp), (67.396, −0.130). Variable 42 had cleared. Variables 40 and 45 remained set. Laura still had [a damaged flower](../evidence/parity/retail/en-US/us3-item4.webp), [an empty milk bottle](../evidence/parity/retail/en-US/us3-flower.webp) and [a bandage](../evidence/parity/retail/en-US/us3-item5.webp). Space near [the inactive cloth](../evidence/parity/retail/en-US/us3-tissue.webp) at (26.075, 18.907) and at [the UK pickup point](../evidence/parity/retail/en-US/us3-clothwhere.webp) did not set variable 44.

I retraced my steps to the mat and equipped the damaged flower. On [the first try](../evidence/parity/retail/en-US/us3-mat.webp), variable 15 of the fortune teller became 1. I left the flower equipped and pressed Space [a second time](../evidence/parity/retail/en-US/us3-mat2.webp). Her variable 15 cleared, Global 42 returned to 1, and the torn cloth switched from rule 0 to rule 4 at (27.621, 18.299).

At [the cloth’s new position](../evidence/parity/retail/en-US/us3-repeat-tissue.webp), Space now set Global 44. The US item labels changed to [A Flower](../evidence/parity/retail/en-US/us3-repeat-slotfullflower.webp) and [A Hankie](../evidence/parity/retail/en-US/us3-repeat-slottorn.webp).

I approached [the waiting jester](../evidence/parity/retail/en-US/us3-accuse.webp) in the village near (305.31, −20.74). Empty-handed Space started [the conversation](../evidence/parity/retail/en-US/us3-jesteroffer.webp). Laura [recovered the binoculars](../evidence/parity/retail/en-US/us3-jesterrecover.webp), clearing Global 44. The bag now contained [A Bandage](../evidence/parity/retail/en-US/us3-binobag.webp), [The Binoculars In The Case](../evidence/parity/retail/en-US/us3-binoslot.webp) and [An Empty Milk Bottle](../evidence/parity/retail/en-US/us3-binoslot2.webp).

Back upstairs the [exchange with Tommy](../evidence/parity/retail/en-US/us3-tommyreply.webp) led to the [first diamond award](../evidence/parity/retail/en-US/us3-tommyaward.webp). Rule 49, cue `00320015`, Global 49 set to 1, mission −1 and four remaining facets confirm the reward. [The bandage](../evidence/parity/retail/en-US/us3-reward.webp) and [empty bottle](../evidence/parity/retail/en-US/us3-reward2.webp) remained.

I [returned to the menu](../evidence/parity/retail/en-US/us3-lastmenu.webp), closed the game and reopened [the same notebook slot](../evidence/parity/retail/en-US/us4-select.webp). The [reloaded bedroom](../evidence/parity/retail/en-US/us4-bedroom.webp) placed Laura at (4.80, −1.25). The award remained, variable 42 cleared and the [bandage](../evidence/parity/retail/en-US/us4-item1.webp) and [bottle](../evidence/parity/retail/en-US/us4-item2.webp) remained in the bag. I [walked back](../evidence/parity/retail/en-US/us4-walk.webp) and approached Tommy [twice](../evidence/parity/retail/en-US/us4-again.webp).

Both conversations used cue `00290013`. I exited via the main menu. All four US processes in this campaign closed with status zero.

## Mother and the cellar

[Mother’s first prompt](../evidence/parity/retail/probe/motherprompt.webp) in 2etage offered Yes, No and help. I chose [help](../evidence/parity/retail/probe/motherhelp.webp), then [No](../evidence/parity/retail/probe/motherno.webp), leaving Laura without an assignment. I spoke to her again and chose Yes. Task 2 was already active at the [second question](../evidence/parity/retail/probe/motherdetail.webp). Selecting [No](../evidence/parity/retail/probe/detailno.webp) here repeated the explanation and [returned to the question](../evidence/parity/retail/probe/afterdetail.webp) with task 2 still active. [Yes](../evidence/parity/retail/probe/m2yes.webp) returned control.

I [entered the cellar](../evidence/parity/retail/probe/cellarstair.webp) and [asked Tommy](../evidence/parity/retail/probe/needhelp.webp) what was wrong, setting variable 38. Repeating the interaction and [holding the empty bottle](../evidence/parity/retail/probe/wrongbottle.webp) both left 39 clear. I changed to the [plaster](../evidence/parity/retail/probe/plasterinstead.webp) and [gave it to Tommy](../evidence/parity/retail/probe/givingplaster.webp). Variable 39 became 1. I tested the wooden door from the front [empty-handed](../evidence/parity/retail/probe/lockedwood.webp) and [with the empty bottle](../evidence/parity/retail/probe/bottlewood.webp). It remained shut in both cases.

## Mushrooms

I approached the [low garden fences](../evidence/parity/retail/probe/capjump.webp) and used Z followed by Up three times at successive headings. After the [third jump](../evidence/parity/retail/probe/capjump3.webp), Laura was at (30.00, 22.18) in the original and (30.01, 22.17) in the port. [The first mushroom](../evidence/parity/retail/probe/m2cap1.webp) set 19. I jumped back over the fences and [collected the second](../evidence/parity/retail/probe/m2cap2.webp), setting 20. Both came before the merchant’s request. One slot now held [2 Mushrooms](../evidence/parity/retail/probe/mushrooms.webp).

The [greengrocer’s request](../evidence/parity/retail/probe/m2need.webp) set 36. She did not accept the [empty bottle](../evidence/parity/retail/probe/fruitbottle.webp) or [two mushrooms](../evidence/parity/retail/probe/notenough.webp). I put them away and [found the third](../evidence/parity/retail/probe/m2cap3.webp) at (265.59, −29.38), setting 21. The combined slot read [3 Mushrooms](../evidence/parity/retail/probe/allshrooms.webp). Facing [the Hype statue](../evidence/parity/retail/probe/hypefront.webp) nearby at (270.03, −25.30) triggered 00270035. Waiting and looking again triggered the same voice.

I [paused in the village](../evidence/parity/retail/probe/fruitpause.webp) at (289.85, −23.94), returned to the menu and closed Wine. On the third launch, [opening Liv#1](../evidence/parity/retail/probe/fruitload.webp) placed Laura [at the village entrance](../evidence/parity/retail/probe/fruitresumed.webp) at (266.520, −58.704) in both runtimes. Task 2 and the [three mushrooms](../evidence/parity/retail/probe/savedfruit.webp) remained. Variables 19–21, 36 and 39 persisted while Tommy's temporary request flag 38 cleared.

## Greengrocer choices

After the village exit, [fruit_branch.py](../tools/parity/retail/fruit_branch.py) copied the 11 files from this isolated Liv#1 into two fresh UK test installs. It compared each file’s SHA-256 digest before launching either copy. No save content was edited. The primary run continued with bananas. These three inputs were observed independently. In each, Laura handed the greengrocer three mushrooms. Her interaction and held-object variables 14 and 18 then identified the produce selected with Space. All three exchanges cleared 19–21 and set the baby food object’s variable 0 to 1. Each showed “A Baby Food” in the second slot.

| Test save | Held after Space | Result |
| --- | --- | --- |
| [Original UK run](../evidence/parity/retail/probe.json) | [iBananas](../evidence/parity/retail/probe/bananapick.webp) | [Baby food](../evidence/parity/retail/probe/bananaitem.webp) |
| [Apple branch](../evidence/parity/retail/apple.json) | [iApples](../evidence/parity/retail/apple/applepick.webp) | [Baby food](../evidence/parity/retail/apple/appleitem.webp) |
| [Carrot branch](../evidence/parity/retail/carrot.json) | [iCarrots](../evidence/parity/retail/carrot/choosingcarrot.webp) | [Baby food](../evidence/parity/retail/carrot/carrotfood.webp) |

At [the first banana position](../evidence/parity/retail/probe/wantbanana.webp), (298.57, −62.30), using Space left the empty bottle alone in the bag. Moving [closer](../evidence/parity/retail/probe/bananareach.webp) to (297.99, −62.87) worked. The first apple press occurred during speech. After the voice finished, another Space at the same stand worked.

## Caring for the baby

Returning upstairs with the food, I [checked the cot](../evidence/parity/retail/probe/babyearly.webp), setting 35. Offering [food before milk](../evidence/parity/retail/probe/nospoon.webp) played `00270111` and left the baby's rule at 3. I collected the [baby bottle](../evidence/parity/retail/probe/items3.webp) and [nappy](../evidence/parity/retail/probe/items4.webp), checked the [empty side](../evidence/parity/retail/probe/emptywardrobe.webp) of the wardrobe and tried [the other side](../evidence/parity/retail/probe/repeatwardrobe.webp). Giving the bottle and rocking the cot advanced [the baby to rule 4](../evidence/parity/retail/probe/m2drank.webp). The [nappy](../evidence/parity/retail/probe/earlychange.webp) and [food alone](../evidence/parity/retail/probe/noeat.webp) played `002700c1` and `002700c6` respectively. Both left rule 4 unchanged.

The [spoon](../evidence/parity/retail/probe/m2spoon.webp) combined with the food as [Some Baby Food And A Spoon](../evidence/parity/retail/probe/spoon2.webp). Laura climbed [the ladder](../evidence/parity/retail/probe/ladderup.webp) to collect the [teddy bear](../evidence/parity/retail/probe/m2bear.webp). [Feeding the baby](../evidence/parity/retail/probe/givefood.webp) and rocking the cot advanced [the baby to rule 5](../evidence/parity/retail/probe/m2ate.webp) and left the [spoon](../evidence/parity/retail/probe/atefour.webp) in the bag.

The [teddy bear](../evidence/parity/retail/probe/teddyearly.webp) alone did not settle the baby. After [changing the nappy](../evidence/parity/retail/probe/changing.webp), the [bear](../evidence/parity/retail/probe/afterchange.webp) and another Space left [the baby asleep](../evidence/parity/retail/probe/m2sleep.webp). Mother supplied [Five Invitations](../evidence/parity/retail/probe/gift3.webp) in the third slot, after the empty bottle and spoon. At [the first red mailbox](../evidence/parity/retail/probe/emptyhandmail.webp), using the invitations set variable 22 and [left four](../evidence/parity/retail/probe/lettersleft.webp).

A [second attempt](../evidence/parity/retail/probe/duplicatemail.webp) at the same mailbox left [all four](../evidence/parity/retail/probe/stillfour.webp) in the bag. Deliveries in mailbox order 3, 1, 2, 4 and 5 advanced variables 22–26 one at a time. The label counted down through [three](../evidence/parity/retail/probe/threeleft.webp), [two](../evidence/parity/retail/probe/twoleft.webp), [one](../evidence/parity/retail/probe/oneleft.webp) and [none left](../evidence/parity/retail/probe/postdone.webp). Returning to [Mother](../evidence/parity/retail/probe/m2reward.webp) set variable 48 alongside 49 and 51. The active task returned to −1 and two facets remained.

### Asking the maid for help

For a separate [UK original run](../evidence/parity/retail/babyhelp.json) I imported the browser’s ten saved files after Tommy and the maid, accepted Mother’s errand and went straight to the crib. Laura had [an empty bottle](../evidence/parity/retail/babyhelp/slottwo.webp). The original played `002700bb` on approach, on [using the crib](../evidence/parity/retail/babyhelp/crib-first.webp) and on each of three tries with the bottle. Global 35 became 1, 37 stayed 0 and the task stayed at 2.

I [put the bottle back](../evidence/parity/retail/babyhelp/put-back.webp) and went downstairs. The maid was at (8.95, −2.94). Pressing Space twice from [2.82 units away](../evidence/parity/retail/babyhelp/maid-near.webp) left her variable 6 at zero. From [1.03 units](../evidence/parity/retail/babyhelp/maidnear2.webp) the [first interaction](../evidence/parity/retail/babyhelp/hint1.webp) set 6 to 1 and played `002700c3` followed by `0028000b`. The [second interaction](../evidence/parity/retail/babyhelp/hint2.webp) gave `002700c4` then `0028000c`. The [browser run](../evidence/parity/babyhelp/progress.jsonl) encountered the maid in a different place. It also took a closer approach to get a response. All five [voice requests](../evidence/parity/retail/baby-lines.json) matched.

### Refusals with baby food in the bag

I loaded a copy of the [carrot choice](../evidence/parity/retail/carrot/carrotfood.webp) in another UK installation and [confirmed the food was still there](../evidence/parity/retail/babyupset/restoredmeal.webp). The [initial interaction](../evidence/parity/retail/babyupset/babyearly.webp) with the crib triggered `0027010b`. Six tries with [the food](../evidence/parity/retail/babyupset/foodheld.webp) before giving the baby milk covered all four refusals. The baby’s variable 10 read 3, 2, 3, 1, 3 and 0, with requests [00270113](../evidence/parity/retail/babyupset/wrong-01-voice.webp), [00270112](../evidence/parity/retail/babyupset/wrong-02-voice.webp), [00270111](../evidence/parity/retail/babyupset/wrong-04-voice.webp) and [00270110](../evidence/parity/retail/babyupset/wrong-06-voice.webp) on their first appearances.

A [nappy before milk](../evidence/parity/retail/babyupset/nappy-offered.webp) produced `002700c1`. I [gave the bottle](../evidence/parity/retail/babyupset/drink.webp), heard `002700c5` and saw the baby enter rule 8. [Food at that point](../evidence/parity/retail/babyupset/fooddenied.webp) gave `002700c2`. I put the food back and [rocked the cot](../evidence/parity/retail/babyupset/rocking.webp) with empty hands. The game played `0027010b` and the baby entered rule 4. [Offering the food again](../evidence/parity/retail/babyupset/spoonreply.webp) now gave `002700c6`. The [browser run](../evidence/parity/integration/crib.json) reached the same replies.

## Father and the attic

I [paused](../evidence/parity/retail/probe/thirdpause.webp), [returned to the menu](../evidence/parity/retail/probe/thirdmenu.webp) and [exited](../evidence/parity/retail/probe/close-menu4.webp). A [fresh launch](../evidence/parity/retail/probe/thirdrestore.webp) restored Laura in 2etage at (−6.7864, 0.1446), matching the browser’s (−6.786, 0.145). Variables 48, 49 and 51 remained set, with no active task.

I climbed to [the attic](../evidence/parity/retail/probe/atticfirst.webp), opened [one wardrobe door](../evidence/parity/retail/probe/atticright.webp) and then [both doors](../evidence/parity/retail/probe/atticother.webp). They [closed](../evidence/parity/retail/probe/wardrobeshut.webp) when Laura walked away. Space facing [the green chest](../evidence/parity/retail/probe/coffre.webp) [opened it](../evidence/parity/retail/probe/openedchest.webp). A [second Space](../evidence/parity/retail/probe/secondchest.webp) left it open.

At [Father’s prompt](../evidence/parity/retail/probe/f4offer.webp) I selected [No](../evidence/parity/retail/probe/fatherselectno.webp). Another Space opened [the prompt again](../evidence/parity/retail/probe/fatheragain.webp). Left from Yes selected [the question mark](../evidence/parity/retail/probe/dadleft.webp). Enter played help. I repeated it with Left and Space, then used Space on [Yes](../evidence/parity/retail/probe/fatherhelp2.webp). Task 4 started with two facets still to earn.

After showing [the wrong item](../evidence/parity/retail/probe/fatherwrong.webp), I asked for [another hint](../evidence/parity/retail/probe/fatherhint.webp). Laura opened the [bookcase drawer](../evidence/parity/retail/probe/f4caller.webp) and picked up [a bird caller](../evidence/parity/retail/probe/callpreview.webp). I tried the caller indoors, then went outside. Space [below the balloon](../evidence/parity/retail/probe/ballground.webp) and [jumping with the bottle](../evidence/parity/retail/probe/bottlejump.webp) left the letter on the balloon. Repeated Z jumps empty-handed near (24.69, −7.66) caught [the letter](../evidence/parity/retail/probe/letterproof.webp). I [paused and resumed](../evidence/parity/retail/probe/pausegarden.webp), took the letter to the attic and [showed it to Father](../evidence/parity/retail/probe/f4showletter.webp). That set variable 27.

The [bird caller](../evidence/parity/retail/probe/f4called.webp) changed the pigeon’s rule from 1 to 2. Interacting [empty-handed](../evidence/parity/retail/probe/birdempty.webp) or [with the wrong item](../evidence/parity/retail/probe/birdwrong.webp) kept variable 27 set. [Giving the letter](../evidence/parity/retail/probe/f4sent.webp) cleared 27 and set 29. I crossed the garden, climbed the stairs, and [Mother began her reply](../evidence/parity/retail/probe/motherstory4.webp) after I entered the room.

After the reply, [a note](../evidence/parity/retail/probe/notepeek.webp) occupied the fourth slot. I took it upstairs, spoke to Father and [gave it to him](../evidence/parity/retail/probe/f4note.webp), setting 30. The [florist](../evidence/parity/retail/probe/f4florist.webp) near (67.85, 35.65) gave Laura [a watering can](../evidence/parity/retail/probe/flowercan.webp). [Offering the empty can](../evidence/parity/retail/probe/emptyflorist.webp) left it in her hand.

At [the hollow tree](../evidence/parity/retail/probe/treewrong.webp), Space with the empty can left it in Laura’s hand. Facing east beside [the fountain](../evidence/parity/retail/probe/f4fill.webp), Space triggered an animation and [stowed the can](../evidence/parity/retail/probe/fullcan.webp). The inventory label remained “A Watering Can”. I selected the fourth slot again, returned to the florist and offered it to her. Flowers [grew beside her](../evidence/parity/retail/probe/f4grow.webp), variable 30 cleared and a separate Space next to the plants picked [An Exotic Bouquet](../evidence/parity/retail/probe/flowerpreview.webp). I crossed the [gate](../evidence/parity/retail/probe/f4gate.webp) on the first attempt from (0.50, 4.71).

[Father added a card](../evidence/parity/retail/probe/f4card.webp) to the flowers. The label changed to [A Bouquet With A Card](../evidence/parity/retail/probe/flowercard.webp). I [presented the bouquet](../evidence/parity/retail/probe/flowerwait.webp) and [waited for Mother’s reply](../evidence/parity/retail/probe/mothertelling.webp). She displayed the [flowers on the table](../evidence/parity/retail/probe/f4mother38.webp). At the bedside drawer I used Space [twice](../evidence/parity/retail/probe/f4sheet.webp) to open it and collect [Some Sheets Of Music](../evidence/parity/retail/probe/sheetpreview.webp).

### Dance stall and recovery

I returned to the attic with the music and spoke to Father before [handing it over](../evidence/parity/retail/probe/dancebegin.webp). [Both parents faced one another](../evidence/parity/retail/probe/danceend.webp) at game tick 8,454. Their idle animations continued. [Movement](../evidence/parity/retail/probe/dancebuttons.webp), [Space and Escape](../evidence/parity/retail/probe/danceesc.webp) and [Alt + F4](../evidence/parity/retail/probe/danceclose.webp) left Laura in rule 10 at (−5.0134, 0.2549), heading −90°, through tick 17,804. Both parents' ready flags were 1. Laura’s variable 28 remained 0, the choreographer stayed at rule 3 and two facets remained.

The [script comparison](parity-content.md) helps explain this result. The attic entry actor waits for Laura’s variable 28 twice, at `1101+00b140` and `1101+00b210`. Its last step clears the flag and turns Laura to −90°. The dance checks the same flag at `1101+00a214`. The arrival camera can release Laura to player control before the walk has finished. The recorded ordering is consistent with the older actor consuming the dance signal. These observations cannot establish that every stalled dance has this cause.

I checked the 12 private save files against the intact attic entry copy. I sent SIGTERM only to the stalled test executable, which exited with code 1. The fifth launch [loaded the same profile](../evidence/parity/retail/probe/danceretryreload.webp) at (6.998, −4.093). The first entry target was still pending. I descended one flight and returned. This time Laura [reached the telescope](../evidence/parity/retail/probe/entrymusic3.webp) at (1.406, −4.059), with the second target pending. I spoke to Father, selected the score and [gave it to him](../evidence/parity/retail/probe/retryhandoff.webp). That cleared the entry actor. Laura [turned to 95.97°](../evidence/parity/retail/probe/retrydance.webp), both parents [danced](../evidence/parity/retail/probe/dancecame.webp), music cue 00360010 played and [the fourth facet lit](../evidence/parity/retail/probe/rewardfour.webp). The task returned to −1, with only Grandpa’s facet left. Returning to the menu and [exiting normally](../evidence/parity/retail/probe/close-menu5-yes.webp) preserved this state on [the sixth launch](../evidence/parity/retail/probe/fourreload.webp). Up released Laura from the fixed attic entry camera on that reload. The stock stall and recovery were absent from the browser story run.

### Asking Father while carrying the note

A [separate UK run](../evidence/parity/retail/uk-notes.json) used 12 files from the browser’s UK checkpoint 5107. I checked that [the note](../evidence/parity/retail/uk-notes/carriedletter.webp) was in Laura’s bag and [spoke to Father](../evidence/parity/retail/uk-notes/withfather.webp) three times empty-handed. The first request was `00270059`. Both repeats produced `0024000d`.

With the first entrance waypoint pending, I [selected the note](../evidence/parity/retail/uk-notes/presenting.webp) and pressed Space. Variable 30 became 1. [Laura stopped](../evidence/parity/retail/uk-notes/fatherread.webp) at (−2.4112, −2.9181), facing −90°. The entrance actor reached rule 0. Father stayed in rule 9 and Laura in rule 10, with her variable 28 at 0. Movement, Space, Tab, [Escape](../evidence/parity/retail/uk-notes/father-pause.webp) and [Alt + F4](../evidence/parity/retail/uk-notes/try-close.webp) left that state unchanged across 6,539 game ticks. No reading began. In the level’s Father rule 9, `1101+0050fc` waits for Laura's variable 28 before clearing it and requesting the reply.

I verified that all 12 save hashes were intact, stopped only this test process and [reloaded](../evidence/parity/retail/uk-notes/againattic.webp). I went downstairs and back twice. [Opening the wardrobe](../evidence/parity/retail/uk-notes/restoredleft.webp) on the first return left the first waypoint pending. After the [next climb](../evidence/parity/retail/uk-notes/third-entry.webp) Laura reached (1.401, −4.071), with the second waypoint pending. I spoke to Father and [offered the note again](../evidence/parity/retail/uk-notes/present-again.webp). At the next [rule 9 observation](../evidence/parity/retail/uk-notes/fatherread2.webp), Laura’s variable 28 was 1. The game played `0024000e`, `0024000f`, `00240019` and `0027005a`. [Control returned](../evidence/parity/retail/uk-notes/noteread2.webp) after 57 seconds, with 30 set and Father at rule 10. The game exited normally.

### Speaking to Father after the dance

A [second UK slot](../evidence/parity/retail/uk-score.json) used the browser’s 12 game files from checkpoint 6475. The [fourth slot](../evidence/parity/retail/uk-score/carriedletter.webp) held the score. Speaking without it gave `00240014`. I descended and climbed back. On the [second arrival](../evidence/parity/retail/uk-score/second-entry.webp), the second waypoint was pending. Two more requests gave `00240014`. I [handed over the music](../evidence/parity/retail/uk-score/retryhandoff.webp), watched [the dance](../evidence/parity/retail/uk-score/retryparents.webp) and received [the fourth reward](../evidence/parity/retail/uk-score/f4dance.webp).

I [approached Father again](../evidence/parity/retail/uk-score/dadretalk.webp). He was in rule 8. The [first conversation](../evidence/parity/retail/uk-score/after1.webp) requested `002700f9` and `00240025`. The [second](../evidence/parity/retail/uk-score/after2.webp) and [third](../evidence/parity/retail/uk-score/after3.webp) requested `0024002e`. Father entered rule 22 on each reply and returned to rule 8. The [browser run](../evidence/parity/fatherscore/progress.jsonl) recorded the same first and second responses. Neither run yielded `00240018` at this point.

## Grandpa and the parrot

The main UK profile [reloaded in the attic](../evidence/parity/retail/probe/fourreload.webp) after a fourth clean exit, with one facet remaining. Downstairs I [declined Grandpa’s request](../evidence/parity/retail/probe/gpno.webp) with Space. His offer [returned](../evidence/parity/retail/probe/gprepeat.webp) on another approach. I [asked for help](../evidence/parity/retail/probe/gphelp.webp) twice and [confirmed Yes](../evidence/parity/retail/probe/gptwice.webp) with Enter. Task 1 started. The [bracelet](../evidence/parity/retail/probe/braceletpreview.webp) remained in Laura’s hand when she [offered it back](../evidence/parity/retail/probe/earlybracelet.webp).

I [opened the glass door](../evidence/parity/retail/probe/f1glass.webp) in the sitting room and [took a peanut](../evidence/parity/retail/probe/peanutpreview.webp). I spoke to the parrot [empty-handed](../evidence/parity/retail/probe/emptyparrot.webp) and [with the bird caller](../evidence/parity/retail/probe/wrongparrot.webp). Both left the feather inactive. When I [offered the peanut](../evidence/parity/retail/probe/gp-offer.webp), the parrot went from rule 1 through 3 to 4, and the feather from 0 to 2. Space [collected it](../evidence/parity/retail/probe/f1feather.webp). The [fifth slot](../evidence/parity/retail/probe/featherpreview.webp) now held A Feather.

At the fortune teller’s table, I [gave her the feather first](../evidence/parity/retail/probe/earlyfeather.webp). The mat accepted the item. The original played requests `00350015`, `00350014`, `00350002` and `00350019`. In the [rucksack](../evidence/parity/retail/probe/feathergone.webp), the bracelet was again the last object. I approached the fortune teller [empty-handed](../evidence/parity/retail/probe/askingearly.webp), then [showed the bracelet](../evidence/parity/retail/probe/gp-seer-bracelet.webp). When I tried [placing it on the mat](../evidence/parity/retail/probe/needfeather.webp), Laura still held the bracelet.

The setback was recoverable. I crossed the garden gate, returned to the sitting room and [opened the cupboard again](../evidence/parity/retail/probe/glassagain.webp). The [second peanut](../evidence/parity/retail/probe/nextpeanut.webp) went in the fifth slot. I [gave it to the parrot](../evidence/parity/retail/probe/again-gp-offer.webp), [picked up a replacement](../evidence/parity/retail/probe/again-f1feather.webp) and confirmed [A Feather](../evidence/parity/retail/probe/nextfeather.webp) in the same slot.

On returning to the fortune teller, I [gave her the new feather](../evidence/parity/retail/probe/gp-mat-feather.webp) first. Her variable 11 had stayed at 1 across the trip to the house. Variable 13 went from 0 to 1 after [this exchange](../evidence/parity/retail/probe/gp-placed-feather.webp). The mat had also accepted the first feather, but that earlier interaction left both variables at 0.

Giving the [bracelet next](../evidence/parity/retail/probe/gp-mat-bracelet.webp) produced a [long response](../evidence/parity/retail/probe/seer-narration.webp), including cue `00350009`. Variable 12 became 1 and both 11 and 13 cleared. After the [reading](../evidence/parity/retail/probe/gp-seer-read.webp) the fifth slot held [A Fortune Teller’s Note](../evidence/parity/retail/probe/fortunernote.webp).

While Grandpa [read the note](../evidence/parity/retail/probe/gp-reading-note.webp), his rule reached 16 and both Global 16 and 28 were set. The original played `002a0014`. The statuette changed from rule 0 to rule 5.

At the [open desk](../evidence/parity/retail/probe/f1desk.webp) I stood near (2.91, 3.38), [faced the object](../evidence/parity/retail/probe/gp-near-statue.webp) and pressed Space. Global 16 cleared while 28 remained set. Left in the rucksack showed [A Statuette](../evidence/parity/retail/probe/statuepreview.webp). Right then Down revealed [A Bronze Key](../evidence/parity/retail/probe/bronzekey.webp) at the start of the second row.

## Cellar and Caverne

I [descended into the cellar](../evidence/parity/retail/probe/f1cellar.webp), stood at (8.885, −1.158), faced east and [selected the bronze key](../evidence/parity/retail/probe/gp-key-ready.webp). Space [sent Laura through the wooden door](../evidence/parity/retail/probe/gp-key-opened.webp). I picked up [a stick](../evidence/parity/retail/probe/stickslot.webp), then pressed Space facing the chest from (19.299, −1.864). The game [took over the camera](../evidence/parity/retail/probe/mice-running.webp). The chest moved from rule 1 to 2, Laura to 10.

At the [locked grate](../evidence/parity/retail/probe/gp-stick-ready.webp) I equipped the stick. The [first part of the animation](../evidence/parity/retail/probe/gp-stick-gate.webp) put the grate into rule 8. The gold key changed position on the floor, then its first variable changed to 1. Laura [passed through](../evidence/parity/retail/probe/aftergold.webp) and stopped near (22.59, −0.50).

At the [wine rack](../evidence/parity/retail/probe/cellarwall.webp), I turned south and held Up for 1,020 ms. Laura pushed the rack under rule 27, then [continued into the opening](../evidence/parity/retail/probe/pushedwall.webp) under rule 29. The [first playable cavern view](../evidence/parity/retail/probe/f1caverne.webp) placed her at (0.141, −0.149) with Grandpa’s task active and one facet left.

I approached [the cart](../evidence/parity/retail/probe/cartstart.webp) and used two Z and Up combinations. Laura entered rule 52 and music `00370001` began. The game [took over the cart](../evidence/parity/retail/probe/cartin.webp) through [a torchlit tunnel](../evidence/parity/retail/probe/cartpass.webp) and [a bend in the track](../evidence/parity/retail/probe/cartdown.webp). While the ride animation advanced, the observed player transform stayed at the boarding location (4.39, 7.62).

The cart [passed another lamp](../evidence/parity/retail/probe/cartbelow.webp) and [continued down the track](../evidence/parity/retail/probe/cartback.webp). At the [bottom of the ride](../evidence/parity/retail/probe/cartafter.webp), Laura had control again near (96.48, −41.95, −34.38). Music `00370000` resumed.

From the ladder base, I faced south, pressed Space, waited 1.2 seconds and held Up for 3.7 seconds. I walked [to the fairy door](../evidence/parity/retail/probe/faerygate.webp). The approach triggered cue `00270071` and Laura stepped back. The door stayed in rule 1 when she tried [an empty bottle](../evidence/parity/retail/probe/doorbottle.webp).

I put the bottle away, chose the fourth item and pressed Space at the same spot. The [door opened](../evidence/parity/retail/probe/fairyopen.webp) under rule 2 and music changed to `00370002`. Laura approached [Lumina](../evidence/parity/retail/probe/fairywalk.webp) automatically. The greeting included `002f001f`.

The scripted exchange continued from [Laura’s reply](../evidence/parity/retail/probe/fairylesson.webp) to [Lumina receiving the statuette](../evidence/parity/retail/probe/fairyobject2.webp). After a [cutaway](../evidence/parity/retail/probe/fairyglow.webp) and [more speech](../evidence/parity/retail/probe/fairyend.webp), the player regained control at (95.38, −63.08). Lumina stood in rule 7. The rucksack already held [A Music Box](../evidence/parity/retail/probe/musicboxpreview.webp) before any crystal pickup.

I took the eastern passage [past the blue cave](../evidence/parity/retail/probe/blueapproach.webp), climbed the far ladder and approached [the exit portal](../evidence/parity/retail/probe/lockedportal.webp) without crystals. Cue `00270079` played. Walking into the [sealed portal](../evidence/parity/retail/probe/stilllocked.webp) stopped Laura near (125.045, −114.45) with the portal still in rule 3. Space [did not open it](../evidence/parity/retail/probe/gateclosed.webp).

At the [top of the ladder](../evidence/parity/retail/probe/ladderback.webp), Up alone did not start a descent. Space and Up [returned Laura to the lower passage](../evidence/parity/retail/probe/laddertry.webp). With the two blue crystals still untouched I [approached the blue fairy](../evidence/parity/retail/probe/bluefairy.webp). Space requested cue `00310007`.

I [asked the green fairy](../evidence/parity/retail/probe/greenfairy.webp) before collecting anything, then approached the lower tunnel. Laura [automatically crawled under the first green stone](../evidence/parity/retail/probe/greenlower.webp) in rule 60. I went around to (82.13, −111.55), used Z then Up to climb, moved to (83.15, −110.06) and jumped west. Another jump toward (80.99, −109.78) [collected the gem](../evidence/parity/retail/probe/jumpgreen.webp). I spoke to [the fairy again](../evidence/parity/retail/probe/firstgreen.webp) with only one green gem.

At the top of the ramp, a jump [collected the high purple gem](../evidence/parity/retail/probe/highpurple.webp). At the lower pool, two forward jumps [fell short of another pickup](../evidence/parity/retail/probe/greentwo.webp). The second green gem’s variable 0 remained 0. I repositioned near (90.18, −99.07), faced (91.54, −98.43) and tried again. [The next attempt](../evidence/parity/retail/probe/secondgreen.webp) set the variable to 1.

With both green stones, approaches to the green fairy [once](../evidence/parity/retail/probe/greenpair.webp), [twice](../evidence/parity/retail/probe/greenpair2.webp) and [a third time](../evidence/parity/retail/probe/greenpair3.webp) included cue `00300004` in the responses.

The [bridge jump](../evidence/parity/retail/probe/bridgeblue.webp) picked up the overhead blue gem. The fairy’s [next reply](../evidence/parity/retail/probe/bluebridge1.webp) included `00310003`. After the [other blue pickup](../evidence/parity/retail/probe/bluefirst.webp) the [pair response](../evidence/parity/retail/probe/bluepair.webp) included `00310004`.

The [low tunnel](../evidence/parity/retail/probe/purpleblocked.webp) restricted steering in rule 60. I backed out, repositioned and kept Up held to [come out the far side](../evidence/parity/retail/probe/purpleforward.webp). A [first sample](../evidence/parity/retail/probe/lastpurple.webp) was still outside pickup range. Moving toward (95.25, −85.52) [collected the sixth crystal](../evidence/parity/retail/probe/lastpurple2.webp). All six gem actors now had their first variables set. I crawled [back through the tunnel](../evidence/parity/retail/probe/purplefar.webp).

## Earning the wand

The UK stock trace shows six starts of sound `003a001f` in the cavern. After the last one came Laura’s `00270077`. Replies from the [blue](../evidence/parity/retail/probe/allblue.webp) and [green](../evidence/parity/retail/probe/greenall.webp) fairies now included `00310005` and `00300005`. [The portal was still locked](../evidence/parity/retail/probe/needwand.webp). Its actor remained in rule 3 with all six gem variables set.

I returned to Lumina and pressed Space. Her dialogue included `002f0029`, `002f002a` and `002f002b`. The [camera showed the portal opening](../evidence/parity/retail/probe/portalopening.webp). During that shot its rule was 2 and Lumina's variable 2 had changed to 1. [When control returned](../evidence/parity/retail/probe/luminalast2.webp) the portal was in rule 1.

Inside the rucksack I used Left from the first slot to see [A Magic Wand](../evidence/parity/retail/probe/wandfinal.webp) and Left again to see [A Music Box](../evidence/parity/retail/probe/musicfull.webp). I equipped the wand and pressed Space in the cavern. [Laura’s response](../evidence/parity/retail/probe/wand-cavern-use.webp) included `002f002f`, the same rejection recorded in other rooms where decoration is unavailable. The observed rule was 58, and the decoration bytes for available and active were both zero.

After putting the wand away I climbed back up the ladder and went through the portal. Laura [came out of the tree](../evidence/parity/retail/probe/treeexit.webp), said `0027007a` and regained control in the garden. From the front gate, I [returned to the house](../evidence/parity/retail/probe/aftergate.webp) and selected the wand again. The table stopped Laura at (3.969, −0.293), short of the target waypoint. Space still [opened the editor](../evidence/parity/retail/probe/wand-earned-open.webp). The four columns had 9, 9, 8 and 5 choices.

I pressed Right and Up to [replace blue tiles with yellow wallpaper](../evidence/parity/retail/probe/wand-earned-change.webp). Left and Up on Return [restored the blue tiles](../evidence/parity/retail/probe/wand-earned-reset.webp). Five Rights and Up on Exit [restored movement](../evidence/parity/retail/probe/wand-earned-closed.webp). The `earnedWand` records in [the main trace](../evidence/parity/retail/probe.json) show the first choice moving from 0 to 1 and back. The separate seven-room comparison below used a different save.

### Alternate crystal order on the original Pentium III build

The [UK Pentium III run](../evidence/parity/retail/p3-gems-628.json) used ten game files from the UK browser’s checkpoint 628. The notebook returned Laura to [the cellar](../evidence/parity/retail/p3-gems-628/stockrestore.webp), although I had extracted the slot around the cavern transition. The wooden door and the grate both opened with Space. After the cart, the [statuette alone](../evidence/parity/retail/p3-gems-628/luminaafter.webp) left the fairy door closed. I equipped [the bracelet](../evidence/parity/retail/p3-gems-628/doorbracelet.webp), which [opened it](../evidence/parity/retail/p3-gems-628/braceletkey.webp).

I collected [lower blue](../evidence/parity/retail/p3-gems-628/lowblue.webp), [upper blue](../evidence/parity/retail/p3-gems-628/highblue.webp), [upper green](../evidence/parity/retail/p3-gems-628/highgreen.webp), [upper purple](../evidence/parity/retail/p3-gems-628/highpurple.webp) and [lower green](../evidence/parity/retail/p3-gems-628/greenlater.webp). Near (81.435, −98.181) Laura [stopped moving at the wall](../evidence/parity/retail/p3-gems-628/jamspace.webp) with the green fairy beside her. Walking, turning, jumping and Space had little effect. I selected the music box, pressed Space and backed away. [Laura moved](../evidence/parity/retail/p3-gems-628/jamspin.webp) to (81.310, −99.934), where I could turn again. This single recovery does not establish that the music box was required.

Back at Lumina with five crystals I got [the remaining-stone reply](../evidence/parity/retail/p3-gems-628/missing-purple.webp) `002f0027`, then I crawled into the low passage. [Lower purple](../evidence/parity/retail/p3-gems-628/lowpurple.webp) was last. Its `003a001f` pickup coincided with `00270077`. All six crystal variables were now 1. Lumina’s next reply included `002f0029`, `002f002a` and `002f002b`. [The wand](../evidence/parity/retail/p3-gems-628/wandfinal.webp) and [music box](../evidence/parity/retail/p3-gems-628/musicfull.webp) were both in the bag. The portal opened. I spoke to Grandpa twice before [handing over the box](../evidence/parity/retail/p3-gems-628/givebox.webp). The [first reward](../evidence/parity/retail/p3-gems-628/grandpa-reward.webp) set 47, cleared the active errand and left four facets. I returned to the menu and exited normally.

The [comparison](../evidence/parity/retail/gem-collection.json) matches all 18 paired observations on scene, mode, task and remaining facets. The browser took lower purple first and lower green last. The original had 27 distinct voice requests also present in that browser interval. Three more were `002f0027` during the extra stop and `00270075` and `002a0017` at Grandpa. The largest player position difference, 11.252 world units after the tree, arose because the original had already crossed into the garden while moving up the ladder. Its next movement carried Laura past the portal before the screenshot. The original trace includes the first garden position at (66.395, −44.309) on tick 1.

### Green first on the Dutch original

The [Dutch notebook](../evidence/parity/retail/nl-gems-583/stocksaved.webp) loaded ten files from Dutch browser checkpoint 583. From [the cellar](../evidence/parity/retail/nl-gems-583/stockrestore.webp), I took the [cart](../evidence/parity/retail/nl-gems-583/cartpass.webp) and met [Lumina](../evidence/parity/retail/nl-gems-583/luminaafter.webp). I initially came too short of [lower purple](../evidence/parity/retail/nl-gems-583/lowpurple.webp), then stood [below upper blue](../evidence/parity/retail/nl-gems-583/highblue.webp) at z −34.83. Neither stone registered. At green I [crawled under the ledge](../evidence/parity/retail/nl-gems-583/jumpgreen.webp) before backing up to the foot of the rocks.

I jumped in stages from the south and collected [upper green](../evidence/parity/retail/nl-gems-583/highgreen.webp) first, then [upper purple](../evidence/parity/retail/nl-gems-583/highpurple.webp), [lower green](../evidence/parity/retail/nl-gems-583/greentwo.webp), [lower blue](../evidence/parity/retail/nl-gems-583/lowblue.webp), [upper blue](../evidence/parity/retail/nl-gems-583/bluecrest.webp) and [lower purple](../evidence/parity/retail/nl-gems-583/purplelast.webp). Each had variable 0 set to 1. The sixth pickup triggered `00270077`. [Lumina’s reward](../evidence/parity/retail/nl-gems-583/luminalast.webp) opened the portal. The bag held [Het toverstokje](../evidence/parity/retail/nl-gems-583/wandfinal.webp) and [De speeldoos](../evidence/parity/retail/nl-gems-583/musicfull.webp).

After the [tree exit](../evidence/parity/retail/nl-gems-583/treeexit.webp), the gate blocked both approaches. I describe the recovery under Garden gate. Inside I spoke to Grandpa twice, [gave him the music box](../evidence/parity/retail/nl-gems-583/givebox.webp), received [the first facet](../evidence/parity/retail/nl-gems-583/grandpa-reward.webp) and [exited](../evidence/parity/retail/nl-gems-583/close-menu-yes.webp). In the [comparison](../evidence/parity/retail/gem-collection.json), all 18 samples agree on scene, mode, task and remaining facets. The browser took lower purple first and lower green last. The [Dutch original](../evidence/parity/retail/nl-gems-583.json) shared 26 distinct voice requests with it. Two other sampled requests were `0027003c` and `00300007`.

## Save before the ending

I put the wand away, walked upstairs and faced [Grandpa](../evidence/parity/retail/probe/before-credits.webp). I opened [the pause menu](../evidence/parity/retail/probe/grandpause.webp) and selected [Main Menu](../evidence/parity/retail/probe/grandmenu.webp). Before continuing I kept a private copy of the 13 unmodified test files. The main UK run stayed in its original Wine installation.

Play, Down and Enter [selected the saved game](../evidence/parity/retail/probe/grandload.webp). Laura [reappeared in her parents' room](../evidence/parity/retail/probe/grandrestore.webp) at (−6.786, 0.145). Grandpa's task was active, four facets complete and one remaining. I opened the door, [returned to Grandpa](../evidence/parity/retail/probe/grandcenter.webp) and pressed Space empty-handed. After the reply I equipped slot four and [faced him](../evidence/parity/retail/probe/musicready.webp) at (0.394, −2.020) with the music box in hand.

The [ending observer](../tools/parity/retail/ending.py) checks for those quest and inventory conditions, presses Space once, then only reads the game for up to 15 minutes. It records snapshots of the handover, party, credits and automatic title return. The French and German tests below began by loading the copied slot. The UK run used the same profile that earned all four earlier rewards.

## Grandpa's reward and the party

A single Space [gave Grandpa the music box](../evidence/parity/retail/probe/earned-reward-023.webp). At the next sampled shot, [25.447 seconds after Space](../evidence/parity/retail/probe/earned-reward-025.webp), the active task returned to −1, all five facets were set and the remaining count was zero. Laura [received her last reward](../evidence/parity/retail/probe/earned-reward-068.webp). The [first street view](../evidence/parity/retail/probe/earned-fin-083.webp) led to [the musicians](../evidence/parity/retail/probe/earned-fin-115.webp), [a conversation on the street](../evidence/parity/retail/probe/earned-fin-146.webp), [the gathering](../evidence/parity/retail/probe/earned-fin-208.webp) and [fireworks](../evidence/parity/retail/probe/earned-fin-252.webp).

The [French](../evidence/parity/retail/resume-before-credits-fr.json) and [German](../evidence/parity/retail/resume-before-credits-de.json) originals opened the copied slot via their notebooks. At the second-floor restore they had the same 90 actor identifiers as the original UK control. After the same dialogue, music box and final Space they entered Fin. Its 98 actor identifiers and recorded Global summary agreed across all three games. I observed [Laura speaking in French](../evidence/parity/retail/resume-before-credits-fr/late-fin-198.webp) and [the German counterpart](../evidence/parity/retail/resume-before-credits-de/late-fin-198.webp), followed by [French](../evidence/parity/retail/resume-before-credits-fr/late-fin-285.webp) and [German fireworks](../evidence/parity/retail/resume-before-credits-de/late-fin-285.webp).

The game entered state 22 on its own. Titles in the rolling staff list differed in [UK English](../evidence/parity/retail/probe/earned-credits-308.webp), [French](../evidence/parity/retail/resume-before-credits-fr/late-credits-316.webp) and [German](../evidence/parity/retail/resume-before-credits-de/late-credits-316.webp).

### Comparing the three endings

The [timing and actor comparison](../evidence/parity/retail/endings.json) uses the [UK](../evidence/parity/earned/grandpa/frames.json), [French](../evidence/parity/finalfr/french/frames.json) and [German](../evidence/parity/finalde/german/frames.json) port recordings of the same final errand. Times below are seconds after the last Space, sampled independently. Each cell gives the original followed by the browser.

| Game language | Fin | Rolling credits | Title |
| --- | --- | --- | --- |
| UK English | 77.274 / 78.220 | 296.004 / 303.232 | 415.131 / 425.181 |
| French | 85.293 / 86.826 | 304.012 / 312.768 | 423.174 / 436.815 |
| German | 85.726 / 86.819 | 304.454 / 314.078 | 423.870 / 435.005 |

All three had the same sequence of scenes, modes and reward totals as their browser counterparts. The 21 names sampled for conclusion, DJ and fireworks actors agreed. The seven dialogue requests between the port’s music cues `003e0003` and `003e0006` matched the order on original channel 2 in each language.

The interval between the first Fin and first credits **captures** was 218.719–218.730 seconds in Wine and 225.012–227.259 seconds in the browser recordings. I initially interpreted that as a longer browser party. The recording loop takes its timestamp before requesting the snapshot, which can include a wait during loading. The browser samples were 2.3 or 3.1 seconds apart and the original observer waited two seconds for the title to stabilize. The camera comparison uses the nearest sampled time since entry to Fin. Transitions and camera turns did not line up exactly. Use the independent mode events for durations.

### Continued play after the credits

After [the UK title returned](../evidence/parity/retail/probe/earned-title.webp), I [selected the completed profile](../evidence/parity/retail/probe/finishedslot.webp). It [loaded in 2etage](../evidence/parity/retail/probe/finishedhome.webp) with all five reward flags, no remaining facets and the [wand](../evidence/parity/retail/probe/afteritems.webp). Each of the next three pause, title and reload cycles returned Laura to (−6.786, 0.145). See [first](../evidence/parity/retail/probe/repeat1.webp), [second](../evidence/parity/retail/probe/repeat2.webp) and [third](../evidence/parity/retail/probe/repeat3.webp) returns.

I [entered Ana](../evidence/parity/retail/probe/anothername.webp), saw [the introduction](../evidence/parity/retail/probe/anotherintro.webp), used Escape and reached [a new bedroom](../evidence/parity/retail/probe/anotherready.webp) with zero facets and five outstanding errands. The [notebook now listed both players](../evidence/parity/retail/probe/othernotebook.webp). Down twice and Enter loaded [Liv again](../evidence/parity/retail/probe/livfree.webp), with her completed diamond and the [same wand](../evidence/parity/retail/probe/livwand.webp).

I also closed and reopened the original executable, [loaded Liv](../evidence/parity/retail/probe/freeplayhome.webp) and retried speaking with Grandpa. He responded with `002a002c` [on the first press](../evidence/parity/retail/probe/conversation-2.webp). When Laura regained movement but Grandpa remained in rule 11, [another press](../evidence/parity/retail/probe/conversation-3.webp) did not play the line. I waited six seconds, confirmed rule 10 and [pressed Space again](../evidence/parity/retail/probe/conversation-5.webp). The same response played. All seven main launches are accounted for. The fourth ended during the attic stall and all others exited normally.

[The story comparison](../evidence/parity/retail/progression.json) covers the original Liv playthrough through the third post-credits reload and the corresponding port playthrough. Initial values agreed for all 39 selected Global fields. Of those, 37 changed. Each of the 37 had the same sequence of sampled values outside the title. Across 524 shared shot names, 519 had the same scene and mode. The five timing and position differences are described [above](#reload-after-two-rewards). These observations do not cover every possible order of errands.

## Tommy as the final helper

I used the [Pentium III UK browser checkpoint](../evidence/parity/retail/p3-ending.json) with four completed errands, Tommy active and one facet left. I restored all 13 files of this test slot into an isolated copy of the UK Pentium III installation. The [notebook](../evidence/parity/retail/p3-ending/stocksaved.webp) opened [the bedroom](../evidence/parity/retail/p3-ending/stockrestore.webp) at (4.8074, −1.2568). Global 40 was set, 42 was clear and the loose binoculars actor’s variable 0 was 0. [The case in the bag](../evidence/parity/retail/p3-ending/final-item.webp) still read “The Binoculars In The Case”.

[Talking to Tommy empty-handed](../evidence/parity/retail/p3-ending/empty-second.webp) produced `002700b0` then `00290008`. Tommy’s task remained active. I reopened the bag, pressed Left, selected the case with Space and closed the bag. The hand reference changed to `iBinocularsWithCase` and that single object left the active actor list. The [check](../tools/parity/retail/tommy.py) compared identifiers for the player, Global, Tommy, binoculars and case against the earlier Pentium III bedroom before selection. The resumed empty-hand result differs from the earlier US and standard UK stories where I walked straight back without a reload. Those tests differed in edition and quest order as well.

At [handoff](../evidence/parity/retail/p3-ending/late-handover.webp) a single Space started the automatic sequence. The [comparison](../evidence/parity/retail/tommy-endings.json) reports [all five facets](../evidence/parity/retail/p3-ending/late-reward-043.webp) at 42.834 seconds, [Fin](../evidence/parity/retail/p3-ending/late-fin-187.webp) at 99.803 seconds, [credits](../evidence/parity/retail/p3-ending/late-credits-355.webp) at 318.501 seconds and [title](../evidence/parity/retail/p3-ending/late-title.webp) at 555.835 seconds. The first party and credits captures were 218.698 seconds apart. The subsequent [Pentium III credits](../evidence/parity/retail/p3-ending/late-credits-451.webp) and title settling took 237.334 seconds. The earlier standard UK session took 119.127 seconds after entering credits. I observed the same seven channel 2 requests in Fin. The private Wine session exited with code 0.

The [UK Pentium III browser sequence](../evidence/parity/purpleplay/caseen/frames.json) sampled the same phases at 44.265, 100.328, 324.567 and 557.690 seconds after the handoff. Both captured all five facets, the same 21 named Fin actors and the same seven ordered channel 2 requests between the two music cues. The corresponding browser captures were 224.239 seconds apart. The following credits and title return took 233.123 seconds. Among camera samples paired by nearest time since Fin began, the median position difference was 0.8487 world units and the median heading difference was 3.62°. The browser used 2.95-second intervals, compared with about 6 seconds for the original party scenes and 12 seconds for the original credit captures.

### Pentium III French and German handoffs

The [French](../evidence/parity/retail/p3-late-fr.json) and [German](../evidence/parity/retail/p3-late-de.json) originals opened the same 13 files as the UK test, byte for byte. The live language field stayed French or German through the entire ending in the corrected installations. The player reached the same bedroom with 90 matching actor identifiers, 89 after selecting the case and 98 in Fin. In both tests, Space empty-handed first produced `002700b0` and `00290008`. The held case then triggered all five rewards. Both Wine sessions exited normally.

| Edition | Handoff to Fin | Handoff to credits | Handoff to settled title | Party length in the port |
| --- | ---: | ---: | ---: | ---: |
| French | [95.035 s](../evidence/parity/retail/p3-late-fr/late-fin-182.webp) | [313.601 s](../evidence/parity/retail/p3-late-fr/late-credits-350.webp) | [550.250 s](../evidence/parity/retail/p3-late-fr/late-title.webp) | [221.291 s](../evidence/parity/actualfr/casefr/frames.json) |
| German | [93.659 s](../evidence/parity/retail/p3-late-de/late-fin-181.webp) | [312.244 s](../evidence/parity/retail/p3-late-de/late-credits-348.webp) | [548.908 s](../evidence/parity/retail/p3-late-de/late-title.webp) | [221.301 s](../evidence/parity/actualde/casede/frames.json) |

The original party and credits captures were 218.566 and 218.585 seconds apart. The [paired records](../evidence/parity/retail/tommy-endings.json) have the same 21 named Fin actors and the same seven channel 2 requests in the same order. Only the corrected browser captures with French and German active are included here.

### Dutch binoculars and forced Portuguese imports

I loaded the Dutch browser test slot `nlbinoculars.json` in the [Dutch original](../evidence/parity/retail/tommy-nl.json). Tab and Left showed [the binoculars in their case](../evidence/parity/retail/tommy-nl/final-item.webp). I closed the bag and approached Tommy [without selecting an object](../evidence/parity/retail/tommy-nl/final-boy.webp). One Space triggered [automatic retrieval](../evidence/parity/retail/tommy-nl/empty-response.webp). The hand reference changed from empty to `iBinocularsWithCase`. The requests were `002700af`, `00290009` and `00290004`. The [fifth reward](../evidence/parity/retail/tommy-nl/early-award.webp), [party](../evidence/parity/retail/tommy-nl/empty-reply.webp), credits and [title](../evidence/parity/retail/tommy-nl/early-title.webp) followed. The test driver tried Tab, Left and Space again during Fin because it expected the Pentium III reply. I excluded this run from the passive timing comparison. The game exited normally.

The [cross-disc test](../evidence/parity/retail/foreign-imports.json) copied those same 13 files into the European and Brazilian Portuguese test installations. All three use the same executable. On the first bedroom capture, all 87 active actor names and identifiers matched across the three installations, along with the recorded task flags. All had Tommy active with one helper remaining. Inventory still differed.

| Original | Contents of the bag | After Space at Tommy | On leaving for the menu |
| --- | --- | --- | --- |
| [Portugal](../evidence/parity/retail/tommy-pt-PT.json) | [Nenhum objecto](../evidence/parity/retail/tommy-pt-PT/final-item.webp) | [No case](../evidence/parity/retail/tommy-pt-PT/empty-second.webp) | [Wine fault](../evidence/parity/retail/tommy-pt-PT/foreign-import.webp) |
| [Brazil](../evidence/parity/retail/tommy-pt-BR.json) | [Nenhum Item](../evidence/parity/retail/tommy-pt-BR/final-item.webp) | [No case](../evidence/parity/retail/tommy-pt-BR/empty-second.webp) | [Wine fault](../evidence/parity/retail/tommy-pt-BR/foreign-import.webp) |

In each Portuguese session I reopened the bag, tried Right, Down, Left and Space, then closed it. Laura held no object. Tommy’s interaction played `002700b0` and `00290008`, leaving the task untouched. Escape, Down twice and Enter started the return to the menu. Both originals reported a read of `00000006` at `0048B4A4`, in the texture release function `FUN_0048b490`. I closed the Wine error dialog with Enter. Both exited with code 5. The [browser checks](parity-dutch.md#cross-disc-incompatibility) also found empty bags. This experiment forced files across incompatible game data sets. The player interface keeps these slots separate.

I also tried an [earlier Dutch notebook slot](../evidence/parity/retail/early-pt-PT.json) in a separate European Portuguese prefix. After four rewards and before accepting Tommy’s errand, Laura was in the [hall](../evidence/parity/retail/early-pt-PT/stockrestore.webp) at (8.134, 4.549). On the first ascent to the next floor, the original reached (10.233, 2.306), began loading 2etage in mode 6, then [faulted](../evidence/parity/retail/early-pt-PT/foreign-import.webp) reading address 6 at `0048B4A4`. The [browser run](../evidence/parity/tommypt/progress.jsonl) reached (10.271, 2.335) on the same three waypoints and trapped in the corresponding routine `0048B490` while unloading textures. Both showed four facets and no current errand before the climb. These are deliberately incompatible imports in test installations. Players have separate notebooks per edition.

For a control, I repeated the same steps in an [identical European Portuguese installation](../evidence/parity/retail/pt-control.json), this time with the 13 files from `lusitania/ptfourth.json` earned entirely in European Portuguese. It had the same four facets and no current task. Both flights worked, ending on [2etage](../evidence/parity/retail/pt-control/tl-return2.webp) at (5.0394, −3.8302) and then [3rdfloor](../evidence/parity/retail/pt-control/tl-return3.webp) at (8.7239, −3.7766). The port reached (5.038, −3.839) and (8.724, −3.777) at steps 2201 and 2209. The original returned control after each entrance and exited normally.

I repeated that control using the Brazilian Portuguese original and [its own four-facet save](../evidence/parity/retail/br-control.json), `brstory/brfourth.json`. From [the hall](../evidence/parity/retail/br-control/stockrestore.webp), the original stopped at (5.0397, −3.8459) on [2etage](../evidence/parity/retail/br-control/tl-return2.webp) and (8.7237, −3.7766) on [3rdfloor](../evidence/parity/retail/br-control/tl-return3.webp). Browser steps 2226 and 2234 reached (5.038, −3.839) and (8.724, −3.776). The four rewards and movement controls persisted on both floors.

### Two stalled Dutch handoffs

Two new Dutch tests selected the case with Tab, Left, Space and Tab before speaking to Tommy. The first [notebook return](../evidence/parity/retail/tommy-dutch/stockrestore.webp) and the [second return](../evidence/parity/retail/tommy-retry/stockrestore.webp) left the arrival actor `iGameIntroKim` at rule 1. In both tests Laura approached Tommy, held [the case](../evidence/parity/retail/tommy-dutch/held-case.webp) and heard `002700af` followed by `00290009`. At the first test’s [25-second capture](../evidence/parity/retail/tommy-dutch/late-reward-025.webp), the arrival actor was still waiting in rule 1. At [27 seconds](../evidence/parity/retail/tommy-dutch/late-reward-027.webp) it had reached rule 0, Laura faced 0° in rule 10, Tommy was in rule 4 and variable 28 was 0. [Up](../evidence/parity/retail/tommy-dutch/try-move.webp), Space, Tab, [Escape](../evidence/parity/retail/tommy-dutch/try-pause.webp) and [Alt + F4](../evidence/parity/retail/tommy-dutch/try-close.webp) left them in that state. The [first run](../evidence/parity/retail/tommy-dutch.json) remained there at tick 18,494.

On [the second attempt](../evidence/parity/retail/tommy-retry.json), `scriptOffsets.iTommy` records the active rule’s relative instruction offsets. Tick 9,785 showed offset `0x238` in the active wait slot. At tick 9,892 it was `0x240`. In Tommy rule 4 these correspond to `1101+008900`, wait for the end of the animation, and `1101+008908`, wait for Laura’s variable 28. The arrival script also waits on that flag at `1101+00fb3c`, changes Laura to rule 10, clears the flag and turns her to 0°. The [second attempt still showed the stall](../evidence/parity/retail/tommy-retry/try-close.webp) at tick 15,731. In each case I confirmed the 13 test file hashes and stopped only the stalled process, which exited with code 1.

On the [next Dutch restore](../evidence/parity/retail/tommy-nl-return/stockrestore.webp), the pending entrance returned at (6.4079, −4.6917). I [went downstairs](../evidence/parity/retail/tommy-nl-return/entry-pending-0.webp), climbed back and [checked rule 0](../evidence/parity/retail/tommy-nl-return/arrival-ready.webp) at (8.7239, −3.7766). I [selected the same case](../evidence/parity/retail/tommy-nl-return/held-item.webp) and pressed Space at (−0.5567, −2.7463). The [recovery trace](../evidence/parity/retail/tommy-nl-return.json) shows Tommy advancing past the wait. His active slot moved from `0x238` on tick 5,708 to `0x348` on tick 5,741, while Laura entered rule 31. The game played `00290004`, awarded [the last facet](../evidence/parity/retail/tommy-nl-return/late-reward-045.webp) and entered [the party](../evidence/parity/retail/tommy-nl-return/late-fin-172.webp) 84.210 seconds after Space. All four Dutch trials used the same 13 files. The earlier success with an empty hand also had the arrival actor at rule 0.

### Returning to the Dutch title

I let the [Dutch run](../evidence/parity/retail/tommy-nl-return.json) continue from the successful handoff through the [credits](../evidence/parity/retail/tommy-nl-return/late-credits-339.webp) and [title](../evidence/parity/retail/tommy-nl-return/late-title.webp) with no further input. The first observations were at 302.941 and 428.400 seconds after Space. The [browser run](../evidence/parity/nlstory/tommynl/frames.json) reached the party at 85.121 seconds, credits at 311.664 seconds and the title at 435.886 seconds. Both had the same five rewards, 21 named party actors and seven spoken requests in the same order.

### Italian binoculars

The [Italian household and village scenes](../evidence/parity/retail/tour-it.json) were already covered from a fresh start. For the ending I loaded a [new Italian profile](../evidence/parity/retail/tommy-it.json) with exactly the same 13 game files as the successful Dutch test. The [actor comparison](../evidence/parity/retail/tommy-endings.json) matched 87 identifiers on loading, 86 while holding [the case](../evidence/parity/retail/tommy-it/held-case.webp) and 98 after the party scene loaded. The arrival actor was already at rule 0, so no additional trip downstairs was needed.

Tab and Left highlighted [Il binocolo nella custodia](../evidence/parity/retail/tommy-it/held-item.webp). I selected it and pressed Space beside Tommy. There were no further inputs through the automatic title return. The [party](../evidence/parity/retail/tommy-it/late-fin-173.webp), [credits](../evidence/parity/retail/tommy-it/late-credits-340.webp) and [title](../evidence/parity/retail/tommy-it/late-title.webp) were first captured at 84.943, 303.649 and 422.015 seconds after Space. The [browser captures](../evidence/parity/finalit/italian/frames.json) were at 84.115, 311.055 and 435.790 seconds. Comparing the [actual party mode events](../evidence/parity/integration/phase-events.json) gave 218.796 seconds in Wine and 218.793 seconds in the browser.

## The maid as the final helper

I restored the [US test slot](../evidence/parity/retail/maid-us/stockrestore.webp) from the browser’s `afterusfinal.json` in the US original. The maid’s errand was active. She was the only helper whose reward was missing. I walked into the kitchen, opened the bag with Tab and pressed Down once for [the milk](../evidence/parity/retail/maid-us/milkbefore.webp). Space selected it, Tab closed the bag and I turned to face the maid. The [hand reference](../evidence/parity/retail/maid-us.json) was `iBottleOfMilk`. One Space at (6.2988, −1.5691) began [the last interaction](../evidence/parity/retail/maid-us/late-handover.webp). It played `002700e8` and `00280013`.

I made no more inputs until the [title](../evidence/parity/retail/maid-us/late-title.webp). The [US comparison](../evidence/parity/retail/maid-endings.json) places the fifth facet at 25.141 seconds, [Fin](../evidence/parity/retail/maid-us/late-fin-163.webp) at 75.499 seconds, [credits](../evidence/parity/retail/maid-us/late-credits-330.webp) at 294.092 seconds and title at 414.102 seconds. The [US browser recording](../evidence/parity/usstory/us-ending/frames.json) first observed those phases at 24.713, 76.029, 302.556 and 427.984 seconds.

I [loaded the completed slot](../evidence/parity/retail/maid-us/postmaid.webp) and used Space beside [the cake](../evidence/parity/retail/maid-us/cakeready.webp). The [first](../evidence/parity/retail/maid-us/cake1.webp) and [second](../evidence/parity/retail/maid-us/cake2.webp) conversations each requested `0027010e`, `0028001b` and `0027010f`, as in [browser steps 3846–3855](../evidence/parity/usstory/progress.jsonl). The original maid kept making background requests after the second conversation. I stopped the guide script’s silence wait, confirmed Laura had returned to rule 1 and exited from the game menus. I updated the script to wait for control to return in this room. The original process exited with code 0.

### Spanish milk and cake

The [Spanish session](../evidence/parity/retail/maid-es.json) used exactly the same 13 game files as the US one. I verified the full name and identifier lists for 97 active entries on restoration, the same 97 before the selection, and 96 when the milk was attached to Laura. The two saves showed the same flags in all three comparisons. Down from the first bag position showed [Una botella de leche](../evidence/parity/retail/maid-es/milkbefore.webp). Space in front of the maid produced the same two requests, `002700e8` and `00280013`.

| Spanish cue after Space | Original in Wine | [Browser](../evidence/parity/esending/es-ending/frames.json) |
| --- | ---: | ---: |
| Five completed errands | 21.442 s | 20.908 s |
| [Party](../evidence/parity/retail/maid-es/late-fin-161.webp) | 73.342 s | 72.233 s |
| [Credits](../evidence/parity/retail/maid-es/late-credits-328.webp) | 292.057 s | 298.251 s |
| [Title](../evidence/parity/retail/maid-es/late-title.webp) | 414.121 s | 423.686 s |

I [loaded the completed game](../evidence/parity/retail/maid-es/postmaid.webp) and asked about the cake twice. The [first dialogue](../evidence/parity/retail/maid-es/cake1.webp) and [repeat](../evidence/parity/retail/maid-es/cake2.webp) requested the same three lines as in the US session in the same order. [Steps 46–55 in the Spanish browser trace](../evidence/parity/esending/progress.jsonl) requested all six. The updated wait for control to return worked on both conversations and the game exited with code 0.

## Returning the case in Portuguese

### European Portuguese

I restored 13 files earned in European Portuguese, using the [same test slot](../evidence/parity/retail/pt-handoff.json) as the browser. The original put Laura at (5.7097, −3.8636) with the bedroom entrance still waiting in rule 1. This was different from the port’s arrival at (4.805, −1.249) in rule 0. I [went downstairs and returned](../evidence/parity/retail/pt-handoff/room-return-0.webp) to let the original finish the entrance. Laura walked into the bathroom and inspected [Os binóculos dentro da caixa](../evidence/parity/retail/pt-handoff/final-item.webp) with Tab, Left and Tab. She [faced Tommy](../evidence/parity/retail/pt-handoff/late-handover.webp) at (−0.6109, −2.7277) with empty hands and variables 14, 18 and 28 all zero.

A single Space made the game equip the case automatically. I observed Tommy in variable 14 and the case in variable 18 by the first sample at 532 ms. The [browser](../evidence/parity/lusitania/progress.jsonl) also began empty-handed. Both played `2700af 290009 290004`. The [fifth reward](../evidence/parity/retail/pt-handoff/late-reward-044.webp) appeared in the original at 39.893 seconds. The first captures of the [party](../evidence/parity/retail/pt-handoff/late-fin-163.webp) and [Portuguese credits](../evidence/parity/retail/pt-handoff/late-credits-332.webp) came at 89.003 and 307.533 seconds. The [title](../evidence/parity/retail/pt-handoff/late-title.webp) appeared at 420.363 seconds. The [browser samples](../evidence/parity/lusitania/european/frames.json) reached the same four events at 40.604, 89.916, 315.543 and 440.261 seconds. The [handover report](../evidence/parity/retail/tommy-endings.json) verifies the five role identifiers against a fresh Portuguese bedroom and records the automatic selection, the three handover lines and the same seven party cues. Wine exited normally.

### Brazilian Portuguese

The [Brazilian original](../evidence/parity/retail/br-handoff.json) used its own 13 files from `brbinoculars.json`. Its uncapped notebook restore put Laura at (5.7591, −4.0063) with the entrance still waiting. The [browser restore](../evidence/parity/brstory/progress.jsonl) reached (4.805, −1.249) at step 2696. I went downstairs and back once until the [entrance finished](../evidence/parity/retail/br-handoff/room-return-0.webp). In the bathroom I checked [Os Binóculos no Estojo](../evidence/parity/retail/br-handoff/final-item.webp) without selecting the case. At (−0.599, −2.7419), variables 14, 18 and 28 were zero [before Space](../evidence/parity/retail/br-handoff/late-handover.webp). By the first sample 541 ms later the game had selected [the case](../evidence/parity/retail/br-handoff/late-reward-003.webp) automatically. The three handover requests were `2700af 290009 290004`. All [five rewards](../evidence/parity/retail/br-handoff/late-reward-044.webp) were present at 39.906 seconds. I left the game running without further input. The first sampled [party view](../evidence/parity/retail/br-handoff/late-fin-163.webp) came at 89.230 seconds, [credits](../evidence/parity/retail/br-handoff/late-credits-332.webp) at 307.696 seconds, and [the title](../evidence/parity/retail/br-handoff/late-title.webp) at 420.722 seconds. The [browser samples](../evidence/parity/brstory/brtommy/frames.json) reached these four events at 38.957, 90.210, 315.250 and 440.323 seconds.

### Continuing after the title

I quit each game completely before reopening its existing private prefix under the 60 fps limit. A second launch used the files written by the original, without another import. The [restart report](../evidence/parity/retail/post-restart.json) compares the notebook, movement, bag and return to normal input against the browser.

On the [European Portuguese notebook](../evidence/parity/retail/pt-handoff/completed-slot.webp) I selected Liv again. Laura [started](../evidence/parity/retail/pt-handoff/completed-restored.webp) at (4.8048, −1.2492) with five facets and no current task. Holding Up for 520 ms moved her [1.0092 units](../evidence/parity/retail/pt-handoff/freewalk.webp) to (4.8048, −2.2584). The browser moved from (4.805, −1.249) to (4.805, −2.336). I opened [the bag](../evidence/parity/retail/pt-handoff/freebag.webp), which showed “A varinha mágica”, and closed it. Both returned to [normal control](../evidence/parity/retail/pt-handoff/freeafter.webp) in mode 9 without losing any rewards.

In the Brazilian run the [completed save](../evidence/parity/retail/br-handoff/completed-restored.webp) reopened at (4.8374, −1.3433) with all five rewards and no pending task. Up moved Laura to [(4.8374, −2.3525)](../evidence/parity/retail/br-handoff/freewalk.webp). The [bag](../evidence/parity/retail/br-handoff/freebag.webp) showed “Uma Varinha Mágica”. After [closing it](../evidence/parity/retail/br-handoff/freeafter.webp), I walked to [Tommy](../evidence/parity/retail/br-handoff/tommyafter.webp) and pressed Space empty-handed at (−0.8899, −2.6468). [His reply](../evidence/parity/retail/br-handoff/free-answer.webp) used `00290013`, matching [browser step 2761](../evidence/parity/brstory/progress.jsonl). Laura [returned to rule 1](../evidence/parity/retail/br-handoff/againafter.webp). Down moved her from (−0.6993, −2.4176) to [(−0.8815, −2.2498)](../evidence/parity/retail/br-handoff/freeagain.webp). The browser moved from (−0.694, −2.421) to (−0.851, −2.275) by step 2768. Both kept every reward.

## English on the Brazilian disc

The Brazilian disc offers English as an alternate installation. Its [nine-scene tour](../evidence/parity/retail/tour-en-BR.json) used a new player. Two further checks reached the remaining scenes, Caverne and Fin, through the notebook. The [supplemental comparison](../evidence/parity/retail/supplement-en-BR.json) keeps these observations separate from the twelve chooser profiles. Both fresh English installations used the Brazilian disc and its original executable under the 60 fps limit. In each I copied only the game files from a Brazilian Portuguese test slot. The ISO and executable hashes, game file hashes and actor identities agree with the corresponding Brazilian Portuguese controls. I checked the live language field, menu and inventory in each English installation.

The [cavern test](../evidence/parity/retail/enbr-cart.json) opened the ten files from `cavernbr.json`. The [notebook](../evidence/parity/retail/enbr-cart/stocksaved.webp) and [entrance](../evidence/parity/retail/enbr-cart/stockrestore.webp) restored Grandpa’s task with no rewards. All 93 named actor IDs matched [the Portuguese original](../evidence/parity/retail/br-cart.json), including the portal in rule 3 and the six crystals with variable zero clear. The first two bag slots showed [A Bracelet](../evidence/parity/retail/enbr-cart/items.webp) and [A Statuette](../evidence/parity/retail/enbr-cart/items2.webp). Their Portuguese labels were [Uma Pulseira](../evidence/parity/retail/br-cart/items.webp) and [Uma Estatueta](../evidence/parity/retail/br-cart/items2.webp). Laura started at (0.2305, 0.3969), about 0.58 units from the [browser’s position](../evidence/parity/brstory/cavreturn.jpg). I closed the bag and [walked to (4.5189, 1.5821)](../evidence/parity/retail/enbr-cart/shortwalk.webp). The [browser](../evidence/parity/brstory/progress.jsonl) reached (4.448, 1.575) at step 381. I returned to the title and quit.

The [Tommy test](../evidence/parity/retail/enbr-handoff.json) used the thirteen files from `brbinoculars.json`. The entrance finished in rule 0 at [(4.8173, −1.2852)](../evidence/parity/retail/enbr-handoff/stockrestore.webp). All 87 character and object identifiers matched the Portuguese original on entry and at the start of the final interaction. Tab, Left and Tab showed [The Binoculars In The Case](../evidence/parity/retail/enbr-handoff/final-item.webp), corresponding to [Os Binóculos no Estojo](../evidence/parity/brstory/tl-final-item.jpg) in the browser. At [the handover](../evidence/parity/retail/enbr-handoff/late-handover.webp), Laura faced Tommy at (−0.6186, −2.7948). Her variables 14, 18 and 28 were clear. One Space equipped [the case](../evidence/parity/retail/enbr-handoff/late-reward-003.webp) automatically by the first sample after 535 ms. I sent no more input through the title return.

The [fifth reward](../evidence/parity/retail/enbr-handoff/late-reward-040.webp) first appeared after 39.907 seconds. The [party](../evidence/parity/retail/enbr-handoff/late-fin-133.webp) began at the 90.220-second sample with the same 98 named actor IDs as in the Portuguese original. All three handover requests and all seven party requests match the [Brazilian browser sequence](../evidence/parity/brstory/brtommy/frames.json) in order. I checked those ten requests against the recovered sound-event tables and hashed the encoded byte ranges in all three language folders. All ten English payloads match UK English exactly, including `00290004` in APM format. Their event numbers differ from the UK disc. All ten payloads differ from the Portuguese ones on the same disc. This checks the selected resources and original bytes. It does not measure the speaker output.

The [party](../evidence/parity/retail/enbr-handoff/late-fin-220.webp) continued through the [fireworks](../evidence/parity/retail/enbr-handoff/late-fin-294.webp) into [English credits](../evidence/parity/retail/enbr-handoff/late-credits-321.webp). First observation of credits was 308.948 seconds after Space. The original’s mode changes give 218.769 seconds for the party, compared with [218.783 seconds](../evidence/parity/integration/phase-events.json) for the Brazilian browser run and 218.505 seconds for its uncapped Portuguese original.

The game returned to [the title](../evidence/parity/retail/enbr-handoff/late-title.webp) automatically at the 439.233-second sample. Mode 22 through title mode 9 took 128.168 seconds, including the menu load. The [3,162 scroll samples](../evidence/parity/retail/supplement-en-BR-scroll.json) covered 254 line wraps. Across 253 complete lines, one step averaged 49.9885 ms under the 60 fps limit. The [Portuguese comparisons](../evidence/parity/integration/scroll.json) measured 48.8196 ms per step in the browser and 43.4130 ms in the uncapped original. Both language and frame rate differ across those runs. The separate menu experiment below holds the language constant.

## Mother and Father as the last helper

I moved each UK browser test slot’s 13 unchanged game files into its own UK Wine installation. [Mother](../evidence/parity/retail/uk-mother.json) used `beforemother.json` and [Father](../evidence/parity/retail/uk-father.json) used `scoremenu.json`. Both notebook selections restored the parents’ floor at (−6.7864, 0.1446), with one task left. The [comparison](../evidence/parity/retail/parent-endings.json) follows each last Space press without input through the title. All five facet flags, the seven party speech requests in order, and all 21 named party actors matched each browser run.

| Last helper and build | Fifth facet | Party | Credits | Title |
| --- | ---: | ---: | ---: | ---: |
| Mother, original | [34.074](../evidence/parity/retail/uk-mother/late-reward-034.webp) | [84.913](../evidence/parity/retail/uk-mother/late-fin-147.webp) | [303.387](../evidence/parity/retail/uk-mother/late-credits-340.webp) | [421.041](../evidence/parity/retail/uk-mother/late-title.webp) |
| [Mother, browser](../evidence/parity/motherlast/mother/frames.json) | 33.607 | 84.020 | 314.017 | 436.454 |
| Father, original | [99.253](../evidence/parity/retail/uk-father/late-reward-108.webp) | [153.060](../evidence/parity/retail/uk-father/late-fin-228.webp) | [371.803](../evidence/parity/retail/uk-father/late-credits-420.webp) | [484.774](../evidence/parity/retail/uk-father/late-title.webp) |
| [Father, browser](../evidence/parity/fatherlast/father/frames.json) | 98.924 | 154.140 | 381.981 | 501.615 |

Times are seconds to the first sampled capture of each event. Picture links show the event once visible. The [separate mode transitions](../evidence/parity/integration/phase-events.json) give better measurements of party duration.

At (−5.4832, 2.8191), Laura spoke to Mother empty-handed. Both versions requested `2700cf 250023 2700d1 250024`. I returned to the notebook after the title, reloaded the same player and [spoke to Mother again](../evidence/parity/retail/uk-mother/askedmother.webp). The five facets persisted and both versions requested `27005d 25002f`.

On the way to Father, the [attic entrance](../evidence/parity/retail/uk-father/attic-ready.webp) was still in rule 1 with its second target pending. Laura spoke to him once empty-handed for `240014` and handed over [the score](../evidence/parity/retail/uk-father/late-handover.webp) from (−3.1857, −2.722). The dance completed. Both versions requested `270061 240015 240016 250014 240017`. Father’s ambient `240003` started three times in Wine and twice at browser step 1262 before the party. Both Wine sessions exited normally.

## Testing the bedroom entrance at 60 fps

I loaded each Portuguese slot again from an isolated title with the original game capped at 60 fps. All 13 save files in each pair matched byte for byte. At the higher uncapped rates, both originals returned control while the entrance script was still waiting. With the limit, the script finished in both runs and Laura’s position matched the port to its displayed precision. [The timing report](../evidence/parity/retail/room-arrivals.json) includes a second sample 4.8 seconds later and the elapsed game ticks since the first active bedroom frame.

| Original | Approximate ticks/s before capture | Position | Entrance rule |
| --- | ---: | --- | ---: |
| [Portugal, uncapped](../evidence/parity/retail/pt-handoff/stockrestore.webp) | 145.15 | (5.7097, −3.8636) | 1 |
| [Portugal, capped](../evidence/parity/retail/pt-restore-60/stockrestore.webp) | 59.46 | (4.8048, −1.2492) | 0 |
| [Brazil, uncapped](../evidence/parity/retail/br-handoff/stockrestore.webp) | 146.39 | (5.7591, −4.0063) | 1 |
| [Brazil, capped](../evidence/parity/retail/br-restore-60/stockrestore.webp) | 59.02 | (4.8048, −1.2492) | 0 |

These are four entrance observations with the same input sequence. They show sensitivity to frame timing. They do not determine a universal frame rate above which the entrance would remain pending.

## Credit scrolling and frame rate

For a separate timing check I launched the European Portuguese original twice in clean Wine installations. On both title screens I pressed Down, Right, Up and Enter to start [Ficha Técnica](../evidence/parity/retail/pt-credits-60/credits-choice.webp). I waited without pressing a key until the title reappeared. The second launch used the same executable, CD image and renderer as the first.

| Observation | [60 fps limit](../evidence/parity/retail/pt-credits-60.json) | [No limit](../evidence/parity/retail/pt-credits-free.json) |
| --- | ---: | ---: |
| Title game ticks per second before selection | 59.2543 | 79.8324 |
| Observed mode 22 time | 127.494 s | 112.403 s |
| Timer samples | 3,166 | 2,784 |
| Complete text line intervals | 253 | 253 |
| Mean interval per scroll step | 50.0107 ms | 44.0929 ms |

The [timer observations](../evidence/parity/retail/title-credits.json) include the position within each line, elapsed counter and sampling times. The threshold was always 40 ms. The position wrapped at ten steps per line. Elapsed time across whole lines avoids counting repeated positions as fresh advances. The game tick stopped during mode 22, so the first row describes the rate just before credits. At 60 frames per second the observed scroll period corresponds to about three frames. The original itself therefore took longer to scroll under a 60 fps limit. The party comparison uses separate scene transitions.

The capped run used the installed MangoHud 0.8.2 limiter with its overlay hidden. Its startup log reported unavailable EGL extension functions. Both [capped](../evidence/parity/retail/pt-credits-60/credits-2.webp) and [uncapped](../evidence/parity/retail/pt-credits-free/credits-2.webp) runs displayed the text, returned automatically and exited with status 0. The uncapped test’s first exporter loaded an older session list and rejected the new tag after exit. I added both tags to the exporter and reran it on the unchanged observations.

## Magic wand in the UK original

I used a [separate Wine test profile](../evidence/parity/retail/wand.json) for the full decoration comparison. [wand_branch.py](../tools/parity/retail/wand_branch.py) copied the 13 unmodified save files of the [alternate UK browser route](functional-parity.md#magic-wand) after Grandpa’s reward into a fresh UK installation. The original notebook [listed the profile](../evidence/parity/retail/wand/grandpasave.webp). Three facets were earned in that branch. The wand was [in the rucksack](../evidence/parity/retail/wand/wandbag.webp) and [usable](../evidence/parity/retail/wand/wandheld.webp). The following results measure stock decoration after importing that save. They are separate from the primary stock progression.

[Each of the 330 original arrow presses](../evidence/parity/retail/wand-cycles.json) matched the corresponding browser observation on scene, native mode, decoration active and available flags, column, count and every choice and its limit. [decor.py](../tools/parity/retail/decor.py) used the [recovered addresses](../evidence/parity/editions/decoration.json) and actual keyboard presses. I tested Return, backward wrap, forward traversal and wrap, the right boundary, selection and Exit. This visited 190 entries across individual columns. It leaves combinations of choices and pixel identity unverified.

| Room | Entries per column | Stock view |
| --- | --- | --- |
| Parents | 9, 5, 9, 5 | [Exit](../evidence/parity/retail/wand/wand-parents2-exit.webp) |
| Grandpa | 9, 5, 9, 9 | [Exit](../evidence/parity/retail/wand/wand-grandpa-exit.webp) |
| Bedroom | 9, 5, 5, 5 | [Exit](../evidence/parity/retail/wand/wand-bedroom-exit.webp) |
| Bathroom | 9, 5, 5, 5 | [Exit](../evidence/parity/retail/wand/wand-bathroom-exit.webp) |
| Attic | 5, 5, 5, 5 | [Exit](../evidence/parity/retail/wand/wand-attic-exit.webp) |
| Kitchen | 9, 9, 8, 5 | [Exit](../evidence/parity/retail/wand/wand-kitchen-exit.webp) |
| Sitting room | 9, 5, 8, 9 | [Exit](../evidence/parity/retail/wand/wand-salon-exit.webp) |

I committed [four changes](../evidence/parity/retail/wand/wand-parents2-closed.webp), exited the application and reopened the same notebook slot. All four indices [remained at 1](../evidence/parity/retail/wand/wand-parents2-restored.webp). Up on Return [restored all defaults](../evidence/parity/retail/wand/wand-parents2-cleared.webp).

I also equipped the wand and pressed Space in the [cellar](../evidence/parity/retail/wand/wand-cellar-use.webp), [garden](../evidence/parity/retail/wand/wand-garden-use.webp) and [village](../evidence/parity/retail/wand/wand-village-use.webp). In all three locations Laura responded with rule 58 and channel 2 cue `002f002f`. The available and active bytes both remained zero. No palette opened.

To repeat this comparison with the alternate browser test save present, run `python3 tools/parity/retail/wand_branch.py`, launch the new UK tag `wand`, run `route:wandstart Space:165:5100`, then `python3 tools/parity/retail/decor.py wand parents2 cycle`. Run `route:wandexit`, confirm Yes and launch the same tag. Follow `route:wandreload` with `decor.py wand parents2 restored` and `route:wandclear` with `decor.py wand parents2 cleared`. Use the same command with `cycle` for each remaining room, visiting in order with the following route and room pairs.

| Route | Room |
| --- | --- |
| `wandhall` | `grandpa` |
| `wandbed` | `bedroom` |
| `wandbath` | `bathroom` |
| `wandattic` | `attic` |
| `wandkitchen` | `kitchen` |
| `wandsalon` | `salon` |

Continue with `route:wandcellar`, `route:wandgarden` and `route:wandvillage`, each followed by `decor.py wand ROOM use` for the corresponding location. Exit using `ready route:exit`, confirm Yes and run [wand_evidence.py](../tools/parity/retail/wand_evidence.py) after the status file records both exits.

## Fortunes before accepting an errand

A distinct [fresh UK start](../evidence/parity/retail/feather.json) reached the ground floor without speaking to the family. I [opened the cabinet](../evidence/parity/retail/feather/f1glass.webp), [took a peanut](../evidence/parity/retail/feather/peanutpreview.webp), [fed the parrot](../evidence/parity/retail/feather/again-gp-offer.webp) and [picked up the feather](../evidence/parity/retail/feather/nextfeather.webp). All five facets were still clear. I entered the tent empty-handed, waited for the automatic greeting, then [equipped the first item](../evidence/parity/retail/feather/before-offer.webp) and offered it to the mat.

The actor requested `00350015`, `00350014` and `00350002`, then [a reading](../evidence/parity/retail/feather/read-response.webp) with `00350017`. The fortune teller’s variables 3 and 4 were 5 and 2, corresponding to reading 5b. The [bag was now empty](../evidence/parity/retail/feather/bag-after.webp). Facing [the teller](../evidence/parity/retail/feather/empty-reading.webp) and [the mat](../evidence/parity/retail/feather/empty-rug.webp) empty-handed both elicited `00350013`. I kept a copy of the eight files from the last automatic save before the reading, named `before-reading`.

Separately, [this UK diagnostic](../evidence/parity/retail/reading.json) began with eight files imported byte-for-byte from a UK browser test before its first reading. The original notebook [recognized the profile](../evidence/parity/retail/reading/reading-select.webp) and restored Laura [inside the garden gate](../evidence/parity/retail/reading/read-gate.webp) with [one feather](../evidence/parity/retail/reading/read-item.webp). The same approach and offer gave [reading 2b](../evidence/parity/retail/reading/read-response.webp), sound `0035001d`. I returned to the house, [collected another peanut](../evidence/parity/retail/reading/nextpeanut.webp), [fed the bird](../evidence/parity/retail/reading/again-gp-offer.webp), returned with [another feather](../evidence/parity/retail/reading/nextfeather.webp) and received [reading 3a](../evidence/parity/retail/reading/read-response2.webp), sound `0035001b`. Neither reading granted a reward.

### Repeated readings in the UK original

I returned to the title near the tent, preserving the original game's saved progress. Three private UK installations each loaded identical copies of those eight files. Every trial began at (67.396, −0.130) with five rewards outstanding and a feather in the first slot. I approached the mat empty-handed, waited for the automatic greeting to finish, equipped the feather, faced the mat and pressed Space once. The delay before Space varied. The game selected the reading.

The [27 completed trials](../evidence/parity/retail/readings.json) covered ten distinct outcomes. Every delivery played `00350015`, `00350014` and `00350002` before the selected line. The fortune teller’s variables 3 and 4 matched the line in the UK speech catalog for every trial. Laura and the fortune teller both returned to rule 1, Laura released the feather and all five rewards remained outstanding.

| First variable | Second variable 1 | Trials | Second variable 2 | Trials |
| --- | --- | ---: | --- | ---: |
| 1 | [1a · 00350018](../evidence/parity/retail/readings/resume-reading1-reading-09-voice.webp) | 3 | [1b · 00350019](../evidence/parity/retail/readings/resume-reading1-reading-07-voice.webp) | 3 |
| 2 | [2a · 0035001c](../evidence/parity/retail/readings/resume-reading2-reading-03-voice.webp) | 3 | [2b · 0035001d](../evidence/parity/retail/readings/resume-reading1-reading-05-voice.webp) | 5 |
| 3 | [3a · 0035001b](../evidence/parity/retail/readings/resume-reading1-reading-01-voice.webp) | 3 | [3b · 0035001a](../evidence/parity/retail/readings/resume-reading1-reading-04-voice.webp) | 1 |
| 4 | [4a · 0035001e](../evidence/parity/retail/readings/resume-reading1-reading-02-voice.webp) | 4 | [4b · 0035001f](../evidence/parity/retail/readings/resume-reading1-reading-11-voice.webp) | 1 |
| 5 | [5a · 00350016](../evidence/parity/retail/readings/resume-reading1-reading-12-voice.webp) | 1 | [5b · 00350017](../evidence/parity/retail/readings/resume-reading1-reading-03-voice.webp) | 3 |

The [browser trials](../evidence/parity/integration/readings.json) included 23 readings before earning a reward and another two later in the story. The comparison in the retail report pairs the early browser and original trials by outcome. All ten combinations of actor variables produced the same voice request in both versions. Neither 6a nor 6b occurred. The [static range analysis](../evidence/parity/integration/reading-ranges.json) addresses why those two fallback lines were absent. This small, deliberately repeated sample measures coverage only.

All three installations closed normally. The first required a restart because placing the initial profile in an empty installation after opening the title did not add it to the notebook. The replay procedure below provisions the profile before launch.

## Maid first

In [another UK profile](../evidence/parity/retail/milkside.json) I went downstairs immediately. The maid [made the same offer](../evidence/parity/retail/milkside/maidchoice.webp). [Accepting it](../evidence/parity/retail/milkside/maidaccepted.webp) selected task 5 with no previous reward and five facets still to earn. Space facing the house gate at (−2.440, 5.006) left it closed. The gate opened after repositioning to (−2.190, 4.564). The authored garden gate rules separate the two leaves with a narrow gap in local X from −0.10 to −0.09. This explains why small changes in position near the middle can matter.

The [bag of nuts](../evidence/parity/retail/milkside/nutbag2.webp) now occupied slot one. I returned through the northern pillars, triggering [the other theft](../evidence/parity/retail/milkside/uppertheft.webp) and setting variable 32. The same [bench conversation](../evidence/parity/retail/milkside/upperreply.webp) cleared 32.

I returned the nuts and collected the ad. With variable 31 clear, the [first jump](../evidence/parity/retail/milkside/truckjump3.webp) reached the edge, z 3.811. Jumping again entered [the truck](../evidence/parity/retail/milkside/truckjump4.webp). I [collected the milk](../evidence/parity/retail/milkside/earlysupply.webp) before giving the ad to anyone, then used two jumps to [get back out](../evidence/parity/retail/milkside/freecrate.webp). This confirms a second route to the milk in the stock game.

The maid [accepted that milk](../evidence/parity/retail/milkside/helplessmilk.webp). Variable 31 was still clear when the [reward](../evidence/parity/retail/milkside/bypassreward.webp) set 51, returned 46 to −1 and left four facets to earn. The [ad](../evidence/parity/retail/milkside/remainad.webp) remained in slot one. Presenting it to the [man on the bench](../evidence/parity/retail/milkside/lateoffer.webp) still set 31 after the reward.

The late handover can stall. I first approached from (39.961, 9.025), heading −49°. Both actors continued to animate. The [man remained at the bench](../evidence/parity/retail/milkside/latecheck.webp) in rule 14 and Laura remained at (40.761, 8.868) in rule 10 for more than 11,000 ticks. Escape, [Space, Tab and Up](../evidence/parity/retail/milkside/lateinputs.webp) and [Alt+F4](../evidence/parity/retail/milkside/latequit.webp) did not release her. Movement had stopped before a scheduled CPU measurement break. I ended that isolated process with SIGTERM, recorded as exit code 1.

After [reloading](../evidence/parity/retail/milkside/saveafterquit.webp), the maid’s reward was intact. Variable 31 was clear and the [ad](../evidence/parity/retail/milkside/retainedad.webp) remained available. A [second approach](../evidence/parity/retail/milkside/latecloser.webp) from (39.663, 9.692), heading −19°, set 31, [emptied the bag](../evidence/parity/retail/milkside/lateclosebag.webp) and allowed Laura to [walk away](../evidence/parity/retail/milkside/leavingbench.webp). This establishes a recoverable failure on the stock game. Other differences between runs, including animation timing, may have affected the result.

## Garden gate

In the main UK run after all five deliveries, I returned to the garden from the village. Space at (0.466, 4.857), heading −92.05°, triggered the opening animation. The [closed gate](../evidence/parity/retail/probe/gateblock.webp) stopped Laura at x −0.690. The right leaf’s rule changed from 1 to 2 and its first variable from 0 to 1. Its heading stayed at −90°. This failure occurred on the stock disc.

[Walking away](../evidence/parity/retail/probe/resetwalk.webp) to (7.268, 6.019) returned that rule to 1. I approached (0.414, 4.836) and pressed Space again. The right leaf rotated to −152.01° and [Laura walked through](../evidence/parity/retail/probe/gaterecover.webp) to (−2.242, 4.317). Approaching the gate again after walking away worked in both the stock run and the browser run.

The [separate UK run](../evidence/parity/retail/milkside.json) contains eight `gateTrials` with Space press and release times, changing poses, rules for both gate leaves and save modification checks. After approaching from outside, one press at (0.716, 4.388) opened [the right leaf](../evidence/parity/retail/milkside/rightfar-after.webp). At (0.733, 5.408) it opened [the left leaf](../evidence/parity/retail/milkside/leftfar-after.webp). A [second press](../evidence/parity/retail/milkside/earlypress-after.webp) after 1.422 seconds also allowed passage.

Returning to the centre 20.694 seconds after an outward opening with the right leaf still open gave no fresh action. Holding Up at (0.383, 4.889) stopped at [x −0.690](../evidence/parity/retail/milkside/insidepass.webp). A [new approach](../evidence/parity/retail/milkside/centralcontrol-after.webp) from (6.811, 5.007) succeeded. With the opposite leaf already open, [the return crossing](../evidence/parity/retail/milkside/opposite-after.webp) succeeded too. No save modification time changed within any of those individual six-second trials. These results distinguish two ways the same collision position can occur.

The [Dutch run](../evidence/parity/retail/nl-gems-583.json) hit this obstruction twice after leaving the cavern. The first press from (0.385, 4.9665), heading −88.46°, triggered [the right leaf](../evidence/parity/retail/nl-gems-583/aftergate.webp). I backed up to (6.72, 5.00) and pressed again from (0.205, 5.0601), heading −87.92°. That activated [the left leaf](../evidence/parity/retail/nl-gems-583/northleaf.webp). Both leaves’ first variables now read 1, but their angles still read −90° and +90°. Laura [stopped at x −0.690](../evidence/parity/retail/nl-gems-583/leafretry.webp) on both attempts. I returned to (6.80, 4.98), approached [the centre](../evidence/parity/retail/nl-gems-583/centertry.webp) at (0.3931, 4.8861), heading −92.25°, then pressed Space. The right leaf rotated to −152.01° and [Laura passed](../evidence/parity/retail/nl-gems-583/leafcenter.webp) in the same visit.

## Save compatibility test

For [this separate experiment](../evidence/parity/retail/copies.json), I archived unmodified save directories from the isolated UK runs. No player saves were used. A new UK process detected a copied profile after relaunch. Replacing it at the title with the same test profile from different points and selecting its notebook slot loaded [the attic](../evidence/parity/retail/copies/resume-en-GB-grenier.webp), [village](../evidence/parity/retail/copies/resume-en-GB-village.webp), [garden](../evidence/parity/retail/copies/resume-en-GB-jardin.webp), [second floor](../evidence/parity/retail/copies/resume-en-GB-2etage.webp), [bedroom](../evidence/parity/retail/copies/resume-en-GB-3rdfloor.webp) and [hall](../evidence/parity/retail/copies/resume-en-GB-1etage.webp).

The same-disc [French](../evidence/parity/retail/copies/resume-b-fr-grenier.webp) and [German](../evidence/parity/retail/copies/resume-b-de-grenier.webp) installations loaded the UK attic copy with all 76 active actor identifiers and variables 46–54 matching the UK control. Both returned to the menu and exited normally. During German entry I used Up after Laura paused beside the window. Space overlapped the driver’s pause action, then Tab opened the inventory. I closed it and repeated pause and return to menu. The command for both runs was `python3 tools/parity/retail/campaign.py 972 b grenier fr de`.

In a fresh Dutch installation the same UK attic save appeared in the notebook. Wine then reported an unhandled page fault during loading in mode 3 at tick zero. I closed the debugger with Enter. The game exited with status 5. No Dutch attic gameplay from that copy is counted. File digests in the record identify the byte-identical UK test input. This one failure does not establish a general cause or the compatibility of other releases.

[checkpoints.py](../tools/parity/retail/checkpoints.py) records test copies during UK traversal. [campaign.py](../tools/parity/retail/campaign.py) seeds a fresh private Wine session, [resume.py](../tools/parity/retail/resume.py) uses the ordinary notebook and [compatibility.py](../tools/parity/retail/compatibility.py) records the comparison. The Dutch test used `python3 tools/parity/retail/campaign.py 969 a grenier,village,jardin,2etage,3rdfloor,1etage nl`. The process failed at the first fixture. Use a new batch name for a repeat. These are isolated diagnostics.

### Caverne after a regional reload

I used [late_copy.py](../tools/parity/retail/late_copy.py) to place an unmodified set of 13 UK test files in each of two new Wine installations on the same English, French and German disc. The save was taken by the game during the UK high purple jump, after the high green pickup. The save copy preceded my first observation of high purple at 1. I checked the source and destination SHA-256 values before starting either game. Both the [French](../evidence/parity/retail/resume-caverne-fr/late-caverne.webp) and [German](../evidence/parity/retail/resume-caverne-de/late-caverne.webp) notebook entries restored Laura at (95.388, −62.862). All 93 active actor IDs and the recorded Global state matched the UK control. [Regional comparisons](../evidence/parity/retail/copies-late.json) use the UK cavern entrance for actor IDs and the Global fields. Local positions and local quest fields may differ.

All six crystal actors had variable 0 clear on both reloads. That alone is insufficient to count remaining gems. I spoke to Lumina in each game, then continued the [French session](../evidence/parity/retail/resume-caverne-fr.json). At the high green ledge even a [second jump](../evidence/parity/retail/resume-caverne-fr/late-green-redo.webp) did not yield a pickup or a change to that actor. I could see [high purple](../evidence/parity/retail/resume-caverne-fr/late-purple-overhead.webp), and it [disappeared after the jump](../evidence/parity/retail/resume-caverne-fr/late-purple-taken.webp). Its first variable went to 1. I then collected the pool green, followed by the blue on the bridge and the lower blue.

The `gemSoundStarts` list shows exactly five occurrences of `003a001f` in French. Laura announced completion with `00270077` on the fourth, [the lower blue](../evidence/parity/retail/resume-caverne-fr/bluefirst.webp). The [low purple stone](../evidence/parity/retail/resume-caverne-fr/late-through.webp) remained available. On [approach](../evidence/parity/retail/resume-caverne-fr/late-six.webp) it disappeared and made the fifth pickup sound, but variable 0 stayed clear. The two clear actors were now low purple and high green. Lumina [opened the portal](../evidence/parity/retail/resume-caverne-fr/late-sparkle.webp), the rucksack showed [La baguette magique](../evidence/parity/retail/resume-caverne-fr/late-wand.webp), and Laura [stepped out through the tree](../evidence/parity/retail/resume-caverne-fr/late-portal.webp) in the garden. This comparison uses a copied UK test slot. Fresh language runs are listed separately.

### Comparing notebook restores in nine original installations

I created fresh test installations and used [the same checkpoint reader](../tools/parity/retail/wand_branch.py) to copy just the original save files from each test database. The [entry records](../evidence/parity/retail/cavern-entries.json) show the initial player coordinates, actor names and identifiers, crystal variables, portal state and inventory views. Each record links to the short input trace. I opened the bag, pressed Right, closed it and walked toward (4.7, 1.55). I then returned to the menu and exited. This is a notebook restore test. The browser campaign earned the progress leading up to each save.

| Sessions | Test save | Active actors | State on reload |
| --- | --- | ---: | --- |
| [Dutch](../evidence/parity/retail/nl-gems-640/stockrestore.webp), [Italian](../evidence/parity/retail/it-gems-640/stockrestore.webp) | 11 Dutch files from 640 | 93 | Near the entrance with the [music box](../evidence/parity/retail/nl-gems-640/items.webp), [wand](../evidence/parity/retail/it-gems-640/items2.webp) and portal open |
| [English](../evidence/parity/retail/uk-gems-679/stockrestore.webp), [French](../evidence/parity/retail/fr-gems-679/stockrestore.webp), [German](../evidence/parity/retail/de-gems-679/stockrestore.webp), all Pentium III | 10 UK Pentium III files from 679 | 107 | Near Lumina at (95.388, −62.862) with [box](../evidence/parity/retail/fr-gems-679/items.webp), [wand](../evidence/parity/retail/de-gems-679/items2.webp) and portal open. Walking toward the entrance stopped at the corridor wall. |
| [US](../evidence/parity/retail/us-gems-7573/stockrestore.webp), [Spanish](../evidence/parity/retail/es-gems-7573/stockrestore.webp) | 12 US files from 7573 | 93 | Near the entrance with portal closed |
| [Brazilian Portuguese](../evidence/parity/retail/br-cart/stockrestore.webp) | 10 Brazilian files from cavernbr | 93 | At the entrance after a save following the cart. [Bracelet](../evidence/parity/retail/br-cart/items.webp) and [statuette](../evidence/parity/retail/br-cart/items2.webp) present. |
| [European Portuguese](../evidence/parity/retail/pt-cart/stockrestore.webp) | 10 Portuguese files from cart | 93 | At the entrance after a save following the cart. [First](../evidence/parity/retail/pt-cart/items.webp) and [second](../evidence/parity/retail/pt-cart/items2.webp) objects present. |

The six individual crystal variables were clear on all nine reloads, including those with an open portal. The portal was in rule 1 when open and rule 3 when closed. The three groups tested with shared slots agreed within each group on the active actor identifiers, recorded story fields and portal rule. Each Portuguese test used its own game-generated slot.

## Idle saving

In an [isolated UK game](../evidence/parity/retail/autosave.json) I stopped input after the bedroom walk-in. [The observer](../tools/parity/retail/autosave.py) followed the save folder with inotify and sampled modification and change times, digests and game state. Over 780.052 seconds it recorded 741 game samples with ticks advancing from 532 to 57,749. All samples were in the bedroom, mode 9. [Initial](../evidence/parity/retail/autosave/idle.webp) and [final](../evidence/parity/retail/autosave/idle-end.webp) player positions agreed.

At 590.707 seconds after observation began, Wine rewrote General.sav, General000.sav and Level000.sav. The next batch at 590.804 seconds included Liv#1.UBI and a new 5,348-byte 3rdfloor.sav. General.sav’s modification time advanced 600.826 seconds from the previous write. This confirms a ten-minute autosave in the opening bedroom. The measurement ended before I opened the pause menu or quit.

To repeat, launch a clean UK session named `autosave`. In another terminal run `python3 tools/parity/retail/autosave.py` before using `python3 tools/parity/retail/drive.py autosave route:idleopen`. Wait for the observer to finish before `route:exit`.

## Reproducing the retail reference

Use the Laura root and locally verified working disc images. This QA fixture needs the extracted media and disc files. Players of the port need neither. Dependencies are Bash, Wine with 32-bit support, Xvfb, Xlib and Xtst, PulseAudio-compatible pactl, Bubblewrap, util-linux unshare, fuseiso with fusermount3, MinGW x86-64 GCC, ImageMagick, Python 3 and Pillow. The audio comparison also uses FFmpeg, parec and NumPy. Set `FUSEISO` to an existing fuseiso executable when the archived copy is elsewhere. The host must permit private user and mount namespaces and read-only access to the isolated test process. The launcher rejects a display already in use.

Choose an unused number from 941–989. The first command runs in the foreground until the game exits. Use the second terminal from the same directory for input. A session tag creates a dedicated test tree. Reusing the tag and language deliberately keeps the test save. Use distinct tags for unrelated runs.

```bash
bash tools/parity/retail/launch repeat en-GB 975
```

```bash
python3 tools/parity/retail/drive.py repeat route:start
python3 tools/parity/retail/drive.py repeat route:front route:retry route:accept
python3 tools/parity/retail/drive.py repeat route:stairs route:garden route:clues
python3 tools/parity/retail/drive.py repeat route:village route:milk route:bottle route:fruit
python3 tools/parity/retail/drive.py repeat route:jester route:north route:park route:house
python3 tools/parity/retail/drive.py repeat route:dog route:patio route:bowl route:feed
python3 tools/parity/retail/drive.py repeat route:feedmore route:flower
python3 tools/parity/retail/drive.py repeat route:yardback route:fortune route:show
python3 tools/parity/retail/drive.py repeat route:fabric route:jester2
python3 tools/parity/retail/drive.py repeat route:backhome route:returnstairs
python3 tools/parity/retail/drive.py repeat route:maid route:maidbranches
python3 tools/parity/retail/drive.py repeat route:maidmarket route:nuts route:theft
python3 tools/parity/retail/drive.py repeat route:nutsreturn route:homewithnuts
python3 tools/parity/retail/drive.py repeat route:truckad route:adbench route:adreturn
python3 tools/parity/retail/drive.py repeat route:truckjump route:milkhome route:giveMilk
python3 tools/parity/retail/drive.py repeat route:maidexit
```

At the confirmation screen, press Enter with Yes selected. Relaunch the same tag and run `python3 tools/parity/retail/drive.py repeat route:motherintro route:motherretry` to check the save. Follow with `route:motherdetail route:story2cellar route:brother route:locktest` for the two questions and Tommy’s injury. Continue with `route:mushrooms route:mushrooms2 route:shoptrip route:thirdmushroom route:fruitpause`. Confirm Yes to close the original game before the fruit comparison.

For the three fruit choices, use the session tag `probe` from the start. Close it immediately after `route:fruitpause`. Run `python3 tools/parity/retail/fruit_branch.py` once before restarting it. This creates the previously unused `apple` and `carrot` test trees. Launch each separately using en-GB and a free display. In each run `route:fruitload`, followed by `route:giveapple`, `route:givecarrot` or `route:givebanana` as applicable. If only the empty bottle remains, use `route:applereach` or `route:bananareach`. In the two copies use `route:fruitexit` and confirm exit.

For the main banana route, continue with the following actions, stopping to confirm the previous result between groups.

```bash
python3 tools/parity/retail/drive.py probe route:homebanana route:babyearly
python3 tools/parity/retail/drive.py probe route:babybag route:babyjuice route:babyspoon
python3 tools/parity/retail/drive.py probe route:babybear route:babyate route:babyclean route:babysleep
python3 tools/parity/retail/drive.py probe route:mailfirst route:mailsecond route:mailthird
python3 tools/parity/retail/drive.py probe route:mailfourth route:mailhome
python3 tools/parity/retail/drive.py probe route:mailreward route:thirdexit
```

If blocked at the garden gate while returning, interrupt the input driver after its keys are released, then use `route:mailretry` before `route:mailreward`. The two parts of `route:mailsecond` can also run as `route:mailduplicate` and `route:mailone`, with a pause and resume between them. The third-reward exit requires Enter on Yes, a fresh launch with the same tag and `route:thirdrestore`.

Continue from that reload into the attic. The letter pickup depends on jumping near the moving balloon. Only use `route:ballgot` once the letter is in the fourth slot. `route:ballcatch` provides another approach when needed. The fourth action line ends in the rear garden. After `route:motherletter`, wait for the full spoken reply to finish before looking in the rucksack.

```bash
python3 tools/parity/retail/drive.py probe route:atticfirst route:atticchest route:fatheroffer
python3 tools/parity/retail/drive.py probe route:fatherdecline route:fatherhelp route:fathercaller
python3 tools/parity/retail/drive.py probe route:fatherballoon route:balljump route:ballgot
python3 tools/parity/retail/drive.py probe route:letterhome route:letterstairs route:letterfather route:birdapproach
python3 tools/parity/retail/drive.py probe route:birdcall route:birdwrong route:birdpickup route:birdaway
python3 tools/parity/retail/drive.py probe route:motherletter route:fathernote route:flowershall
python3 tools/parity/retail/drive.py probe route:florist route:emptycan route:treecan route:fillcan
python3 tools/parity/retail/drive.py probe route:growflowers route:flowergate route:flowercard
python3 tools/parity/retail/drive.py probe route:flowergive route:sheet route:dance route:danceobserve
```

The first dance stalled on this run. After preserving the test checkpoint and closing that unresponsive process, I launched the same tag and used `route:dancereload route:atticretry route:musicapproach route:musicretry`. Check the entrance waypoint as described above before offering the music. During the second dance I let the entire sequence run. Once the reward has finished, `route:fourthexit` reaches the exit prompt. Confirm Yes, relaunch the same tag and use `route:fourthrestore`. A brief Up after the attic load can get Laura moving.

For Grandpa’s mission, I used the following groups. Check each group’s final image before advancing.

```bash
python3 tools/parity/retail/drive.py probe route:gpask route:gpdecline route:gpaccept
python3 tools/parity/retail/drive.py probe route:gppeanut route:gpparrot
python3 tools/parity/retail/drive.py probe route:gpseer route:gpearly
```

After the early feather, follow the gate route. If Laura hangs at the exit from the fortune teller’s tent, use `route:gpgate2` at that corner. Verify the fifth slot is a peanut, then a feather and finally a note.

```bash
python3 tools/parity/retail/drive.py probe route:gpgate route:gpsecond route:gprepeat
python3 tools/parity/retail/drive.py probe route:gpreturn route:gpmat
python3 tools/parity/retail/drive.py probe route:gpnote
```

Continue from the garden gate with `route:gpstatue`. Wait for the response, check the last two objects, then use `route:gpkey route:gpmice route:gpcavern`. In 2etage, `ready` waits for Laura to regain normal control. `prompt` waits for spoken lines to finish, excluding the two recurring room cues `00250000` and `00250031`.

At the minecart I used `route:gpcart`. The cart animation starts only once Laura has boarded. On the lower platform continue with `route:gpfairy route:gplumina` and let the scene finish. `settle` waits for normal control and voice silence, allowing up to 180 seconds for dialogue.

US recovery uses the same profile that obtained a replacement flower via the dog’s toy. After the direct exchange and repeat on the mat, `route:usexit` reaches the exit prompt. Relaunch the US installation and run the following groups. The first attempt to collect the cloth is expected to leave the inventory unchanged.

```bash
python3 tools/parity/retail/drive.py en-US route:us3resume route:us3fabric
python3 tools/parity/retail/drive.py en-US route:us3seer route:us3tell route:us3cloth
python3 tools/parity/retail/drive.py en-US route:us3jester route:us3back route:us3tommy
python3 tools/parity/retail/drive.py en-US route:us3reward route:us3exit
```

Confirm Yes, restart the same tag and use `route:us4resume route:us4aftermath`. Confirm Yes to close the game.

From Lumina I took the following detour to test the locked portal before collecting anything.

```bash
python3 tools/parity/retail/drive.py probe route:gplocked route:gpblocked route:gpblue route:gpblue3
python3 tools/parity/retail/drive.py probe route:gpgreen route:gpjumpgreen
python3 tools/parity/retail/drive.py probe route:gppurple route:gpgem2
python3 tools/parity/retail/drive.py probe route:gpgreenpair route:gpfollow route:gpbridge route:gpbluepair
python3 tools/parity/retail/drive.py probe route:gplastpurple
```

Check the first variable of each crystal actor before moving on. For the upper green ledge, `route:gpgreenout` gives a second approach if the original jump misses. If the pool pickup misses, run `route:greentry` before leaving the water. In the low purple tunnel, rule 60 needs steady Up even if the driver tries to turn. I interrupted the driver and used `route:purpletry`, then another `Up:2450:180` to clear the tunnel, `route:lastpurple2` and `route:purpleexit`.

From the north side of the purple tunnel, I followed this return path.

```bash
python3 tools/parity/retail/drive.py probe route:gpwalkback route:gpallgreen route:gpneedwand route:gplast
python3 tools/parity/retail/drive.py probe route:gpwand
python3 tools/parity/retail/decor.py probe cavern use
python3 tools/parity/retail/drive.py probe route:gpwandclose route:gptreeexit
```

If the route from the ladder to Lumina stalls around (110, −92), pause the driver, backtrack with `route:gplast2` and check for the portal opening before proceeding. The original conversation can take over a minute. After returning to the garden, `route:gpfinalgate route:gphall` approaches the house and uses the wand in the kitchen.

After entering the kitchen with the wand I used the following commands. For the checkpoint copy, confirm that the title is active and save file times have stopped changing before calling `snapshot`. A named checkpoint is only created once.

```bash
python3 tools/parity/retail/decor.py probe earned kitchen
python3 tools/parity/retail/drive.py probe route:gpfinalstairs route:gpfinalpause
PYTHONPATH=tools/parity/retail python3 -c "from checkpoints import snapshot; snapshot('probe','before-credits')"
python3 tools/parity/retail/drive.py probe route:gpfinalresume route:gpapproach route:gpready
python3 tools/parity/retail/ending.py probe
```

For the secondary endings use fresh copies, one each for `fr` and `de`. The French example used display 972 after the earlier cavern test closed. German used 974.

```bash
python3 tools/parity/retail/late_copy.py fr before-credits
bash tools/parity/retail/launch resume-before-credits-fr fr 972
python3 tools/parity/retail/drive.py resume-before-credits-fr route:copyend route:gpapproach route:gpready
python3 tools/parity/retail/ending.py resume-before-credits-fr
```

The `late-2etage` actor identities, Global summary and position should match the UK `grandrestore` sample. At `musicready`, check that item 18 is the music box and Grandpa is the current actor in field 14. After the automatic title return use `route:gpfinalquit` for the secondary sessions and confirm Yes. Run `python3 tools/parity/retail/late_evidence.py` again after the secondary tests finish.

While still on the same UK title after the ending, use the commands below to revisit the family, reopen the same profile three times, start a new one and return to the completed save. The first call presumes a single existing name. Before selecting the older name, check that the notebook displays Ana above Liv.

```bash
python3 tools/parity/retail/drive.py probe route:gpfinished route:gpcompleted
python3 tools/parity/retail/drive.py probe route:revisit1 route:revisit2 route:revisit3
python3 tools/parity/retail/drive.py probe route:secondplayer
python3 tools/parity/retail/drive.py probe ready route:firstplayer route:returnfirst route:endgame
```

Confirm Yes, launch the same UK test prefix again and run `route:reopen route:againchat`. Finish with `route:exit` and confirm Yes. With the browser recordings available, `python3 tools/parity/retail/compare_endings.py` reproduces the [three-language comparison](../evidence/parity/retail/endings.json).

To reproduce the late-language comparison, run `python3 tools/parity/retail/checkpoints.py` during the UK test. The first file set for a scene can depend on save timing. For this comparison, verify that `checkpoints/caverne` came from the high purple jump, and that replay first loads at (95.388, −62.862). The steps below use an unused display for each session. Run the launch command in its own terminal.

```bash
python3 tools/parity/retail/late_copy.py fr caverne
bash tools/parity/retail/launch resume-caverne-fr fr 972
python3 tools/parity/retail/drive.py resume-caverne-fr route:copycave route:copyarch
python3 tools/parity/retail/drive.py resume-caverne-fr route:copyhigh route:copyback route:copyhigh3
python3 tools/parity/retail/drive.py resume-caverne-fr route:copygreencheck route:copygem2 route:copyblue
python3 tools/parity/retail/drive.py resume-caverne-fr route:copyfinalgem route:copygift route:gptreeexit route:exit
```

I first tried approaching the low purple with `route:copycaveactions` and backed out with Down after the crawl restricted steering. The shorter `route:copyarch` uses that retreat directly. Check that the bridge and pool shots really changed their respective variables before continuing. Use `route:copyback` from the crawl on the high green approach. For the shorter German check use `de` in the preparation, tag and launch arguments and use `route:copycave route:copyde`. Confirm Yes in each exit prompt. Run `python3 tools/parity/retail/late_evidence.py` after closing both sessions.

For the additional UK baby checks, use new sessions and unused displays. The no-food branch reads the original contents of `work/parity/early/two.json`, the browser's two-reward save. In the first terminal run the checkpoint launcher. Use the other commands from a second terminal after `stockrestore`.

```sh
python3 tools/parity/retail/p3_checkpoint.py babyhelp two.json 979
# In the second terminal
python3 tools/parity/retail/drive.py babyhelp route:maidoffer
python3 tools/parity/retail/drive.py babyhelp route:maidyes
python3 tools/parity/retail/drive.py babyhelp route:maidcrib route:maidempty route:maidthree
python3 tools/parity/retail/drive.py babyhelp route:maidreturn route:maiddistant route:maidclose
python3 tools/parity/retail/drive.py babyhelp route:exit
```

The carrot branch takes a second snapshot from the original PC game’s `carrot` test after a normal save and exit. It leaves the original installation unchanged. The checkpoint launcher checks all eleven files and restores them in a new UK installation.

```sh
python3 tools/parity/retail/p3_checkpoint.py babyupset carrot 980
# In the second terminal
python3 tools/parity/retail/drive.py babyupset route:mealhome route:mealcrib
python3 tools/parity/retail/baby_help.py
python3 tools/parity/retail/drive.py babyupset route:mealprops route:mealnappy
python3 tools/parity/retail/drive.py babyupset route:mealdrink route:mealspoon route:mealrock
python3 tools/parity/retail/drive.py babyupset route:exit
```

Confirm Yes at each exit. The [food trial driver](../tools/parity/retail/baby_help.py) checks for the food in Laura's hand at the crib and waits for each response. The optional arguments give the first and last trial number. Run `python3 tools/parity/retail/summarize.py babyhelp babyupset` after closing both games, then `python3 tools/parity/retail/compare_baby.py` to match their observations to the browser’s.

For the imported Pentium III trial, first reproduce the browser's UK Pentium III `aftertwo` checkpoint in `work/parity/purpleplay`. Use a fresh private session. The [checkpoint runner](../tools/parity/retail/p3_checkpoint.py) imports the original file contents and checks the media. On AMD it records the startup rejection before trying the compatibility copy. In the first terminal run the following command and leave it open through the test.

```sh
python3 tools/parity/retail/p3_checkpoint.py p3-artist aftertwo.json 978
```

From another terminal inspect the `stockrestore` shot, then use the following groups. Confirm Father offers the task before selecting Yes. The last line compares the retained browser and original samples after exit.

```sh
python3 tools/parity/retail/drive.py p3-artist route:p3offer
python3 tools/parity/retail/drive.py p3-artist route:p3ward route:p3out
python3 tools/parity/retail/drive.py p3-artist route:p3artist
python3 tools/parity/retail/drive.py p3-artist route:p3wait route:p3meet
python3 tools/parity/retail/drive.py p3-artist route:p3closereturn route:p3florist route:exit
# Confirm Yes and wait for the test process to finish.
python3 tools/parity/retail/summarize.py p3-artist
python3 tools/parity/retail/compare_p3.py
```

The village character moves between areas. If she moves beyond reach, stop the driver, leaving the game open, and return to (265, −8). Use `route:p3reset route:p3meet` to leave via the northern road, return and wait for her to approach. When she is already near (268, −16), use `route:p3child` from the painter and `route:p3return` after the exchange.

Use two separate, unused displays for a replication of the attic timing checks. Run `python3 tools/parity/retail/p3_checkpoint.py p3-telescope aftertwo.json 981` for the first attempt and `python3 tools/parity/retail/p3_checkpoint.py p3-scope aftertwo.json 982` for the second. Start the driver in another terminal once the notebook has loaded. The first run used `route:p3seat`. Repeat the second with the commands below. The entry script can finish at a different point. Check `actors.iDummyGrenier3etage.r` in the session’s `live.json` before using the telescope. If it is already zero, skip the wardrobe, conversation and notebook reload. If it is still 1 after the reload, reenter the attic and check again.

```sh
python3 tools/parity/retail/drive.py p3-scope route:scopeentry
python3 tools/parity/retail/drive.py p3-scope go:4.47:-3.79 go:3.64:-2.8 go:2.62:1.25 go:4.83:2.86:.105 look:iArmoireAttic Space:165:2100 settle shot:ward-ack go:4.83:2.19:.11 look:iArmoireAtticRight Space:165:2100 settle shot:ward-ack2
python3 tools/parity/retail/drive.py p3-scope go:2.62:1.25 go:-.64:1.13 go:-2.84:-.26 go:-3.21:-2.9 look:iPere settle shot:beforefather Space:165:1200 prompt shot:scopeoffer Right:145:630 Enter:165:2200 settle shot:declinecheck route:scopepause
python3 tools/parity/retail/drive.py p3-scope route:scopego
python3 tools/parity/retail/drive.py p3-scope route:p3pan route:p3leave route:p3use route:p3escape
python3 tools/parity/retail/drive.py p3-scope look:iDummyTelescope Space wait:2200 mode:25 shot:again-scope e:125:1000 shot:scope-skipped
python3 tools/parity/retail/scope_edges.py
python3 tools/parity/retail/drive.py p3-scope ready go:2.79:-2.65 shot:offseat go:2.31:-3.86 look:iDummyTelescope shot:floor-scope wait:4200 shot:floor-answer settle shot:floor-end Space:165:1700 shot:floor-space wait:2000 ready route:exit
```

[scope_edges.py](../tools/parity/retail/scope_edges.py) holds each arrow until five successive 250 ms intervals have no change along that axis. It checks the fixed tick while reading the crop. After exiting, run `python3 tools/parity/retail/summarize.py p3-scope` and `python3 tools/parity/retail/telescope.py` to compare against the retained browser run.

The localized telescope controls use the same twelve-file UK checkpoint, copied unchanged into the two extra browser databases. Prepare `aftertwo-fr-p3.json` and `aftertwo-de-p3.json` under `work/parity/xlang`. Run the following in a fresh private session, substituting `de` for `fr` to repeat in German. The optional control `p3-scope-fr` uses the French copy with the baseline INI section and the English fallback. The [audio test](../tools/parity/retail/scope_sound.py) directs parec to the session’s own PulseAudio null sink monitor, checks that the name is present, captures stereo signed 16-bit PCM at 22,050 Hz and compares with local vgmstream and FFmpeg. It uses no microphone.

```sh
python3 tools/parity/retail/p3_checkpoint.py p3-lens-fr aftertwo-fr-p3.json 980
# In another terminal, wait for the stockrestore image.
python3 tools/parity/retail/drive.py p3-lens-fr route:scopeentry
# If the attic entry actor is still at rule 1, use route:scopepause first.
python3 tools/parity/retail/drive.py p3-lens-fr route:scopeseated
# A short jump missed the seat on both of my localized runs.
python3 tools/parity/retail/drive.py p3-lens-fr route:scopejump2
python3 tools/parity/retail/scope_sound.py p3-lens-fr
python3 tools/parity/retail/scope_sound.py p3-lens-fr --compare vgmstream-cli
python3 tools/parity/retail/drive.py p3-lens-fr route:scopefloor route:exit
```

Only use the second jump if the first misses. If Laura lands on the seat more than 1.6 units from the telescope, take a short step toward it. The audio test checks position and rule before acting. After the runs close, use `python3 tools/parity/retail/summarize.py p3-scope-fr p3-lens-fr p3-lens-de` and `python3 tools/parity/retail/scope_review.py` to collate them.

For the Tommy ending, take the UK Pentium III `finalp3.json` checkpoint in `work/parity/purpleplay` after recovering the binoculars. The driver uses Tab and Left to inspect the case, closes the bag, checks the empty-handed response and explicitly equips the case. Verify that the hand and selected item correspond to `iBinocularsWithCase` before the last command.

```sh
python3 tools/parity/retail/p3_checkpoint.py p3-ending finalp3.json 983
# In another terminal, wait for the stockrestore image.
python3 tools/parity/retail/drive.py p3-ending route:tommyback route:tommyshow route:tommyempty route:tommyhold
python3 tools/parity/retail/tommy.py p3-ending
python3 tools/parity/retail/compare_tommy.py p3-ending=purpleplay/caseen
```

[tommy.py](../tools/parity/retail/tommy.py) checks the active quest, state of all five tasks, named actors, distance and held item. A single Space starts the ending. It then samples the reward, scene change, party and staff sequence without sending another input until the title returns. [compare_tommy.py](../tools/parity/retail/compare_tommy.py) rechecks role identity before selection, held-object identity afterwards and the sole handoff input through the title.

The French and German Pentium III tests use the exact game files from the UK checkpoint in the corresponding QA databases under `work/parity/xlang`. No `ubi.ini` is imported. Wait for each launcher’s `stockrestore` before using the driver in the other terminal. Substitute `de` and a free display for the German run.

```sh
python3 tools/parity/retail/p3_checkpoint.py p3-late-fr finalp3-fr-p3.json 980
python3 tools/parity/retail/drive.py p3-late-fr route:tommyback route:tommyshow route:tommyempty route:tommyhold
python3 tools/parity/retail/tommy.py p3-late-fr
python3 tools/parity/retail/compare_tommy.py p3-ending=purpleplay/caseen p3-late-fr=actualfr/casefr p3-late-de=actualde/casede
```

To reproduce the corrected UK Pentium III reference, include `en-GB-p3` in the same `tour.py` call as the other two Pentium III codes. Use `tour-en-GB-p3-locale` in `quit_no.py`. Then run `python3 tools/parity/retail/p3_tours.py` and `python3 tools/parity/retail/languages.py` to recreate both actor comparisons.

To compare Father’s replies, use a copy of the UK browser’s checkpoint `5107.json` in the session `uk-notes`. Wait for `shot:stockrestore` before using the driver.

```sh
python3 tools/parity/retail/p3_checkpoint.py uk-notes 5107.json 981
# In another terminal
python3 tools/parity/retail/drive.py uk-notes route:fatherapproach route:askfather
python3 tools/parity/retail/drive.py uk-notes bag:-1 ready look:iPere shot:presenting Space:165:2200 shot:fatherread
```

The timing of the arrival camera can change the result. Check the named `atticWalk.target` field in the retained observations. On a stalled reply I tried the inputs in the ledger through `shot:try-close`. Only after checking those observations, the stuck rules, the application identity and the saved file hashes, `python3 tools/parity/retail/retry_attic.py uk-notes` stopped that process and reopened the same test. It waits during the new session. For an extra trip downstairs and back, walk to (4.47, −3.79) and use `route:atticretry settle`. When Laura has passed the first waypoint, continue with `route:musicapproach go:-3.22:-2.67:.1 look:iPere route:giveagain`.

The score trial used `uk-score 6475.json`, with `route:fatherapproach` first. I spoke to Father, retraced my steps to the ladder and used `route:atticretry settle route:musicapproach route:musicretry`. After the reward, `near:iPere:1.55 shot:dadretalk route:askafter` performs three more conversations. Use the usual `route:exit` and select Yes.

For the nine cavern-entry comparisons, use the matching game-generated test checkpoints listed in `cavern_entries.py`. Each import checks the game filenames and the launch profile. This command runs each in turn on an unused display and quits through the menu.

```sh
python3 tools/parity/retail/cavern_entries.py 984 uk-gems-679 fr-gems-679 de-gems-679 us-gems-7573 es-gems-7573 nl-gems-640 it-gems-640 pt-cart br-cart
python3 tools/parity/retail/entry_observations.py
```

For the longer crystal routes, restore `p3-gems-628 628.json` or `nl-gems-583 583.json` with `p3_checkpoint.py`. Run `route:reloadcellar route:gpcavern route:gpcart`, then `route:grandlumina`. Check the held item and equip the bracelet if the gate is still closed. Use the movement commands in each run’s evidence to follow the crystal order and `route:gembag route:gptreeexit route:gpfinalgate route:gemhome route:gemaward route:gemsettle` for the return. Check the gate leaf and the landing after each jump before continuing. `gem_comparison.py` matches the six sound starts with the nearest stone positions and compares them with the browser run.

The earlier Dutch slot uses `p3_checkpoint.py early-pt-PT nlfourth.json 979` and `drive.py early-pt-PT route:ptstairs` in a second terminal. After the fault, use `drive.py early-pt-PT shot:foreign-import Enter:165:240` to capture and dismiss the Wine report. The resulting exit code 5 is expected in this diagnostic. Run `foreign_imports.py` with the other three sessions available.

The corresponding same-language control uses `p3_checkpoint.py pt-control ptfourth.json 983`, then `drive.py pt-control route:ptcontrol route:exit`, confirmation of the highlighted Yes option, and `foreign_imports.py`.

For the Brazilian run use `p3_checkpoint.py br-control brfourth.json 983` on a free display followed by `drive.py br-control route:ptcontrol route:exit`, then confirmation and the same report.

For Tommy, use `p3_checkpoint.py tommy-nl nlbinoculars.json 984` followed by `route:tommyback route:tommyshow route:tommyempty`. If Laura hands over the case automatically, use `continue_ending.py tommy-nl` to wait for the title and quit. For the Portuguese cross-disc tests use the same test checkpoint under `tommy-pt-PT` and `tommy-pt-BR` and compare the held object after `route:tommyhold`. `foreign_imports.py` reads the resulting ledgers. These trials require disposable copies because the original may fail while leaving the room.

The matched handoffs use `finale_series.py`. Each tag starts a blank private session on the requested unused screen. The comparisons expect the complete slot from the specified QA run to be available locally. Never use a player save for this procedure. The controls remain passive between the final Space and return to the title. The milk handoffs additionally reload the notebook and check the cake.

```sh
python3 tools/parity/retail/finale_series.py 984 tommy-nl-return tommy-it
python3 tools/parity/retail/finale_series.py 985 maid-us maid-es
python3 tools/parity/retail/compare_maid.py
python3 tools/parity/retail/compare_tommy.py p3-ending=purpleplay/caseen p3-late-fr=actualfr/casefr p3-late-de=actualde/casede tommy-nl-return=nlstory/tommynl tommy-it=finalit/italian
python3 tools/parity/retail/profile_endings.py --partial
```

The two Dutch stall reproductions used `tommy-dutch` and `tommy-retry` as separate tags instead. These enter the room directly. The `tommy-nl-return` version checks the arrival actor first and, if needed, uses `route:returnroom` for one trip downstairs and back. To sample the Tommy wait slot separately, start `python3 tools/parity/retail/rule_trace.py tommy-retry iTommy 155` when the game is at `shot:held-case`. The output contains relative offsets only. If the task fails to advance, check that the notebook files are intact and try `route:trystalled`. On the two recorded stalls `stalled_handoff.py` took the tag, checked the process, unchanged file hashes, the unresponsive rules and at least 5,000 ticks with no progress before sending SIGTERM only to that instance.

From the project root, run `python3 tools/parity/retail/title_credits.py pt-credits-60 984`, `python3 tools/parity/retail/title_credits.py pt-credits-free 982` and then `python3 tools/parity/retail/title_credits.py`. The 60 fps test requires MangoHud for Wine’s OpenGL renderer. Its limiter settings are applied only in the isolated test. Image capture delays within the original samples vary. The script reproduces the same menu input and waits for automatic return.

For the automatic Tommy handover tests, use two independent notebook slots earned in Portuguese. The [series driver](../tools/parity/retail/finale_series.py) opens each one, checks for a pending entrance in the bedroom, returns via the stairs if required and shows the last item in the first row. It closes the inventory without selecting the case. Before the final Space it requires the entrance actor to be idle and Laura’s variables 14, 18 and 28 to be zero. After Space it sends no input through the title return.

```sh
python3 tools/parity/retail/finale_series.py 986 pt-handoff=ptbinoculars.json
python3 tools/parity/retail/finale_series.py 989 br-handoff=brbinoculars.json
```

The two checkpoints go in `work/parity/lusitania/` and `work/parity/brstory/`, respectively. The European test changed from the manual case selection route to this automatic one while I was still crossing the bedroom. I stopped only the keyboard driver and continued in the same Wine process. The Brazilian driver starts on this route. In the Portuguese and Dutch family, [observe.py](../tools/parity/retail/observe.py) also reads the scroll step, elapsed timer and threshold at `005D107C`, `005D0990` and `005AAC7C` during Fin mode 22. These measurements start with the two Portuguese handover tests.

Use `python3 tools/parity/retail/capped_restore.py 984` after the two handover tests to repeat their initial bedroom loads at the 60 fps limit. The script runs both separately on the same display. To check completed players, run `python3 tools/parity/retail/post_restart.py pt-handoff 986` and `python3 tools/parity/retail/post_restart.py br-handoff 989` after each first process exits. Each second launch opens the game in its existing private prefix. The script hashes the final save before the restart and walks, opens and closes the bag, then exits to title and quits. It also asks Tommy a question in the Brazilian run. Run `python3 tools/parity/retail/post_restart.py` to compare with the browsers’ postgame records.

For the supplemental English installation, use two free displays and the same two Brazilian Portuguese browser slots that supplied the `br-cart` and `br-handoff` controls. Each command checks the source digest and every imported file against its Portuguese control. The [separate comparison](../tools/parity/retail/supplement.py) reads the extracted media and the completed Brazilian browser timing reports.

```sh
python3 tools/parity/retail/cavern_entries.py 981 enbr-cart
python3 tools/parity/retail/finale_series.py 980 enbr-handoff
python3 tools/parity/retail/supplement.py
python3 tools/parity/retail/check.py
```

For the UK Pentium III crib visit restore `purpleplay/aftertwo.json` with `p3_checkpoint.py p3-nursery aftertwo.json 981`, then use `drive.py p3-nursery route:ab1 route:ab2 route:ab3 route:ab4 route:ab5 route:exit`, confirm the exit and run `nursery.py`. Check the first [bag view](../evidence/parity/retail/p3-nursery/ab-bag0.webp) after the wardrobe and the teddy bear before giving the last items.

For the Pentium III offer comparisons, start these two profiles one at a time. Run the keyboard commands from a second terminal after the corresponding `stockrestore` capture. The actual tests used private displays 982 and 981. The first pair of presses at the florist can be out of range. Recheck the actor position and dialogue before using `p3nearflower`. Both examples stop at the game's exit confirmation. Choose Yes and quit so the records include the status code.

```sh
python3 tools/parity/retail/p3_checkpoint.py p3-offers afterthreeclues.json 982
python3 tools/parity/retail/drive.py p3-offers route:p3offers route:p3tent route:p3offercase
python3 tools/parity/retail/drive.py p3-offers route:p3offerbottle route:p3offerflower
python3 tools/parity/retail/drive.py p3-offers route:p3nearflower route:exit
python3 tools/parity/retail/p3_checkpoint.py p3-flower 8866.json 981
python3 tools/parity/retail/drive.py p3-flower route:p3realflower route:exit
python3 tools/parity/retail/offer_comparison.py
```

For the milkman, use `p3_checkpoint.py p3-milkflower 8866.json 980` and `drive.py p3-milkflower route:p3realflower route:p3milkfront`. If x is still negative, use `route:p3milkclose` to try the gate again and check for x above 3. Continue with `route:p3milkroad route:p3milkflower route:exit`, confirm the exit, then run `offer_comparison.py` again. The longer `route:p3milkgate` combines the road and first gate approach and needs a manual stop if the gate stays shut.

For the basket carrier, run the launcher, the keyboard route and the two read-only observers in separate terminals. Start `track` on entry to the garden before opening the bag and start `rule_trace` once the bag closes. If the first gate attempt does not cross the gate, use `route:p3boynear` from directly inside. Wait until `boyactive` appears before offering the bottle. The time depends on the wheelbarrow route and a random draw.

```sh
python3 tools/parity/retail/p3_checkpoint.py p3-boy afterthreeclues.json 980
python3 tools/parity/retail/drive.py p3-boy route:p3boyout
python3 tools/parity/retail/boy_watch.py track
python3 tools/parity/retail/drive.py p3-boy route:p3boyearly run:48.6:23.5 run:62:23.5 run:63:30.54 run:70:30.5 shot:wait-north
python3 tools/parity/retail/rule_trace.py p3-boy iLBJardin 1170
python3 tools/parity/retail/boy_watch.py offer
```

On this run she moved away. While Laura still had control I ran `follow:iLBJardin:0.93 Space:170:850 shot:boysecond wait:4200 shot:boyreply wait:7200 shot:boywait`. After the stall I used `route:trystalled shot:boy-close-attempt`, then `Up:1400:560 shot:boylongup Tab:180:830 shot:boytab Escape:165:820 shot:boyescape Left:380:280 Space:175:450 Enter:130:280 Escape:160:750 shot:boystill` and finally `shot:laststalled`. [The recovery helper](../tools/parity/retail/boy_watch.py) accepts `stop-stalled` only after a failed exit, sustained unchanged position, a matching live task, object references and verified unchanged save contents. Run `offer_comparison.py` again after the test.

For Mother and Father the final checkpoints are `motherlast/beforemother.json` and `fatherlast/scoremenu.json` in the same private test tree. The [parent comparison](../tools/parity/retail/parent_ending.py) checks the selected quest and whether the score is held, waits for the entrance script, records the ending and checks the postgame reply from Mother.

```sh
python3 tools/parity/retail/finale_series.py 977 uk-mother uk-father
python3 tools/parity/retail/parent_ending.py
python3 tools/parity/retail/profile_endings.py --partial
```

The [profile report](../tools/parity/retail/profile_endings.py) reads the three main ending comparisons, plus any additional UK endings. Its `--partial` option lets individual series be checked during a longer run. Omit that option to require the complete twelve-profile set.

After both Portuguese restarts and the other ending tests, use the complete list of seven Tommy runs to rebuild the paired evidence. The final check also requires the other reports described below.

```sh
python3 tools/parity/retail/compare_tommy.py p3-ending=purpleplay/caseen p3-late-fr=actualfr/casefr p3-late-de=actualde/casede tommy-nl-return=nlstory/tommynl tommy-it=finalit/italian pt-handoff=lusitania/european br-handoff=brstory/brtommy
python3 tools/parity/retail/profile_endings.py
python3 tools/parity/retail/check.py
```

For the early fortune test, start a new profile tagged `feather` in the UK installation. Use `route:featherstart` and wait for the bag to close. If it stays open, use `closebag`. Continue with `route:feathernut route:gpseer`, confirm that only the feather is available and use `route:featheroffer`. This opens the rucksack, equips the first slot and turns toward the mat. At the end I tried `route:emptyteller route:exit` and confirmed Yes.

The separate imported UK browser slot test uses `python3 tools/parity/retail/wand_branch.py reading` with `work/parity/readings/beforeseer.json` present. Run the UK launcher using `reading` as its tag. Use `route:readstart route:readgate route:featheroffer` for the first reading, then `route:readpeanut route:gpreturn route:readsecond` for the second trip, followed by `route:exit`.

For repeated random readings, snapshot the original UK `feather` session immediately before speaking to the fortune teller. The saved files from entering the house are the input to a second isolated installation. Use an unused private display.

```sh
PYTHONPATH=tools/parity/retail python3 -c "from checkpoints import snapshot; assert snapshot('feather','before-reading')"
python3 tools/parity/retail/readings.py provision resume-reading1
bash tools/parity/retail/launch resume-reading1 en-GB 975
```

While this instance is running, use another terminal in the project.

```sh
python3 tools/parity/retail/readings.py prepare
python3 tools/parity/retail/readings.py batch resume-reading1 1 35 45
PYTHONPATH=tools/parity/retail python3 -c "from campaign import close; close('resume-reading1')"
python3 tools/parity/retail/readings_report.py
```

The [batch driver](../tools/parity/retail/readings.py) pauses the game near the tent, returns to the title and takes the second checkpoint `near-reader`. Each batch takes a session name, the first and last trial number and a time budget in minutes. The driver starts another trial only if time remains and any of the ten readings are missing. Additional installations use `resume-reading2` and `resume-reading3`, each provisioned separately on an unused display. Only the first installation needs `prepare`. The [report generator](../tools/parity/retail/readings_report.py) matches the voice requests to the UK sound catalog, checks the checkpoint hashes and retains the first example of each outcome. The delay before Space varies, so the sequence and number of trials will vary.

For the maid-first branch use a new UK session. Follow `route:sideopen route:sideaccept route:sidevill route:sidepillars route:sidepay route:sidetruck route:sidejump`. After the milk is in the bag use `route:sidegate route:sidedeliver route:sidead`. A stalled handover requires closing and relaunching the isolated test. `route:gaterestore` resumes the checkpoint.

The [gate sampler](../tools/parity/retail/gate.py) takes a session tag and a label. For example, from that checkpoint run `route:gatefirst` then `python3 tools/parity/retail/gate.py milkside rightfar`. Follow `route:gateleft` with the sampler labelled `leftfar`, and `route:gatecenter` with the sampler labelled `earlypress --second 1400`. Use `route:gateout`, sample `outward`, then `route:gatein` and sample `immediate` about 21 seconds after the start of the first sample. Try `Up:1620:500`, then `route:gatecontrol turn:-84.32` and sample `centralcontrol`. Repeat with `route:gateoutleft`, sample `outleft`, `route:gateinsecond`, sample `opposite`. Return to the bench via `route:lateagain route:helplate`, then `route:latecloser` if still holding the ad.

[Route definitions](../tools/parity/retail/routes.json) give the waypoints and physical inputs. Stop at each group to compare the resulting shots. Playback is sensitive to collision position, idle actions, moving characters and speech duration. If a door remains shut, move nearer, face it, press Space and wait. If the dog has already started eating, continue with `route:flower` after the animation. The [trace](../evidence/parity/retail/probe.json) is the observed run, including failed attempts. The grouped commands are a reproduction aid.

* `shot:label` captures the game display under the test tree. `obs` reads state. `go:x:y` walks and `run:x:y` uses Shift. An optional trailing radius overrides the 0.21-unit target tolerance. `turn:angle`, `face:x:y`, `look:name` and `near:name:radius` steer using arrows. A key may have a hold and wait duration in milliseconds, such as `Right:145:640`.
* `quiet` waits for a pause in dialogue while leaving any choice open. `settle` waits for silence and normal movement. `scene:name` and `mode:number` only wait for the game's own transitions. `bag:n` moves n slots right, or left for negative values, selects with Space and closes with Tab. When an item is already selected, release it with Space before navigating.
* For an opening comparison, launch another unused tag and run `python3 tools/parity/retail/profile.py TAG`. For the bottle, use `route:baby` on a fresh UK game. Use `route:exit` from gameplay and inspect the exit prompt to select Yes.
* For the full UK notebook, start a separate clean session. Run `route:menu1`, wait until the bedroom is active, then run `route:wardrobe route:replay`. Let credits finish and press Enter to replay them. Run `route:duplicate`, then `python3 tools/parity/retail/notebook.py TAG`, then `route:replace`. This replaces only a generated test profile. The missing-drive test uses a new isolated tag with the optional fourth launch argument `without-disc`, followed by `route:nomedia`.
* With the recorded private sessions present, `python3 tools/parity/retail/summarize.py` regenerates the distilled records. `python3 tools/parity/retail/check.py` verifies the retained image sizes, install file counts, executable identities, session transitions and selected state changes independently of Wine. With the UK browser JSONL trace available, `python3 tools/parity/retail/compare.py` regenerates the story comparison. The direct original-to-port comparison is in the [functional matrix](functional-parity.md).
