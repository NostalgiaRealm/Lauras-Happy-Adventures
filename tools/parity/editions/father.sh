#!/usr/bin/env bash
# Read-only browser checkpoint, followed exclusively by normal game inputs.
set -euo pipefail
source tools/parity/editions/local.sh
export OUT=work/parity/fatherlast LAURA_URL=http://127.0.0.1:18954/playmobil_laura/ CHECKPOINT=work/parity/earned/afterthree.json LP_NUM_THREADS=2 LOCALE=en-GB
mkdir -p "$OUT"
test ! -e "$OUT/run.jsonl"
sha256sum "$CHECKPOINT" > "$OUT/start.sha256"
python3 tools/parity/editions/identify.py "$OUT/build.json"
if [ -n "${1:-}" ]; then
 exec node --import ./tools/parity/editions/egl.mjs tools/parity/play.mjs <"$1" >"$OUT/test.log" 2>&1
fi
mkfifo "$OUT/commands"
exec 3<>"$OUT/commands"
echo 'Enter wait:1550 skip:2200 ArrowDown:125:850 Enter wait:7100 settle:11800 shot:resume' >&3
echo 'go:-5.5:1.75 go:-4:2.79 go:-2.34:2.86 face:-1.47:2.86 Space skip:2900 wait:1000 go:0.18:2.46 go:0.18:-1.72 look:iGrandPere settle:6000 Space skip:6100 shot:f1ask' >&3
while IFS= read -r line <&3; do
 printf '%s\n' "$line"
 if [[ "$line" == exit ]];then break;fi
done | node --import ./tools/parity/editions/egl.mjs tools/parity/play.mjs >"$OUT/test.log" 2>&1
