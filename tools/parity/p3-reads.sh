#!/usr/bin/env bash
# Record actual file ranges read by the purple-disc programs in isolated profiles.
set -eu
source work/parity/env
export HOME="$PWD/work/parity/p3/isolated" LP_NUM_THREADS=3 PULSE_SERVER="unix:$PWD/work/parity/p3/no-audio" CUPS_SERVER="$PWD/work/parity/p3/no-print"
mkdir -p "$HOME"
export LAURA_URL=http://127.0.0.1:${P3_PORT:-18955}/playmobil_laura/ EXTRA='&reads&baseline' MEASURE=1
for locale in "$@"; do
  export OUT=work/parity/p3/capture/"$locale"
  mkdir -p "$OUT"
  node --import ./tools/parity/editions/egl.mjs tools/checks/route.mjs "$locale" \
    scene:marelle_4 wait:1500 shot:hopscotch Enter state:19 wait:1600 shot:book Enter wait:650 l i v Enter scene:intro wait:1200 shot:playing e scene:3rdfloor wait:4000 shot:bedroom skipFor:13500 Escape wait:1300 shot:pause Enter wait:1800 shot:resume > "$OUT/route.log" 2>&1 || tail -10 "$OUT/route.log"
done
