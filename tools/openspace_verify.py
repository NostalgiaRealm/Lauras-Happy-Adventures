#!/usr/bin/env python3
"""Check scene recovery against raw AI storage, independently of actor traversal."""

import gzip
import json
import re
import struct
from collections import Counter, defaultdict

from openspace import OUT, ROOT, blocks, sha, write_json
from openspace_sound_sites import bank, bank_paths

REQUIRED = set(
    [
        "1etage",
        "2etage",
        "3rdfloor",
        "cave",
        "caverne",
        "fin",
        "grenier",
        "intro",
        "jardin",
        "marelle_4",
        "village",
    ]
)


def load(path):
    return json.loads(path.read_text())


def main():
    scenes = load(OUT / "scenes.json")
    totals = Counter()
    profiles = defaultdict(set)
    observed = defaultdict(set)
    recovered = defaultdict(set)
    mismatches = []
    samples = {}
    binary = {}
    script_sets = Counter()
    for entry in scenes:
        folder = OUT / "scenes" / entry["canonical"]
        scene = load(folder / "scene.json")
        interactions = load(folder / "interactions.json")
        edition = entry["aliases"][0].split("/")[2]
        variant = edition + ("/" + entry["language"] if entry["language"] else "")
        stem = entry["scene"].casefold()
        profiles[variant].add(stem)
        for k in ("objects", "actors", "models", "behaviors", "scripts", "nodes"):
            totals[k] += entry[k]
        if entry["unmapped"] or set(entry["unresolved"]) - {"target ffff"}:
            raise ValueError(
                f"Unresolved operations or ordinary relocations in {variant}/{stem}"
            )
        for model in scene["ai_models"].values():
            assert all(x in scene["behaviors"] for x in model["behaviors"])
        for b in scene["behaviors"].values():
            assert all(
                x is None or x in scene["script_index"]
                for x in b["scripts"] + [b["schedule"]]
            )
        data = {}
        for filename, digest in scene["inputs"].items():
            f = ROOT / filename
            buf = f.read_bytes()
            if sha(buf) != digest:
                raise ValueError(f"changed input {f}")
            if f.suffix.lower() != ".sna":
                continue
            key = 0x1100 if f.stem.lower() == "fix" else 0x1101
            block = blocks(buf, edition == "p3")[key]
            data[key] = block, digest
            binary[digest] = filename
            if digest not in observed:
                observed[digest] = {
                    m.start()
                    for m in re.finditer(rb"\x00{7}\x08", block.data)
                    if m.start() % 4 == 0
                }
        cur = None
        counts = Counter()
        with gzip.open(folder / "scripts.txt.gz", "rt") as stream:
            for line in stream:
                if not line.strip():
                    continue
                if line.startswith("Script "):
                    assert cur is None
                    cur = line.split()[1]
                    remaining = scene["script_index"][cur]
                    pos = int(cur.split("+")[1].split("@")[0], 16)
                    counts["scripts"] += 1
                    continue
                addr, kind, *args = line.split(maxsplit=5)
                addr_key, addr_offset = addr.split(":")[1].split("+")
                offset, va = map(lambda x: int(x, 16), addr_offset.split("@"))
                key = int(addr_key, 16)
                block, digest = data[key]
                assert cur and pos == offset and block.base + pos == va
                val = block.data[offset : offset + 8]
                if kind == "END":
                    assert (
                        args[0].strip() == val.hex() and remaining == 0 and val[6] == 0
                    )
                    recovered[digest].add(offset)
                    script_sets[val.hex()] += 1
                    cur = None
                else:
                    value, padding, depth, _ = args
                    expect = struct.pack(
                        "<IHBB",
                        int(value, 16),
                        int(padding, 16),
                        int(depth),
                        int(kind, 16),
                    )
                    if val != expect:
                        raise ValueError(f"{variant} {stem} {addr}: node bytes differ")
                    counts["nodes"] += 1
                    remaining -= 1
                pos += 8
        assert cur is None and all(counts[k] == entry[k] for k in ("scripts", "nodes"))
        if stem == "intro":
            sample = next(r for r in interactions if r.get("button") == "Button_Skip")
            block = data[0x1101][0]
            p = int(sample["script"].split("+")[1].split("@")[0], 16)
            assert block.data[p + 14 : p + 16] == bytes([2, 1])
            assert struct.unpack_from("<I", block.data, p + 8)[0] == 10
            assert sample["binding"] == 0x394 and block.data[p + 22 : p + 24] == bytes(
                [3, 14]
            )
            samples[variant] = dict(
                assembly=entry["canonical"],
                instruction=sample,
                skip_branch=[
                    r
                    for r in interactions
                    if r["script"] == sample["script"] and "call" in r
                ],
                source_node_bytes=block.data[p : p + 48].hex(),
            )
    for digest, locations in observed.items():
        missing = locations - recovered[digest]
        if missing:
            mismatches.append(
                dict(path=binary[digest], count=len(missing), offsets=sorted(missing))
            )
    assert all(v == REQUIRED for v in profiles.values()) and len(profiles) == 8
    sounds = load(OUT / "sound-sites.json")
    assert all(
        not e["missing_bank_events"] and not e["unmatched_script_sites"] for e in sounds
    )
    dialogues = load(OUT / "dialogue.json")
    assert len(dialogues) == 143 and all(not row["out_of_range"] for row in dialogues)
    overlay_conflicts = []
    index = bank_paths()
    for (ed, language), banks in index.items():
        if language is None:
            continue
        common = index[(ed, None)]
        lcb = load(
            OUT.parent
            / "audio/scripts"
            / (load(OUT.parent / "audio/scripts.json")[ed] + ".json")
        )
        expected = Counter(int(e[:4], 16) for e in lcb["event_ids"])
        for num in sorted(banks.keys() & common.keys()):
            common_count = len(bank(common[num]["sha256"])["event_records"])
            overlay_count = len(bank(banks[num]["sha256"])["event_records"])
            assert expected[num] == common_count and common_count != overlay_count
            overlay_conflicts.append(
                dict(
                    edition=ed,
                    language=language,
                    bank=num,
                    common_events=common_count,
                    overlay_events=overlay_count,
                    expected=expected[num],
                )
            )
    coverage = dict(
        assemblies=len(scenes),
        profiles={k: sorted(v) for k, v in profiles.items()},
        totals_with_shared_fix=totals,
        raw_end_patterns=script_sets,
        distinct_sna_files=len(observed),
        observed_end_offsets=sum(map(len, observed.values())),
        recovered_end_offsets=sum(map(len, recovered.values())),
        unused_end_candidates=mismatches,
        localized_images=len(load(OUT / "localization.json")),
        sound_tables=len(sounds),
        sound_writes=sum(e["records"] for e in sounds),
        script_sound_sites=sum(e["script_sites"] for e in sounds),
        bank_conflicts=overlay_conflicts,
        dialogue_fields={
            k: sum(r[k] for r in dialogues) for k in ("items", "speeches", "events")
        },
        intro_samples=samples,
    )
    write_json(OUT / "verification.json", coverage)
    print(
        {
            k: v
            for k, v in coverage.items()
            if k not in ("profiles", "intro_samples", "unused_end_candidates")
        }
    )
    print("unused end candidates", sum(v["count"] for v in mismatches))


if __name__ == "__main__":
    main()
