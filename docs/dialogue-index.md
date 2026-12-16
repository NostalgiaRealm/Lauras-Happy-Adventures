# How to trace a conversation

The [dialogue comparison](dialogue-parity.md) covers original and translated execution. This index describes the original disc records, their callers and the evidence available before that comparison. It preserves the original references, including mistakes, so the results stay usable after repairs.

A player can choose **49 responses across 17 menus** in each revision. Five helpers each ask once, offer to repeat their story and ask again after a refusal. Each of those three prompts offers Yes, No or Repeat. Mother also asks about caring for the baby. Declining that question leads to a second Yes or No menu which can loop. The other answers in the game data advance a conversation automatically.

| Original data per language | Standard | Pentium III |
| --- | ---: | ---: |
| Named DLG entries | 860 | 1,079 |
| Logical answers including automatic continuations | 892 | 1,111 |
| Answers pointing to another DLG entry | 209 | 209 |
| Answers ending at an AI callback | 683 | 902 |
| Physical answer records shared by several entries | 65 | 95 |
| Original RunDialog call sites | 574 | 853 |
| Call sites naming an existing entry | 574 | 852 |
| Entries with a path from an initial actor rule | 765 | 971 |
| Entries with no direct call or preceding DLG answer | 45 | 58 |
| Other entries outside the initial actor graph | 50 | 50 |

The [layout totals](../evidence/parity/branch-index/layouts.json) cover all thirteen research profiles, including the duplicate English track on the Brazilian disc. The [flow index](../evidence/parity/branch-index/index.json) maps those profiles to four sets of scripts. There are five distinct calculated flow tables. Identical results reuse one table even when the underlying script family differs.

## Look up a line

From the repository root, run any of the following read-only queries.

```sh
python3 tools/parity/branch-index/lookup.py en-GB '2etage/mere_nonbebe#2'
python3 tools/parity/branch-index/lookup.py en-GB-p3 village/1101+03a9d8
python3 tools/parity/branch-index/lookup.py de-p3 caverne/amelys_petal
python3 tools/parity/branch-index/lookup.py en-GB grenier/mpere_remercielaurarepete
```

* An entry key combines the lowercase scene and DLG name. Suffix `#1` denotes the first answer. A physical answer address alone can refer to several prompts. The standard village has one linked entry outside the normal ring, `mlaitier_carmensmessageend`. The table includes it.
* [Layouts](../evidence/parity/branch-index/layouts/en-GB.json) give the entry, speaker, scene actor, answer address, next entry or script callback. When a speech reference exists, `voice` holds the lip record, SND event and mixer resource. A null element preserves a failed lookup. The `aliases` table lists every shared physical answer address.
* A site key combines scene, script block and hexadecimal offset. Scope `shared/1100` means the same code is available in multiple levels. The [script table](../evidence/parity/branch-index/scripts/p3.json) identifies the rule and zero-based script index. The [full programs](../evidence/parity/content/branches) preserve assignments and execution order. Each guard prefix `+` selects the true arm, `-` the false arm. Read guard offsets within the site's scope. All literal RunDialog calls use mode 1.
* [Flow tables](../evidence/parity/branch-index/flow/en-GB-p3.json) give incoming sites in `calls`, preceding DLG answers in `after`, initial actors and one predecessor in `via`. An example path starts from an actor's initial or current rule in the loaded scene and follows changes of behavior, calls, answers and callbacks. The traversal ignores mutually exclusive test values, runtime object activation and timing. A path is a candidate. A missing path is a prompt for investigation because native code or a restored state can enter outside this graph.
* Every RandomInt site is recorded, including draws used for non-dialogue behavior. Bounds are lower-inclusive and upper-exclusive when the lower bound is smaller. A guard may read an actor variable assigned in another rule. `possibleDraws` lists same-model candidate writers. This broader search associates 32 standard and 134 Pentium III call sites with potential draws. Inspect each writer and any intervening assignments before inferring probabilities.
* [Direct sound sites](../evidence/parity/branch-index/direct/de-p3.json) include spoken actions, voice requests, music and sound effects. Link the operand to the site's script record to distinguish the operation. The lookup follows localized RTG links and SND operands, including the extra actor operand on directed speech. All these event references resolve. A resource can also appear in a dialogue record.

## What the original recordings establish

The [witness index](../evidence/parity/branch-index/witness.json) reuses the [245 recorded sessions](../evidence/parity/content/speech-observed.json). Each locale's file in [witness](../evidence/parity/branch-index/witness) gives the first best available match for each speech slot on each platform. A single match means one scene and one candidate DLG slot with no conflicting direct scripted use. The result still identifies a resource request. It cannot prove the selected trigger or successful audible playback. The index retains ambiguities and missing resources.

The [choice matrix](../evidence/parity/branch-index/choices.json) groups ordinary inputs by revision. Its `choices` rows point to zero-based `instances`. A match requires the helper's prompt, the chosen reply and the expected follow-up in the localized request sequence, a confirming input and conversation state. The preceding utterance separates Mother's two identical-sounding baby prompts. The browser uses command numbers. Retail samples use trace lines and the corresponding milliseconds in each observation ledger. The input timestamps on retail include the configured hold and post-key delay. One additional Grandpa Yes sequence in the browser's motherlast recording lacks a matching conversation-state sample. Other sessions confirm that answer.

These are **historical** ordinary-play matches. The later [execution tests](dialogue-parity.md) report their own coverage. A dash means no qualifying earlier observation. Y means Yes, N means No and R means Repeat. A is the initial offer, B follows Repeat and C follows a refusal and another approach. D and E are the first and repeated baby question.

| Prompt | Standard original | Standard port | Pentium III original | Pentium III port |
| --- | --- | --- | --- | --- |
| Grandpa A | N | Y N R | — | Y |
| Grandpa B | Y R | Y N R | — | — |
| Grandpa C | R | Y R | — | — |
| Mother A | Y R | Y R | — | Y |
| Mother B | N | N | — | — |
| Mother C | Y | Y | — | — |
| Mother D | Y N | Y N | — | Y |
| Mother E | Y | Y | — | — |
| Tommy A | Y R | Y N R | — | Y |
| Tommy B | N | Y N R | — | — |
| Tommy C | Y | Y R | — | — |
| Father A | N | Y N R | Y N | Y N |
| Father B | Y R | Y N R | — | — |
| Father C | R | Y R | — | — |
| Maid A | Y R | Y N R | — | Y |
| Maid B | N | N | — | — |
| Maid C | Y | Y | — | — |
| **Distinct answers out of 49** | **23** | **36** | **2** | **7** |

### Replaying ordinary choices

The [input plan](../tools/parity/branch-index/replay.json) gives the actor, imported QA slot, original approach coordinates and command number at the earliest matched offer in the two reference campaigns. Each helper needs three independent starts to exercise all three answers to A. From an uncommitted story, use these routes.

1. Accept immediately. For Mother, also accept the baby question.
2. Decline twice, approaching the actor again after each refusal. Ask twice for a repeat, then accept. For Mother, decline the baby question twice before accepting.
3. Ask for a repeat, decline, approach again and accept.

The [browser driver](../tools/parity/branch-index/replay.mjs) uses a fresh browser context for each unchanged local QA checkpoint, the navigation functions from the main harness and ordinary keys. It reads the live DLG name, mode and highlighted index, takes a screenshot before confirmation and checks the voice sequence, story number and return to control. It requires the QA saves referenced in the input plan. They stay private. Some autosaves resume on the previous floor. Use the optional startScene and transfer fields to reach the helper. The [saved-file receipts](../evidence/parity/integration/autosaves) and prior command ledgers document the original positions. To run against a local test server, set LAURA_URL and choose a fresh output directory.

```sh
export LAURA_URL=http://127.0.0.1:18958/playmobil_laura/
OUT=work/parity/branch-index/example node --import ./tools/parity/editions/egl.mjs tools/parity/branch-index/replay.mjs p3 mother retry
```

The three arguments select standard, p3 or both, a comma-separated helper list or all, and direct, retry, repeat, gaps or all. The gaps option omits routes which add no choices to the earlier browser findings. The EGL preload is specific to the local Linux test display.

The [exporter](../tools/parity/branch-index/export.py) combines successful routes. It keeps the most recent success per revision, helper and route, ignores incomplete attempts and computes the union with the old matched choices. The two switches accept run names or paths. With no names, each searches all relevant QA folders. Omit either switch to update only the other system. The optional pictures switch copies the selected-choice screenshots. Each file also records the original image hash.

```sh
python3 -B tools/parity/branch-index/export.py --port --retail --pictures
```

## Distinguishing unreachable branches from defects

The [review](../evidence/parity/branch-index/review.json) retains all unmatched entries, including localized copies with an identified caller on another map. The original title screen does not instantiate the gameplay actor set.

* Father gives his usual thank-you in rule 18. Its answer returns to rule 21. The alternate line `mpere_remercielaurarepete` at resource 00240018 is inside the separate cycle rule 26 → dialogue → rule 27 → rule 26. The [incoming references](../evidence/parity/integration/father-replies.json) and all thirteen initial-rule graphs contain no external entrance to that cycle.
* Lumina uses rule 26 to introduce the statuette. Rule 25 would call `lumina_statuetterepeat` at resource 002f0022, then return to rule 4 through the answer. There is no transition, DLG callback or initial pointer into rule 25. The [pointer audit](../evidence/parity/content/lumina.json) includes the raw scene and dialogue references.
* Grandpa's second pigeon hint has a valid internal chain from `mgrandpere_introaidesurpigeon2` to `mgrandpere_aidesurpigeon2`. No original script call or previous answer starts the chain. The same distinction applies to other unused DLG records whose voices can be requested directly from an AI script.
* The Pentium III telescope plays `00400009` during [mode 25](../evidence/parity/telescope/progress.jsonl) at step 0051. Its event `00240044` has both a [fixed sound slot](../original-game-decompiled/openspace/sound-sites/p3/English/fix.json) at `0500+000278` and an [attic speech slot](../original-game-decompiled/openspace/sound-sites/p3/English/grenier.json). The native telescope update at `0041c6a0` requests the sound. Hearing it does not establish entry into `mtelescope_fonctionnement#1`.
* The [wait audit](../evidence/parity/branch-index/waits.json) checks 356 transitions to Kim rule 8 in each standard script family and 475 in Pentium III. It flags a route through an individual script without a preceding RunDialog. Six standard and sixteen Pentium III sites required review. Some issue the dialogue on the next statement or in a scheduled predecessor. Others rely on a change of rule, repeated guard, mutually exclusive crib items, a valid bracelet translation state or an exhaustive random range. The confirmed missing fallback was the [garden basket carrier](parity-basket.md). The village's misspelled bottle entry was also repaired. The graph preserves the original name at `village/1101+03a9d8`. The [errand fixes](parity-errands.md) and [arrival fixes](functional-parity.md#version-110-corrections) change which interactions can finish.
* The [voice exceptions](../evidence/parity/branch-index/anomalies.json) include 18 German Pentium III DLG references that point 236 bytes before their proper shared voice. This displacement equals the length of the first shared record. The original build history is unknown. Nine belong to three clue replies at each of the three fairies. The other nine are unused DLG references to the florist and Laura. Direct AI speech for those clues uses correctly relocated pointers. The [German repair](../source/host/german-speech.js) recognizes the affected live records and validates each destination. US English and Spanish instead use an explicit silent sentinel after Lumina's second introductory line. Neither edition provides the corresponding event resource 00270074 or a named Lawwhg12.MPU entry in the 65 distinct bank payloads across [69 US/Spanish bank files](../evidence/parity/branch-audio/exceptions.json). Their dialogue still contains a callback to rule 4.

### German Pentium III clue recordings

The [native trigger test](../evidence/parity/branch-native/triggers.json) expanded the 853 script calls into 1,096 German scene lookups. None requested `mkim_tissueandpetal2` or the three florist entries below. The [original executable](../original-game-decompiled/native/modules/17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d/decompiled.c) calls the case-insensitive name lookup at `0057d7f0` only from RunDialog at `0054f7c4`. Its other path to initialize a conversation at `0057f931` follows a selected answer.

* In all ten German scenes with dialogue, only the ring node at `1500+0001b4` points to Laura’s entry at `1500+0001cc`. The [answer](../evidence/parity/branch-index/layouts/de-p3.json) at `1500+00023c` also belongs to `mkim_nutswerestolen`. It returns to Kim rule 1 without linking the two prompts. Six copies have the [faulty voice pointer](../evidence/parity/branch-audio/german-fields.json). To hear the recording during Tommy’s errand, show the incomplete flower to the fortune teller and use the mat. With global 42 set, approach the torn hankie at (27.621, 18.299) and press Space within 1.8 units. [Garden rule 1](../evidence/parity/content/branches/p3/jardin.json) sends Laura to Kim rule 71 at `1101+02fc34`. The [direct call](../evidence/parity/branch-index/direct/de-p3.json) at `1100+01a858` uses the valid German pointer `1400+000be4` for `002700a7`. The [UK Pentium III run](../evidence/parity/purpleplay/progress.jsonl) records the approach, pickup and speech at steps 3100–3112.
* The [German garden relocations](../original-game-decompiled/openspace/dialogue/p3/German/jardin.json) give `mfleuriste_introflowerpetal`, `mfleuriste_torntissue` and `mfleuriste_completedflower` one ring reference each. Each has a separate answer returning to florist rule 2. Offering the loose petal, torn hankie or complete flower to the florist sends Laura through florist rule 1 or 10 at `1101+00e4cc` or `1101+010604`. [Kim rule 68](../evidence/parity/content/branches/p3/shared.json) uses selection 2, 3 or 4 to speak `0027008b`, `002700a8` or `002700a9` directly. Only the [isolated dialogue tests](dialogue-native.md) exercise these dormant fields.

## Fortune teller

I listened to all twelve UK English readings in the game's original Bnk_35.bnm. The [listening notes](../evidence/parity/branch-index/readings.json) bind each paraphrase to a DLG entry, event, resource, one-based stream and original payload hash.

| Pair | Intended hint | Recognizable subject |
| --- | --- | --- |
| 1 | Grandpa | Cavern and music box |
| 2 | Mother | Responsibility, paper and mushrooms |
| 3 | Tommy | Finding a liar, handkerchief and flower |
| 4 | Father | Balloon and wedding dance |
| 5 | Maid | Theft by an animal, dog and Rosie |
| 6 | Completion | Party preparations and people Laura helped |

Global variable 54 counts unfinished errands. Each helper has a rank in the five-element array at variable 55. After a reward, the original code swaps two ranks by the completed helper's index and the old number of unfinished errands. This preserves a permutation while sometimes leaving a finished helper inside the range drawn by the fortune teller. For example, finishing Father then Grandpa leaves ranks 5, 2, 3, 1, 4. With three errands left, draw 1 predicts Father and there is no draw for the Maid. The defect occurs on 117 of the 600 nonempty visits across the 120 reward orders. Visits are counted separately for each order even where the prefix is the same.

The [repair](../source/host/fortune.js) reads the original completion flags and ranks when entering the garden. It reassigns only the comparisons for mismatched pairs in the relocated seer script. Valid readings and both random draws remain unchanged while errands are open. Saved flags, ranks and inventory are untouched. The fifth reward starts the ending immediately. A completed notebook can later resume play. The original equal-bound RandomInt(1,1) still selects a completed helper. In that case the corrected first draw is RandomInt(0,1), which cannot equal any rank. The existing final branch then chooses 6a or 6b with the normal second draw. A malformed or partially loaded state fails the validation checks and receives no patch.

The [isolated tests](../evidence/parity/branch-index/fortune.json) load six actual script blocks and model the actor and save layouts. They enumerate 1,920 legal first draws and 3,840 answer variants per disc, including completed slots, using the [range analysis of seven original modules](../evidence/parity/integration/reading-ranges.json). They verify each resulting RunDialog string, preserve valid draws and reject malformed operands. This enumeration tests every legal output of the integer generator. It does not play 120 entire campaigns.

## Regenerating the index

Use the repository root with the archived OpenSpace reconstruction, media objects and original parity evidence present. Python uses only the standard library. The isolated callback test uses Node. The optional decoder argument to readings.py accepts the path to vgmstream-cli and writes the twelve clips under work for human review.

```sh
for check in layout index witness anomalies readings choices safety verify
do
  python3 -B "tools/parity/branch-index/$check.py" || exit 1
done
node tools/parity/branch-index/fortune.mjs > evidence/parity/branch-index/fortune.json
```

The [verification script](../tools/parity/branch-index/verify.py) checks caller and callback links in both directions, physical answer identity, unresolved sites, the two isolated rule groups and all 49 planned selections for each revision.

## Restoring optional test fixtures

The game build and the index checks above read the archived objects directly. Some additional research checks use filenames from the CDs under `working-media/discs/`. From the project root, run the [fixture restorer](../tools/parity/branch-index/restore.py) for the suites you intend to run. The first command previews all three suites. The second restores only the four garden files needed by [the errands test](parity-errands.md). The last command restores the combined selection.

```sh
python3 -B tools/parity/branch-index/restore.py --dry-run native audio errands
python3 -B tools/parity/branch-index/restore.py errands
python3 -B tools/parity/branch-index/restore.py native audio errands
```

| Suite | Inputs | Files | Bytes in an empty checkout |
| --- | --- | ---: | ---: |
| `errands` | Garden scene in the four engine families | 4 | 31,932,315 |
| `native` | Direct3D programs, scripts, language blocks and bank tables for the [original CPU tests](dialogue-native.md#reference-boundary-and-replay) and [translated tests](dialogue-parity.md#reproducing-the-component-comparison) | 944 | 1,646,047,583 |
| `audio` | Dialogue, relocations, event tables and memory and stream banks for the [audio checks](dialogue-audio.md#reproducing-the-checks) | 1,666 | 1,750,418,384 |
| Combined | Shared paths copied once | 1,746 | 2,173,611,111 |

These counts come from a metadata-only dry run. The preview checks object references, path safety and sizes without hashing payloads or creating directories. During restoration the tool preserves the exact case in [the archived file index](../original-game-decompiled/media/files.jsonl), verifies SHA-256 while copying, reuses matching files and refuses symlinks or conflicting files. Temporary copies and the destination must support hard links. The archived objects stay independent of the copies.

For a subset, repeat `--disc` with `efg`, `esus`, `nlit`, `br`, `pt` or `p3`. Omit this option for full-suite checks. To inspect a separate tree use `--dest work/fixtures/discs`. The test scripts use the default path. The selection excludes installers, QA saves, recordings of test sessions and external test tools. Live replays still require their own locally earned saves.
