#!/usr/bin/env bash
# From the Laura checkout. No network or browser is opened unless --live
# or --local is supplied. Every browser run requires a new output directory.
set -euo pipefail
test -f tools/checks/site-languages.mjs
case "${1:---preflight}" in
  --preflight) exec node tools/checks/site-languages.mjs --preflight ;;
  --local|--live) test "$#" = 1 ;;
  *) echo 'Usage: bash tools/checks/site-languages.sh [--preflight|--local|--live]' >&2; exit 2 ;;
esac
for cmd in Xvfb xvfb-run xauth; do command -v "$cmd" >/dev/null; done
node tools/checks/site-languages.mjs --preflight
mkdir -p work
private=$(mktemp -d "$PWD/work/site-qa.XXXXXXXX")
trap 'rm -rf -- "$private"' EXIT
# Chromium creates short UNIX sockets under TMPDIR. Keep their names below
# the Linux 108-byte limit, even when the checkout has a long path.
short="/proc/$$/cwd/work/${private##*/}"
export HOME="$private/home" XDG_RUNTIME_DIR="$short/run" TMPDIR="$short/tmp"
export XDG_CONFIG_HOME="$HOME/.config" XDG_CACHE_HOME="$HOME/.cache" XDG_DATA_HOME="$HOME/.local/share"
export PULSE_SERVER="unix:$private/no-audio" CUPS_SERVER="$private/no-print" LP_NUM_THREADS="${LP_NUM_THREADS:-3}"
unset WAYLAND_DISPLAY DISPLAY DBUS_SESSION_BUS_ADDRESS
mkdir -m 700 "$HOME" "$XDG_RUNTIME_DIR" "$TMPDIR"
xvfb-run -a -s '-screen 0 1024x768x24' node tools/checks/site-languages.mjs "$1"
