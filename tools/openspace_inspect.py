#!/usr/bin/env python3
"""Read Laura Ghidra reconstructions, cross-references or original PE disassembly."""

import argparse
import re
import subprocess

from openspace import ROOT

NATIVE = ROOT / "original-game-decompiled/native/modules"


def disassembly(edition, query):
    path = next((ROOT / "working-media/discs").glob(f"{edition}/**/D3D/Laura.exe"))
    address, separator, size = query.partition("+")
    start = int(address, 16)
    end = start + (int(size, 16) if separator else 512)
    data = subprocess.check_output(
        [
            "objdump",
            "-d",
            "-Mintel",
            "--no-show-raw-insn",
            str(path),
            f"--start-address={start}",
            f"--stop-address={end}",
        ],
        text=True,
    )
    if not separator:
        data = re.split(r"\n  \w+:\s+int3|\n  \w+:\s+nop\n", data)[0]
    print(data)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    exclusive = parser.add_mutually_exclusive_group()
    exclusive.add_argument("--asm", choices=["br", "efg", "esus", "nlit", "p3", "pt"])
    exclusive.add_argument("--refs", action="store_true", help="find string mentions")
    parser.add_argument(
        "--module", default="37809", help="SHA-256 prefix, default EFG D3D"
    )
    parser.add_argument(
        "queries", nargs="+", help="function VA, start+length in hex or string"
    )
    args = parser.parse_args()
    if args.asm:
        for query in args.queries:
            disassembly(args.asm, query)
        return
    matches = list(NATIVE.glob(args.module + "*/decompiled.c"))
    if len(matches) != 1:
        parser.error(
            f"{len(matches)} matching modules. Supply an unambiguous digest prefix."
        )
    recovered = matches[0].read_text()
    for query in args.queries:
        if args.refs:
            for hit in re.finditer(re.escape(query), recovered):
                pos = hit.start()
                header = recovered.rfind("/* ==== ", 0, pos)
                if header == pos:
                    continue
                title = recovered[header + 8 : recovered.index("\n", header)].strip()
                body = recovered[
                    recovered.rfind("\n", 0, pos) + 1 : recovered.index("\n", pos)
                ].strip()
                print(title, body)
        else:
            marker = recovered.find(f" @ {int(query, 16):08x} ")
            if marker == -1:
                parser.error(f"Function {query} not found")
            end = recovered.find("/* ==== ", marker)
            print(
                recovered[
                    recovered.rfind("/* ==== ", 0, marker) : end if end != -1 else None
                ]
            )


if __name__ == "__main__":
    main()
