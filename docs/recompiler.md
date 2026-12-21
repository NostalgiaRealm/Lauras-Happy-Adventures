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

Repeat with esus, nlit and p3 before running verify.sh. Passing --p3 to verify.sh also requires the fourth family when its output directory is absent. The build validates the emitted Wasm in Node, applies Binaryen -O2 with symbols, validates it again, generates a second module using Asyncify for env.host_wait, validates the fallback, then replaces the runtime files. Omitting --asyncify builds a local JSPI-only diagnostic version. Do not mix its address map with an older fallback. An isolated EFG rebuild using the setup script produced byte-identical laura.wasm, laura.asyncify.wasm, laura.meta.json and laura.codemap.bin.

## Which image runs

| Family | Retail Direct3D SHA-256 prefix | Native entry | Locale profiles | Compiled functions | Decoded instructions |
|---|---|---|---|---:|---:|
| efg | 378090637a5d | 0x4f5c50 | de, en-GB, fr | 11,534 | 655,992 |
| esus | 979e75c8ff1f | 0x4f5c50 | en-US, es | 11,534 | 655,992 |
| nlit | 440b3af6ed35 | 0x4f5cd0 | nl, it, pt-BR, pt-PT, en-BR | 11,538 | 656,102 |
| p3 | 17694723f0a4 | 0x521780 | de-p3, en-GB-p3, fr-p3 | 12,494 | 720,892 |

The table includes the additional English installation profile found on the Brazilian disc. Consult [the edition inventory](editions.md) for user-facing choices. The first three families each link an original executable and four distinct sound modules. The ordinary European set uses APMmxBVR a25d312f, MPGMXbvr 97440d16, WAVMWbvr fe4db044 and WAVx2BVR 07fd77fe. The other two families use 11da9c95, e80f9ff7, 0411eb3e and 0e622fcb. The loader applies PE relocations to these DLLs at 0x870000, 0x960000, 0x990000 and 0xa20000. The browser hosts the Direct3D path through WebGL 2. Glide remains available for study. The [Pentium III revision](parity-p3.md) has its own Direct3D translation, five sound modules and three isolated language profiles.

## Translation and host boundaries

The compiler uses named exports, native entries, Ghidra ranges, 398 distinct AI targets for the first three families or 489 for P3, 294 fixed table slots, callback operands and recovered control flow to discover code. It reads original bytes for every decoded instruction. Ghidra's inferred C is a research aid. The compiler rejects incomplete lifts and emits no executable for an unresolved body. Initial decompiler false positives include a string suffix in .APB and format descriptors in the code section. The compiler verifies their bytes before excluding those entries. See [the build report generator](../tools/recomp/build.py) and the per-family files in tools/recomp/out/.

The program's data remains at native virtual addresses. Direct calls and structured branches use Wasm. Other flows use local dispatch or the code map. Each little-endian 8-byte record in laura.codemap.bin holds a 32-bit native address and a 32-bit table index. A missing indirect target traps. For guest indirect calls the default build saves the target in g_a. The metadata includes the selected input hashes, DLL mappings, import slots, machine layout and artifact digests.

* The original WinMain at 0x401ac0 starts the program. The frame wait is at 0x4012f0 and the input reader at 0x49ad90. The default traces also include 0x5151b0, shifted to 0x515230 in NLIT. Pass --trace or --trace-insns with comma-separated original addresses for a focused probe.
* The MSVC stack probe, memcpy and memset helpers are selected by [byte signature](../tools/recomp/replacements.py). The shared eight-register x87 stack uses 53-bit precision for extended values and supports the 24-bit precision setting. This can round differently from original hardware. The compiled CRT thunks include _CIacos, _CIasin, _CIpow, _ftol, floor, ceil and longjmp. The port maintains MMX bit vectors, register banks and nonlocal jumps across native calls.
* Two verified VGA retrace reads at 0x4eec76 and 0x4eec7d, shifted by 0x80 in NLIT, receive the set and clear edges of bit 3. The frame host handles presentation timing. The [GLI adjustments](../tools/recomp/laura_display.py) widen the perspective angle at 0x46ce69, restore it at 0x46ce6c and preserve the original HUD proportions at 0x482160.
* [The runtime](../source/host/runtime.js) binds OS, files, threads, CRT, input, DirectDraw, Direct3D and audio imports. The game retains its own OpenSpace interpreter, character movement, map requests, inventory, scene scripts and native BVR code. The original software remains interactive on both JSPI and Asyncify.

[Verification output](../evidence/compiler/verification.log) covers the six initial modules. The probes check the hashes and locale mappings, every fixed dispatch and AI pointer, the 60-entry action table and selected names, original identity matrix, monotonic timer, vector angle, _CIasin, decoder initialization and signed MMX audio. They park two waits in the original game, resume them out of order and test nested SCR nonlocal returns. The longjmp test uses 0x4b7d00 with continuation 0x4b7d34, shifted by 0x80 in NLIT. Separate browser checks cover actual interaction.

[Compiler provenance](../tools/recomp/provenance.json) identifies the files adapted from Alex on the Farm, revision 5596be9532943307d6336c8f19e4a37a5e4d2c0e. That compiler carried forward the author's Barbie Paardrijclub, A2 Racer 4 and Maisy infrastructure. The Laura compiler selects its own executable identities, maps, relocation sets, table roots, API slots, display sites and diagnostic addresses.

## Pentium III compiler checks

The purple disc version was added during the functional comparison. The compiler reads the existing hardware manifests and decompilation. It links the five BVR modules used on the game CD, including WAVd3BVR, at 0x970000, 0xa60000, 0xa90000, 0xac0000 and 0xb50000. The build checks the same 294 fixed dispatch slots against this executable's own table. It also recovers 16 switches where the original compiler loads a table entry into a register before jumping. A direct register jump to 0x46cc00 in the geometry engine initially trapped on the first frame. The build now reads the bounds check and loaded table and validates every destination against the containing function. It rejects a mismatch.

The [SSE translator](../tools/recomp/native_sse.py) keeps eight XMM registers as 32 raw 32-bit lanes. Context switches save and restore those lanes with the integer, MMX and x87 state. The original code contains 433 XMM instructions across 24 mnemonics. The translation uses Wasm f32 multiplication, addition and subtraction with explicit handling of scalar upper lanes, ordered comparisons, masks and shuffles. Reciprocal estimates use a full f32 division or reciprocal of the f32 square root. Hardware approximation and subnormal rounding can differ. The guest CPU advertises an Intel model with the tested SSE and MMX feature bits. Its native classifier reads time at 0x51689d and 0x5168ae. The separate screen retrace reads are at 0x516876 and 0x51687d.

The source memory description reserves a 200,000,000-byte level script block. P3 uses 8,192 fixed 64 KiB Wasm pages, compared with 4,096 for the other three engines. No asset modification is needed. The GLI field-of-view hook uses EBP at 0x47ccf0 and restores the angle at 0x47ccf3. The 640 × 480 sprite coordinates are adjusted at 0x47d740. On a resize the P3 host reads the cached camera at 0x616ce0 and calls 0x47cb70. The viewport slot constructor returns to 0x479d86. The mip chain advances at 0x4abaed.

[Tests on both P3 outputs](../evidence/parity/editions/p3-compiler.log) compare the hardware profiles, program hashes, script handlers, dispatch slots, 70 action names, identity transform, clock, XMM vector addition and register-bank restore. They exercise overlapping waits in the original sound manager and nested nonlocal jumps in the script reader at 0x4de790. A separate [runtime comparison](parity-p3.md) covers the menu, name entry, intro and the new rocking horse.


## File waits in 1.1.2

An uncached read used to issue synchronous HTTP from a worker. That blocked the worker during download and left the game unable to handle Retry during a refusal. [The compiler](../tools/recomp/build.py) marks the Win32 and CRT imports that can access disc bytes as potential waits in each family. Cached reads return immediately through `host_try_wait`. On a miss, the [file system](../source/host/vfs.js) coalesces requests for the same compressed block. The browser can process messages while JSPI or Asyncify parks the guest call. The text reader restores its cursor before retrying a split line. After the data arrives, the file call returns once, without restarting a level or running its earlier script actions again.

Run [the suspension tests](../tools/recomp/verify-waits.mjs) via `bash tools/recomp/verify.sh --p3` after building. [The download tests](../tools/checks/downloads.mjs) also cover split streams, cooldowns and failure during speculative loading. [The loopback route](../tools/checks/web-route.mjs) exercises the actual compiled game under simulated request limits.
