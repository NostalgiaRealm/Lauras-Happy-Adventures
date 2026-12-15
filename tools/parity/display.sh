#!/usr/bin/env bash
# Run only against the isolated candidate served from staged dist.
set -eu
source work/parity/env
export LAURA_URL=http://127.0.0.1:18954/playmobil_laura/ HOME="$PWD/work/parity/display-home" LP_NUM_THREADS=2 PULSE_SERVER="unix:$PWD/work/parity/display-home/no-audio" CUPS_SERVER="$PWD/work/parity/display-home/no-print" OUT=evidence/parity/integration/display${LAURA_DISPLAY_SUFFIX:-}
mkdir -p "$HOME" "$OUT"
node --import ./tools/parity/editions/egl.mjs tools/checks/graphics.mjs "$@"
