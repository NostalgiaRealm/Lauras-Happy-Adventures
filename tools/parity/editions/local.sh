# Source from the checkout root in a dedicated test shell.
export SESSION_ROOT="$PWD/work/parity/editions" LAURA_URL=http://127.0.0.1:18931/playmobil_laura/
export HOME="$SESSION_ROOT/home" XDG_RUNTIME_DIR="$SESSION_ROOT/run" TMPDIR="/proc/$$/cwd/work/parity/editions/tmp"
export XDG_CONFIG_HOME="$HOME/.config" XDG_CACHE_HOME="$HOME/.cache" XDG_DATA_HOME="$HOME/.local/share"
export PULSE_SERVER="unix:$SESSION_ROOT/no-audio" CUPS_SERVER="$SESSION_ROOT/no-print" DISPLAY=:946 LP_NUM_THREADS=3
unset WAYLAND_DISPLAY DBUS_SESSION_BUS_ADDRESS
mkdir -p "$HOME" "$XDG_RUNTIME_DIR" "$TMPDIR" "$SESSION_ROOT/logs"
chmod 700 "$HOME" "$XDG_RUNTIME_DIR" "$TMPDIR"
