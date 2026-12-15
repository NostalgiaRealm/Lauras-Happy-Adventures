#!/usr/bin/env bash
# Reload the private campaign autosaves captured by autosave.py. Test with one browser at a time.
set -euo pipefail
source work/parity/env
export LAURA_URL=http://127.0.0.1:18958/playmobil_laura/ LP_NUM_THREADS=2
unset WAYLAND_DISPLAY DBUS_SESSION_BUS_ADDRESS
export LAURA_STREAM_STAGE=1
for language in "$@"; do
 case "$language" in
  fr-p3|de-p3) profile=xlang/679-$language ;;
  en-GB-p3) profile=p3history/679 ;;
  nl) profile=nlhistory/640 ;;
  it) profile=xlang/640-it ;;
  en-US) profile=ushistory/7573 ;;
  es) profile=xlang/7573-es ;;
  pt-BR) profile=brstory/cavernbr ;;
  pt-PT) profile=lusitania/cart ;;
  *) exit 2 ;;
 esac
 export LOCALE="$language" CHECKPOINT=work/parity/"$profile".json
 export OUT=work/parity/gallery-"${language,,}"
 export HOME="$PWD/$OUT/home" XDG_RUNTIME_DIR="$PWD/$OUT/run"
 export PULSE_SERVER="unix:$HOME/no-audio" CUPS_SERVER="$HOME/no-print"
 export XDG_CACHE_HOME="$HOME/.cache" XDG_CONFIG_HOME="$HOME/.config" XDG_DATA_HOME="$HOME/.local/share"
 test -s "$CHECKPOINT"
 test ! -f "$OUT/run.jsonl"
 mkdir -p "$HOME" "$XDG_RUNTIME_DIR"
 chmod 700 "$HOME" "$XDG_RUNTIME_DIR"
 python3 tools/parity/editions/identify.py "$OUT/build.json"
 timeout 250 node --import ./tools/parity/editions/egl.mjs tools/parity/play.mjs >"$OUT/session.log" 2>&1 <<'EOF'
pressure wait:1500 Enter wait:1550 skip:2200 ArrowDown:85:850 shot:slot Enter wait:9200 shot:arrival settle:18900 shot:resumed
ArrowLeft:300:710 shot:turned ArrowUp:370:850 shot:walked Tab wait:1350 shot:inventory Tab wait:980 Escape wait:1250 shot:paused Enter wait:1300 shot:continued
exit
EOF
 python3 tools/parity/ledger.py "$OUT"
 cp "$OUT/build.json" "evidence/parity/${OUT##*/}/build.json"
done
