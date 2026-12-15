#!/usr/bin/env bash
# Sources isolated browser settings. Run at most two batches at once.
set -eu
source tools/parity/editions/local.sh
baseline="$LAURA_URL"
for locale in "$@"; do
  export LAURA_URL="$baseline"
  if [[ "$locale" == *-p3 ]]; then export LAURA_URL=http://127.0.0.1:18953/playmobil_laura/; fi
  export OUT="$SESSION_ROOT/maps/$locale"
  if [[ "${LAURA_LANGUAGE_STAGE:-}" == 1 ]]; then
    export LAURA_URL=http://127.0.0.1:18955/playmobil_laura/ OUT="$OUT-fixed"
  fi
  file="$OUT/heap.json"
  if [[ -f "$file" ]] && grep -q '"complete": true' "$file"; then
    echo "$locale already complete"
    continue
  fi
  echo "Starting $locale"
  result=0
  LOCALE="$locale" node --import ./tools/parity/editions/egl.mjs tools/parity/editions/maps.mjs >"$SESSION_ROOT/logs/maps-$locale" 2>&1 || result=$?
  echo "$locale $result"
done
