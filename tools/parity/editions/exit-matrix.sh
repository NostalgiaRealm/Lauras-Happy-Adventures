# Run in a private local.sh shell pointed at a staged release candidate.
set -u
: "${LAURA_URL:?}" "${SESSION_ROOT:?}"
for kind in exit fallback; do
  for locale in en-GB en-US nl; do
    tag="$kind-$locale"
    fallback=''
    if [ "$kind" = fallback ]; then fallback=1; fi
    sed "s/launch:en-GB/launch:$locale/" tools/parity/editions/exit-direct.txt |
      FALLBACK="$fallback" node --import ./tools/parity/editions/egl.mjs tools/parity/editions/notebook.mjs "$tag" > "$SESSION_ROOT/logs/$tag" 2>&1 || echo "failed $tag"
    tail -n2 "$SESSION_ROOT/logs/$tag"
  done
done
