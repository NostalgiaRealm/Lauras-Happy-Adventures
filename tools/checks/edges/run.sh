#!/usr/bin/env bash
# Launch one disposable browser per run, against a separate loopback server.
set -eu
base="$PWD/work/edge-check"
mkdir -p "$base"
sandbox="$(mktemp -d "$base/env-XXXXXX")"
export HOME="$sandbox/home" XDG_RUNTIME_DIR="$sandbox/run"
export TMPDIR="/proc/$$/cwd/work/edge-check/$(basename "$sandbox")/tmp"
export XDG_CONFIG_HOME="$HOME/.config" XDG_CACHE_HOME="$HOME/.cache" XDG_DATA_HOME="$HOME/.local/share"
export PULSE_SERVER="unix:$sandbox/no-audio" CUPS_SERVER="$sandbox/no-print" LP_NUM_THREADS=2
unset WAYLAND_DISPLAY DISPLAY DBUS_SESSION_BUS_ADDRESS
mkdir -p "$HOME" "$XDG_RUNTIME_DIR" "$TMPDIR"
chmod 700 "$HOME" "$XDG_RUNTIME_DIR" "$TMPDIR"
xvfb-run -a -s '-screen 0 1600x900x24' node --import ./tools/parity/editions/egl.mjs tools/checks/edges/run.mjs "$@"
