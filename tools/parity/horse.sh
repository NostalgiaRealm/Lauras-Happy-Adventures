#!/usr/bin/env bash
# Run after the P3 site has been staged and started on loopback.
set -eu
source work/parity/env
export HOME="$PWD/work/parity/horse-home" LP_NUM_THREADS=3 PULSE_SERVER="unix:$PWD/work/parity/horse-home/no-audio" CUPS_SERVER="$PWD/work/parity/horse-home/no-print"
mkdir -p "$HOME"
export LAURA_URL=http://127.0.0.1:${P3_PORT:-18955}/playmobil_laura/
for locale in "$@"; do
  export OUT=work/parity/horse-"$locale" LOCALE="$locale"
  mkdir -p "$OUT"
  test ! -f "$OUT/run.jsonl" || { echo "Existing $OUT/run.jsonl"; exit 1; }
  node --import ./tools/parity/editions/egl.mjs tools/parity/play.mjs fresh >"$OUT/test.log" 2>&1 <<'RUN'
settle:14500 shot:arrival Escape wait:1300 shot:pause Enter wait:1100 shot:resume
go:6.42:-2.89:0.23 settle:7200 go:6.42:-2.89:0.23 face:7.283:-3.605 wait:1200 shot:horse Space:220:420 wait:1850 shot:horse-response
settle:14000 shot:afterhorse
exit
RUN
  python3 tools/parity/ledger.py "$OUT"
done
