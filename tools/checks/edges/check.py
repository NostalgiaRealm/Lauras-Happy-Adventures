"""Measure full-frame RGB changes in the two renders of each guest frame."""
import hashlib
import json
from pathlib import Path
import shutil
import numpy as np
from PIL import Image

root = Path("work/edge-check")
output = root / "report"
output.mkdir(exist_ok=True)
families = {"uk": "efg", "enUS": "esus", "dutch": "nlit", "purple": "p3", "tree": "p3"}
sizes = {"wide": (1600, 720), "extra": (1920, 600), "standard": (640, 480)}


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def black_run(image):
    # Exclude only the outer two rows/columns of the GLI raster for this
    # run-length statistic. The RGB comparison uses the entire image.
    mask = np.all(image[2:-2, 2:-2] == 0, axis=-1)
    steps = np.diff(np.pad(mask.astype(np.int8), ((0, 0), (1, 1))), axis=1)
    runs = np.where(steps == -1)[1] - np.where(steps == 1)[1]
    return int(runs.max(initial=0))


def measure(tag, case):
    label = tag + case
    folder = root / tag
    info = json.loads((folder / (label + ".json")).read_text())
    assert info["family"] == families[tag], label
    assert info["scene"]["s"] == ("village" if tag == "tree" else "3rdfloor"), label
    assert info["scene"]["k"] == 9, label
    assert info["glErrors"] == [0, 0], label
    assert info["draws"][0] == info["draws"][1] > 20, label
    files = [folder / f"{label}-{suffix}.png" for suffix in ("before", "after")]
    before, after = [np.asarray(Image.open(p).convert("RGB"), dtype=np.int16) for p in files]
    w, h = sizes.get(case, (640, 480))
    assert before.shape == after.shape == (h, w, 3), label
    changed = (before != after).any(axis=2)
    black = before.max(axis=2) == 0
    red, green, blue = before.transpose(2, 0, 1)
    sky = (blue > 200) & (red < 110) & (green < 200) & (blue > red + 95)
    other = changed & ~(black | sky)
    max_delta = int(np.abs(before[other] - after[other]).max(initial=0))
    n = int(changed.sum())
    black_before, black_after = black_run(before), black_run(after)
    if case in ("standard", "control") or tag == "dutch":
        assert n == 0, (label, n)
    elif tag == "tree":
        assert (changed & black).sum() > 4000 and (changed & sky).sum() > 2000, label
        assert other.sum() < 100 and max_delta <= 3, (label, other.sum(), max_delta)
        assert black_after < black_before, label
    else:
        assert n > 10000 and int((changed & black).sum()) == n, (label, n)
        assert black_after < black_before, label
    examples = []
    if label in ("ukwide", "treeangle", "treepath", "purplewide"):
        for path in files:
            shutil.copyfile(path, output / path.name)
            examples.append(path.name)
    print(label, "changed", n, "other", int(other.sum()), max_delta, "black run", black_before, black_after)
    return dict(case=label, **info, changed=n, previousBlack=int((changed & black).sum()),
                previousBlue=int((changed & sky).sum()), remainingChanged=int(other.sum()),
                remainingMaxChannelDelta=max_delta, longestInteriorBlackRun=[black_before, black_after],
                sha256=[digest(f) for f in files], examples=examples)


checks = [measure(tag, case) for tag in families for case in (
    ("angle", "wide", "path", "control") if tag == "tree" else ("wide", "standard", "extra"))]
report = {
    "method": "Two WebGL renderers, one live guest frame. Before omits the scene metadata needed by sceneEdges.",
    "scope": "Disposable profiles. Normal keyboard to crib. P3 village via native map loader and two test-only actor placements.",
    "order": ["before", "after"],
    "source": {f: digest(Path("source/render") / f) for f in ("edges.js", "d3d.js")},
    "pairs": checks,
}
(output / "results.json").write_text(json.dumps(report, indent=2) + "\n")
