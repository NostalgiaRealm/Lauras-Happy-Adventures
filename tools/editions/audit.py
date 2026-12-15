"""Audit localized overlays and compare compressed speech, independent of bank numbers."""
from collections import Counter
import hashlib
import json
from pathlib import Path
import re
import struct
import argparse
import sys
import subprocess

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools"))
DISCS = ROOT / "working-media/discs"
SAMPLE = ROOT / "work/editions-audio"


def sha(data):
    return hashlib.sha256(data).hexdigest()


def tracks(bank):
    data = bank.read_bytes()
    version, start, events, resources, count, mpu = struct.unpack_from("<6I", data)
    if version != 0 or start != 44 or resources != start + 32 * events:
        raise ValueError(f"{bank} unknown bank version")
    for idx in range(count):
        rec = resources + 92 * idx
        rid, kind, present, size, offset = struct.unpack_from("<5I", data, rec)
        stream = struct.unpack_from("<I", data, rec + 44)[0] & 1
        codec = struct.unpack_from("<I", data, rec + 68)[0]
        if kind != 1 or codec != 2 or not present:
            continue
        fname = data[rec+72:rec+92].split(b"\0")[0].decode("cp1252")
        if stream and bank.name.lower() != fname.lower():
            raise ValueError(f"{bank} unexpected external {fname}")
        pos = offset if stream else mpu + offset
        if pos + size > len(data):
            raise ValueError(f"{bank} out of range {idx}")
        yield {"id": f"{rid:08x}", "bank": bank.name, "index": idx + 1,
               "name": fname, "offset": pos, "bytes": size, "sha256": sha(data[pos:pos+size])}


def audit(vgmstream=None):
    outputs = {}
    audio = {}
    for folder in sorted(DISCS.glob("*/LangData/*/World")):
        disc, _, lang, _ = folder.relative_to(DISCS).parts
        name = f"{disc}/{lang}"
        fix = (folder/"Levels/fix.lng").read_bytes()
        plain = fix
        if disc == "p3":
            from openspace import blocks
            plain = b"".join(b.data for b in blocks(fix, p3=True).values())
        menu = re.findall(rb'[\x20-\x7e\xa0-\xff]{4,}', plain[plain.index(b"CNothing"):])
        memory = (DISCS / disc / "GameData/World/Sound" / lang if disc == "p3"
                  else next(p for p in folder.iterdir() if p.name.lower() == "sound_memory"))
        banks = sorted(p for p in memory.iterdir() if p.suffix.lower() == ".bnm")
        streams = [t for bank in banks for t in tracks(bank)]
        audio[name] = Counter(t["sha256"] for t in streams)
        samples = [t for t in streams if t["id"] == "002700e9"]
        if len(samples) != 1:
            raise ValueError(f"Expected first intro line for {name}, got {samples}")
        sample = samples[0]
        if vgmstream:
            SAMPLE.mkdir(exist_ok=True, parents=True)
            for i in [1, 2, 10]:
                subprocess.run([vgmstream, "-s", str(i), "-o", str(SAMPLE/f"{disc}-{lang}-{i}.wav"),
                                str(memory/sample["bank"])], check=True, stdout=subprocess.DEVNULL)
        outputs[name] = {
            "fix_lng_sha256": sha(fix), "menu_sample": [w.decode("cp1252") for w in menu[11:14]],
            "localized_bnm_count": len(banks), "codec2_record_count": len(streams),
            "intro": sample
        }
    for name in outputs:
        outputs[name]["matching_codec2_records"] = {
            other: sum((audio[name] & audio[other]).values()) for other in outputs if name != other
        }
    return outputs


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--vgmstream", help="Path to vgmstream-cli to decode speech samples locally")
    args = parser.parse_args()
    print(json.dumps(audit(args.vgmstream), ensure_ascii=False, indent=2))
