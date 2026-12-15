#!/usr/bin/env bash
set -eu
source tools/parity/editions/local.sh
export LAURA_URL=http://127.0.0.1:18953/playmobil_laura/
for backend in exit fallback; do
  tag="$backend-en-GB-p3"
  unset FALLBACK
  if [[ "$backend" = fallback ]]; then export FALLBACK=1; fi
  sed 's/launch:en-GB/launch:en-GB-p3/;s/shot:options/shot:replay ArrowDown:175 pause:1700 shot:options/' tools/parity/editions/exit-direct.txt |
    node --import ./tools/parity/editions/egl.mjs tools/parity/editions/notebook.mjs "$tag" > "$SESSION_ROOT/logs/$tag" 2>&1
  tail -n2 "$SESSION_ROOT/logs/$tag"
done
