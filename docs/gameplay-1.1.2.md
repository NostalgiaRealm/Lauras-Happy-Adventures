# Controls, the village tree and the cavern in 1.1.2

Live retests used isolated Google Chrome 159.0.8154.112 contexts on Fedora with SwiftShader and no hardware acceleration. The controls, diagnostic tree and crystal trials ran on 1.1.2 worker SHA-256 `9211f626388ce0cc592576a1b1fa47b05a40fead264e57ff502a9b4dad1ea33f`. An unmodified local copy of 1.1.1 supplied the browser control for the save race. The controls trial used a fresh notebook. The crystal trials used archived QA data. The village and cavern location shortcuts described below are diagnostics.

## Keyboard alternatives

In 1.1.1 a player following the [Brazilian Controls picture](../evidence/parity/editions/win.webp) could press Caps Lock and keep walking. The [movement trials](functional-parity.md#additional-inputs-during-live-play) recorded 1.275 units with and without Caps Lock. The [original keyboard programs](../original-game-decompiled/openspace/controls.json) accept left and right Shift to run and physical US Z to jump. The stock programs supply no second jump scan or Caps Lock toggle.

I read the localized Controls pictures in the original `Vignette.cnt` files. The [resource indexes](../original-game-decompiled/resources/) identify the decoded pictures by SHA-256. The table gives the leading digits for each `MultiLanguage/<language>/menu/help.gf` in use. The European Portuguese edition uses the Greek directory.

| Edition | Controls picture | Run alternative | Jump keys pictured |
| --- | --- | --- | --- |
| UK and UK Pentium III | 4d5f37e | Shift | Z or W |
| US | 597f4d4 | Shift | Z or W |
| French and French Pentium III | b3e1b55 | SHIFT ou MAJUSCULE | Z or W |
| German | 2b78204 | Shift or Caps Lock | Z or W |
| German Pentium III | c572ab5 | Shift | Z or Y |
| Italian | 556cd9f | Shift | Z or W |
| Dutch | e78b414 | Left Shift | Z |
| Spanish | 1618c2b | Shift | Z or W |
| Brazilian Portuguese | 64624ad | Shift or Caps Lock | Z or W |
| European Portuguese | c47e1d0 | Shift or Caps | Z or W |

The [keyboard handler](../source/web/main.js) now supplies the [advertised alternatives](../source/web/controls.js) in play. In the two Portuguese editions and standard German, one Caps Lock press enables running and another cancels it. Releasing Shift while the toggle is on keeps Laura running. A held Shift still works when the toggle is switched off. Opening settings, leaving play or losing focus clears the toggle. This avoids starting a game in run mode after typing a name in capitals. The French word “majuscule” also names the Shift key. The French image does not specify a lock.

The original Z scan remains available in every edition. The game recognizes W or Y where indicated and the physical key marked Z on QWERTZ and AZERTY keyboards. The notebook keeps W and Y available as letters. Pad and touch still use the same guest actions.

In the [Brazilian keyboard run](../evidence/parity/gameplay-1.1.2/keys.json), typing Wya worked and the run scan stayed clear during name entry. Holding Caps Lock through a repeat toggled only once. The test released both Shifts with Caps Lock still active, then disabled Caps Lock under a held Shift. It also checked the settings dialog, a focused text input, blur and overlapping W and Z. W gave the same jump scan as Z. In the [bedroom](../evidence/parity/gameplay-1.1.2/run.png), Caps Lock and Up took Laura from idle rule 1 into run rule 4. The next toggle released the run scan.

The first movement assertion assumed a minimum distance in 590 ms. An early automatic interaction in the bedroom interrupted that route. The test now measures positive movement and records the guest's actual rule transitions. The [earlier control trace](../evidence/parity/autotime/progress.jsonl) distinguishes walk rule 2 at steps 117 and 122 from run rule 4 at step 132.

## The tree in the Pentium III village

The [earlier village run](parity-p3.md) reached a tree at (319.695, −26.808, 0.156) and escaped with a jump. The [pavement seam](edges.md#village-on-the-purple-disc) was a separate rendering issue. I checked the [collision triangles](../evidence/parity/gameplay-1.1.2/tree-collision.json) with `python3 tools/parity/content/village-tree.py`. All three Pentium III language variants have the same nine triangles in the test bounds. At this position the surface at `0602+08887c` is raised about 0.14 units. The wall at `0602+0885cc` lies immediately west and a second wall at `0602+08b37c` meets it to the north. This explains why steering west with Up met resistance. The same six wall faces at the bend by the bins occur on all six discs.

In the [placement test](../evidence/parity/gameplay-1.1.2/diagnostic-tree.json) I started on the far side of the wall at the earlier approach point (321.912, −29.374). After a turn and a run, Laura reached (319.764, −26.865), within 0.1 units of the reported contact. Turning east and holding Up moved her 1.83 units east without a jump. She could then move south. The wall obscured the camera after placement. This test establishes movement at the contact point only.

I then [repeated the street approach](../evidence/parity/gameplay-1.1.2/street.json) on the UK Pentium III profile with 1.1.2 worker SHA-256 `97f5d98342bf4cf250bd6e1675255cbceaceaa8466207c1511be3c0cf140d84d`. Both village trials used the original map callback `00408740` from the bedroom. In the street test I used only keyboard input from market arrival onwards. Laura ran to (324.048, −34.520). Two directed runs and one replay of the earlier timed key presses all stopped at [the bins](../evidence/parity/gameplay-1.1.2/wall1.png) at y = −30.8775. The three approaches recorded 230, 435 and 394 changed positions respectively. No movement segment crossed any of the six wall faces. Turning west around the corner brought her to [the square](../evidence/parity/gameplay-1.1.2/square.png) at (304.943, −19.446) without jumping or repositioning. The `stuck` entries are the route driver's timeouts while aiming at a waypoint, including two attempts to run through the wall.

These tests found no persistent lock. The earlier route to the far side of the wall remains unexplained. I left collision handling unchanged. There is no matching original Wine trace for this exact path.

## Crystal pickup and the periodic save

The [original UK save and French replay](parity-retail.md#caverne-after-a-regional-reload) revealed a fifth pickup after the game announced that all the remaining gems had been collected. In a [second replay](functional-parity.md), reversing the order of the two purple crystals swapped which one gave no credit. The [13-file receipt](../evidence/parity/xlang/stock-caverne.json) identifies the test save. It restored one purple and one green credit. The upper green crystal was gone. Both purple actors were still present.

The UK [guest frame loop](../original-game-decompiled/native/modules/378090637a5d5c1c51404b9be37105b2b47d290765474803cc8001f25d09e21a/decompiled.c) at `0043b8a0` checks the ten-minute timer and calls `00407ec0` before updating the actors. It checks the pending flag and calls `00407f50` afterwards. The gem action at `level:1101+00ab58` on the UK disc and `level:1101+00e5dc` on Pentium III disables saving, adds the gem to the box, sends the sound request and waits for the pickup animation. It re-enables saving and removes the gem afterwards. Once queued, the pending save can still run while that animation is playing. It records the credit and an actor still available for collection. The per-actor result of `Inv_AddObject` has save type zero and is clear on reload.

I [reproduced this timing](../evidence/parity/gameplay-1.1.2/before.json) in an isolated browser copy using the original UK checkpoint. I placed Laura on the lower purple crystal and set the elapsed save interval to 600,001 ms. At guest time 1662 ms the timer registered a save, the menu lock was active, the purple credit count reached two and the actor was alive. The actor was still alive at 2639 ms and gone by 2655 ms. Relaunching and selecting that notebook slot restored two purple credits and **both** purple actors. The controlled timer test is a browser diagnostic. The original retail evidence is the earlier save and replay.

The [repair](../source/host/gems.js) runs only after matching the six cavern actors, their shared rule and the instruction sequence for that engine. It leaves sound and animation in place and moves the guest inventory operation beside actor removal, so that a save made at the start of the animation keeps the pre-pickup state. A subsequent save includes both the credit and removal. The original counters, limits, level files and save format stay intact.

The older save retains one credit without identifying which purple twin it came from. The repair preserves that credit. Either twin can supply the last one. As soon as that colour is full, the guest's own removal routine retires any extra actor silently. A pair that already matches its credit count needs no such intervention.

### Retests in the running UK game

In the [timer retest](../evidence/parity/gameplay-1.1.2/race.json) the save and the start of the pickup coincided at 2547 ms. The purple count stayed at one through 3468 ms. At 3484 ms the credit and removal appeared together. The subsequent notebook restore had the pre-pickup counts of one purple, one green and no blue. This time I collected the upper purple and one blue crystal. A second autosave and relaunch restored two purple, one green and one blue. The corresponding four actors were gone and the other two were still available.

In the [reward retest](../evidence/parity/gameplay-1.1.2/gems.json) I took the lower purple first. Jumping at the other purple location gave no extra credit or pickup sound. The two blue crystals and the lower green completed the box. Four pickup sounds `3a001f` were followed by one `270077` with all three counts at two. Following Lumina and pressing Space triggered `2f0029`, `2f002a` and `2f002b`. The portal changed from rule 3 to rule 1. The bag showed [A Magic Wand](../evidence/parity/gameplay-1.1.2/wand.png). At the final climb, Space and Up took Laura to the upper level and the portal returned her to [the garden](../evidence/parity/gameplay-1.1.2/garden.png).

The harness places Laura with the guest's `Proc_SetPersoAbsolutePosition` before testing a contact, Lumina's approach and the climb. An early diagnostic that changed only three player matrices was unreliable. The next collision sweep could return Laura to a wall along her old route. I replaced that shortcut with the guest procedure and repeated the before and after comparisons. The initial reward trial also missed the moving Lumina by using an earlier playthrough's coordinates. The successful run approached her live position. No crystal state, reward, portal rule or save file was edited.

The [script regression](../evidence/parity/gameplay-1.1.2/scripts.json) passed 240 cases covering six discs and eight scene variants. Each variant checked all three colours, both pickup orders and five starting states. Those states include a fresh pair, a correct one-credit pair and legacy pairs with one or both actors still available. Five damaged script signatures per variant also left the script unchanged.

In the compact evidence, `box` records purple, green and blue counts in that order. `dead` lists the removed actors and `added` lists the nonzero per-actor results for this visit. Actors 67 and 68 are purple, 69 and 71 are blue and 70 and 72 are green. Timer samples record the guest clock, last periodic save, saving allowed, purple count, actor 67 credit and actor 67 removal. The samples retain each change in those last four fields.

## Reproduction

Run [the disc test](../tools/checks/gems.mjs) with `node tools/checks/gems.mjs` from the project root. It uses the original room blocks and extracted actor metadata with a synthetic actor list and a stub for actor removal. It requires no browser profile.

For [the live checks](../tools/checks/gameplay-1.1.2.mjs), serve a disposable build on loopback at port 18934 with the local server. Override `LAURA_URL` to change the loopback address, and `OUT` to change the output directory. Each invocation launches a fresh browser context with software graphics. Use `node tools/checks/gameplay-1.1.2.mjs keys` for the Brazilian keyboard controls and replace `keys` with `tree` for the diagnostic contact, `street` for the keyboard route, or `race` or `gems` for the other checks. Use `before` on a separate, unmodified 1.1.1 build to check the original failure. The crystal routes need the matching private test copy in `work/parity/xlang/stock-caverne-en-gb.json`. [The retail replay procedure](parity-retail.md) and [slot converter](../tools/parity/retail-slot.py) explain the source. Never use a player profile. The test verifies every save file against the original receipt before loading the copy.
