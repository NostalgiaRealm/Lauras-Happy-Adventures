# Dialogue decisions on the original CPU

The reference runs x86 instructions from the four retail Direct3D executables. It covers the twelve chooser profiles and the additional English bank on the Brazilian disc (`en-BR`). The [original traces](../evidence/parity/branch-native/) and the [translated traces](../evidence/parity/branch-wasm/) use the same path keys. These are isolated component tests. They exercise replies, callback selection and audio requests. They do not prove that a player can reach a given line in a particular quest state.

## Results

| Original data | Profiles | Paths per profile | Steps per profile | Callback destinations per profile | Cycle stops per profile |
| --- | ---: | ---: | ---: | ---: | ---: |
| Standard, including Brazilian English | 10 | 1,026 | 1,911 | 992 | 34 |
| Pentium III | 3 | 1,246 | 2,131 | 1,212 | 34 |

Across 13 profiles the runner exercised **13,998 paths and 25,503 reply steps**. The plans cover 12,253 distinct answer keys. The 13,556 reported callback destinations include 18 continuations projected past a German fault, described below. Each profile has 17 questions with 49 selectable edges. All other edges continue automatically or on a text-page acknowledgement. The P3 count includes 88 text-only cheat prompts per profile.

The [trigger test](../evidence/parity/branch-native/triggers.json) separately passed actual literal nodes to the original `Proc_RunDialog` handler. There are 574 script sites per standard profile and 853 per P3 profile. The 27 shared sites in each were also tested in each of the ten dialogue-bearing scenes. This makes 11,458 calls across the profiles. All except three resolved by their recorded name. Each of the three failures was the same missing basket-carrier name. A script site test supplies its speaker and executes the call with the original literal and mode. It bypasses the surrounding gameplay guards.

### Original defects and controls

* **German P3** — The [18 fault records](../evidence/parity/branch-native/de-p3.meta.json) reach the retail sound dispatcher at `0050135e`. Four read `00000404` and fourteen read `00000104` when the game dereferences the putative event's type at offset 4. These malformed pointers are distinct from a missing event that resolves to null. After recording each fault, the diagnostic resumes from the saved dispatcher entry as if that call had returned −2 and clears the corrupt voice slot. The subsequent destination is a projection. The original process would have faulted there. Only nine of those links have ordinary callers in the [recovered graph](../evidence/parity/branch-index/flow/en-GB-p3.json).
* The [separate German control](../evidence/parity/branch-native/de-p3-retest.meta.json) starts with a new PE and changes the [18 identified voice fields](../evidence/parity/branch-audio/german-fields.json) in temporary guest memory by +236 bytes. All 2,167 resulting sample requests reached the driver boundary and the retail mouth update cleared each speech slot. The control changed no media, saves or executable files.
* **P3 village** — The unmodified `village/1101+03a9d8` passes `lbvillage_introbouteille` to the lookup. All three profiles returned no item and attempted to write the speaker through address `00000010` at `0054f7d5`. Temporarily substituting `lbvillage_introlait` in the same argument restored lookup, as in the [basket repair](../source/host/basket.js).
* **US English and Spanish** — A direct path and a longer chain both reach `caverne/lumina_diamantportebonneheure_intro#1` in each language. The original event lookup of `fffe0000` emitted two diagnostics with code `42` (hexadecimal), returned null and the sound request returned −2. The original speech update cleared the slot and the callback was `1101+003f10`. No sample reached the driver for that reply. The extension table was empty in the fixture. The [US](../evidence/parity/branch-wasm/live/us-gift.json) and [Spanish](../evidence/parity/branch-wasm/live/es-gift.json) Wine sessions independently recorded zero at both `00827ecc` and `006c162c`.

Of 26,681 requests from the original path runs, 26,659 reached the type-1 sample boundary, four followed the null-event path and 18 faulted. The [Wine comparison](../evidence/parity/branch-native/wine.json) matched 45 observed voice resource IDs in 17 selected sequences across all 13 profiles. The UK checks include two five-utterance chains and a second-choice refusal. French and German Grandpa sequences each include an intervening background cue, preserved in the comparison. A resource can have several uses. Sample order alone cannot establish the triggering script or the actor’s later behavior. P3 Wine sessions used private vendor-string compatibility copies, while the CPU reference uses the original PE hashes.

## Input and continuation

The [input fixture](../tools/parity/branch-native/inputs.py) feeds scan bytes to a private keyboard buffer. Original `IPT_fn_vReadInput` reads seven relevant keyboard and button expressions from the disc’s `0700` block. The test drives the original AI handlers in the order recovered from the two fixed Kim1 choice scripts. It supplies simulated game-clock ticks, an empty animation target, an integer designer-variable descriptor and minimal actor, intelligence and action-stack records. A receipt ends at the write to the receiving actor’s current behavior. No destination script or animation runs in that fixture.

| Function | EFG and US/ES | NL/IT and Portuguese | P3 |
| --- | --- | --- | --- |
| ReadInput | 0049ad90 | 0049ad90 | 004bd7d0 |
| JustPressedBut | 005151b0 | 00515230 | 00540570 |
| IsSpeechOver | 005162f0 | 00516370 | 005417d0 |
| Run / Scroll / Select / ChangeComport | 00522630 | 005226b0 | 0054f760 |
| Action_Wait setup | 0052b050 | 0052b0d0 | 005597a0 |
| Action_Wait check | 0052b080 | 0052b100 | 005597d0 |
| DLG_PersoTalks | 00517d40 | 00517dc0 | 00543580 |
| DLG_IsDialogOver | 00516ae0 | 00516b60 | 00542010 |
| StopSpeech | 0041d150 | 0041d150 | 00423360 |

Kim1 rule 8 activates the dialogue channel, choosing rule 57 when designer variable 56 is set and rule 9 otherwise. The standard choice scripts begin at `1100+0115d4` and `1100+01683c`. P3 uses `1100+012e20` and `1100+01841c`. Left then Right use press edges with −1 and +1. Once Laura is quiet, an Action or Enter edge starts a 100 ms wait. The selection wrapper checks Laura and the speaker again when the wait ends. Both choice scripts call the behavior handoff after DLG completion and also change `iDummyDJ` to rule 2.

* All [3,822 original trials](../evidence/parity/branch-native/inputs.json) passed, covering each choice with both rules and Space, Enter and numeric-keypad Enter. Each trial included an early rejected press, a hold across the end of speech, both wrap directions, simultaneous Left and Right, and a fresh selection. The speaker query changed from 1 to 2 on release. There were 2,652 immediate chains and 1,170 behavior handoffs. Half the trials drained the channel and half called the retail StopSpeech routine used by the port's skip feature.
* Holding the rejected keys produced no repeat. **A press in the final 100 ms can still select the current answer.** In [442 boundary trials](../evidence/parity/branch-native/late-inputs.json) Space was pressed during the NPC line, which ended at +99 ms. At +100 ms the pending action selected answer one with no second edge. This happened with a normal completion and a StopSpeech call. It requires a pending confirmation input. A skip alone does not generate that input.
* Each of the [JSPI and Asyncify replays](../evidence/parity/branch-native/input-comparison.json) matched 157,728 state reads, 43,953 meaningful return values and 3,822 typed sample calls over 236,340 guest calls. Both [boundary replays](../evidence/parity/branch-native/late-input-comparison.json) also matched. The replay records the original driver's input writes and expected observations, then independently runs each translated routine. It copies fixture data at scene boundaries only. The translated driver uses the port CRT and keyboard thunk and temporary peripheral sinks. The two builds run synchronously inside this component boundary. These tests do not exercise browser event timing, gamepad or touch delivery.
* The [camera scan](../evidence/parity/branch-native/camera.json) found camera operators in 80 of 370 standard and 90 of 417 P3 script instances containing a dialogue start, including repeated shared scripts. None of the 20 choice script instances per profile contains a camera operator. The original `DLG_fn_vCalibrate2D` sets the UI origin and scale separately. Rendering and actual camera movement are outside the CPU test.

## Early confirmation repair

**Affected versions.** The original four Direct3D programs and the unfiltered port through 1.1.0 can select a hidden answer. In `1etage/bonne_racontehistoire`, for example, press Space once while the maid is still talking and let her finish 99 ms later. With no second press, the first answer leads to `1101+008828` on the UK disc. The [original boundary runs](../evidence/parity/branch-native/late-inputs.json) and [unfiltered port comparison](../evidence/parity/branch-native/late-input-comparison.json) above remain the baseline.

**Cause.** The early check in Kim1 tests Laura’s speech only. On the UK image, `DLG_fn_vDraw` at `00549130` waits to show the answer list until the question’s speaker is quiet. Both the scroll handler at `005226ee` and the selection handler at `00522780` test that same speaker. Only selection goes through the 100 ms action. The script can therefore start confirming an answer before the player sees any choices. There is no comparable opportunity to move the highlight during that interval.

**Correction.** [choice.js](../source/host/choice.js) handles the confirmation edge at [the keyboard poll](../source/host/cutscenes.js). During gameplay with multiple answers it reads the current item’s speaker and that actor’s live speech field. A press while that field is occupied is consumed through release, separately for Space, Enter and numeric keypad Enter. The web keyboard [filter](../source/web/main.js) and [scan table](../source/host/window.js) now forward numeric keypad Enter as `9c` hex. An unrelated voice never blocks a response. The host passes arrows through unchanged, including while listening. The native scroll handler can move the highlight as soon as the answers appear. A fresh confirmation on that first poll starts the original 100 ms wait. There is no extra delay.

**Retest.** The [corrected component runs](../evidence/parity/branch-native/choice.json) cover every manual answer, both choice scripts, all three confirmation scans and all 13 research profiles. Each WebAssembly build passed the same 3,822 trials. The [driver](../tools/parity/branch-native/choice.mjs) verifies the original fixture digest and inserts the production input filter before the translated keyboard reader. Each early press at tick 1,000 produced no confirmation edge, so no wait began. The speaker finished at tick 1,099, half by the native speech update and half via StopSpeech. All 1,326 first-answer trials accepted a fresh confirmation at the next poll. All 2,496 remaining trials suppressed a hold through the end of the question, then allowed release, navigation in both directions and a new confirmation. A second actor’s speech slot remained populated throughout. All 3,822 cases per build reached the original target chain or behavior handoff for the requested answer. The tests use simulated ticks and do not play a second recording.

The [binding checks](../tools/parity/branch-native/choice-controls.mjs) exercise the production touch Use button and standard gamepad A and Start mappings with simulated events. They check the page’s keyboard filter, the host’s scan codes and a model of the worker’s ordered tap queue. They also cover simultaneous keys, one-answer items, the notebook and ordinary input outside dialogue. They test confirmation once routed to the game. A tap intercepted as Skip by the page while speech is active does not generate a confirmation. These tests do not measure physical device or browser event latency.

## Reference boundary and replay

[paths.py](../tools/parity/branch-native/paths.py) enumerates legal input sequences from the [scene index](../evidence/parity/branch-index/layouts). The CPU receives the first item name and one-based answer indices. Subsequent item names are read from the current dialogue pointer. A loop can be revisited once with all exits retried. The third visit is recorded as a cycle stop. The indirect standard milkman item is exercised through its parent. The hopscotch title has no DLG ring.

[native.py](../tools/parity/branch-native/native.py) verifies the retail executable, maps its original image base and loads the original language blocks, ring and sound pointer sites. Recovered RTG coordinates rebase references in isolated memory. [layout.json](../tools/parity/branch-native/layout.json) lists the PE addresses and field offsets. The original lookup, draw state machine, scroll, select, callback and speech routines execute as x86. The fixture supplies actors, a stack, CRT helpers and five drawing sinks. It does not emulate a full operating system.

[audio.py](../tools/parity/branch-native/audio.py) reads BNM headers and tables, runs the original binary-event lookup and resource relocation, and observes the sample pointer, resource ID and serial at the type-1 driver call. The mixer reports a free channel, then an empty playing list so the original mouth update can retire the speech. Allocation, locking, spatialization, device output, text rendering and mixer bookkeeping use the explicit sinks listed in each profile’s metadata. No PCM is synthesized here.

Each `<profile>.json` holds ordered `path`, `requests` and `end` records. A null event needs the matching `<profile>.meta.json` for diagnosis. Metadata also records the binary and input digests, exact native calls, bank-table digests, faults and event-to-resource IDs. The probe never writes to the original discs, existing player profiles or package files.

Run from the project root after preparing the recovered scene index, local media, native modules and game Wasm builds. The German counterfactual also needs the German field map. The Wine comparison uses existing retail evidence. Temporary dependencies and fixture images stay in the project.

```bash
W="$PWD/work/parity/branch-native"
mkdir -p "$W/tmp" "$W/cache"
export TMPDIR="$W/tmp" UV_CACHE_DIR="$W/cache" PIP_CACHE_DIR="$W/cache"
uv pip install --python /usr/bin/python3.11 --target "$W/deps" unicorn==2.1.4 pefile==2024.8.26
T=tools/parity/branch-native
for script in layout paths; do taskset -c 10 nice -n 19 python3.11 "$T/$script.py"; done
taskset -c 10 nice -n 19 python3.11 "$T/native.py" --write
taskset -c 10 nice -n 19 python3.11 "$T/native.py" --control --write
for script in triggers camera confirm inputs replay late; do
  taskset -c 10 nice -n 19 python3.11 "$T/$script.py"
done
taskset -c 10 nice -n 19 node "$T/replay.mjs"
taskset -c 10 nice -n 19 node "$T/replay.mjs" --late
taskset -c 11 nice -n 19 node "$T/choice.mjs"
```

For a single trace, run `python3.11 tools/parity/branch-native/native.py --match cave/mkim_tissueandpetal2 de-p3`. The filtered mode prints the trace and leaves complete evidence untouched.
