#!/usr/bin/env bash
# Internal loopback fixture. Set P3_FULL=1 for both JSPI and Asyncify.
set -eu
d="$PWD/work/parity/p3"
s="$d/site"
mkdir -p "$d/engines" "$s/tools" "$s/dist"
cp tools/serve.mjs "$s/tools/"
for id in efg esus nlit; do ln -sfn "$PWD/public/game/$id" "$d/engines/$id"; done
ln -sfn "$PWD/work/parity/editions/build/p3" "$d/engines/p3"
ln -sfn "$PWD/public/media" "$s/dist/media"
ln -sfn "$PWD/source" "$s/dist/source"
ln -sfn "$d/shared" "$s/dist/assets"
sed 's/id="languages"/id="languages" data-p3/' public/index.html >"$s/dist/index.html"
args=(--jspi-only)
if [[ "${P3_FULL:-0}" == 1 ]]; then args=(); fi
python3 tools/engine-pack.py --p3 "${args[@]}" --src "$d/engines" --out "$s/dist/game"
