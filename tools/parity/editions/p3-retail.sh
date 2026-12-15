#!/usr/bin/env bash
# Pair the unmodified stock launch with a private AMD-vendor data variant.
set -eu
tag=$1
screen=946
case "$tag" in
 p3uk) l=en-GB-p3;;
 p3fr) l=fr-p3;;
 p3de) l=de-p3;;
 p3fr-fixed) l=fr-p3;screen=947;;
 p3de-fixed) l=de-p3;screen=947;;
 *) exit 2;;
esac
d="work/parity/retail/$tag"
logs=work/parity/editions/logs
driver() { python3 tools/parity/editions/p3-check.py "$tag" "$@"; }
[ ! -S /tmp/.X11-unix/X$screen ] && [ ! -e "$d/starts" ] || exit 1
bash tools/parity/retail/launch "$tag" "$l" "$screen" >"$logs/$tag" 2>&1 &
first=$!
for i in {1..100}; do if test -s "$d/state.jsonl"; then break; fi; sleep 1; done
sleep 6
driver shot:cpu-rejection Enter:155:950
wait "$first" || test "$?" = 255
python3 tools/parity/editions/p3-vendor.py "$tag"
bash tools/parity/retail/launch "$tag" "$l" "$screen" >"$logs/$tag-amd" 2>&1 &
second=$!
for i in {1..120}; do if tail -n1 "$d/state.jsonl"|grep -q '"state":9'; then break; fi; sleep 1; done
driver scene:marelle_4 wait:2450 shot:menu live:menu Enter:170:1500 mode:19 shot:notebook Enter:185:1050 edit l i v shot:name Enter:170:1100 scene:intro wait:1650 shot:intro live:intro Escape:240:1150 scene:3rdfloor wait:13200 shot:bedroom live:bedroom Escape:180:1300 mode:15 shot:pause Enter:180:1300 mode:9 shot:resume
driver go:6.42:-2.89:0.23 wait:7200 go:6.74:-3.18:0.19 face:7.283:-3.605 wait:1200 shot:horse live:horse Space:220:420 shot:horse-use live:horse-use wait:1850 shot:horse-response live:horse-response wait:3350 shot:horse-after live:horse-after wait:17500
if [[ "$tag" == *-fixed ]] && ! grep '"0040006a"' "$d/p3-actors.jsonl" >/dev/null; then
 driver go:6.78:-3.20:0.11 wait:900 face:7.283:-3.605 wait:650 shot:horse live:horse Space:220:420 shot:horse-use live:horse-use wait:1650 shot:horse-response live:horse-response wait:3350 shot:horse-after live:horse-after wait:9700
fi
driver wait:11000 ready Escape:190:1100 mode:15 Down:165:860 Down:165:860 Enter:170:3800 scene:marelle_4 wait:1250 shot:title Down:140:1500 Down:140:1600 Right:140:1650 shot:exit Enter:160:6500 mode:15 shot:confirm
side=$(python3 - "$d" <<'PY'
from PIL import Image
import sys
im=Image.open(sys.argv[1]+'/shots/confirm.png').convert('RGB')
def score(x):
    return sum(1 for r,g,b in (im.getpixel((col,row))for col in range(x,x+88)for row in range(218,260)) if r>190 and g>145 and b<120)
l,r=score(222),score(334)
assert max(l,r)>5
print('no' if r>l else 'yes')
PY
)
if [ "$side" = no ]; then driver Left:160:870; fi
driver shot:confirm-yes Enter:170:1500
wait "$second"
