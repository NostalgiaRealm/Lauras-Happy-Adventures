# Testing the basket carrier in the Pentium III garden

## Original behavior

The woman in the yellow hat with a basket is `iLBJardin`. A separate boy pushes a wheelbarrow. His position influences when she appears. During Tommy's errand, offering her the empty bottle could leave Laura unable to move, use the bag or pause. The [original UK Pentium III trace](../evidence/parity/retail/p3-boy.json) and [earlier browser comparison](../evidence/parity/retail/offer-comparison.json) both recorded the greeting 0x40005b without an answer. The [earlier case trial](../evidence/parity/content/childcase/trace.json) also stalled. The [original petal trial](../evidence/parity/content/childpetal/trace.json) requested 0x27008b and released control.

In the [shipped garden script](../evidence/parity/content/branches/p3/jardin.json), `mLBJardin` rule 3 starts the clue branch if Laura is holding an item and global 46 is 3. It tests Laura’s field 14 at 1101+05a998, +05a9f0 and +05aa48. The item actually in her hand is in field 18. Field 14 can still point to a previous conversation partner. The [original observations](../evidence/parity/content/p3-child.json) retain the failed inputs and show the two fields separately.

## Ordinary play after the correction

The [UK Pentium III route](../evidence/parity/content/basketfix/route.txt) used the original kitchen checkpoint, normal keyboard inputs and a read-only worker observer. No character was forced into the scene. The [event samples](../evidence/parity/content/basketfix/basket.json), [trace](../evidence/parity/content/basketfix/trace.json) and [full log](../evidence/parity/content/basketfix/run.jsonl.gz) retain the button timings, missed approaches, waits and responses.

At step 0038 the live worker reported the corrected bottle comparison operand 18 at garden offset +05a9a0. The [bottle](../evidence/parity/content/basketfix/bottle-item.jpg) was in slot 3. Laura headed north after leaving the front gate, passed the corner via (39.7, 14), (41, 13) and (48.6, 14), then waited on the bend at (69.6, 30.55). She [stepped aside](../evidence/parity/content/basketfix/clear-road.jpg) to (64.19, 29.44) to let the wheelbarrow through. At tick 69534 its waypoint was 4, the spawner was enabled and globals 73 and 74 were both zero. The basket carrier was now walking in from the east.

| Offer | Requests in observation order | First movement check after dialogue |
| --- | --- | --- |
| [Empty bottle](../evidence/parity/content/basketfix/bottle-start.jpg) | 0535 gave 0x40005b, 0537 gave 0x400020 | 0541–0544 [moved](../evidence/parity/content/basketfix/bottle-moved.jpg) |
| [Empty case](../evidence/parity/content/basketfix/case-item.jpg) | 0560 gave 0x40005b and 0x400021 | 0566–0569 [moved](../evidence/parity/content/basketfix/case-moved.jpg) |
| [Single petal](../evidence/parity/content/basketfix/petal-item.jpg) | 0585 gave Laura's original 0x27008b through rule 68 | 0593–0596 [moved](../evidence/parity/content/basketfix/petal-moved.jpg) |
| [Magic wand](../evidence/parity/content/basketfix/wand-item.jpg) | 0612 captured 0x40005b and 0x40001e | 0616–0619 [moved](../evidence/parity/content/basketfix/wand-moved.jpg) |
| [Magic wand again](../evidence/parity/content/basketfix/wand2-start.jpg) | 0627 gave 0x40005b, 0629 gave the fallback 0x40001e | 0633–0636 [moved](../evidence/parity/content/basketfix/wand2-moved.jpg) |
| [Empty hands](../evidence/parity/content/basketfix/empty-start.jpg) | 0643 gave 0x40005b, 0645 gave 0x40001f | 0649–0652 [moved](../evidence/parity/content/basketfix/empty-moved.jpg) |

The bottle approach was at (79.80, 30.96). Laura’s field 14 was clear, field 15 named the woman and field 18 named the bottle. This reproduces the conditions of the original lock. All six approaches returned to player rule 1. The first wand reply began a few ticks after the initial screenshot near (65.89, 24.14). The next one reached the woman near (45.69, 8.43).

### Progress and reload

Laura [left the garden](../evidence/parity/content/basketfix/cluevillage.jpg) and spoke to the [milkman](../evidence/parity/content/basketfix/milkman.jpg) with the same empty bottle. At 0696 the game requested 0x270093, 0x2c0009, 0x270094, 0x2c000a and 0x2700b2. Global 45 changed from zero to one. She showed the case to the [Jester](../evidence/parity/content/basketfix/cluejester.jpg). At 0729 the game requested 0x2e0003, 0x270095 and 0x2e000b, setting global 41.

Steps 0734–0741 used Escape, two Down presses and Enter to return to the [title screen](../evidence/parity/content/basketfix/menu-milestone.jpg). After a page reload at 0742, the notebook restored [the village](../evidence/parity/content/basketfix/again.jpg). Both flags remained set. Global 46 still identified Tommy’s errand and global 54 still counted four remaining helpers. Laura [walked](../evidence/parity/content/basketfix/after-reload.jpg) from (266.45, −58.70) to (267.51, −58.24) using the arrow keys. This run stops at that checkpoint.

To verify the archived logs against the live observations and movement results, run `python3 tools/parity/content/basket.py basketfix check` and `python3 tools/parity/content/basket.py basketdiagclue check`. The two manifests include checkpoint digests. The saved games stay local.

## Separate diagnostic checks

The [second input log](../evidence/parity/content/basketdiagclue/run.jsonl.gz) and [event samples](../evidence/parity/content/basketdiagclue/basket.json) use a different, later [untouched QA save](../evidence/parity/integration/autosaves/p3-8989.json) with Tommy last. This profile already had the damaged flower, the case and the empty bottle. The street characters have separate rules governing their appearance. To test their replies independently of that schedule, the [diagnostic command](../tools/parity/content/basket-diagnostic.mjs) invoked the translated actor activation sequence at 0x0054b940, case 3. It checked the scene, actor identity, corrected script and all global fields before and after the activation. The normal player controls then handled approach, selection, conversation and walking. This test establishes the replies and return of control once the woman is present. It gives no evidence about the probability of finding her at this stage.

| Location | Item in hand | Sound requests | Movement after reply |
| --- | --- | --- | --- |
| Garden | Damaged flower | 0x40005b, 0x400022 | 0118–0121 [walked](../evidence/parity/content/basketdiagclue/flower-advance.jpg) |
| Garden | Empty case | 0x40005b, 0x400021 | 0168–0171 [walked](../evidence/parity/content/basketdiagclue/case-advance.jpg) |
| Garden | Empty bottle | 0x40005b, 0x400020 | 0215–0218 [walked](../evidence/parity/content/basketdiagclue/bottle2-moved.jpg) |
| Garden | Spoon | 0x40005b, 0x40001e | 0240–0243 [walked](../evidence/parity/content/basketdiagclue/spoon-moved.jpg) |
| Garden | None | 0x40005b, 0x400024 | 0256–0259 [walked](../evidence/parity/content/basketdiagclue/empty-moved.jpg) |
| Village | None | 0x40005b, 0x400024 | 0358–0361 [walked](../evidence/parity/content/basketdiagclue/bottle-v2-moved.jpg) |
| Village | Empty bottle | 0x400006, 0x400020 | 0383–0386 [walked](../evidence/parity/content/basketdiagclue/bottle-v3-moved.jpg) |
| Village | Damaged flower | 0x400001, 0x400022 | 0425–0428 [walked](../evidence/parity/content/basketdiagclue/flower-v2-moved.jpg) |
| Village | Empty case | 0x400000, 0x400021 | 0456–0459 [walked](../evidence/parity/content/basketdiagclue/case-v-moved.jpg) |

The two early garden movement probes at 0114 and 0164 came during rule 9. They are retained as early presses in the report. The later movement checks took place after the dialogue ended. Crossing to the village put the held item away, so the first successful approach there used empty hands. A second approach after equipping the bottle produced the corrected village introduction 0x400006. Nearby speech 0x2e0001 appears separately in the log during the last two offers.

## Reproducing the checks

Use a disposable profile on a loopback test server. The source checkpoint was `work/parity/childclues/afterthreeclues.json`, SHA-256 `9c0c0e6b4fe15288be3a1947adafe1c8cb6bed14686f59142d1a013a32df71b5`. This was a copy of the slot recorded after [collecting all three clues and returning to the kitchen](../evidence/parity/content/childclues/trace.json). The only test profile adjustment was moving the local origin to the new port. The test tools issue key presses and record observations. They leave the character, story flags, inventory and positions under the game's control.

For a fresh equivalent starting point, accept Tommy's errand, follow the southern road to the clearing near (64, −40), and use Space to collect the three clues. Return to the kitchen and save through the pause menu. Laura should have the wand, empty case, petal and empty bottle in that order. In this run the cupboard opened but the inventory still ended with the empty bottle. The magic wand in slot 0 was available to test an unrelated item.

Open the notebook and follow the north road to (70, 30.5). The basket carrier's arrival is random. When the character is absent, use `wait:4100 obs` in the driver until her rule becomes 1 or 2 and global 73 is zero. Approach with `follow:iLBJardin:1.04`. Press Space, allow the conversation to finish and check movement before changing the item. When replaying the inputs, the moving actors can require a different approach or additional waits.

The browser test captures group 2 sound requests. Its audio output is muted. The request names come from the [edition's dialogue catalogue](../evidence/parity/content/speech-catalog.json).

For a local rerun, use the test server's port and choose an unused output name beginning with `basket`. The driver uses Playwright, Linux Google Chrome and Xvfb. It reads `evidence/parity/content/p3-maps.json`. Set `PORT` to the local game server port and adjust the CPU list to suit the machine. Supply a local QA checkpoint, never a personal profile. To make an equivalent checkpoint, start `tools/parity/play.mjs` with `LOCALE=en-GB-p3`, an unused `OUT` directory and no `CHECKPOINT`. After the kitchen save, enter `checkpoint:afterthreeclues` in that driver, then `exit`. Use the resulting JSON file as the checkpoint below.

```bash
export LOCALE=en-GB-p3
export CHECKPOINT=work/parity/childclues/afterthreeclues.json
export LAURA_URL="http://127.0.0.1:${PORT:?Set PORT to the local game server}/playmobil_laura/"
export OUT=work/parity/basketrepeat
mkdir -p work/parity
mkdir "$OUT" || exit 1
export TMPDIR="/proc/$$/cwd/$OUT/chrome"
export XDG_CACHE_HOME="$TMPDIR/cache" XDG_CONFIG_HOME="$TMPDIR/config"
mkdir -p "$XDG_CACHE_HOME" "$XDG_CONFIG_HOME"
taskset -c 10,11 nice -n 10 Xvfb -displayfd 3 -screen 0 1280x800x24 -nolisten tcp -noreset 3>"$OUT/display" >"$OUT/display.log" 2>&1 &
display_pid=$!
while [ ! -s "$OUT/display" ]; do kill -0 "$display_pid" || break; sleep 0.1; done
export DISPLAY=:$(cat "$OUT/display")
python3 tools/parity/content/basket-driver.py
taskset -c 10,11 nice -n 10 node work/parity/baskethost/driver.mjs
kill "$display_pid"
```

The driver accepts one or more commands per line. Start with `pressure` on each page load. After entering the garden with empty hands, use a second terminal to run `python3 tools/parity/content/basket.py basketrepeat snapshot` to capture a small table of actor IDs. This records the bottle and case before they disappear from the visible actor list when equipped. Enter `exit` in the driver after the last check. The extra command `basket` reads the three-clue rule address and bottle operand from the live worker without touching the values. Use `python3 tools/parity/content/basket.py basketrepeat archive` to preserve the inputs, observations and labelled images. The `check` action rebuilds and compares the observations using the archived log.

To repeat only the diagnostic branch, use the [second checkpoint digest](../evidence/parity/content/basketdiagclue/checkpoint.json) and a separate output directory beginning with `work/parity/basketdiag`. The [diagnostic route](../evidence/parity/content/basketdiagclue/route.txt) marks each `basketActivate` command. Use the same `snapshot` procedure on entry to each location. This additional command is unavailable for ordinary profiles.
