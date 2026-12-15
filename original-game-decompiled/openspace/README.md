# Laura's OpenSpace scripts

These files reconstruct the authored scene graphs, behavior tables, script nodes and native dispatch links from the shipped game images. The game loads the original images and runs the translated interpreter. The listings here are for inspection. Names such as Kim1 and mDummyIntroCam survive in the retail data. Rule numbers and field labels are reconstruction aids.

## Find a script

1. In [scenes.json](scenes.json) find the original path in `aliases` and the matching `fix_paths` entry. The canonical key hashes the newline-separated SHA-256 values of the assembly inputs. The stock CDs use one FIX per disc. The Pentium III CD pairs one level with each of three language-dependent FIX images.
2. Open `scenes/<canonical>/scene.json`. Its `inputs` and `blocks` give original paths, digests, saved bases, byte counts and header offsets. Follow `roots` and `objects` to an actor. A type 4 object's data is a Perso. Its standard data contains family, model and instance IDs. The brain leads to the mind and model, intelligence and reflex records, design variables and initial/current behavior. Spawnable actors are also indexed.
3. Follow a behavior's `schedule` or `scripts` into `scripts.txt.gz`. For example `fix:1100+00fee0@019fff20` means a FIX-owned module 0x11 part 0, byte offset 0xfee0, saved virtual address 0x019fff20. The row preserves the node type, raw parameter, padding, tree depth and decoded operation. Increase in depth marks a child. Little-endian nodes on disc have format `<IHBB` in parameter, padding, depth, type order. END preserves its original eight bytes.
4. Use [native-opcodes.json](native-opcodes.json) keyed by executable SHA-256. Choose the node type's table, then the parameter as its zero-based index. Each entry supplies name, table VA, file offset and handler addresses. Look up those addresses under `../native/modules/<digest>/`. The table's `native_lookup_refs` are actual per-image references. `primary_lookup_va` is an EFG Direct3D reference only. Six stock graphics programs share operation names. The seventh program has Pentium III-specific tables.
5. The per-scene `interactions.json` indexes button references, map changes, dialogue launches and credits calls by owner and instruction. Match a button offset in [controls.json](controls.json) and use the stored expression, raw input words and name. For sound and speech follow [the bank guide](../audio/README.md).

The coverage check finds Marelle_4, Intro, 1etage, 2etage, 3rdfloor, Grenier, Jardin, Village, Cave, Caverne and Fin in every assembly profile. For example EFG's `fin` contains `mConclusionLaura.Rule[0]` issuing `Proc_ActivateCreditsMotorMode` at `level:1101+004d04`. Full static coverage does not imply a playthrough of every branch.

## Reading the files

The format reader adapts the Alex on the Farm tools and used [Raymap's PC profiles](https://github.com/byvar/raymap/blob/2df138379acaa5c9d74ae275c6690ba8e2e3e52e/Assets/Scripts/OpenSpace/General/Settings.cs#L1146-L1189), [relocation format](https://github.com/byvar/raymap/blob/2df138379acaa5c9d74ae275c6690ba8e2e3e52e/Assets/Scripts/OpenSpace/FileFormat/RelocationTable.cs#L220-L232) and [level reader](https://github.com/byvar/raymap/blob/2df138379acaa5c9d74ae275c6690ba8e2e3e52e/Assets/Scripts/OpenSpace/Loader/R2Loader.cs#L670-L696) as cross-checks. The operation tables were extracted from Laura's executables. The stock and Pentium III metadata differ.

| Field | Stock | Pentium III |
| --- | --- | --- |
| SNA and LNG | Module, part, saved base, optional 16-byte header, raw body | Same block identity, LZO or stored body with packed and unpacked Adler-32 checks |
| RTB, RTP, RTG, RTD and RTS rows | 6 bytes | 8 bytes, packed. The position and target occupy the first 6 bytes |
| GPT scene roots | 0x0c, 0x10, 0x14 | 0x10, 0x14, 0x18 |
| First object list, after engine strings and state | 0x2a84 | 0x2a94 |
| Controls in each FIX image | 83 | 176 |
| Conditions, functions, procedures, meta-actions | 123, 201, 376, 60 | 128, 215, 394, 70 |

The EFG Direct3D readers are 0x402ba0 and 0x402e10 for FIX initialization, 0x403090 for FIX sound sites, 0x403880 for level loading and 0x5489d0 and 0x548a40 for dialogue. Inventory and menu language loading enter at 0x4976b0 and 0x4a27e0. RTB and FixLvl.rtb connect the SNA memory blocks. RTP resolves the GPT roots and tables. The `ffff` target marker has no ordinary block destination and is counted separately under unresolved relocations. All ordinary relocations matched. Loading a language image by itself can leave external links into the main scene or FIX. The merged dialogue pass checks those links again.

[localization.json](localization.json) groups LNG, RTG, DLG and RTD sets by their joint digests. The individual catalogues contain declared pointers and candidate CP1252 strings. Adjacent strings found by inspection can include data other than displayed text. [dialogue.json](dialogue.json) indexes each combined image. The merged reader traverses the dialogue ring in block 1500, verifies contiguous IDs and returns to the original tail. It follows speaker, answer and speech links. The speech pointer lies at item +0x560 on stock images and +0x30 on Pentium III images. The sound event site is at speech +0x0c. Complete RTG links remain available alongside the named fields for further inspection.

## Trace the bedroom action

Use the EFG 3rdfloor assembly beginning `8dfa7456`. The original action key is Space. `Button_Paf` in FIX block 0700 at +0x458 admits Action_Key or Action_Pad. In `Kim1.Rule[1]`, the condition at `fix:1100+00fee8` tests the button at +0xfef0. Condition 10 dispatches to 0x5151b0, which uses IPT_fn_bIsJustValidated at 0x49aed0 to test the first active tick. The script sets the action return at +0xff00 and changes behavior at +0xff10 to `Kim1.Rule[58]` at +0xf9d0. Its schedule at +0x16c28 tests the nearest character, distance and angle.

For the left wardrobe door, `mParmoireGauche3.Rule[1]` at `level:1101+00a69c` checks position and interaction state. The object waits for Laura's repositioning before changing to Rule[2] at +0xad04. This sets player variables 30 and 46, changes her behavior, waits 400 ms and executes the opening action `level:0501+0a78ac` at +0xad7c. The door opens and the engine plays Nbouou5.apm. The item `mDiapers` at `fix:0500+012b88` becomes accessible if absent from inventory. The other branch calls dialogue `armoiregauche3` at +0xae24. See [the original route](../../docs/original.md) and [the browser checks](../../docs/android-touch.md).

## Trace the opening and speech skips

The intro is a live scripted level. On stock images `mDummyIntroCam.Rule[1]` opens at `level:1101+001be4` and tests Button_Skip at +0x1bf4. Its input program accepts an Escape edge with both Ctrl keys released, or an Esc_Pad edge. The original new-game branch hands off to mDummyDJ, waits 700 ms, fades, waits on the music handler, initializes progression, restores the save menu and enters 3rdfloor via igameintrokim and igameintrocam at +0x1e54. Replay returns to marelle_4 at +0x1f5c. Natural completion has corresponding calls at +0x2b5c and +0x2c64. [verification.json](verification.json) lists the separate offsets for every profile.

At the camera change around 40 seconds, the player moves to (73.5, 71.5, 8). The skip listener stays in the old sector and ceases to receive motor updates. The host traverses the live hierarchy at 0x6fd7dc and schedules only the DUMMY / mDummyIntroCam / iDummyIntroCam listener (IDs 4, 63, 63) via the byte at standard data +0x1d. This follows 0x43b480 and 0x42fb10. The normal motor at 0x43b170 clears the byte. NL/IT family superobjects may be unaligned. The host reads little-endian pointers at their exact address and sends the original Escape edge in one keyboard sample. The original script performs the transition.

In EFG, meta-action 53 begins at 0x52bbb0. Its wait at 0x52bc00 accepts terminal sound states −1 and −2. The corresponding NL/IT wait is 0x52bc80. The host checks a sound request's serial before stopping it through 0x4d9650 (NL/IT 0x4d96d0). Actor speech uses the native stop at 0x41d150 which clears the speech pointer at body +0x19c. Meta-action 7 checks that pointer via 0x41d190. Dialogue selection at 0x549380 and completion at 0x549420 remain guest code. The host ignores interface clicks, volume previews and completed requests left on a menu list.

## Regeneration

Use the project root and the extracted working-media/discs layout. Python 3.15 and liblzo2.so.2 were used. The bank index requires the media object store and `media/files.jsonl`. The optional inspector's `--asm` option calls GNU objdump. Archived tool copies can use LAURA_ROOT pointing at the project. Generate the tables before inspecting one level.

```bash
python3 tools/openspace_opcodes.py
python3 tools/openspace.py working-media/discs/efg/GameData/World/Levels/1etage --out work/scripts/sample
python3 tools/openspace.py working-media/discs/p3/GameData/World/Levels/1etage --fix working-media/discs/p3/LangData/English/World/Levels --out work/scripts/p3sample
python3 tools/openspace_inspect.py 49aed0
python3 tools/openspace_inspect.py --asm nlit 42fb10+c
python3 tools/openspace_inspect.py --refs FUN_0042fb10
```

The two 1etage samples produced 151 and 148 objects, 97 and 101 actors, 73 and 76 models, 480 and 533 scripts, 18,915 and 21,955 nodes and zero missing operations. The EFG inspector returns IPT_fn_bIsJustValidated. To regenerate all published analyses after the opcode pass, use the following order.

```bash
python3 tools/openspace_catalog.py scenes locales
python3 tools/openspace_controls.py
python3 tools/openspace_banks.py
python3 tools/openspace_sound_sites.py
python3 tools/openspace_dialogue.py
python3 tools/openspace_verify.py
```

The verifier reconstructs each node's raw bytes independently from the listing and validates the saved addresses and original input digests. It compared 1,591,425 nodes in 42,519 listings across 88 assemblies, counting shared FIX data once per assembly. Across 74 distinct SNA inputs all 13,461 aligned script-end markers in AI blocks were reached. There were no unmatched ordinary relocations, unknown operation indices or missing script references. Several resources still contain unnamed fields. The original bytes and saved links are authoritative.
