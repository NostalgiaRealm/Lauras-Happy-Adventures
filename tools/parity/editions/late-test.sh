#!/usr/bin/env bash
set -eu
source tools/parity/editions/local.sh
export LAURA_URL=http://127.0.0.1:18954/playmobil_laura/
case "$1" in
 upper-lower|cross-edition-first|cross-edition) ;;
 *) exit 2;;
esac
test ! -f "$SESSION_ROOT/$1/report.json"
python3 tools/parity/editions/identify.py
mkdir -p "$SESSION_ROOT/$1"
cp "$SESSION_ROOT/retested-build.json" "$SESSION_ROOT/$1/build.json"
node --import ./tools/parity/editions/egl.mjs tools/parity/editions/notebook.mjs "$1" <"tools/parity/editions/$1.txt" > "$SESSION_ROOT/logs/$1" 2>&1
