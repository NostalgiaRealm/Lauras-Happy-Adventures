#!/usr/bin/env bash
# Run from the Laura checkout after the --asyncify builds.
set -euo pipefail
node_args=()
if ! node -e "process.exit(typeof WebAssembly.promising === 'function' ? 0 : 1)"
then
    node_args+=(--experimental-wasm-jspi)
fi
tests=$(dirname -- "$0")
families=(efg esus nlit)
if [[ -d public/game/p3 || "${1:-}" == --p3 ]]; then families+=(p3); fi
for family in "${families[@]}"
do
    game="public/game/$family"
    node "${node_args[@]}" "$tests/verify.mjs" "$game"
    node "${node_args[@]}" "$tests/verify.mjs" "$game" --fallback
    node "${node_args[@]}" "$tests/verify-waits.mjs" "$game" "$game/laura.wasm"
    node "${node_args[@]}" "$tests/verify-waits.mjs" "$game" "$game/laura.asyncify.wasm"
    node "${node_args[@]}" "$tests/verify-nonlocal.mjs" "$game"
done
