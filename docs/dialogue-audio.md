# Dialogue audio and language checks

On 16 December 2026 the [audit](../evidence/parity/branch-audio/summary.json) traced every prompt and reply from the extracted CDs through the original bank tables and the packed game reader. The tests cover 13 original installations. Twelve appear in the player’s chooser. English on the Brazilian disc is a research comparison because all 594 voice-bank samples decode to the same PCM as UK English.

| Scope | Prompts | Replies | Speech fields | Original fields with samples | Fields with samples after corrections |
|---|---:|---:|---:|---:|---:|
| Thirteen CD profiles | 11,837 | 12,253 | 12,249 | 12,229 | 12,247 |
| Twelve player choices | 10,977 | 11,361 | 11,340 | 11,320 | 11,338 |

A speech field is a reference to a sound and mouth record. Multiple dialogue entries can share one sample. Many entries advance an action without requesting speech. The two remaining fields with no local recording are the same story reply in US English and Spanish. The port displays a localized caption for them.

## What was measured

- [scan.py](../tools/parity/branch-audio/scan.py) starts at each scene’s DLG ring, follows linked entries and reads every reply slot, including choices and automatic continuations. It resolves the physical language blocks, their relocation tables and SND rows. The [complete records](../evidence/parity/branch-audio/links.json.gz) include field and record offsets. There are 11 scene folders including the empty dialogue ring in marelle_4.
- The [voice catalogue](../evidence/parity/branch-audio/samples.json.gz) includes every V_ event and resource in the original LCB, even those outside the dialogue graph. Each event points to a bank slot. The resource ID in that slot identifies a clip across releases, even when the bank number changes. Per profile, two type 2 events stop playback and one type 10 resource references a child. These do not require three new sound files. The Dutch edition uses absolute stream offsets for 526 clips. The European Portuguese installation still uses the two previously verified base tables for banks 7 and 12.
- The decoder checked all **8,167** sample entries, including **7,573** in the player choices. It identified each subsong by resource ID, decoded it with vgmstream r2168 and checked the exact frame count, sample rate, channels and bit depth. Every channel had nonzero output. The shortest clip lasted 0.378 seconds. Hashes of the original compressed payload and the decoded signed 16-bit samples are included.
- The [staged reader](../evidence/parity/branch-audio/vfs.json) mounted all 12 player profiles from local packed files with storage disabled. It checked the selected language and product section, then compared 1,554 files totaling 1,654,241,136 bytes and 31,950 individual reads against the extracted CDs. The [read ledger](../evidence/parity/branch-audio/reads.json.gz) stores ranges as kind, offset, length, key and SHA-256. It preserves the pristine results for four files that receive a runtime overlay. The tests separately hash the four active versions, verify changed records and exercise reads across their boundaries. No game save or online connection is needed.
- The [branch tests](dialogue-parity.md) exercised the original PC code and both WebAssembly builds. Matching those independent results against the disc records gave 26,681 requests and 26,659 sample dispatches. The difference is 18 German pointer failures with diagnostic continuations and four calls to absent events across two repeated US and Spanish paths. A separate German retest resolves all 18. The sample comparison reaches the native dispatch boundary. It does not claim that all branches were reached by normal gameplay.
- A [fresh comparison of earlier game recordings](../evidence/parity/branch-audio/recordings.json) verified that the captured browser mixer selected the right spoken language. The reference audio matched the newly decoded sample hashes. For the nine standard profiles this used the opening narration, resource 002700e9. For the three Pentium III profiles this used telescope speech 00400009. The best envelope match was the requested language in all 12 cases, with correlations from 0.939 to 0.987. The strongest competing language scored 0.388. These are previous captures, separate from the new component tests.

The [exceptions report](../evidence/parity/branch-audio/exceptions.json) lists exact duplicate recordings, available alternatives and bank gaps. Exact duplicates across different languages exposed the pigeon hint below. Other shared MPEG recordings across regional groups were a crowd cheer outside the DLG records. Duplicate samples within single editions include two English Pentium III internet-menu resources. The summary records original mouth and audio length differences over 1.5 seconds for inspection. Pauses, echoes and speech animation can differ in length. No attempt was made to retime other speech or judge every translation by listening.

## German Pentium III clues

Four references land in animation bytes instead of the corresponding speech records. The correct records are 236 bytes farther into the same German fixed block. Every corrected recording decodes to the same PCM as its standard German counterpart.

| Original 1400 offset | German offset | Event | Resource | Seconds |
|---|---|---|---|---:|
| 00057c | 000668 | 00240015 | 0027008b | 9.318 |
| 000774 | 000860 | 00240016 | 002700a8 | 6.890 |
| 000900 | 0009ec | 00240017 | 002700a9 | 6.401 |
| 000af8 | 000be4 | 00240019 | 002700a7 | 18.546 |

The [18 affected fields](../evidence/parity/branch-audio/german-fields.json) include 12 clue replies and six copies of the shared line. The [repair test](../evidence/parity/branch-audio/repair.json) relocated DLG and speech blocks from all 33 Pentium III scene files and used stand-in event objects carrying the original SND IDs. It ran the [actual repair](../source/host/german-speech.js) and compared the full memory image before and after each call, on re-entry and with corrupted markers. Only the expected German fields changed. It also checked the locale guard for every profile.

## Grandpa’s pigeon hint in European Portuguese

The original second hint, 2etage/mgrandpere_aidesurpigeon2, had British English speech on both the memory and streamed banks of the European Portuguese CD. Listening confirmed that the Portuguese girl asks about the trained pigeon, then Grandpa switches to English to explain the lower perch and the whistle. The Brazilian Portuguese disc has the same response and instruction in Portuguese.

The [build step](../tools/pigeon.py) adds a recipe to the pt-PT manifest. The [installed-file overlay](../source/host/pigeon.js) uses the existing Brazilian block for resource 002a000d, plus 671 inline bytes for the mouth allocation, headers and padding. It changes no original file or other language. This one line uses the Brazilian actor. Event 00260069 and the entire local bank routing table stay in place. The 197-frame mouth allocation is appended in the available 1401 block space. The original relocation site now points to the new mouth data.

The [verification](../evidence/parity/branch-audio/pigeon.json) checked all 115 event entries, all 113 other samples, the 2,020 relocation sites, 685 partial reads and the exact changed files in all player profiles. Subsong 106 read back through the active VFS produced 574,271 stereo frames at 44,100 Hz. Its PCM and all 591 mouth bytes match the Brazilian recording and animation exactly.

### Browser playback check

The [local browser test](../tools/parity/branch-audio/live-pigeon.mjs) opened the untouched European Portuguese QA slot 4210 twice in separate temporary Chrome contexts on the staged game. This slot loads on 3rdfloor. Keyboard inputs took Laura down the stairs and up to Grandpa. The two encounters ran to completion without skipping either speaker. [Both traces](../evidence/parity/branch-audio/live-pigeon.json) show the game reading all 11,241,500 bytes of the repaired bank and all 352,094 bytes of the installed language file. The 591 mouth bytes were also checked in live memory.

| Encounter | Laura | Grandpa | Best matching grandfather clip | Correlation |
|---|---|---|---|---:|
| Ordinary Space interaction | [00270055](../evidence/parity/branch-audio/live-pigeon-ordinary-00270055.jpg) | [002a000c](../evidence/parity/branch-audio/live-pigeon-ordinary-002a000c.jpg) | European Portuguese | 0.96914 |
| Diagnostic alternate | [00270072](../evidence/parity/branch-audio/live-pigeon-diagnostic-00270072.jpg) | [002a000d](../evidence/parity/branch-audio/live-pigeon-diagnostic-002a000d.jpg) | Brazilian Portuguese | 0.95237 |

The alternate trial swapped the two inline dialogue root names in that context only. Space then followed the other authored chain through the real audio player and callback. It demonstrates playback of the repair. Ordinary access to this second response remains unproven here. The corrected 13.022-second voice started 10.895 seconds into the 29.982-second mixer capture. The old English reference scored 0.19860. Both runs ended at Kim rule 1 with no active line. The [diagnostic turn](../evidence/parity/branch-audio/live-pigeon-diagnostic-after.jpg) changed the heading by −12.84°. On the ordinary route the initial test required more than three degrees after a short Right press, but measured only +1.39°. The offline review retained this first assertion and verified rule 1, nonzero heading change, and different [successive](../evidence/parity/branch-audio/live-pigeon-ordinary-after.jpg) [frames](../evidence/parity/branch-audio/live-pigeon-ordinary-issue.jpg). This small change alone does not demonstrate a full turn.

Chrome initially could not create a socket under the long QA directory, then lacked WebGL 2 with the default Xvfb GL driver. Using a short directory descriptor under the same isolated working folder and SwiftShader resolved both launch issues. The successful run used private Xvfb and muted output. The observer copies the PCM packets before the worker transfers them to the page.

## The missing gift reply

US English and Spanish each retain a distinct lip track for caverne/lumina_diamantportebonneheure_intro#1. The source bank and LCB skip the corresponding entry. A scan of 69 US/Spanish bank files found neither resource 00270074 nor Lawwhg12.MPU. In both affected localized banks the largest gap, including the tail, is eight bytes. No local recording was recovered.

Listening to the neighboring recordings in both languages confirmed that Laura asks how the fairy knows her, and the fairy explains the lucky charm. The later line asks to see Grandpa’s figurine. The UK reply between those lines thanks the fairy and introduces the gift. This part is absent from both sets of adjacent recordings. The [caption](../source/host/gift.js) supplies the missing connection without inserting another language or actor.

The original lookup at 004de6b0 sends 0xfffe0000 to a missing dynamic event and returns zero after two 0x42 diagnostics. For these two profiles only, the [reader](../source/host/vfs.js) supplies the engine’s no-event ID 0xffffffff at caverne.snd offset 0x3d0 after checking the row and its address. The LNG caption marker remains 0xfffe0000. The [isolated x86 test](../evidence/parity/branch-audio/silent.json) confirmed the same null result without diagnostics, including all 276 four-byte reads per file and mutation tests. The original loader reads SND rows in two four-byte parts. Only the installed C-drive file has payload bytes in these profiles. The disc aliases are metadata. Earlier last-file samples did not capture that individual file open.

## Reproducing the checks

Use the project root, extracted original media, a current staged build, Python with NumPy and liblzo2, Node, vgmstream-cli and the isolated x86 dependencies from the [branch tests](dialogue-parity.md). The normal build runs tools/pigeon.py after shared packing. The report consumes the completed native and WebAssembly branch ledgers and the earlier speech catalogue. The optional recording comparison uses the original local PCM and WAV captures in work. Published evidence retains hashes and scores rather than those working files.

```sh
tool=tools/parity/branch-audio
python3 -B "$tool/decode.py" "$VGMSTREAM"
python3 -B "$tool/prepare.py"
python3 -B "$tool/exceptions.py"
node "$tool/repair.mjs"
node "$tool/pigeon.mjs"
python3 -B "$tool/pigeon.py" "$VGMSTREAM"
node "$tool/silent.mjs"
python3 -B "$tool/silent.py"
node "$tool/vfs.mjs"
# With the earlier capture files present, regenerate recordings.json.
python3 -B "$tool/relisten.py"
python3 -B "$tool/report.py"
```

Set VGMSTREAM to the installed vgmstream-cli executable. The decoder takes optional profile names after that argument for individual retests. The two pristine packing checks construct GameVFS directly. The runtime checks use createVFS with the installed-file overlays enabled.

For the separate live pigeon test, use a fresh OUT directory under work/parity/branch-audio, VGMSTREAM set to an absolute executable path and LAURA_URL set to a local 127.0.0.1 HTTP address serving the staged game. The test only accepts the captured QA checkpoint by hash. Use a private test display and browser home. Run `node tools/parity/branch-audio/live-pigeon.mjs --check` to validate inputs without a launch, omit the flag for the two browser encounters, or use `--review` to re-score existing PCM captures and screenshots in place without relaunching Chrome.
