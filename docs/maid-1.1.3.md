# UK English maid errand and save test for 1.1.3

**Passed on 22 December 2026.** A new player earned the first diamond facet, handed the job ad to the man on the bench and walked away. Closing Chrome, starting a second process and loading Liv#1 restored both achievements, the remaining bone and the FPS preference. The maid’s errand was complete and four helpers remained.

## Route and evidence

The [two sessions](../evidence/parity/v1.1.3/maid/sessions.json) used standard UK English on the local browser build in Chrome 159.0.8154.112, with a 640 × 480 touch-capable viewport and Mesa llvmpipe. Both sessions loaded the same main script (`6dd97786…`) and worker (`97f5d983…`). The [player harness](../tools/parity/play.mjs) used keyboard and settings inputs. It read live coordinates and state for steering and observation. The route began at the [empty notebook](../evidence/parity/v1.1.3/maid/new-notebook.jpg) with a new browser profile. No save import, scene jump, character repositioning or quest edit was used. E skipped the introduction and some dialogue. The browser was muted, so sound IDs show game requests only.

The step numbers below identify [new game observations](../evidence/parity/v1.1.3/maid/new-events.jsonl) and [observations after relaunch](../evidence/parity/v1.1.3/maid/restore-events.jsonl). Each trace records changes to selected game fields. The title screen has its own initial values.

| Steps | Observed result |
| --- | --- |
| New 1–38 | Entered Liv, reached the bedroom and enabled Show FPS counter from its default off state. Walked downstairs, opened the drawer and took the bone. |
| New 49–91 | Asked for a hint, [declined](../evidence/parity/v1.1.3/maid/decline.jpg), then spoke to the maid again and accepted. Only acceptance set the active errand field 46 to 5. Offering the bone twice produced the same refusal (`28000e`) at steps 83 and 87. Stowing it left the errand active. |
| New 92–214 | Crossed the gate, got nuts at the market and lost them on the return trip. Field 32 became 1 at step 159. Speaking to the man at the bench cleared it at step 172 and [restored the nuts](../evidence/parity/v1.1.3/maid/recovered.jpg). Back in the kitchen the maid took them and requested milk. Field 34 became 1 at step 213. |
| New 215–309 | Crossed out again and received a job ad from the milkman. The bottle was out of reach from the street and after one jump. A second jump onto the truck allowed pickup. The [bag](../evidence/parity/v1.1.3/maid/prejob-milk3.jpg) held the bone, ad and milk. |
| New 310–371 | Returned home and [offered the milk](../evidence/parity/v1.1.3/maid/offer-milk.jpg). At step 360 the active errand cleared, the maid’s reward flag 51 became 1 and the remaining count 54 fell from 5 to 4. The bag still held the [job ad](../evidence/parity/v1.1.3/maid/post-maid-item.jpg). |
| New 372–413 | Crossed the gate for the fifth time and [gave the ad to the man](../evidence/parity/v1.1.3/maid/tightspeech.jpg) from (39.952, 9.028), facing −47.88°. Flag 31 changed to 1 at step 396. By step 398 the man had reached rule 14, Laura was in rule 1 and her hands were empty. Cycling the [bag](../evidence/parity/v1.1.3/maid/postad-next.jpg) showed only A Bone and the diamond had a pink facet. Laura moved from (40.893, 8.915) to (41.242, 11.354). |
| New 414–422 | Paused, selected Main Menu, waited for the title and closed the browser. |
| Relaunch 1–21 | The counter was already enabled. The [first notebook slot](../evidence/parity/v1.1.3/maid/loadfile.jpg) showed Liv#1. Loading it returned Laura to the garden. Flags 31 and 51 were 1, the remaining count was 4 and opening and cycling the bag showed only the bone. |
| Relaunch 22–37 | Up moved Laura from x −6.067 to −4.122. The [restored bag and diamond](../evidence/parity/v1.1.3/maid/bag-after-relaunch.jpg) showed the bone and pink facet with the counter visible. Returned to the title and closed the second browser. |

The five crossings used the right gate leaf four times and the left once. Both directions worked. The [earlier gate and bench lockups](parity-errands.md) did not recur. A `movementAdjustment` means that the steering helper stopped short of a target, for example when a scripted sequence took control or scenery blocked further movement. The next ordinary inputs continued the route in every case.

## Reproduction

Use the [local harness setup](maid-1.1.2.md#repeat-and-inspect) with a new private profile. Run `node tools/parity/play.mjs fresh` and enter one line of [new game commands](../evidence/parity/v1.1.3/maid/new.txt) at each `READY` prompt. After returning to the title enter `exit`. Keep the profile in the same `OUT`, rename the two log files `run.jsonl` and `route.txt`, and run `node tools/parity/play.mjs` without `fresh`. Use the [restore commands](../evidence/parity/v1.1.3/maid/restore.txt) and enter `exit` again. These command sequences matched the previous test. The actual [new game keys](../evidence/parity/v1.1.3/maid/new-keys.jsonl) and [relaunch keys](../evidence/parity/v1.1.3/maid/restore-keys.jsonl) vary with timing.

The [new game](../evidence/parity/v1.1.3/maid/new-settings.json) and [relaunch](../evidence/parity/v1.1.3/maid/restore-settings.json) logs record the FPS preference, the same helper flags `[0, 0, 0, 0, 1]` and no game or command errors. Across both sessions the largest frame-sampled live heap was 70,076,256 bytes and the smallest contiguous gap was 137,571,568 bytes.
