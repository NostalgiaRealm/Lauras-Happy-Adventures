#!/usr/bin/env bash
# Bootstrap using the private runs of the standard engine and data builds.
set -u
d=work/parity/editions
sed -e 's@../../source/@../../../source/@g' -e 's@build/shared@work/parity/p3/shared@g' -e 's@public/game/@work/parity/editions/build/@g' tools/checks/engine.mjs >"$d/engine.mjs"
timeout 70s env LOG_FILES=1 node --experimental-wasm-jspi "$d/engine.mjs" en-GB-p3 "$@" > "$d/logs/engine-p3" 2>&1
rc=$?
tail -n34 "$d/logs/engine-p3" |cut -c1-165
exit $rc
