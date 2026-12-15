# Laura’s Happy Adventures (1999, PC)

The [game](https://games.nostalgiarealm.com/playmobil_laura/) is version **1.0.0**. Start with the [player guide](README.md), [research guide](original-game-decompiled/LLM_GUIDE.md) and [publication and verification record](docs/hosting.md). The [GitHub](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.0.0) and [GitLab](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/releases/v1.0.0) downloads and the website share one release runtime. Keep working copies separate from published artifacts. Do not edit Alex on the Farm or its deployment.

## Sources and directories

* Maintainer root is `/home/rick/Documents/Rebuilds/Laura's Happy Adventures (1999, PC)/`. The local commissioning brief is docs/request.txt. The portable checkout includes everything required to rebuild the game after installing the compiler tools.
* The original EFG and Spanish/US images are in `/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/`. The Dutch/Italian image is in `/mnt/Storage/Cloud/YouTube/Games/Laura's Het Geheim van de Diamant (1999, PC)/`. Preserve the media, setup records and optional XP patch. Use extracted copies under working-media. See [verified identities](docs/media-comparison.json), [prior work](docs/research.md), [six disc sources](docs/editions.md) and [original comparison](docs/original.md).
* All releases offer Nederlands, English (UK), English (US), Français, Deutsch, Italiano, Español, Português (Brasil) and Português (Portugal). UK and US recordings differ, as do both Portuguese recordings. European Portuguese uses the internal Greek folder. Brazilian-disc English duplicates UK speech. The Pentium III revision repeats three languages. Preserve all thirteen research profiles and the nine distinct player choices. No further PC-language edition or separate subtitle track was verified.
* [original-game-decompiled](original-game-decompiled/README.md) contains the indexed input objects, install maps, [native reconstructions](original-game-decompiled/native/README.md), [OpenSpace scripts](original-game-decompiled/openspace/README.md), localized tables, audio and resource catalogs. The [coverage](original-game-decompiled/COVERAGE.md) spans 41 analyzed PE images, 88 assembled scenes and 42,519 script instances. Listings are reconstructed and may contain inferred types or unresolved control flow. Keep the entire tree and MANIFEST.jsonl in Git. Consult the entry guides before changing a hook.
* work, working-media and analysis-databases hold local scratch files, disc copies, captures, profiles and regenerable databases. Never publish those directories. The build writes uncompressed development outputs in public/game, build and tools/recomp/out. Only dist goes to the website and desktop payload. desktop contains the application wrapper, and release holds the final archives, hashes and post-publication verification.
* The shared tool archive is `/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/Tools/`. Keep its parent catalog intact. Run `python3 tools/archive-tools.py` for the Laura-1.0 supplement. Follow the [archived example](docs/file-tools.md). The archived EFG Bnk_51.bnm stream 2 extraction returned 9,094,470 stereo frames, passed full FFmpeg decode and matched the live score. Keep general tools under `/mnt/Storage/Cloud/Programs/`.

## Build and execution

On Fedora 45 use Node 24, npm, system Python 3.15 with zlib-ng 1.3.1, xdelta3 3.1.0 and the dependencies in the [compiler setup](docs/recompiler.md). Run from the project root.

```bash
npm ci
bash tools/recomp/setup.sh
python3 tools/research-manifest.py --git
npm run build
bash tools/recomp/verify.sh
node tools/checks/shared.mjs
npm run serve
```

For archive checkouts omit --git. Open http://127.0.0.1:4209/playmobil_laura/. For an existing build use `python3 tools/build.py --stage-only` only when the compiler and asset inputs are unchanged. The system python3 handles packing, and the isolated Python 3.12 compiler uses Capstone and Binaryen 130. Compression implementations can change encoded hashes. The release environment [reproduced the 701 files](evidence/compiler/clean.json) with `python3 tools/checks/clean-build.py work/clean` against a second checkout after rebuilding there.

1. tools/build.py checks recovery coverage and stages the [lossless shared data](docs/storage.md) from the indexed inputs. tools/reads.json records preload ranges and never limits which levels are present. tools/warm.py is a historical experiment outside this build.
2. tools/recomp/build.py translates the three retail Direct3D programs and matched BVR libraries to WebAssembly JSPI and Asyncify. It uses original instruction bytes and recovered function ranges. tools/engine-pack.py stores [compact versions](docs/engines.md) and source/web/engines.js verifies the restored bytes. Preserve the stock Glide and Pentium III alternatives for research.
3. public/index.html opens the chooser. source/web/main.js handles sound, graphics settings, input and worker lifetime. source/web/worker.js creates the virtual install and starts the translated program via source/host/runtime.js. The native interpreter reads the original scripts. The host implements Win32, CRT, file access, timers, DirectInput, sound output and DirectDraw/Direct3D through source/host and source/render/d3d.js. The port uses IndexedDB playmobil_laura/saves per locale and localStorage laura.display.v1.
4. controls.js maps touch and standard controller input to the original bindings. skip-input.js owns a press through release. host/dialogue.js checks the active sound request and calls the family-specific stop routine. host/cutscenes.js submits one Escape scan and schedules the original intro camera listener after sector changes. Name editing keeps E for text. Use Skip there. The intro and ending are native scenes.
5. The [printing audit](evidence/print.json) checked all seven game executables, 156 tables and the English manual. No game printing option was found. Setup and configuration utilities reference printer APIs. Repeat `python3 tools/checks/print.py work/manual.txt` if another disc appears.

## Focused checks

In a second terminal run the following against the local server. Chrome and a working graphics context are required. LAURA_URL can select the deployed URL with a trailing slash. The debug flag exposes observations and does not change player progress.

```bash
node tools/engine-check.mjs
OUT=work/display node tools/checks/graphics.mjs
OUT=work/route node tools/checks/wardrobe.mjs
OUT=work/editions node tools/checks/language-audio.mjs
node tools/checks/control-layout.mjs
node tools/checks/performance/verify-walk.mjs
python3 tools/checks/heap-summary.py
```

* [All nine public profiles](evidence/hosting/editions/) passed the menu, notebook, intro, bedroom and pause/resume sequence. Match recordings using the [edition guide](docs/editions.md). The [wardrobe trace](docs/action.md) follows Space through 0x5151b0, the script and audible resource 0x210004. E, a simulated Square/X and a tap passed dialogue and early and late intro checks. Natural completion was checked in UK English. Checks are focused. Later errands, choices, earned credits and a full playthrough remain unverified.
* [Graphics](evidence/hosting/live/results.json) covered actual Off, 2×, 4× and 8× counts, fixed height, Auto, persisted 600p 8×, fullscreen, portrait and ultrawide. [Android Chrome](docs/android-touch.md) passed touch, simultaneous movement and run, inventory, rotation, restored bars, pause and 8× fallback to 4×. The wide view can expose room edges.
* [Android loading](docs/loading.md) at a 90% single-core quota and 12 Mbit/s plus 80 ms reached the menu in 31.13 s cold and 8.41 s warm, down from 60.20 and 53.92. [Active play](docs/mobile-performance.md) averaged 59.23 FPS, minimum 53 in full one-second windows, at 800 × 360 DPR 2, 8× throttle, Auto 1600 × 720, MSAA Off. Competing games degraded earlier runs. The [heap probe](docs/heap.md) retained 131.82 MiB contiguous headroom in a 256 MiB fixed memory and returned to the same live size six times. All eleven UK maps loaded via a diagnostic, including Fin.
* [Desktop packaging and Wine](docs/desktop.md) covers exact commands, hashes, fixes, first launch and save recovery. Rerun on the actual archives each release. Windows was tested under Wine, Linux natively and macOS structurally. Check signing limits before describing platform support.
* Use [hosting and rollback](docs/hosting.md) for deployment, tagged source, checksums and anonymous verification. The local verified record is `release/verification-v1.0.0.json`. Do not replace the first-release rollback target or deploy sibling folders.
