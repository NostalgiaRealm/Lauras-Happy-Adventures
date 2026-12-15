#!/usr/bin/env bash
# Run the standard compiler checks on an isolated candidate.
set -eu
d=work/parity/editions/build/p3
tester(){ node --experimental-wasm-jspi tools/recomp/verify"$1".mjs "$d" "${@:2}"; }
tester ''
tester '' --fallback
tester -waits "$d/laura.wasm"
tester -waits "$d/laura.asyncify.wasm"
tester -nonlocal
