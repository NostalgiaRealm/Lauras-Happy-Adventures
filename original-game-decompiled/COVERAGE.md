# Static recovery coverage

| Evidence | Count |
|---|---:|
| Disc images | 6 |
| Unique preserved objects, including setup notes | 3,862 |
| Distinct analyzed PE images | 41 |
| Primary Ghidra C-like listings | 74,105 |
| Supplemental entry listings | 5,454 |
| Additional dispatch listings | 1,340 |
| Scene assemblies across 11 locations | 88 |
| Script instances across those assemblies | 42,519 |
| Script nodes | 1,591,425 |
| Localized FIX and level tables | 156 |
| Sound script sites matched | 5,237 |
| Indexed textures and vignettes | 29,531 |

The seven game programs cover four Direct3D and three Glide images. The 24 game audio and support libraries include the Pentium III alternatives. Ten more entries cover setup, configuration and the XP compatibility utility. Vendor runtimes and drivers are identified separately. Original bytes, names and duplicates are listed in media/files.jsonl. Recompute with `python3 tools/coverage.py`.

All identified function entries have reconstructed listings, including the supplemental Pentium III light handler at 0x54d8e0. Supplemental entry points can overlap. Uncertain ranges, indirect transfers and inferred types remain in native/analysis-index.json and per-module listings. The initial disassembly can classify a later recovered entry as data. Refer to the dispatch or supplement subdirectory in that case. These are static results. They do not prove that every code path executes or that every script operand's semantics are understood.
