"""Index BNM memory and streamed banks by exact original path and content identity."""

import argparse
import json
import struct
from collections import Counter
from pathlib import Path

from openspace import ROOT, sha, write_json

MEDIA = ROOT / "original-game-decompiled/media"
OUT = ROOT / "original-game-decompiled/audio"


def bank_entries(data):
    version, event_offset, event_count, sounds_offset, sounds_count = (
        struct.unpack_from("<5I", data)
    )
    if (
        version != 0
        or event_offset != 44
        or event_offset + event_count * 32 != sounds_offset
    ):
        raise ValueError(f"Unsupported BNM header {data[:20].hex()}")
    if sounds_offset + 92 * sounds_count > len(data):
        raise ValueError("BNM resource table extends past EOF")
    events = []
    sounds = []
    for i in range(event_count):
        at = event_offset + 32 * i
        events.append({"at": at, "words": list(struct.unpack_from("<8I", data, at))})
    for i in range(sounds_count):
        at = sounds_offset + 92 * i
        rid, kind, in_memory, size, offset = struct.unpack_from("<5I", data, at)
        row = {
            "at": at,
            "id": f"{rid:08x}",
            "type": kind,
            "words": list(struct.unpack_from("<23I", data, at)),
        }
        if kind != 1 and size:
            sub = struct.unpack_from("<I", data, 20)[0]
            table_base = sounds_offset + 92 * sounds_count
            if table_base + offset + size <= sub:
                row.update(
                    secondary_offset=table_base + offset,
                    secondary_hex=data[
                        table_base + offset : table_base + offset + size
                    ].hex(),
                )
                stride = {8: 2, 10: 3, 11: 6}[kind]
                row["entries"] = [
                    dict(resource=f"{words[0]:08x}", words=words)
                    for words in struct.iter_unpack(
                        f"<{stride}I", bytes.fromhex(row["secondary_hex"])
                    )
                ]
            if "secondary_hex" not in row:
                raise ValueError(f"Unsupported resource table at {at:#x}")
        if kind == 1:
            filename = data[at + 72 : at + 92].split(b"\0", 1)[0].decode("cp1252")
            rate, bits, channels, codec = struct.unpack_from("<IHHI", data, at + 60)
            streamed, looped, extent = struct.unpack_from("<III", data, at + 44)
            row.update(
                filename=filename,
                sample_rate=rate,
                bits=bits,
                channels=channels,
                codec=codec,
                loop=bool(looped & 1),
                stream_size=size,
                external=bool(streamed & 1 or not in_memory),
                stored_offset=offset,
                stored_extent=extent,
            )
            if not row["external"]:
                base_slot = {1: 28, 2: 20, 4: 32}.get(codec)
                if base_slot is not None:
                    start = struct.unpack_from("<I", data, base_slot)[0] + offset
                    if start + size <= len(data):
                        row["file_offset"] = start
                    else:
                        row["range_error"] = [start, size, len(data)]
            else:
                row["stream_offset"] = offset
            if "file_offset" in row:
                start = row["file_offset"]
                row["payload_sha256"] = sha(data[start : start + size])
        sounds.append(row)
    return {
        "version": version,
        "header": list(struct.unpack_from("<11I", data)),
        "event_records": events,
        "resource_records": sounds,
    }


def sound_scripts(records):
    # Parse the retail text sound script by line with source offsets and keep
    # every call under its enclosing named block. Lookups use the ID lists.
    summary = {}
    for rec in records:
        if not rec["original_path"].lower().endswith(".lcb"):
            continue
        data = (MEDIA / rec["object"]).read_bytes()
        table = {
            "source": rec["original_path"],
            "sha256": rec["sha256"],
            "sections": {},
            "event_ids": {},
            "resource_ids": {},
        }
        ptr = 0
        section = "global"
        for raw in data.splitlines(keepends=True):
            offset = ptr
            ptr += len(raw)
            line = raw.decode("cp1252").split(";", 1)[0].strip()
            if not line:
                continue
            if line == "}":
                section = "global"
                continue
            if line.startswith("{"):
                section = line[1:]
                continue
            name, sep, args = line.partition("(")
            if not sep or not args.endswith(")"):
                raise ValueError((rec["tree_id"], offset, line))
            args = args[:-1].split(",")
            table["sections"].setdefault(section, []).append([offset, name, *args])
            if name in ("SetResource", "SetEvent"):
                event_name, bank, index = args
                table["event_ids" if name == "SetEvent" else "resource_ids"][
                    f"{int(bank):04x}{int(index):04x}"
                ] = {"name": event_name, "offset": offset}
        write_json(OUT / "scripts" / (rec["sha256"] + ".json"), table)
        summary[rec["tree_id"]] = rec["sha256"]
    write_json(OUT / "scripts.json", summary)


def main():
    records = [json.loads(line) for line in (MEDIA / "files.jsonl").open()]
    lookup = {(r["tree_id"], r["original_path"].casefold()): r for r in records}
    unique = {}
    aliases = []
    sound_scripts(records)
    for record in records:
        name = record["original_path"].casefold()
        if not name.endswith(".bnm"):
            continue
        key = record["sha256"]
        if key not in unique:
            unique[key] = bank_entries((MEDIA / record["object"]).read_bytes())
        alias = {
            "tree_id": record["tree_id"],
            "edition": record["tree_id"],
            "path": record["original_path"],
            "sha256": key,
            "external_file_refs": {},
        }
        data = (MEDIA / record["object"]).read_bytes()
        for e in unique[key].get("resource_records", []):
            if not e.get("external"):
                continue
            wanted = (
                Path(name).parent / e["filename"].replace("\\", "/").lower()
            ).as_posix()
            target = lookup.get((record["tree_id"], wanted))
            alias["external_file_refs"][str(e["at"])] = (
                target["sha256"] if target else None
            )
            if target:
                stream = (
                    data
                    if target == record
                    else (MEDIA / target["object"]).read_bytes()
                )
                start = e["stream_offset"]
                body = stream[start : start + e["stream_size"]]
                if len(body) != e["stream_size"]:
                    raise ValueError(f"Bad stream length in {name}")
                e["payload_sha256"] = sha(body)
        aliases.append(alias)
    for k, item in unique.items():
        write_json(OUT / "banks" / f"{k}.json", item)
    with (OUT / "bank-paths.jsonl").open("w") as f:
        for item in aliases:
            f.write(json.dumps(item) + "\n")
    print(
        len(aliases),
        "bank paths,",
        len(unique),
        "distinct banks,",
        sum("error" in b for b in unique.values()),
        "header errors",
    )
    print(
        Counter(
            r["type"] for b in unique.values() for r in b.get("resource_records", [])
        )
    )
    print(
        "Missing streams:",
        sum(v is None for a in aliases for v in a["external_file_refs"].values()),
    )
    print(
        "Missing sample offsets:",
        sum(
            1
            for b in unique.values()
            for r in b.get("resource_records", [])
            if r["type"] == 1 and "payload_sha256" not in r
        ),
    )


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--bank", type=Path, help="inspect one original .bnm file")
    parser.add_argument("--out", type=Path, help="save the decoded index as JSON")
    args = parser.parse_args()
    if args.bank:
        data = args.bank.read_bytes()
        result = bank_entries(data)
        if args.out:
            write_json(args.out, result)
        print(f"{args.bank.name} SHA-256 {sha(data)}")
        print(
            f"{len(result['event_records'])} events, {len(result['resource_records'])} resources"
        )
        for record in result["resource_records"]:
            print(record["id"], record["type"], record.get("filename", ""))
    elif args.out:
        parser.error("--out requires --bank")
    else:
        main()
