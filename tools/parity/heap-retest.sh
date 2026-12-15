#!/usr/bin/env bash
# Run after staging a local candidate under work/parity/fixed/dist on 18949.
set -eu
source work/parity/env
export LAURA_URL=http://127.0.0.1:18949/playmobil_laura/
export HOME="$PWD/work/parity/realign/home" LP_NUM_THREADS=3 PULSE_SERVER="unix:$PWD/work/parity/realign/no-audio" CUPS_SERVER="$PWD/work/parity/realign/no-printer"
mkdir -p "$HOME"
sed 's/127.0.0.1:18931/127.0.0.1:18949/' tools/parity/editions/maps.mjs >work/parity/realign/maps.mjs
for locale in "$@"; do
  export OUT=work/parity/realign/"$locale" LOCALE="$locale"
  mkdir -p "$OUT"
  if test -f "$OUT/heap.json" && grep -q '"complete": true' "$OUT/heap.json"; then continue; fi
  rc=0
  node --import ./tools/parity/editions/egl.mjs work/parity/realign/maps.mjs >"$OUT/test.log" 2>&1 || rc=$?
  echo "$locale $rc"
done
