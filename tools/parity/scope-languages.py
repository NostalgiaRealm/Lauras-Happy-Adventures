"""Verify the naturally entered P3 attic with the two-award test slot."""
import hashlib
import json
from pathlib import Path

root = Path("evidence/parity")
voices = json.loads((root / "content/speech-catalog.json").read_text())["profiles"]
out = {}
for run, profile in [("lensen", "en-GB-p3"), ("lensfr", "fr-p3"), ("lensde", "de-p3")]:
    folder = root / run
    log = (Path("work/parity") / run / "run.jsonl").read_text().splitlines()
    initial = next(d for d in map(json.loads, log) if "locale" in d)
    assert initial["locale"] == profile
    samples = [json.loads(row) for row in (folder / "progress.jsonl").read_text().splitlines()]
    shots = {s["image"]: s for s in samples if "image" in s}
    entry = shots["no-skip.jpg"]
    start = shots["voiceview.jpg"]
    assert entry["scene"] == start["scene"] == "grenier" and entry["mode"] == 9
    assert start["mode"] == 25 and start["position"][2] > 8 and start["remaining"] == 3
    clip = voices[profile]["grenier/mtelescope_fonctionnement#1"]
    calls = [(r["label"], a) for r in map(json.loads, log)
             for a in r.get("audio", []) if a[2] == 4 and int(a[3], 16) == int(clip[2], 16)]
    assert len(calls) == 1 and calls[0][0] <= start["step"]
    view = [s for s in samples if s.get("mode") == 25]
    assert all(v["tick"] == start["tick"] for v in view)
    exitshot = shots["closed.jpg"]
    assert exitshot["mode"] == 9 and exitshot["tick"] > start["tick"]
    images = ["voiceview.jpg"]
    images.extend(["east.jpg", "north.jpg", "west.jpg", "south.jpg"])
    assert all(shots[i]["mode"] == 25 for i in images)
    assert shots["moved.jpg"]["position"][0] > 3
    hashes = {i: hashlib.sha256((folder / i).read_bytes()).hexdigest() for i in images}
    # An opposite pan can restore the exact starting crop. Each movement must change the prior frame.
    assert all(hashes[a] != hashes[b] for a, b in zip(images, images[1:]))
    out[profile] = dict(route=run, checkpoint=initial["checkpoint"], request=calls[0], speechTable=clip,
                        entry=entry["step"], position=start["position"], pausedTick=start["tick"],
                        restored=exitshot["step"], tickAfter=exitshot["tick"], images=hashes)
(root / "integration/scope-languages.json").write_text(json.dumps(out, indent=2) + "\n")
print("Verified", ", ".join(out))
