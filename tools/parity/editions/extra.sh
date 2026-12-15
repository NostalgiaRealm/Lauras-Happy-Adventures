#!/usr/bin/env bash
# Feed this script commands on stdin, or connect to its private test FIFO.
set -eu
source tools/parity/editions/local.sh
export LOCALE=${1:-en-GB-p3}
export LAURA_URL=http://127.0.0.1:18954/playmobil_laura/
export OUT=work/parity/editions/extra/${2:-"$LOCALE"}
if [[ "${LAURA_LANGUAGE_STAGE:-}" == 1 ]]; then export LAURA_URL=http://127.0.0.1:18955/playmobil_laura/; fi
if [[ "${LAURA_STREAM_STAGE:-}" == 1 ]]; then export LAURA_URL=http://127.0.0.1:18958/playmobil_laura/; fi
mkdir -p "$OUT"
test ! -f "$OUT/run.jsonl"
node --import ./tools/parity/editions/egl.mjs tools/parity/editions/extra.mjs fresh
