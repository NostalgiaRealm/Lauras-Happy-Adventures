# Native reconstruction

Use [analysis-index.json](analysis-index.json) to select a module by original path and SHA-256. Each row lists every matching file in the six disc trees or the supplied utilities. Look up the hash in [the content store](../media/objects/) under its first two digits to recover the input bytes. [native-files.jsonl](native-files.jsonl) groups 1,229 distinct MZ files, including ancillary Microsoft, hardware driver and library distributions that the port does not execute.

The analyzed set contains four Direct3D and three Glide programs, 24 game audio and supporting libraries, five configuration utilities, four installers and the separate XP patch. The ordinary Direct3D editions provide the playable languages. The Pentium III build has its own executable and libraries but repeats languages on the ordinary European disc. See [the edition comparison](../../docs/editions.md) and [the compiler](../../docs/recompiler.md).

## Following an address

Find the directory in `modules/<sha256>/`. Addresses refer to the original 32-bit image. An address inside a section corresponds to `file_offset + VA - image_base - rva` if that byte is inside its raw size. The loader zero-fills virtual tails. For DLL addresses observed in WebAssembly, subtract the module's `delta` in `laura.meta.json` before using this index.

* `pe.json` records section ranges, hashes, imports, exports and aliases, TLS callbacks, relocations, resources and parser warnings. Each recovered resource offset and SHA-256 was checked against its original input. An independent PE resource inventory also matched all 58 EFG Direct3D resource entries.
* `functions.csv` links entry addresses, signatures, body ranges and output line numbers to Ghidra's `decompiled.c`. `disassembly.asm` includes instruction addresses and bytes. Use `calls.csv`, `data_refs.csv`, `strings.csv`, `callbacks.json` and `indirect-flow.tsv` to trace references. Initial disassembly can treat a subsequently recovered function as data.
* `supplement/` preserves candidates inferred from bounded, aligned x86 control flow. `dispatch/` recovers extra entries from script tables, callback slots, pointer arrays and return-only default callbacks. Both have separate seed records, `functions.tsv`, `decompiled.c` and `disassembly.asm`. Their ranges can overlap.
* The seven programs each have `ai-handler-index.tsv` linking [script dispatch](../openspace/native-opcodes.json) to native listings and `fixed-dispatch.tsv` with 294 additional pointer slots. The 19 rows of six callbacks in the ordinary D3D builds start at 0x5a9058. Slots 28 and 76 lead to 0x452240 and 0x44eb50. Both are in the dispatch supplement. A separate `MOV EDI,0x4e1d90` at 0x4e38b9 supplies a shared sound callback in EFG and ESUS. NLIT uses 0x4e1e10 at 0x4e3939.
* [profiles.json](profiles.json) records per-program entry points, selected native reader references, startup calls, validated operands, script target coverage and resource counts. The EFG and ESUS programs differ at 22 diagnostic line-number operands in .text and a few non-code bytes. NLIT shifts a subset of addresses and is compiled independently.

The initial pass produced 74,105 C-like listings. The two supplemental passes produced 5,454 and 1,340 more. All listed entries yielded output. These are reconstructed candidate functions. Types, names, interprocedural flow and function boundaries remain uncertain. Review `analysis_errors.csv`, `code_gaps.csv`, `remaining-gaps.csv` and `instructions_outside_functions.csv` alongside the original bytes. There were 17,431 indirect sites without a named static target in the initial listings across all 41 images. Dynamic imports, table dispatch and COM calls often need live evidence. For example, EFG's 0x51e8e0 procedure handler reaches an indexed jump at 0x51e930. For procedure 5, follow the byte selector at 0x51eb14 and target array at 0x51eaf0 to 0x51e9b9. Its call at 0x51e9f0 requests the map through 0x406610, beyond the primary C listing's inferred end.

## Supporting utilities

The European SetupUbi image beginning 9b7c709c includes InstData processing at 0x413da0, script sections at 0x425740 and language and INI references near 0x422b70. Two other SetupUbi variants beginning 0792329e and 55f9cb76 expose only short packed startup stubs in the static pass. The port uses the indexed installation layouts. This analysis does not claim reconstruction of hidden installer payloads. Microsoft redistributables and vendor driver media are catalogued separately.

The optional XP patch tests the executable at file offset 0x8da22. Its comparison accepts the three ordinary D3D variants and rejects the Pentium III and Glide variants. Replacing eight bytes there would remove the device 0x7800 guard after a vendor 0x8086 comparison. The port uses the stock image without that change.

## Reopening and regenerating

[projects/index.json](projects/index.json) records the verified zip and per-file digests for every Ghidra project. Extract one zip to a scratch directory whose path contains no comma, then open its matching .gpr in Ghidra 12.1.4. The archives contain analysis data and indexes, excluding backup and lock files. Project databases depend on the Ghidra version and local analysis session. Their hashes identify these preserved snapshots.

Ordinary port builds read the checked-in exports. To repeat the research, restore the original extracted paths in working-media, retain the recovered native opcode tables and use a clean research directory. The headless tools need Linux, OpenJDK 25, Ghidra 12.1.4, Python 3.12 with pefile 2024.8.26 and Capstone 5.0.9. Put ghidra-headless on PATH or set GHIDRA_HEADLESS to the analyzeHeadless launcher. The commands run from the project root.

```bash
python3 tools/native/analyze.py --jobs 5 --threads 4
python3 tools/native/inventory.py
python3 tools/native/gap_seeds.py
python3 tools/native/supplement.py
python3 tools/native/dispatch.py
python3 tools/native/reconcile.py
python3 tools/native/profiles.py
python3 tools/native/projects.py
python3 tools/native/review_logs.py
python3 tools/coverage.py
```

The JVM uses a process-local path alias on Linux when the project directory contains a comma. The log review replaces local user, installation and project paths with placeholders. [Tool provenance](../../tools/native/provenance.json) records the original Alex tool revisions and hashes.
