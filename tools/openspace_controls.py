#!/usr/bin/env python3
"""Recover the actual entry-action programs, button use sites and authored transition calls."""

import gzip
import json
import re
import struct
from collections import defaultdict

from openspace import OUT, ROOT, blocks, sha, source, u32, write_json

# Each expression is serialized in prefix order, followed by its fixed-size
# arguments, or the sequence count then exactly that many child expressions.
OPS = {
    1: ("and", "ee"),
    2: ("or", "ee"),
    4: ("keyDownEdge", "k"),
    6: ("keyHeld", "k"),
    7: ("keyReleased", "k"),
    8: ("actionDownEdge", "a"),
    10: ("actionHeld", "a"),
    11: ("actionReleased", "a"),
    14: ("padHeld", "ii"),
    16: ("axisRange", "iiii"),
    24: ("padOrJoyDownEdge", "ii"),
    26: ("padOrJoyHeld", "ii"),
    33: ("sequence", "s"),
    34: ("sequenceKey", "k"),
    35: ("endKey", "k"),
}


def controls(fix):
    p = source(fix, "fix", "sna")
    gpt = source(fix, "fix", "gpt")
    raw = gpt.read_bytes()
    b = blocks(p.read_bytes(), "p3" in p.parts)[0x0700]
    offset = 0x68
    records = {}
    while 0 < u32(b.data, offset) < 100 and b.base <= u32(
        b.data, offset + 4
    ) < b.base + len(b.data):
        count, words, name, display = struct.unpack_from("<4I", b.data, offset)

        def label(address):
            if not address:
                return None
            return b.data[address - b.base :].split(b"\0")[0].decode("cp1252")

        values = list(
            struct.iter_unpack(
                "<II", b.data[words - b.base : words - b.base + count * 8]
            )
        )
        records[offset] = dict(
            offset=offset,
            name=label(name),
            display=label(display),
            saved=f"{b.base + offset:08x}",
            key_words_offset=words - b.base,
            program=values,
            gpt_sites=[
                i for i in range(0, len(raw), 4) if u32(raw, i) == b.base + offset
            ],
        )
        offset += 28
    for row in records.values():
        it = iter(row["program"])

        def parse():
            word, _ = next(it)
            assert word >> 8 == 0xF0
            name, fmt = OPS[word & 255]
            args = []
            for kind in fmt:
                if kind == "e":
                    args.append(parse())
                    continue
                value, _ = next(it)
                if kind == "s":
                    args.extend(parse() for _ in range(value))
                elif kind == "k":
                    args.append(f"DIK_{value:02x}")
                elif kind == "a":
                    args.append(records[value - b.base]["name"])
                else:
                    args.append(value - 65536 if 32768 <= value < 65536 else value)
            return name + "(" + ", ".join(map(str, args)) + ")"

        row["expression"] = parse()
        assert next(it, None) is None
    return dict(
        source=str(p.relative_to(ROOT)),
        sha256=sha(p.read_bytes()),
        gpt_sha256=sha(raw),
        block="0700",
        base=f"{b.base:08x}",
        records=list(records.values()),
    )


def main():
    report = {}
    for s in json.loads((OUT / "scenes.json").read_text()):
        fix = ROOT / s["fix_paths"][0]
        key = fix.relative_to(ROOT).parts[2] + (
            "/" + s["language"] if s["language"] else ""
        )
        if key not in report:
            report[key] = controls(fix)
        buttons = {r["offset"]: r["name"] for r in report[key]["records"]}
        folder = OUT / "scenes" / s["canonical"]
        scene = json.loads((folder / "scene.json").read_text())
        labels = defaultdict(list)
        for bh in scene["behaviors"].values():
            for ptr in bh["scripts"] + [bh["schedule"]]:
                if ptr:
                    labels[ptr].append(bh["label"])
        rows = []
        with gzip.open(folder / "scripts.txt.gz", "rt") as f:
            lines = f.read().splitlines()
        for i, line in enumerate(lines):
            if line.startswith("Script "):
                script = line.split()[1]
                continue
            if not line or " END " in line:
                continue
            site, kind, value, pad, depth, label = line.split(None, 5)
            if kind == "0e":
                offset = int(re.search(r"0700\+([0-9a-f]+)", label)[1], 16)
                rows.append(
                    dict(
                        site=site,
                        script=script,
                        behaviors=labels[script],
                        button=buttons[offset],
                        binding=offset,
                    )
                )
            if label in (
                "Proc_ChangeMap",
                "Proc_ChangeMapAtPosition",
                "Proc_RunDialog",
                "Proc_ActivateCreditsMotorMode",
            ):
                args = []
                for node in lines[i + 1 : i + 9]:
                    if not node or " END " in node:
                        break
                    child = node.split(None, 5)
                    if int(child[4]) <= int(depth):
                        break
                    args.append(child[5])
                rows.append(
                    dict(
                        site=site,
                        script=script,
                        behaviors=labels[script],
                        call=label,
                        args=args,
                    )
                )
        write_json(folder / "interactions.json", rows)
    write_json(OUT / "controls.json", report)
    for k, item in report.items():
        print(k, len(item["records"]), "actions")


if __name__ == "__main__":
    main()
