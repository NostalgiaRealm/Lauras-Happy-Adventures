#!/usr/bin/env bash
# Requires the newly staged dist on loopback 18954.
set -eu
source work/parity/env
export HOME="$PWD/work/parity/controls-home" LP_NUM_THREADS=3 PULSE_SERVER="unix:$PWD/work/parity/controls-home/no-audio" CUPS_SERVER="$PWD/work/parity/controls-home/no-print"
mkdir -p "$HOME"
node --import ./tools/parity/editions/egl.mjs tools/parity/rebuilt.mjs "$@"
