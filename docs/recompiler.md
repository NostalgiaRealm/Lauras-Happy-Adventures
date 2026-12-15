# Rebuilding Laura’s native engine

The [compiler](../tools/recomp/build.py) reads the preserved PE32 bytes and [analysis indexes](../original-game-decompiled/native/README.md) directly. These are development tools. Players receive the compiled engine, audio code and prepared assets together.

## Environment

The release compiler ran on Fedora 45 x86-64 with Python 3.12.13, Capstone wheel 5.0.9, Node.js 24.13.1 and Binaryen 130. The wheel identifies its internal engine as 5.0.7. The local `re-python` command supplies a Python environment with this wheel. No project depends on that command being installed. The [setup script](../tools/recomp/setup.sh) can create an isolated equivalent using uv or Python's venv and pip. It needs Node.js, dnf download, rpm2cpio, cpio and sha256sum. The script downloads the Fedora binaryen-130-2.fc45.x86_64 package as an ordinary user and verifies the package, binary and shared library. Its Python dependency is hash-pinned in [requirements.txt](../tools/recomp/requirements.txt).

From the repository root, after restoring any split source objects, run

```bash
bash tools/recomp/setup.sh
export WASM_OPT="$PWD/work/build-tools/binaryen/usr/bin/wasm-opt"
work/build-tools/compiler/bin/python tools/build.py
bash tools/recomp/verify.sh
```

If the Fedora package is unavailable, supply an absolute WASM_OPT path to a working Binaryen 130 wasm-opt before setup and omit the export above. For other platforms, install Python 3.12, Capstone 5.0.9, Node.js and Binaryen 130 separately. The build runs compiler steps using work/build-tools/compiler/bin/python when available, then re-python on PATH, then its own Python interpreter. The selected interpreter must be able to import capstone. The compiler checks WASM_OPT, then PATH, then the extracted local tool. Asset packing and desktop packaging have separate requirements.

For a compiler-only build of one program use

```bash
work/build-tools/compiler/bin/python tools/recomp/build.py --family efg --asyncify
```

Repeat with esus and nlit before running verify.sh. The build validates the emitted Wasm in Node, applies Binaryen -O2 with symbols, validates it again, generates a second module using Asyncify for env.host_wait, validates the fallback, then replaces the runtime files. Omitting --asyncify builds a local JSPI-only diagnostic version. Do not mix its address map with an older fallback. An isolated EFG rebuild using the setup script produced byte-identical laura.wasm, laura.asyncify.wasm, laura.meta.json and laura.codemap.bin.

## Which image runs

| Family | Retail Direct3D SHA-256 prefix | Native entry | Locale profiles | Compiled functions | Decoded instructions |
|---|---|---|---|---:|---:|
| efg | 378090637a5d | 0x4f5c50 | de, en-GB, fr | 11,534 | 655,992 |
| esus | 979e75c8ff1f | 0x4f5c50 | en-US, es | 11,534 | 655,992 |
| nlit | 440b3af6ed35 | 0x4f5cd0 | nl, it, pt-BR, pt-PT, en-BR | 11,538 | 656,102 |

The table includes the additional English installation profile found on the Brazilian disc. Consult [the edition inventory](editions.md) for user-facing choices. Each family links its original executable and four distinct sound modules. The ordinary European set uses APMmxBVR a25d312f, MPGMXbvr 97440d16, WAVMWbvr fe4db044 and WAVx2BVR 07fd77fe. The other two families use 11da9c95, e80f9ff7, 0411eb3e and 0e622fcb. The loader applies PE relocations to these DLLs at 0x870000, 0x960000, 0x990000 and 0xa20000. The browser hosts the Direct3D path through WebGL 2. Glide and the Pentium III alternatives remain available for study.

## Translation and host boundaries

The compiler uses named exports, native entries, Ghidra ranges, 398 distinct AI targets, 294 fixed table slots, callback operands and recovered control flow to discover code. It reads original bytes for every decoded instruction. Ghidra's inferred C is a research aid. The compiler rejects incomplete lifts and emits no executable for an unresolved body. Initial decompiler false positives include a string suffix in .APB and format descriptors in the code section. The compiler verifies their bytes before excluding those entries. See [the build report generator](../tools/recomp/build.py) and the per-family files in tools/recomp/out/.

The program's data remains at native virtual addresses. Direct calls and structured branches use Wasm. Other flows use local dispatch or the code map. Each little-endian 8-byte record in laura.codemap.bin holds a 32-bit native address and a 32-bit table index. A missing indirect target traps. For guest indirect calls the default build saves the target in g_a. The metadata includes the selected input hashes, DLL mappings, import slots, machine layout and artifact digests.

* The original WinMain at 0x401ac0 starts the program. The frame wait is at 0x4012f0 and the input reader at 0x49ad90. The default traces also include 0x5151b0, shifted to 0x515230 in NLIT. Pass --trace or --trace-insns with comma-separated original addresses for a focused probe.
* The MSVC stack probe, memcpy and memset helpers are selected by [byte signature](../tools/recomp/replacements.py). The shared eight-register x87 stack uses 53-bit precision for extended values and supports the 24-bit precision setting. This can round differently from original hardware. The compiled CRT thunks include _CIacos, _CIasin, _CIpow, _ftol, floor, ceil and longjmp. The port maintains MMX bit vectors, register banks and nonlocal jumps across native calls.
* Two verified VGA retrace reads at 0x4eec76 and 0x4eec7d, shifted by 0x80 in NLIT, receive the set and clear edges of bit 3. The frame host handles presentation timing. The [GLI adjustments](../tools/recomp/laura_display.py) widen the perspective angle at 0x46ce69, restore it at 0x46ce6c and preserve the original HUD proportions at 0x482160.
* [The runtime](../source/host/runtime.js) binds OS, files, threads, CRT, input, DirectDraw, Direct3D and audio imports. The game retains its own OpenSpace interpreter, character movement, map requests, inventory, scene scripts and native BVR code. The original software remains interactive on both JSPI and Asyncify.

[Verification output](../evidence/compiler/verification.log) covers all six modules. The probes check the hashes and locale mappings, every fixed dispatch and AI pointer, the 60-entry action table and selected names, original identity matrix, monotonic timer, vector angle, _CIasin, decoder initialization and signed MMX audio. They park two waits in the original game, resume them out of order and test nested SCR nonlocal returns. The longjmp test uses 0x4b7d00 with continuation 0x4b7d34, shifted by 0x80 in NLIT. Separate browser checks cover actual interaction.

[Compiler provenance](../tools/recomp/provenance.json) identifies the files adapted from Alex on the Farm, revision 5596be9532943307d6336c8f19e4a37a5e4d2c0e. That compiler carried forward the author's Barbie Paardrijclub, A2 Racer 4 and Maisy infrastructure. The Laura compiler selects its own executable identities, maps, relocation sets, table roots, API slots, display sites and diagnostic addresses.
