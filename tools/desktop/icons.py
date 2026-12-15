"""Populate icon slots from the original Laura.ico with nearest-neighbor sampling."""
from pathlib import Path
import struct
import subprocess
import sys

project = Path(__file__).resolve().parents[2]
source = Path(sys.argv[1]) if len(sys.argv) > 1 else project / "dist/media/laura.ico"
icons = project / "desktop/icons"
(icons / "linux").mkdir(parents=True, exist_ok=True)
mac = bytearray()
windows = []
for size in [16, 32, 48, 64, 128, 256, 512, 1024]:
    dest = icons / "linux" / f"{size}x{size}.png"
    subprocess.run(["magick", str(source), "-sample", f"{size}x{size}", "-strip",
                    "-define", "png:exclude-chunks=date,time", f"PNG32:{dest}"], check=True)
    data = dest.read_bytes()
    if size <= 256:
        windows.append(dest)
    if size == 512:
        (icons / "icon.png").write_bytes(data)
    if size >= 128:
        kind = {128:b"ic07", 256:b"ic08", 512:b"ic09", 1024:b"ic10"}[size]
        mac.extend(struct.pack(">4sI", kind, len(data) + 8) + data)
(icons / "macos.icns").write_bytes(struct.pack(">4sI", b"icns", len(mac) + 8) + mac)
subprocess.run(["magick", *map(str, windows), str(icons/"windows.ico")], check=True)
