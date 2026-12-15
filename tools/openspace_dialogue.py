#!/usr/bin/env python3
"""Follow localized dialogue rings, speech records, speaker and answer links to BNM cue IDs."""

import json
import struct
from collections import Counter

from openspace import OUT, ROOT, blocks, ci, relocation, sha, source, u32, write_json


def asset(folder, name, ext):
    return source(folder, name, ext).read_bytes()


def localize(scene, lang, bank_events):
    p3 = scene["language"] is not None
    level = ROOT / scene["aliases"][0]
    fix = ROOT / scene["fix_paths"][0]
    root = lang / "World" / "Levels"
    name = scene["scene"]
    folder = ci(root, name)
    inputs = {}
    chunks = {}
    labels = {}
    links = {}
    events = {}
    unknown = Counter()
    for path in [
        source(fix, "fix", "sna"),
        source(level, name, "sna"),
        source(root, "fix", "lng"),
        source(folder, name, "lng"),
    ]:
        data = path.read_bytes()
        inputs[str(path.relative_to(ROOT))] = sha(data)
        for k, b in blocks(data, p3).items():
            if b.data:
                if k in chunks:
                    raise ValueError((k, path))
                chunks[k] = b
                labels[k] = str(path.relative_to(ROOT))
    for path in [
        source(root, "fix", "rtg"),
        source(folder, name, "rtg"),
        ci(folder, "fixlvl.rtg"),
    ]:
        if not path:
            continue
        raw = path.read_bytes()
        inputs[str(path.relative_to(ROOT))] = sha(raw)
        for k, rel in relocation(raw, p3):
            block = chunks[k]
            for site, mod, index in struct.iter_unpack("<IBB", rel):
                dest = mod << 8 | index
                relpos = site - block.base
                address = u32(block.data, relpos)
                if dest == 0xFFFF:
                    continue
                if dest not in chunks or not 0 <= address - chunks[dest].base < len(
                    chunks[dest].data
                ):
                    unknown[f"{k:04x} to {dest:04x}"] += 1
                else:
                    links[site] = (dest, address)
    for path in [source(root, "fix", "snd"), source(folder, name, "snd")]:
        raw = path.read_bytes()
        inputs[str(path.relative_to(ROOT))] = sha(raw)
        events.update(
            {site: f"{ev:08x}" for ev, site in struct.iter_unpack("<II", raw)}
        )
    dlg = source(folder, name, "dlg")
    raw = dlg.read_bytes()
    inputs[str(dlg.relative_to(ROOT))] = sha(raw)
    a = chunks[0x1500]
    tail = u32(raw, 4)
    start = tail
    members = {}

    def ref(site):
        dest = links.get(site)
        if not dest:
            return None
        k, v = dest
        return f"{k:04x}+{v - chunks[k].base:06x}"

    def label(offset):
        return (
            a.data[offset : offset + 256].split(b"\x00")[0].decode("cp1252", "replace")
        )

    while start and start not in members:
        node = start - a.base
        if not 0 <= node <= len(a.data) - 16:
            raise ValueError((folder, start, node))
        nxt, i, addr, aux = struct.unpack_from("<4I", a.data, node)
        pos = addr - a.base
        if not 0 <= pos < len(a.data):
            raise ValueError((folder, hex(start), hex(addr)))
        entry = dict(id=i, node_offset=node, offset=pos, aux=aux)
        if p3:
            entry["name"] = label(pos + 0x3C)
            speaker = 0x10
            voice = 0x30
            answers = 4
            entry["answer_count"] = u32(a.data, pos)
            entry["next_item"] = ref(addr + 0x18)
        else:
            entry["name"] = label(pos + 0x34C)
            entry["next_name"] = label(pos + 0x44C)
            entry["response"] = label(pos + 0x20)
            speaker = 0x344
            voice = 0x560
            answers = 0x330
            entry["answer_count"] = a.data[pos + 0x320]
            entry["next_item"] = ref(addr + 0x33C)
        entry["speaker"] = ref(addr + speaker)
        entry["answer_refs"] = [
            ref(addr + answers + 4 * j) for j in range(3) if ref(addr + answers + 4 * j)
        ]
        if addr + voice in links:
            k, v = links[addr + voice]
            event = events.get(v + 12)
            entry.update(speech=ref(addr + voice), event=event)
            if event:
                info = bank_events.get(event, {})
                entry.update(
                    filename=info.get("filename"),
                    cue=info.get("lcb_event", {}).get("name")
                    if info.get("lcb_event")
                    else None,
                )
        members[start] = entry
        start = nxt
    if start != tail:
        raise ValueError("Dialogue ring did not close")
    rows = sorted(members.values(), key=lambda e: e["id"])
    if [r["id"] for r in rows] != list(range(len(rows))):
        raise ValueError("nonconsecutive dialogue ids")
    # Preserve every pointer, including response, animation and lip links.
    pointers = {}
    for source_address in sorted(links):
        for k in (0x1200, 0x1300, 0x1400, 0x1401, 0x1500):
            if k in chunks and 0 <= source_address - chunks[k].base < len(
                chunks[k].data
            ):
                pointers[f"{k:04x}+{source_address - chunks[k].base:06x}"] = ref(
                    source_address
                )
                break
    return dict(
        scene_id=scene["canonical"],
        inputs=inputs,
        block_sources={f"{k:04x}": v for k, v in labels.items()},
        items=rows,
        rtg=pointers,
        out_of_range=unknown,
    )


def main():
    report = []
    for scene in json.loads((OUT / "scenes.json").read_text()):
        ed = scene["aliases"][0].split("/")[2]
        for lang in sorted((ROOT / "working-media/discs" / ed / "LangData").iterdir()):
            if not lang.is_dir() or (
                scene["language"] and lang.name != scene["language"]
            ):
                continue
            bank_events = json.loads(
                (OUT / "sound-sites" / ed / lang.name / "events.json").read_text()
            )
            result = localize(scene, lang, bank_events)
            path = (
                OUT / "dialogue" / ed / lang.name / (scene["scene"].lower() + ".json")
            )
            write_json(path, result)
            report.append(
                dict(
                    edition=ed,
                    language=lang.name,
                    scene=scene["scene"],
                    path=str(path.relative_to(OUT)),
                    items=len(result["items"]),
                    speeches=sum("speech" in r for r in result["items"]),
                    events=sum(bool(r.get("event")) for r in result["items"]),
                    out_of_range=result["out_of_range"],
                )
            )
    write_json(OUT / "dialogue.json", report)
    print(
        len(report),
        "level and language pairs",
        *[
            f"{key}={sum(s[key] for s in report)}"
            for key in ("items", "speeches", "events")
        ],
    )
    print(
        "outside associated images",
        sum(sum(s["out_of_range"].values()) for s in report),
    )


if __name__ == "__main__":
    main()
