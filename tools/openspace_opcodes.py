#!/usr/bin/env python3
"""Read Laura's embedded AI names and execution targets from the accessible game PEs."""

import json
import struct

from openspace import OUT, ROOT, sha, write_json

P3 = "17694723f0a42e7afdd84ed566506ef7392a36ec11c9178b9dcd3ea5e65d135d"
PRIMARY = "378090637a5d5c1c51404b9be37105b2b47d290765474803cc8001f25d09e21a"
# EFG D3D table anchors and references to their bases in executable code.
TABLES = {
    "conditionTable": ("Cond_And", "Cond_Or", 0x5C0250, 123, 56, (44,), 0x5092EB),
    "operatorTable": (
        "Operator_Plus",
        "Operator_Minus",
        0x5C1EF8,
        28,
        32,
        (28,),
        0x50947E,
    ),
    "functionTable": (
        "Func_GetPersoAbsolutePosition",
        "Func_GetAngleAroundZToPerso",
        0x5C2278,
        201,
        56,
        (44,),
        0x509555,
    ),
    "procedureTable": (
        "Proc_PlayerIsDead",
        "Proc_ChangeInitPosition",
        0x5C4E70,
        376,
        56,
        (44,),
        0x5095EB,
    ),
    "metaActionTable": (
        "Action_IncrementalTurn2",
        "Action_IncrementalTurn",
        0x5CA200,
        60,
        56,
        (40, 44),
        0x50972B,
    ),
    "keywordTable": ("If", "Then", 0x5CA0B0, 12, 28, (16,), 0x5096B5),
    "fieldTable": ("Position", "Orientation", 0x5C1D38, 12, 32, (24, 28), 0x5093DE),
    "dsgVarTypeTable": ("Boolean", "_128To127", 0x5BFD90, 26, 36, (28, 32), 0x506D0F),
}


def catalog():
    sources = {}
    for p in sorted((ROOT / "working-media/discs").rglob("*")):
        if p.name.lower() == "laura.exe" and p.parent.parent.name.lower() == "exe":
            sources.setdefault(sha(p.read_bytes()), []).append(p)
    output = {}
    names = {}
    for digest, paths in sources.items():
        path = paths[0]
        data = path.read_bytes()
        if data[:2] != b"MZ":
            continue
        pe = struct.unpack_from("<I", data, 0x3C)[0]
        if data[pe : pe + 4] != b"PE\0\0":
            continue
        n = struct.unpack_from("<H", data, pe + 6)[0]
        opt_len = struct.unpack_from("<H", data, pe + 20)[0]
        imagebase = struct.unpack_from("<I", data, pe + 52)[0]
        sections = []
        for i in range(n):
            pos = pe + 24 + opt_len + i * 40
            vsize, rva, length, filepos = struct.unpack_from("<4I", data, pos + 8)
            flags = struct.unpack_from("<I", data, pos + 36)[0]
            sections.append((filepos, length, imagebase + rva, vsize, flags))
        image = {}
        for name, (
            first,
            second,
            expected,
            count,
            stride,
            handler_offsets,
            evidence,
        ) in TABLES.items():
            if digest == P3:
                count = {
                    "conditionTable": 128,
                    "functionTable": 215,
                    "procedureTable": 394,
                    "metaActionTable": 70,
                }.get(name, count)
                if name in ("procedureTable", "metaActionTable"):
                    stride = 60
            first = first.encode() + b"\0"
            second = second.encode() + b"\0"
            hits = []
            start = 0
            while (ix := data.find(first, start)) != -1:
                if data[ix + stride : ix + stride + len(second)] == second:
                    hits.append(ix)
                start = ix + len(first)
            if not hits:
                continue
            if len(hits) != 1:
                raise ValueError(f"{path}: duplicate {name} pattern")
            pos = hits[0]
            sec = next(
                s
                for s in sections
                if s[0] <= pos and pos + count * stride <= s[0] + s[1]
            )
            base = sec[2] + pos - sec[0]
            if digest == PRIMARY and base != expected:
                raise ValueError(
                    f"{name} address disagrees with exported lookup function"
                )
            refs = []
            for start, length, va, _, flags in sections:
                if flags & 0x20000000:
                    index = start
                    while (
                        index := data.find(
                            struct.pack("<I", base), index, start + length
                        )
                    ) != -1:
                        refs.append(f"{va + index - start:08x}")
                        index += 1
            if not refs:
                raise ValueError(f"{name} has no code references in {path}")
            entries = []
            for idx in range(count):
                off = pos + idx * stride
                label = data[off : off + stride].split(b"\0", 1)[0].decode("ascii")
                if not label or not label.isprintable():
                    raise ValueError(f"{name} malformed in {path} index {idx}")
                handlers = [
                    struct.unpack_from("<I", data, off + i)[0] for i in handler_offsets
                ]
                for h in handlers:
                    if h and not any(
                        s[2] <= h < s[2] + s[3] and s[4] & 0x20000000 for s in sections
                    ):
                        raise ValueError(
                            f"non-code function pointer {h:08x} in {name}, {label}"
                        )
                entries.append(
                    dict(
                        id=idx,
                        name=label,
                        va=f"{base + idx * stride:08x}",
                        file_offset=off,
                        handlers=[f"{h:08x}" if h else None for h in handlers],
                    )
                )
            image[name] = dict(
                base=f"{base:08x}",
                stride=stride,
                offsets=handler_offsets,
                native_lookup_refs=refs,
                entries=entries,
                primary_lookup_va=f"{evidence:08x}" if digest != P3 else None,
            )
        if image and len(image) != len(TABLES):
            raise ValueError(f"{path}: incomplete name table set: {list(image)}")
        if image:
            n = {k: [e["name"] for e in v["entries"]] for k, v in image.items()}
            key = sha(json.dumps(n, sort_keys=True).encode())
            names[key] = n
        else:
            key = None
        output[digest] = dict(
            path=str(path.relative_to(ROOT)),
            aliases=[str(p.relative_to(ROOT)) for p in paths],
            name_set=key,
            tables=image,
        )
    if len(names) != 2 or any(
        not v["tables"] or (dig != P3 and v["name_set"] != output[PRIMARY]["name_set"])
        for dig, v in output.items()
    ):
        raise ValueError("unrecognized engine profile")
    return dict(
        primary_module=PRIMARY,
        p3_module=P3,
        modules=output,
        names=names[output[PRIMARY]["name_set"]],
        p3_names=names[output[P3]["name_set"]],
    )


if __name__ == "__main__":
    report = catalog()
    write_json(OUT / "native-opcodes.json", report)
    for digest, r in report["modules"].items():
        print(digest[:12], r["name_set"])
