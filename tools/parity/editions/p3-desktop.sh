#!/usr/bin/env bash
# Prepare fresh local package copies containing the newly staged game.
# Preserve the original applications, original packages and old test profiles.
set -eu
source tools/parity/editions/local.sh
stage=dist
if [[ "${EDITION_CANDIDATE:-}" == stream ]]; then stage=work/parity/streamstage/dist; fi
if [[ "${EDITION_CANDIDATE:-}" == language ]]; then stage=work/parity/langstage/dist; fi
test -f "$stage"/assets/editions/en-GB-p3.json
test -f "$stage"/assets/editions/fr-p3.json
test -f "$stage"/assets/editions/de-p3.json
test "$(find "$stage"/assets/editions -name '*.json' | wc -l)" = 12
variant=${EDITION_CANDIDATE:-p3}
[[ "$variant" = p3 || "$variant" = latest || "$variant" = language || "$variant" = stream ]]
for platform in linux win; do
  base="$SESSION_ROOT/$variant$platform"
  mkdir -p "$base/game/resources/game"
  test ! -d "$base/game/resources/game/playmobil_laura"
  for path in "$SESSION_ROOT/$platform/game/"*; do
    if [[ "${path##*/}" = resources ]]; then
      cp -a --reflink=auto "$path/app.asar" "$base/game/resources"
    else
      cp -a --reflink=auto "$path" "$base/game"
    fi
  done
  cp -a --reflink=auto "$stage" "$base/game/resources/game/playmobil_laura"
done
