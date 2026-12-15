# Source at the project root. Private Android test home, ports and paths.
export LAURA_AVD_DIR="${LAURA_AVD_DIR:-work/parity/android}"
export ANDROID_HOME="${ANDROID_HOME:-$HOME/Android/Sdk}"
export ADB="$ANDROID_HOME/platform-tools/adb" ADB_PORT=5653 SERIAL=emulator-5578
export ANDROID_ADB_SERVER_PORT=$ADB_PORT ANDROID_ADB_LOCAL_TRANSPORT_MAX_PORT=5579
export CDP=http://127.0.0.1:18957 LAURA_URL=http://127.0.0.1:${LAURA_WEB_PORT:-18954}/playmobil_laura/?debug
export LAURA_TOUCH_OUT="$PWD/$LAURA_AVD_DIR/results"
export DISPLAY=${LAURA_TEST_DISPLAY:-:943} HOME="$PWD/$LAURA_AVD_DIR/home"
export XDG_RUNTIME_DIR="$HOME/run" XDG_CONFIG_HOME="$HOME/.config" XDG_CACHE_HOME="$HOME/.cache"
export ANDROID_USER_HOME="$HOME/.android" ANDROID_EMULATOR_HOME="$HOME/.android"
export CUPS_SERVER="$HOME/no-print" PULSE_SERVER="unix:$HOME/no-audio"
export TMPDIR="$PWD/$LAURA_AVD_DIR/tmp"
unset DBUS_SESSION_BUS_ADDRESS WAYLAND_DISPLAY
mkdir -p "$LAURA_TOUCH_OUT" "$XDG_RUNTIME_DIR" "$TMPDIR" "$ANDROID_USER_HOME"
chmod 700 "$XDG_RUNTIME_DIR" "$TMPDIR"
testdevice() { "$ADB" -P "$ADB_PORT" -s "$SERIAL" "$@"; }
