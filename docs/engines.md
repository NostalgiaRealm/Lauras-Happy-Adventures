# Shared engine storage

The browser and desktop packages carry one baseline plus regional differences for each execution mode. The normal build first compiles the three executable families into six complete WebAssembly modules. The packer reads those exact files, their metadata and their code maps. The 12 inputs total **140,916,200 bytes**. Nine compressed files plus a 2,089-byte index occupy **11,389,353 bytes** together, a 91.9% reduction from the raw inputs.

## What one launch requests

The figures include the engine index, variant, metadata, map and relevant patches. They exclude the page, scripts and game assets. The two modes are alternatives. A JSPI launch requires no Asyncify bytes. Each measurement used a new local Chrome 159.0.8154.58 page. Time covers loopback fetch, decompression, reconstruction and SHA-256 verification before WebAssembly compilation. The columns reflect individual runs on this Linux build machine. Phone and public network timings can differ.

| Family | Languages | JSPI bytes | Time | Asyncify bytes | Time |
| --- | --- | ---: | ---: | ---: | ---: |
| efg | UK, French, German | 2,865,913 | 42 ms | 8,474,051 | 235 ms |
| esus | US, Spanish | 2,893,762 | 55 ms | 8,507,659 | 244 ms |
| nlit | Dutch, Italian, Brazilian and European Portuguese | 3,529,421 | 74 ms | 9,121,236 | 248 ms |

[The six checks](../evidence/engines/engines.json) compare SHA-256 digests of the reconstructed module, map and metadata with public/game in the build checkout. The live test then starts the same variant through the game's own worker, checks the requested filenames, observes the mode and marelle_4 scene, and captures the menu.

| Profile tested | JSPI menu | Asyncify menu |
| --- | --- | --- |
| UK | [efg](../evidence/engines/efg-jspi.webp) | [efg](../evidence/engines/efg-asyncify.webp) |
| US | [esus](../evidence/engines/esus-jspi.webp) | [esus](../evidence/engines/esus-asyncify.webp) |
| Dutch | [nlit](../evidence/engines/nlit-jspi.webp) | [nlit](../evidence/engines/nlit-asyncify.webp) |

## Layout

[engine-pack.py](../tools/engine-pack.py) locates section 11 in each raw WebAssembly file. The section, including its original length encoding, is identical for the two modes of a family. It is stored once with that family's unmodified JSON metadata and binary code map. The remaining JSPI and Asyncify bytes are processed separately. The efg family provides the three baselines.

The Asyncify baseline contains many successive local.get and local.set instructions. To improve gzip compression, a reversible byte filter places the operands following bytes 0x20 and 0x21 in a second stream and records the differences between successive seven-bit digits. The same rule applies to incidental bytes in constants or debug strings. The loader recombines both streams before applying any regional changes.

For esus and nlit, xdelta3 3.1.0 locates matching source slices at build time. The packer verifies every match and emits a small sequence of COPY and ADD operations. Each operation starts with a little-endian seven-bit varint. Its upper bits give length, the low bit selects COPY (1) or ADD (0). COPY stores a zigzag varint relative to the previous copy's end in the source. ADD stores literal bytes. Each gzip file is named after its compressed SHA-256 digest. The index records offsets, sizes, filter split positions, file names and reconstructed SHA-256 values.

[engines.js](../source/web/engines.js) fetches only the common and selected-mode baselines and the selected family's patches. DecompressionStream handles gzip when available. The included fflate decoder covers a missing DecompressionStream. Plain application/octet-stream responses must preserve the gzip payload for the loader. After reconstruction the loader checks bounds and, when Web Crypto is available, both the common payload and the complete module SHA-256. It compiles the reconstructed bytes and passes the original map and metadata to the host. A player needs no xdelta or other decoder installation.

## Repeat

The normal build invokes the packer after recompilation. To test it separately against existing public/game compiler outputs, use Python 3 and xdelta3 on PATH. The first command places a comparison copy under work. The next steps exercise the integrated loader in the regular dist tree from the normal build. The test uses the project's Playwright dependency and installed Chrome.

```bash
python3 tools/engine-pack.py --out work/engine-comparison
diff -qr work/engine-comparison build/engines
npm run serve
```

In a second terminal in the project root run

```bash
node tools/engine-check.mjs
SOFTWARE_GZIP=1 OUT=work/engine-fallback node tools/engine-check.mjs
```

The optional second run disables DecompressionStream during the byte comparison, then launches the worker with its normal browser capabilities. [The software gzip check](../evidence/engines/software.json) matched the original bytes in all six cases. Measured local decode time including fetch and verification was 109–134 ms for JSPI and 352–385 ms for Asyncify. The report and original-resolution PNGs stay under the selected output directory. Set CHROME to choose an alternative Chrome executable or LAURA_URL to choose a different server with a trailing slash.
