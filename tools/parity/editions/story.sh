#!/usr/bin/env bash
# Launch a fresh game under the in-project QA profile, then read one line
# at a time from OUT/commands. Every line is entered via play.mjs.
set -euo pipefail
source tools/parity/editions/local.sh
export LOCALE=${1:?profile} TAG=${2:?short directory name}
[[ "$LOCALE" =~ ^[a-zA-Z0-9-]+$ && "$TAG" =~ ^[a-z0-9-]+$ ]]
test -e "dist/assets/editions/$LOCALE.json"
export OUT=work/parity/"$TAG" LAURA_URL=http://127.0.0.1:18954/playmobil_laura/ LP_NUM_THREADS=2
if [[ "${LAURA_LANGUAGE_STAGE:-}" == 1 ]]; then export LAURA_URL=http://127.0.0.1:18955/playmobil_laura/; fi
if [[ "${LAURA_STREAM_STAGE:-}" == 1 ]]; then export LAURA_URL=http://127.0.0.1:18958/playmobil_laura/; fi
mkdir -p "$OUT"
test ! -e "$OUT/run.jsonl"
python3 tools/parity/editions/identify.py "$OUT/build.json"
mkfifo "$OUT/commands"
exec 3<>"$OUT/commands"
if test -n "${CHECKPOINT:-}"; then
  sha256sum "$CHECKPOINT" > "$OUT/start.sha256"
  echo 'pressure Enter wait:1550 skip:2200 ArrowDown:125:850 Enter wait:7100 settle:11800 shot:restored' >&3
else
  echo 'pressure shot:menu fresh settle:6900 shot:bedroom' >&3
fi
while IFS= read -r line <&3; do
  printf '%s\n' "$line"
  if [[ "$line" == exit ]];then break;fi
done | node --import ./tools/parity/editions/egl.mjs --import ./tools/parity/editions/tour-gl.mjs tools/parity/play.mjs >"$OUT/test.log" 2>&1
