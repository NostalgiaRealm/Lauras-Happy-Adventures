"""Pack, hash and verify the completed local Ghidra projects, one archive per PE."""
import hashlib
import json
from concurrent.futures import ThreadPoolExecutor
import zipfile

from analyze import NATIVE, ROOT, discover

DB = ROOT / "analysis-databases/native"
OUT = NATIVE / "projects"
MAX_FILE = 64 * 1024 * 1024


def digest(data):
    return hashlib.sha256(data).hexdigest()


def pack(key):
    if (DB / f"{key}.lock").exists():
        raise RuntimeError(f"Close the project first: {key}")
    folder = DB / f"{key}.rep"
    items = [DB / f"{key}.gpr"]
    for p in sorted(folder.rglob("*")):
        if p.is_file() and not p.name.endswith(".bak"):
            # Only headless program data and the empty project indexes.
            rel = p.relative_to(folder).as_posix()
            if rel not in ("project.prp", "user/~index.dat", "versioned/~index.dat") and not rel.startswith("idata/"):
                raise ValueError(f"Unexpected project file: {rel}")
            items.append(p)
    assert any(p.name.endswith(".gbf") for p in items)
    archive = OUT / f"{key}.zip"
    files = []
    with zipfile.ZipFile(archive, "w") as store:
        for p in items:
            data = p.read_bytes()
            name = p.relative_to(DB).as_posix()
            zinfo = zipfile.ZipInfo(name)
            zinfo.external_attr = 0o100644 << 16
            store.writestr(zinfo, data, compress_type=zipfile.ZIP_DEFLATED, compresslevel=6)
            files.append(dict(path=name, bytes=len(data), sha256=digest(data)))
    with zipfile.ZipFile(archive) as store:
        assert store.namelist() == [f["path"] for f in files]
        for f in files:
            assert digest(store.read(f["path"])) == f["sha256"]
    assert archive.stat().st_size <= MAX_FILE, f"split oversized archive {archive}"
    return dict(binary_sha256=key, archive=archive.name, bytes=archive.stat().st_size,
                sha256=digest(archive.read_bytes()), files=files)


def main():
    OUT.mkdir(exist_ok=True, parents=True)
    with ThreadPoolExecutor(max_workers=4) as pool:
        rows = list(pool.map(pack, sorted(discover())))
    (OUT / "index.json").write_text(json.dumps(rows, indent=2) + "\n")
    print(len(rows), "projects, largest zip", max(r["bytes"] for r in rows), "bytes")


if __name__ == "__main__":
    main()
