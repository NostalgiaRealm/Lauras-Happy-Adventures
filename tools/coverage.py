"""Reconcile the indexed reconstruction before starting a translation."""
import json
from media import OUT
root=OUT.parent
def load(path): return json.loads((root/path).read_text())
native=load('native/analysis-index.json')
scenes=load('openspace/scenes.json')
sounds=load('openspace/sound-sites.json')
inputs=load('media/summary.json')
resources=load('resources/catalog.json')
modules={m['sha256'] for m in native}
assert len(modules)==41 and all(m['sha256'] in modules for m in inputs['modules'])
assert len(load('openspace/native-opcodes.json')['modules'])==7
for m in native:
    assert not (m['ghidra_assembly_only'] or m['supplement_unresolved'] or m['dispatch_unresolved'])
    for f in ['decompiled.c','disassembly.asm','functions.csv']:
        assert (root/'native/modules'/m['sha256']/f).stat().st_size>0
assert len(scenes)==88 and not any(s['unmapped'] for s in scenes)
assert len(sounds)==156 and not any(s['unmatched_script_sites'] or s['missing_bank_events'] for s in sounds)
assert len(load('openspace/localization.json'))==156
assert len({s['scene'].lower() for s in scenes})==11
count=lambda rows,k:sum(r[k] for r in rows)
report=f"""# Static recovery coverage

| Evidence | Count |
|---|---:|
| Disc images | {len(inputs['discs'])} |
| Unique preserved objects, including setup notes | {inputs['objects']:,} |
| Distinct analyzed PE images | {len(modules)} |
| Primary Ghidra C-like listings | {count(native,'ghidra_c'):,} |
| Supplemental entry listings | {count(native,'supplement_c'):,} |
| Additional dispatch listings | {count(native,'dispatch_c'):,} |
| Scene assemblies across 11 locations | {len(scenes)} |
| Script instances across those assemblies | {count(scenes,'scripts'):,} |
| Script nodes | {count(scenes,'nodes'):,} |
| Localized FIX and level tables | {len(sounds)} |
| Sound script sites matched | {count(sounds,'script_sites'):,} |
| Indexed textures and vignettes | {sum(r.get('entries',0) for r in resources.values()):,} |

The seven game programs cover four Direct3D and three Glide images. The 24 game audio and support libraries include the Pentium III alternatives. Ten more entries cover setup, configuration and the XP compatibility utility. Vendor runtimes and drivers are identified separately. Original bytes, names and duplicates are listed in media/files.jsonl. Recompute with `python3 tools/coverage.py`.

All identified function entries have reconstructed listings, including the supplemental Pentium III light handler at 0x54d8e0. Supplemental entry points can overlap. Uncertain ranges, indirect transfers and inferred types remain in native/analysis-index.json and per-module listings. The initial disassembly can classify a later recovered entry as data. Refer to the dispatch or supplement subdirectory in that case. These are static results. They do not prove that every code path executes or that every script operand's semantics are understood.
"""
(root/'COVERAGE.md').write_text(report)
print(report)
