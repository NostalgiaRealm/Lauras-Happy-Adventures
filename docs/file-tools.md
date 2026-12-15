# Laura file tools, version 1.0

This release adds audio extraction, analysis and lossless cross-edition packing to the existing shared catalogue. The common archive is `/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/Tools/`. Dutch, Italian, Spanish and Portuguese editions use this same directory. The original catalogue and its checksums remain intact. This supplement lives in `Laura-1.0/` and omits identical files already in the parent manifest.

## Extract the introductory music

Use Python 3.11 or newer, the shared vgmstream CLI r2168 under `/mnt/Storage/Cloud/Programs/Game Data Extraction/vgmstream/vgmstream-cli` and a copy of the EFG disc's GameData/World/Sound/Bnk_51.bnm. The second stream is the 44.1 kHz stereo Ubisoft MPEG score, resource 003e0000. From a working directory containing a copy of the bank, run

```bash
tools="/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/Tools"
python3 "$tools/Laura-1.0/tools/music.py" Bnk_51.bnm Laura-intro.wav
ffmpeg -v error -xerror -i Laura-intro.wav -f null -
```

Expect 9,094,470 frames, two channels, about 3 minutes 26 seconds. The command refuses to overwrite a WAV. Specify another subsong with --index and another vgmstream executable with --tool. Use vgmstream-cli -m to inspect subsongs before switching editions, because bank numbers vary.

## Assemble the complete toolkit

Use the parent README for the original Spanish scene and voice examples. In a new working directory, verify and assemble both manifests with Python, then overlay the supplemental tools in that working copy.

```bash
tools="/mnt/Storage/Cloud/YouTube/Games/Laura's Happy Adventures (1999, PC)/Tools"
assemble="/mnt/Storage/Cloud/Programs/Game Data Extraction/Port tools/assemble.py"
python3 "$assemble" "$tools" common
python3 "$assemble" "$tools/Laura-1.0" extra
cp -a extra/tools common/
cp -a extra/source common/
```

For full rebuilds use these files at the root of the tagged Laura checkout with its original-game-decompiled input tree. Python 3, liblzo2, Capstone, Binaryen 130 and xdelta3 3.1.0 are used as described in the project's build guide. tools/shared.py expects the original virtual pack produced by tools/pack-assets.py. For working copies use 7-Zip 26.06 (`/mnt/Storage/Cloud/Programs/7-zip/Fedora 45 - 26.06/`) with `7z x`. FFmpeg 9.0.2 is shared under `/mnt/Storage/Cloud/Programs/FFmpeg/Fedora 45 - 9.0.2/`. For a read-only retail Wine reference only, use the separate fuseiso installation under `/mnt/Storage/Cloud/Programs/Game Data Extraction/fuseiso/` as described in docs/original.md. No original archive needs editing.

## Archived example result

On 15 December 2026 the archived music.py extracted stream 2 from the EFG working bank. The WAV contained 9,094,470 stereo frames (206.224 s) and hashed to `1315b917e99f5f03dbb4206708612edf8aafb92a59ba88b4fb5b6a2616d938f7`. FFmpeg decoded the entire track without error. The first 35 seconds of score correlated at 0.908 with the actual browser mix, about 0.27 s into the captured introduction. The check confirms the expected music plays in the live game.
