#!/usr/bin/env python3
"""Decompile distinct game images, identified from the unpacked media by filename and SHA-256."""

import argparse
import concurrent.futures
import fcntl
import hashlib
import os
import shutil
import subprocess
from pathlib import Path

ROOT = Path(os.environ.get("LAURA_ROOT", Path(__file__).resolve().parents[2])).resolve()
NATIVE = ROOT / "original-game-decompiled/native"
SCRIPTS = Path(__file__).resolve().parent / "ghidra"
# Ghidra rejects commas in project paths. Use the existing process-local
# alias for this directory in the JVM only, preserving the real project path.
assert Path.cwd() == ROOT, "run from the project directory"
DB = Path("/proc/self/cwd/analysis-databases/native") if "," in str(ROOT) else ROOT / "analysis-databases/native"
LOCAL = os.environ.get("GHIDRA_HEADLESS") or shutil.which("ghidra-headless") or shutil.which("analyzeHeadless")
def media_files():
    for tree in ("discs", "images/notes"):
        for path in sorted((ROOT / "working-media" / tree).rglob("*")):
            if path.is_file():
                yield path


def discover():
    grouped = {}
    for path in media_files():
        if path.name.casefold() not in {
            "laura.exe", "apmmxbvr.dll", "mpgmxbvr.dll", "wavmwbvr.dll",
            "wavx2bvr.dll", "wavd3bvr.dll", "mnusndmw.dll","mnusndpw.dll","snddbgv.dll", "ubiconfig.exe", "vidselect.exe", "setupubi.exe", "setup.exe", "fixroseeuro2.exe",
        }:
            continue
        if set(x.lower() for x in path.parts).intersection({"drivers", "directx","3dfx"}):
            continue
        with path.open('rb') as exe:
            exe.seek(60)
            exe.seek(int.from_bytes(exe.read(4),"little"))
            if exe.read(4) != b"PE\0\0":
                continue
        key = hashlib.sha256(path.read_bytes()).hexdigest()
        grouped.setdefault(key, []).append(path)
    return grouped


def analyze(pair, launcher, threads):
    key, paths = pair
    path = paths[0]
    out = NATIVE / "modules" / key
    out.mkdir(parents=True, exist_ok=True)
    DB.mkdir(parents=True, exist_ok=True)
    with (DB / (key + ".joblock")).open("w") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        if (out / "summary.json").is_file():
            return
        args = [
            launcher,
            str(DB),
            key,
            "-import",
            str(path),
            "-overwrite",
            "-max-cpu",
            str(threads),
            "-scriptPath",
            str(SCRIPTS),
            "-postScript",
            "RecoverGaps.java",
            str(out),
            "0",
            "-postScript",
            "ExportModule.java",
            str(out),
            "0",
            str(threads),
        ]
        env = dict(
            os.environ,
            GHIDRA_HEADLESS_MAXMEM="2G",
            GHIDRA_HEADLESS_JAVA_OPTIONS="-XX:ActiveProcessorCount=" + str(threads),
        )
        print(f"Start {key[:12]} {path.name}", flush=True)
        with (out / "ghidra.log").open("w") as log:
            subprocess.run(
                args, stdout=log, stderr=subprocess.STDOUT, env=env, check=True
            )
        if not (out / "summary.json").is_file():
            raise RuntimeError(f"Missing export: {out}")
        print(f"Finished {key[:12]} {path.name}", flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--jobs", type=int, default=3)
    parser.add_argument("--threads", type=int, default=4)
    parser.add_argument(
        "--headless",
        default=LOCAL,
    )
    parser.add_argument(
        "--prefix", action="append", help="only analyze SHA-256 prefixes"
    )
    args = parser.parse_args()
    if not args.headless:
        parser.error("set GHIDRA_HEADLESS to the Ghidra analyzeHeadless path")
    grouped = discover()
    selected = list(grouped.items())
    if args.prefix:
        selected = [
            (k, v) for k, v in selected if any(k.startswith(p) for p in args.prefix)
        ]
    selected.sort(
        key=lambda pair: (pair[1][0].name.lower() != "laura.exe", "D3D" not in pair[1][0].parts, pair[1][0].suffix.lower() != ".dll", pair[0])
    )
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futures = [
            pool.submit(analyze, pair, args.headless, args.threads) for pair in selected
        ]
        for future in concurrent.futures.as_completed(futures):
            future.result()


if __name__ == "__main__":
    main()
