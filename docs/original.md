# Original PC comparison

On 15 December 2026 the stock English (UK) Direct3D game ran on Fedora 45 under Wine 11.23 Staging at 640 × 480. The executable was Exe/D3D/Laura.exe on the efg disc, SHA-256 `378090637a5d5c1c51404b9be37105b2b47d290765474803cc8001f25d09e21a`. [The install map](../original-game-decompiled/media/runtime/en-GB.json) selects the retail game, English overlay and ubi.ini. No third-party patch was installed. This comparison covers a new slot through the first bedroom interaction. [Desktop validation](desktop.md) covers the translated game separately.

## Route

1. On the [menu](../evidence/original/menu.png), press Enter on Play. Choose [New Game](../evidence/original/new-game.png) with Enter. Type test and confirm [Test](../evidence/original/name.png) with Enter. Let the introduction finish naturally, approximately 3 minutes 25 seconds. The route includes the [town](../evidence/original/intro.png), [room](../evidence/original/intro-room.png) and [diamond](../evidence/original/diamond.png).
2. In [3rdfloor](../evidence/original/bedroom.png), Laura faces the window with the blackboard to her right. Hold Down for about 550 ms to [back up](../evidence/original/back.png), Left about 420 ms to [turn](../evidence/original/turn.png) and Up about 730 ms to [walk](../evidence/original/walk.png) towards the stair opening. The camera follows her turn.
3. Turn left towards the chairs and table. Steer around them towards the white wardrobe decorated with pink roses, beside the green rocking horse. Use [the approach](../evidence/original/approach.png) and [the final position](../evidence/original/closed.png) as visual checkpoints. Stand directly in front of the left door, facing it near the middle seam. No puzzle progress or preloaded save is needed. If the [idle diamond](../evidence/original/idle-diamond.png) appears above the bag during a delay, clear it with Space first.
4. Press Space. Laura [reaches](../evidence/original/reach.png) and [the left door opens](../evidence/original/open.png), revealing a blue ball, red top and folded towels. The efg 3rdfloor script mParmoireGauche3 checks distance below 2 and angle below 40 degrees. Rule 2 delays the action by 400. Input can be locked during the animation.
5. Press Escape after the animation to [pause](../evidence/original/paused.png). Enter [resumes](../evidence/original/resumed.png) with the door still open. Down for about 1480 ms returns Laura to [the rug](../evidence/original/retreated.png) and the door closes. Up for about 780 ms, a brief stop, then Space [opens the same door again](../evidence/original/repeated.png). These durations are guidance for the test machine. Use the visible position to adjust movement.
6. Escape, Down twice and Enter return to the menu. Choose Exit, confirm Yes. Wine exited with status 0. General.sav, General000.sav, intro.sav, Level000.sav and the profile file were created in the private save tree. Saves, raw logs and captured audio stay outside the publication.

[Filtered Wine trace](../evidence/original/opens.json) records BVR module loads and game-file open attempts. The three observed native sound libraries were WAVMWbvr, MPGMXbvr and APMMXbvr. Lookups include Vignette.cnt, Textures.cnt, playmo_r.lcb, Fix, marelle_4, Intro and 3rdfloor. A lookup alone does not establish a successful read.

## Reproduce the retail setup

Use the original efg ISO and its extracted copy under working-media. These instructions are for researchers. The downloadable game contains the runtime and requires neither a Wine prefix nor a CD. The test host provides Wine, Xvfb, libX11, libXtst, libfuse3, fusermount3, unshare, MinGW, ImageMagick, Python 3, NumPy, FFmpeg and PulseAudio-compatible utilities.

An extracted directory on D: allowed the menu to run, then Play requested the original CD. The efg check at 0x4067e0 consults disc identity and free space. The directory reported the host drive's free clusters. Mounting the stock image read-only via fuseiso in a private mount namespace gave drive type 5, LAURA, CDFS, serial 5e1b24ef, 2048 bytes per sector and zero free clusters. The CD check then passed with the unmodified executable. The trace shows probes for five extensions across the eleven level directories.

```bash
mkdir -p work/editions-route
source tools/retail/env
Xvfb "$DISPLAY" -screen 0 640x480x24 -nolisten tcp -noreset &
xvfb=$!
wineboot -u
wine reg add 'HKLM\Software\Wine\Drives' /v 'd:' /t REG_SZ /d cdrom /f
wineserver -w
python3 tools/retail.py en-GB
x86_64-w64-mingw32-gcc -o work/retail-disc.exe tools/retail/disc.c
export FUSEISO='/mnt/Storage/Cloud/Programs/Game Data Extraction/fuseiso/fuseiso'
module=$(pactl load-module module-null-sink sink_name=laura_retail_798)
export PULSE_SINK=laura_retail_798
unshare --user --map-root-user --mount bash tools/retail/mount-and-run
python3 tools/retail/trace.py work/wine.log >work/retail-opens.json
pactl unload-module "$module"
kill "$xvfb"
```

The mount helper uses fuseiso 20070708-7. The FUSEISO variable can point at an equivalent local binary. In another shell in the project root, inspect the display and send keys only after the relevant screen has appeared. Timings after each key include a short release interval.

```bash
source tools/retail/env
import -window root work/retail-menu.png
python3 tools/retail/input.py Return wait:1600 Return wait:800 t e s t
timeout 190s parec -d laura_retail_798.monitor --format=s16le --rate=22050 \
  --channels=2 --latency-msec=80 --raw >work/editions-route/intro.pcm &
python3 tools/retail/input.py Return
# After natural arrival at 3rdfloor
python3 tools/retail/input.py Down:550 Left:420 Up:730
# Steer to the wardrobe using the route above
python3 tools/retail/input.py space wait:1500 Escape
python3 tools/retail/input.py Return Down:1480 wait:400
python3 tools/retail/input.py Up:780 wait:240 space wait:720
```

## Sound check

Capture only the dedicated game sink. After the [edition audit](editions.md) has decoded the three reference samples, run

```bash
python3 tools/retail/compare.py work/editions-route/intro.pcm \
  work/editions-audio/{efg-English,efg-French,esus-US}-2.wav
```

[Measured peaks](../evidence/original/audio.jsonl) match the UK voice recording at 46.933 s with normalized envelope correlation 0.9144. The French and US peaks were 0.3623 and 0.2768. The comparison uses approximately 5 ms RMS windows with a moving average removed to reduce background music. Its timing depends on when capture begins. This confirms localized introductory speech in game audio. It does not isolate a separate wardrobe sound.
