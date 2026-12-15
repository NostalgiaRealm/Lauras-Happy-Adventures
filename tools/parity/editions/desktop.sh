#!/usr/bin/env bash
# Based on tools/desktop/smoke. Use the private parity Xvfb only. No
# sound, printer or remote display socket crosses this sandbox.
set -eu
source tools/parity/editions/local.sh
platform=${1:?linux or win}
mode=${2:?fresh or resume}
case "$platform" in
 linux) cmd=(/game/lauras-happy-adventures) ;;
 win) cmd=(wine /game/Lauras-Happy-Adventures.exe) ;;
 *) exit 2 ;;
esac
variant=${EDITION_CANDIDATE:-}
[[ "$variant" = "" || "$variant" = p3 || "$variant" = latest || "$variant" = language || "$variant" = stream ]]
base="$SESSION_ROOT/$variant$platform"
test -d "$base/game" && test -S /tmp/.X11-unix/X946
test "$(cat "$SESSION_ROOT/xvfb.pid")" -gt 1
grep -q -a 'Xvfb' "/proc/$(cat "$SESSION_ROOT/xvfb.pid")/cmdline"
if [[ "$mode" == fresh ]]; then
 test ! -d "$base/home" || { echo 'A fresh package profile already exists'; exit 2; }
 mkdir -m700 "$base/home" "$base/rundir" "$base/shots"
else
 test "$mode" = resume && test -d "$base/home"
fi
args=(--unshare-net --unshare-pid --die-with-parent --clearenv
 --ro-bind /usr /usr --ro-bind /etc /etc --ro-bind /sys /sys
 --symlink usr/bin /bin --symlink usr/sbin /sbin --symlink usr/lib /lib --symlink usr/lib64 /lib64
 --dev /dev --proc /proc --tmpfs /tmp --tmpfs /run --dir /var --dir /var/tmp
 --ro-bind /tmp/.X11-unix/X946 /tmp/.X11-unix/X946
 --bind "$base/rundir" "/run/user/$UID" --bind "$base/home" /home/test
 --ro-bind "$base/game" /game --chdir /game
 --setenv XDG_RUNTIME_DIR "/run/user/$UID" --setenv HOME /home/test --setenv USER test
 --setenv DISPLAY :946 --setenv PULSE_SERVER unix:/run/noaudio --setenv CUPS_SERVER /run/noprint
 --setenv PATH /usr/bin:/bin --setenv LANG en_US.UTF-8 --setenv LP_NUM_THREADS 3
 --setenv WINEPREFIX /home/test/.wine --setenv WINEDEBUG -all,err+all)
if [[ "$mode" == fresh && "$platform" == win ]]; then
 bwrap "${args[@]}" --setenv WINEDLLOVERRIDES 'mscoree,mshtml=' bash -c 'wineboot -u && wineserver -w'
fi
status=0
bwrap "${args[@]}" bash -c 'ip -brief addr show | tee "$HOME/interfaces"; exec "$@"' launch "${cmd[@]}" || status=$?
echo "$status" > "$base/$mode-status"
cp "$base/home/interfaces" "$base/$mode-interfaces"
exit "$status"
