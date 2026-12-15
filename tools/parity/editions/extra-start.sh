#!/usr/bin/env bash
# Execute one isolated interactive test with route capture in its own folder.
set -eu
source tools/parity/editions/local.sh
case "$1" in
 de) locale=de-p3; launch='settle:9000 go:3.85:0 go:3.35:3.05 go:2.86:3.08 face:1.55:3.04 Space skip:2300 go:0.45:3.02 go:-0.31:3.03 go:-0.6:0 go:-0.55:-2.92 face:0.59:-3.8 shot:nearTommy Space skip:5700 shot:story';;
 fr) locale=fr-p3; launch='settle:9000 map:grenier settle:10000 shot:attic go:4.7:-3.3 run:1.55:-3.13 face:0.51:-3.83 shot:telescope Space:200:1000 shot:telescope-use wait:1800 settle:5500 shot:telescope-reply';;
 *) exit 2;;
esac
fifo="$SESSION_ROOT/extra-$1.fifo"
test -p "$fifo" || mkfifo "$fifo"
exec 3<>"$fifo"
echo "$launch" >&3
bash tools/parity/editions/extra.sh "$locale" <&3 > "$SESSION_ROOT/logs/extra-$1" 2>&1
