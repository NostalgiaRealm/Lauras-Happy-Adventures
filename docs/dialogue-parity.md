# Dialogue branch comparison

Testing began on 16 December 2026 with v1.1.0, commit `3b8d7eecd985349f4414547481cb26d1c8a9f421`. The earlier [speech catalogue](parity-content.md#recorded-speech-requests) matched audio requests across 245 recordings. It cannot identify a branch uniquely when several names share a recording. Each acceptance changes the next offer. Some replies depend on an item, a previous refusal, a reward order or a second conversation. The [earlier menu evidence](dialogue-index.md#replaying-ordinary-choices) covered only part of that set.

## What was exercised

The [index](dialogue-index.md) follows each prompt, reply, callback and literal call site by scene. The original discs contain **17 menus with 49 selectable answers per profile**. There are also many one-answer entries that continue automatically. The 13 profiles below are all twelve player choices plus the second English recording set on the Brazilian disc. Repeated language variants in these counts describe the tests, not unique stories.

| Test | Result | Scope |
|---|---|---|
| [Original x86 instructions](dialogue-native.md) and [both compiled engines](../evidence/parity/branch-wasm/comparison.json) | 11,837 entries, 12,253 answer edges including 637 selectable, 12,249 speech fields | Each edge executed, including those with no known ordinary caller. |
| [Path comparison](../tools/parity/branch-wasm/compare.py) | 13,998 paths, 25,503 selections and 5,226 cursor wraps per engine | The script follows the selected next entry or terminal callback. A cyclic path stops after exercising the loop. |
| [Raw input](../evidence/parity/branch-native/input-comparison.json) | 3,822 trials in each engine | All answers with both choice rules, Space, Enter and numeric Enter in each profile. Checked presses, holds, release, scroll, wrap and return values. |
| [Original call sites](../evidence/parity/branch-native/triggers.json) | 574 per standard profile and 853 per Pentium III profile | Executed the original RunDialog wrapper on the script literals. The P3 basket lookup is covered by the [existing repair and live test](parity-basket.md). |
| [Audio and language](dialogue-audio.md) | 8,167 voice-bank entries decoded, 12,247 speech fields linked to samples after repair | The two remaining replies have no local voice. A shared recording can serve many entries. |

For the comparison, each executable's dialogue instructions see relocated scene data, speaker records and its own script and sound tables. [The test adapter](../tools/parity/branch-wasm/sinks.mjs) replaces five drawing routines and the mixer endpoint in a disposable copy. It records the actual requested events instead of waiting for playback. The runner checks the source module hash, calls the translated code and compares the recorded sequence with the [independent PC traces](../evidence/parity/branch-native/). Both JSPI and Asyncify matched the original branch decisions, including the original defects. Of 26,681 requests, 26,659 reached a sample, four calls to two unvoiced replies returned no event and 18 failed inside the German sound dispatcher. The 18 post-fault continuations in the baseline are projections. The repaired run checks those paths separately.

This is exhaustive coverage of the authored dialogue entries and answers at the execution boundary. It does not show that every entry can occur during a playthrough. For instance, [Father's second thanks and Lumina's second statuette line](dialogue-index.md) run when invoked, but the actor graph has no incoming transition from ordinary play. Neither is used to infer a missing quest or to invent a new encounter.

## Ordinary answers

The [ordinary-play matrix](../evidence/parity/branch-wasm/menu-matrix.json) uses 49 rows per revision. For each answer it identifies the question, selected index, voice of the reply and voice of the continuation. Each row points to an earlier matched [play log](../evidence/parity/branch-index/choices.json) or to a replay on [the original PC game](../evidence/parity/branch-index/live-retail.json) and [the browser](../evidence/parity/branch-index/live-port.json). A match requires the correct three resources in order. Script-only tests cannot increase this total. The [route plan](dialogue-index.md#replaying-ordinary-choices) and [Wine keyboard driver](../tools/parity/branch-wasm/menus.py) start from isolated saved games. The menu restores use the original save files unchanged. A slot saved on a stairway can restore on the previous floor. The approach includes walking upstairs or downstairs as needed.

The first short-wait browser runs on the five helpers sometimes sent input before the answer list appeared. The current [browser test](../tools/parity/branch-index/replay.mjs) waits for the choice rule, a quiet speaker, a stable selection and a visible handoff. After confirmation it checks the exact task number and control returning to Laura. These tests are separate from the original's [100 ms blind confirmation bug](dialogue-native.md#early-confirmation-repair). The latter can select a default answer when the speaker finishes a fraction of a second after the key is pressed.

The fresh standard browser runs held numeric Enter during a question for all five helpers. After skipping the voice, the current question and choice remained unchanged. Releasing the key, selecting No and pressing numeric Enter again produced the correct refusal. Each helper then completed the refusal, repeat and acceptance sequence. Mother's run also declined the baby question twice and accepted it. The raw input tests cover all languages. The ordinary keyboard replays use English for each revision and do not claim independent full playthroughs of the same menu in every translation.

**All 49 selectable answers at 17 questions passed in both revisions.** Every new route ended with Laura back under player control and the right errand active. Earlier and fresh observations overlap. Each answer counts once.

| English revision and program | Earlier answers | Fresh answers | Fresh routes | Combined answers |
|---|---:|---:|---:|---:|
| Standard PC | 23 | 36 | 9 | 49 |
| Standard browser | 36 | 28 | 5 | 49 |
| Pentium III PC | 2 | 49 | 15 | 49 |
| Pentium III browser | 7 | 49 | 15 | 49 |

On the Pentium III browser, all 15 routes also held Space during the first question. The selection stayed put until release. Subsequent choices included direct acceptance, refusal and asking for the instructions again. For each of the five helpers, the PC driver completed all three routes. Mother has four additional answers about the baby.

Use the [retail menu driver](../tools/parity/branch-wasm/menus.py) in a private installation. For example, `python3 -B tools/parity/branch-wasm/menus.py p3 mother-direct mother-repeat mother-retry` exercises the three routes for Mother. The other prefixes are `grandpa`, `father`, `maid` and `tommy`. Combine routes in one invocation. The original Pentium III executable checked for a literal Intel vendor string on this AMD host. The private Wine [data-only change](../evidence/parity/branch-wasm/live/p3-vendor.json) leaves the code sections intact. The direct original CPU checks use the unmodified program.

The browser [input-stage manifest](../evidence/parity/branch-wasm/stage.json) covers the last version. The [preceding input build](../evidence/parity/branch-wasm/first-input-stage.json) differs only in the handling of preloading the intro when confirming a new name with numeric Enter. The earlier attempts with short waits are excluded. Results can be rebuilt from the private receipts and captures with the following commands.

```sh
python3 -B tools/parity/branch-index/export.py --port --retail --pictures
python3 -B tools/parity/branch-wasm/menu-matrix.py --complete
```

## The cavern

The following checks use isolated saves earned by playing. Wine received XTest key events, and the port received browser keys. [The live report generator](../tools/parity/branch-wasm/live-proof.py) checks the selected resources and subsequent movement. The [stage manifest](../evidence/parity/branch-wasm/pre-input-stage.json) identifies the local browser build with all three sound and caption changes. The first German run preceded the US and Spanish caption. The US run preceded the silent event overlay. The Spanish run includes both. The [reader checks](dialogue-audio.md) cover the final overlay in both languages.

* **German Pentium III.** With Tommy's errand active, reach the cavern, equip the loose petal, approach Lumina and offer it. In a private Wine install with the [CPU vendor adjustment](parity-retail.md), the [original](../evidence/parity/branch-wasm/live/original-de-before-petal.png) read 0x404 at 0x50135e and [faulted](../evidence/parity/branch-wasm/live/original-de-fault.png). The [repair](../source/host/german-speech.js) recognizes the 18 bad fields and validates the corresponding German records 236 bytes later. A fresh comparison against the corrected x86 control passed all 1,246 paths in each compiled engine. In the [browser trace](../evidence/parity/branch-wasm/live/de-petal.json) Laura offered the petal to Lumina twice, Amelys and Eliade. All four responses dispatched 0027008b. After [the reply](../evidence/parity/branch-wasm/live/de-reply.jpg), Laura could [walk](../evidence/parity/branch-wasm/live/de-moved.jpg), open her inventory, pause and resume. The other fields have direct execution coverage.
* **US and Spanish.** Use the bracelet at the fairy door. The [US original](../evidence/parity/branch-wasm/live/us-gift.json) and [Spanish original](../evidence/parity/branch-wasm/live/es-gift.json) have different animation lengths and a null event for Laura's reply. Neither disc contains a matching regional recording. The [caption](../source/host/gift.js) summarizes the voiced UK meaning in the selected language. It is an adaptation. It uses the original pause without adding speech, extra input or a timer to the game. Both [US](../evidence/parity/branch-wasm/live/us-comparison.json) and [Spanish](../evidence/parity/branch-wasm/live/es-comparison.json) runs matched all seven surrounding voices in order. The [English caption](../evidence/parity/branch-wasm/live/us-caption.jpg) and [Spanish caption](../evidence/parity/branch-wasm/live/es-caption.jpg) cleared, the scene continued and movement worked in each case.

### German handkerchief and flower

The [v1.1.1 run](../evidence/parity/branch-wasm/live/de-flowers.json) restored [13 unchanged slot files](../evidence/parity/xlang/9052-de-p3.json) with Tommy's errand active. Starting outside the house, Laura went down to the cellar, rode the mine cart and entered the fairy city. She took each item out of the notebook, approached the fairy and pressed Space. The dialogue observer saw each named entry and its corresponding audio request. All six responses finished. Laura [walked back along the ledge](../evidence/parity/branch-wasm/live/de-walk.jpg) after the last offer.

| Speaker | Torn handkerchief, 002700a8 | Whole flower, 002700a9 |
|---|---|---|
| Lumina | [0119](../evidence/parity/branch-wasm/live/de-lumina-hankie.jpg) | [0138](../evidence/parity/branch-wasm/live/de-lumina-whole.jpg) |
| Amelys | [0197](../evidence/parity/branch-wasm/live/de-Blue-cloth.jpg) | [0176](../evidence/parity/branch-wasm/live/de-Blue-flower.jpg) |
| Eliade | [0251](../evidence/parity/branch-wasm/live/de-Green-cloth.jpg) | [0230](../evidence/parity/branch-wasm/live/de-Green-flower.jpg) |

Together with the petal test, these are nine distinct repaired entries reached through gameplay. The [other nine fields](dialogue-index.md#german-pentium-iii-clue-recordings) cover three unused florist answers and six copies of a clue. Ordinary play reaches the same audio through a different instruction. Those fields have direct x86 and WebAssembly execution tests only. The final [relocation test](../evidence/parity/branch-audio/repair.json) exercised all 33 Pentium III scene files. The two compiled retests reproduced the same 1,246 German paths and 2,167 requests per engine.

## Fortune teller

The [garden script tests](dialogue-index.md#fortune-teller) check every legal draw. A player can also reproduce two failures with the same saves in the original UK game and the browser. The [alternate campaign](functional-parity.md) earned the rewards with the Maid last. From either save, open the kitchen cabinet, pick up a peanut, feed the parrot and collect its feather. Take the feather to the mat in the fortune teller's tent. The bracelet stays in the bag.

The browser loaded the [912-file release candidate](../evidence/parity/branch-wasm/stage.json) and used ordinary keys. With four rewards, the [comparison indices](../source/host/fortune.js) were 0, 4, 2, 3, 1. Draw 1 reached the Maid's clue 5b (00350017). After the ending, Laura resumed with five rewards and draw 0 reached the closing reading 6a (00350021). Laura walked away after each answer. No quest flag or rank was rewritten.

The [completed save comparison](../evidence/parity/branch-wasm/live/fortune-five.json) used the same 13 files and ranks 2, 1, 5, 4, 3. The original drew 1 and gave Mother’s clue 2a (0035001c) even though her reward was in the notebook. The port played the intended closing line. Both games played 00350015, 00350014 and 00350002 first. The PC driver initially waited for a quiet room while the maid and parrot were talking. Laura was already under player control, holding the peanut. The test continued from that point using ordinary input. The driver now waits for control without requiring background chatter to stop.

To replay from the local QA checkpoints use [the browser route](../tools/parity/branch-index/fortune-route.mjs) through `tools/parity/play.mjs`. Set `LOCALE=en-GB` and `CHECKPOINT=work/parity/alternate/aftertommy.json` or `work/parity/alternate/completed.json`. Enter `pressure fortune:four` or `pressure fortune:five` at the title. The [retail driver](../tools/parity/branch-wasm/live.py) takes `branch-four` or `branch-five` and a free display number in 941–989. It restores only the isolated slot and leaves the game open for inspection. Use the retail keyboard driver for the normal exit.

The [four-reward comparison](../evidence/parity/branch-wasm/live/fortune-four.json) has ranks 3, 1, 5, 4, 2. Only the Maid is unfinished. The original again chose Mother (0035001c). After the same first three voices the repaired browser chose the Maid (00350017). Both games returned control and both retained exactly the same four rewards. Neither test jumped to the ending.

## Reproducing the component comparison

First regenerate the [script inventory](dialogue-index.md#regenerating-the-index) and the [original CPU evidence](dialogue-native.md#reference-boundary-and-replay). The fixtures require the supplied game files, local decompilation and built modules. Originals and normal player saves stay untouched.

```sh
python3 -B tools/parity/branch-native/paths.py
python3 -B tools/parity/branch-wasm/images.py
node tools/parity/branch-wasm/run.mjs
node tools/parity/branch-wasm/run.mjs --fallback
node tools/parity/branch-wasm/run.mjs --repaired de-p3
node tools/parity/branch-wasm/run.mjs --fallback --repaired de-p3
python3 -B tools/parity/branch-wasm/compare.py
```
