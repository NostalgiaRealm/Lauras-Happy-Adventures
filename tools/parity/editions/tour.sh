#!/usr/bin/env bash
# Each game runs with its own local-origin profile. No reusable checkpoints.
set -eu
source tools/parity/editions/local.sh
unset CHECKPOINT
export LOCALE=$1 OUT=work/parity/editions/tours/${2:-"$1"}
export LAURA_URL=http://127.0.0.1:18954/playmobil_laura/
if [[ "${LAURA_LANGUAGE_STAGE:-}" == 1 ]]; then export LAURA_URL=http://127.0.0.1:18955/playmobil_laura/; fi
if [[ "${LAURA_STREAM_STAGE:-}" == 1 ]]; then export LAURA_URL=http://127.0.0.1:18958/playmobil_laura/; fi
mkdir -p "$OUT"
test ! -f "$OUT/run.jsonl"
python3 tools/parity/editions/identify.py "$OUT/build.json"
exec node --import ./tools/parity/editions/tour-gl.mjs tools/parity/play.mjs >"$OUT/test.log" 2>&1
