#!/usr/bin/env python3
"""Catalog each distinct scene assembly, localized memory image from project copies."""

import argparse
import gzip
import re
import struct
from collections import defaultdict
from functools import lru_cache

from openspace import (
    OUT,
    ROOT,
    blocks,
    ci,
    decode_level,
    opcode_tables,
    relocation,
    sha,
    source,
    u32,
    write_json,
)


@lru_cache(maxsize=8192)
def fingerprint(path):
    return sha(path.read_bytes())


def path_key(p):
    return str(p.relative_to(ROOT))


def write_scripts(path, scripts):
    with (
        path.open("wb") as stream,
        gzip.GzipFile(filename="", fileobj=stream, mode="wb", mtime=0) as zipped,
    ):
        for addr, lines in scripts.items():
            zipped.write(("\nScript " + addr + "\n" + "\n".join(lines) + "\n").encode())


def game_scenes(roots):
    groups = {}
    for root in roots:
        for f in sorted(root.rglob("*")):
            if f.name.casefold() != "fix.sna":
                continue
            levels = f.parent
            if "p3" in f.parts:
                levels = root / "p3" / "GameData" / "World" / "Levels"
            for folder in sorted(p for p in levels.iterdir() if p.is_dir()):
                if ci(folder, folder.name + ".sna") is None:
                    continue
                inputs = [f, source(f.parent, "fix", "rtb")]
                inputs += [
                    source(folder, folder.name, ext)
                    for ext in ("sna", "rtb", "rtp", "gpt")
                ]
                extra = ci(folder, "fixlvl.rtb")
                if extra:
                    inputs.append(extra)
                key = sha("\n".join(fingerprint(p) for p in inputs).encode())
                groups.setdefault(key, []).append((folder, f.parent))
    output = []
    for key, folders in groups.items():
        folder, fix_folder = folders[0]
        p3 = "p3" in folder.parts
        dest = OUT / "scenes" / key
        dest.mkdir(exist_ok=True, parents=True)
        try:
            result, scripts = decode_level(folder, opcode_tables(p3), fix_folder)
        except Exception as exc:
            raise RuntimeError(f"Unable to decode {folder} with {fix_folder}") from exc
        if result["scene"].casefold() != folder.name.casefold():
            raise ValueError(f"embedded map {result['scene']!r} in {folder.name!r}")
        result["script_index"] = {s: len(lines) - 1 for s, lines in scripts.items()}
        write_json(dest / "scene.json", result)
        write_scripts(dest / "scripts.txt.gz", scripts)
        output.append(
            dict(
                scene=result["scene"],
                aliases=[path_key(p) for p, f in folders],
                fix_paths=[path_key(f) for p, f in folders],
                language=fix_folder.parents[1].name if p3 else None,
                canonical=key,
                objects=len(result["objects"]),
                actors=len(result["actors"]),
                models=len(result["ai_models"]),
                behaviors=len(result["behaviors"]),
                scripts=len(scripts),
                nodes=sum(result["node_type_counts"].values()),
                unresolved=result["unresolved_relocations"],
                unmapped=result["unmapped_operations"],
            )
        )
    write_json(OUT / "scenes.json", output)
    return len(output)


def text_at(data, pos):
    end = data.find(b"\0", pos, pos + 4096)
    if end == -1 or end - pos < 2:
        return None
    raw = data[pos:end]
    if any(c < 32 and c not in (9, 10, 13) for c in raw):
        return None
    s = raw.decode("cp1252", "replace")
    if "\ufffd" in s or not any(c.isalpha() for c in s):
        return None
    return s


def locale_image(f):
    p3 = "p3" in f.parts
    b = blocks(f.read_bytes(), p3)
    # Every LNG has the section layout of an SNA. Collect strings reached by a
    # declared RTG pointer before examining strings adjacent to opaque records.
    table = source(f.parent, f.stem, "rtg")
    links = {}
    pointers = {}
    dlg = source(f.parent, f.stem, "dlg").read_bytes()
    rtd = source(f.parent, f.stem, "rtd").read_bytes()
    targets = {
        v: (mod << 8 | part)
        for _, body in relocation(rtd, p3)
        for v, mod, part in struct.iter_unpack("<IBB", body)
    }
    unres = defaultdict(int)
    for src, buf in relocation(table.read_bytes(), p3):
        for value, mod, idx in struct.iter_unpack("<IBB", buf):
            dest_key = mod << 8 | idx
            block = b.get(src)
            dest = b.get(dest_key)
            pos = value - (block.base if block else 0)
            if block is None or not 0 <= pos <= len(block.data) - 4:
                unres[f"source {src:04x}"] += 1
                continue
            raw = u32(block.data, pos)
            index = raw - (dest.base if dest else 0)
            if dest is None or not 0 <= index < len(dest.data):
                unres[f"target {dest_key:04x}"] += 1
                continue
            pointers[(src, pos)] = (dest_key, index)
            text = text_at(dest.data, index)
            if text:
                links.setdefault((dest_key, index), []).append(f"{src:04x}+{pos:06x}")
    strings = []
    for key, block in b.items():
        if not block.data:
            continue
        found = {i for k, i in links if k == key}
        # Many menu labels are fixed records, including signed coordinates immediately before
        # the string. Do not lose their beginning through an overly liberal CP1252 byte range.
        for match in re.finditer(rb"[\x20-\x7e\xa0-\xff]{3,}\x00", block.data):
            start = match.start()
            if not any(start <= ptr < match.end() for ptr in found):
                found.add(start)
        for start in sorted(found):
            text = text_at(block.data, start)
            if text and text.strip() and len(set(text)) > 1:
                strings.append(
                    dict(
                        block=f"{key:04x}",
                        offset=start,
                        saved_address=f"{block.base + start:08x}",
                        text=text,
                        rtg_sources=links.get((key, start), []),
                    )
                )
    slots = []
    for i, (value,) in enumerate(struct.iter_unpack("<I", dlg)):
        target_key = targets.get(value)
        block = b.get(target_key)
        item = dict(slot=i, value=f"{value:08x}")
        if block and block.base <= value < block.base + len(block.data):
            index = value - block.base
            item["target"] = f"{target_key:04x}+{index:06x}"
            text_target = pointers.get((target_key, index))
            if text_target and text_target[0] == 0x1300 and target_key == 0x1300:
                data = b[text_target[0]].data
                start = text_target[1]
                end = data.find(b"\0", start)
                if end >= start and all(
                    c >= 32 or c in (9, 10, 13) for c in data[start:end]
                ):
                    item["text"] = data[start:end].decode("cp1252", "replace")
                    item["text_target"] = f"{text_target[0]:04x}+{start:06x}"
        slots.append(item)
    return dict(
        dlg_slots=slots,
        blocks=[
            dict(
                module=k >> 8,
                block=k & 255,
                header_offset=x.header,
                base=f"{x.base:08x}",
                size=len(x.data),
                sha256=sha(x.data),
            )
            for k, x in b.items()
        ],
        strings=strings,
        unresolved_relocations=unres,
    )


def game_locales(roots):
    groups = defaultdict(list)
    for root in roots:
        for p in sorted(root.rglob("*")):
            if p.suffix.lower() != ".lng" or "levels" not in {
                i.casefold() for i in p.parts
            }:
                continue
            rtg = source(p.parent, p.stem, "rtg")
            groups[
                (
                    fingerprint(p),
                    fingerprint(rtg),
                    fingerprint(source(p.parent, p.stem, "dlg")),
                    fingerprint(source(p.parent, p.stem, "rtd")),
                )
            ].append(p)
    output = []
    for (lng, rtg, dlg, rtd), paths in sorted(groups.items()):
        key = sha((lng + rtg + dlg + rtd).encode())
        data = locale_image(paths[0])
        write_json(OUT / "localization" / f"{key}.json", data)
        output.append(
            dict(
                lng_sha256=lng,
                rtg_sha256=rtg,
                dlg_sha256=dlg,
                rtd_sha256=rtd,
                canonical=key,
                aliases=[path_key(p) for p in paths],
                strings=len(data["strings"]),
            )
        )
    write_json(OUT / "localization.json", output)
    return len(output)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("tasks", nargs="*", choices=["scenes", "locales"])
    opts = parser.parse_args()
    roots = [ROOT / "working-media/discs"]
    for task in opts.tasks or ["scenes", "locales"]:
        fn = {
            "scenes": game_scenes,
            "locales": game_locales,
        }[task]
        print(task, fn(roots), flush=True)
