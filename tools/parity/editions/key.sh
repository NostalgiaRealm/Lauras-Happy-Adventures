#!/usr/bin/env bash
# Operate only a checked, isolated Xvfb. Every checkpoint is recorded.
set -eu
source tools/parity/editions/local.sh
grep -q -a 'Xvfb' "/proc/$(cat "$SESSION_ROOT/xvfb.pid")/cmdline"
test "$DISPLAY" = :946
platform=$1
label=$2
[[ "$platform" == linux || "$platform" == win ]]
[[ "$label" =~ ^[a-z0-9-]+$ ]]
shift 2
variant=${EDITION_CANDIDATE:-}
[[ "$variant" = "" || "$variant" = p3 || "$variant" = latest || "$variant" = language || "$variant" = stream ]]
base="$SESSION_ROOT/$variant$platform"
test -d "$base/shots"
if (( $# )); then python3 tools/retail/input.py "$@"; fi
import -window root "$base/shots/$label.png"
printf '%s\t%s\t%s\n' "$(date -u +%FT%TZ)" "$label" "$*" >>"$base/route.tsv"
