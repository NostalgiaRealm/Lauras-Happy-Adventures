# UK English maid errand and save test for 1.1.2

**Passed on 21 December 2026.** A new player earned the first diamond facet by helping the maid, gave the retained job ad to the man on the bench, walked away and returned to the main menu. A second browser process loaded the same player with the reward, completed handover, remaining item and Show FPS setting intact.

## What ran

The [session record](../evidence/parity/v1.1.2/maid/sessions.json) covers the standard en-GB edition of the local browser candidate in Chrome 159.0.8154.112 with a 640 × 480 touch-capable viewport and Mesa llvmpipe. Both processes fetched identical game scripts. The SHA-256 prefixes were `4be04b3a` for `main.js` and `97f5d983` for `worker.js`. The first run started on HTML `67b19…`. During play the render scale reset arrow was changed from a font glyph to SVG for Wine. The HTML on disk at relaunch was `63dc086d…`.

The [player harness](../tools/parity/play.mjs) used a new private profile, normal key presses and the settings controls. It observed the running engine through `?debug`. It read positions to steer, with no imported save, scene jump, forced item, quest edit or injected delay. The introduction started and was skipped with E. Dialogue skips were also used. The output was muted and the sound IDs below refer to engine requests. See [the audio test](audio-1.1.2.md) for playback checks.

## Observed route

Step numbers refer to the [new game trace](../evidence/parity/v1.1.2/maid/new-events.jsonl) or the [relaunch trace](../evidence/parity/v1.1.2/maid/restore-events.jsonl). Each trace records changes to selected global fields. Field 46 is the active errand, with `4294967295` meaning none. Field 51 marks the maid's reward and 54 counts remaining facets. The title screen has its own initial values.

| Steps | Action and result |
| --- | --- |
| New 1–38 | [Started from the empty notebook](../evidence/parity/v1.1.2/maid/start.jpg), entered Liv, reached the bedroom and enabled Show FPS from its default off state. Walked downstairs through both floors. Opened the drawer and took A Bone. |
| New 49–91 | Asked the maid for help with **?**, declined with **No**, then spoke again and accepted with **Yes**. Only acceptance set field 46 to 5. Offering the bone twice produced `28000e` each time. The errand stayed active and the bone went back in the bag. |
| New 92–215 | [Crossed the garden gate](../evidence/parity/v1.1.2/maid/quest.jpg) and collected nuts from the market. The theft set field 32 on the return trip. Speaking to the man at the bench cleared it and returned the nuts. Back through the gate, the maid took them and requested milk. Field 34 became 1. |
| New 216–309 | Crossed out again and got A Help Wanted Ad from the milkman. Space from street level and the first jump's ledge at height 3.81 could not reach the bottle. A second jump onto the truck allowed pickup at step 301. The bag held the bone, ad and milk together. |
| New 310–371 | Crossed home and offered the milk. Requests `2700e8`, `280013` and `320015` accompanied the handover. Step 360 cleared field 46, set 51 and reduced 54 from 5 to 4. A pink facet and the retained ad were visible. |
| New 372–413 | Crossed the gate for the fifth time and [offered the ad at the bench](../evidence/parity/v1.1.2/maid/restore.jpg) from (39.964, 9.014), facing −50.56°. Field 31 became 1 at step 396. By step 398 the man was in rule 14, Laura was in rule 1 and her hands were empty. Tab opened the bag with only the bone. She walked from (40.893, 8.915) to (41.241, 11.354). |
| New 414–422 | Selected **Main Menu** from pause, waited for the title and closed the browser. |
| Relaunch 1–21 | The counter was already on. Play showed **Liv#1** in the first slot. Loading it returned Laura to the garden's starting point. Fields 31 and 51 were both 1, with four facets remaining. Cycling the bag still showed only A Bone. |
| Relaunch 22–37 | Up moved Laura from x −6.065 to −4.044. Reopening the bag showed the pink facet as the diamond turned. Returned to the title and closed the second browser. |

This run follows the late handover route from the [original UK comparison and repair](parity-errands.md). Both gate leaves opened during the five crossings. The earlier lockup did not recur. Some approaches stopped against scenery or during scripted movement. The recorder marks these stops with `movementAdjustment`. Ordinary movement or the next interaction continued the route. No additional game fix was needed for this test.

## Repeat and inspect

Serve a browser build using `PORT=18931 node tools/serve.mjs`. In another terminal, with a working Chrome display and a new private output directory, run the following from the project root.

```sh
export OUT="$(mktemp -d work/maid.XXXXXX)"
unset CHECKPOINT LAURA_URL LOCALE
node tools/parity/play.mjs fresh
```

At each `READY`, enter one line of [new game commands](../evidence/parity/v1.1.2/maid/new.txt). Check each result and adjust steering if timing changes. Use `exit` at the title after the last line. Keep the profile under the same `OUT` and rename its `run.jsonl` and `route.txt` logs before running `node tools/parity/play.mjs` again. Follow the [restore commands](../evidence/parity/v1.1.2/maid/restore.txt) and enter `exit`. This machine used Xvfb with `LIBGL_ALWAYS_SOFTWARE=1` and the [EGL launch flags](../tools/parity/editions/egl.mjs) applied to Chrome's persistent context too.

The [new](../evidence/parity/v1.1.2/maid/new-keys.jsonl) and [restored](../evidence/parity/v1.1.2/maid/restore-keys.jsonl) key logs group input by step. A number is the press duration in milliseconds, true is key down and false is key up. The [first process](../evidence/parity/v1.1.2/maid/new-settings.json) and [second process](../evidence/parity/v1.1.2/maid/restore-settings.json) include the setting, remaining helper flags and frame-sampled heap figures. Both recorded `[0, 0, 0, 0, 1]` with four helpers left. Across the two runs, the largest observed live heap was 70,076,256 bytes and the smallest contiguous gap was 137,571,568 bytes.
