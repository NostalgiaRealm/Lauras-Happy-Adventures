#!/usr/bin/env bash
# Stage a disposable read-only package source and a private X display.
set -eu
source tools/parity/editions/local.sh
p=work/parity/errands
test ! -S /tmp/.X11-unix/X946
mkdir -p "$p/tools" "$p/dist"
for x in assets game media; do
  test -d "dist/$x"
  ln -sfn "$PWD/dist/$x" "$p/dist/$x"
done
cp -a dist/index.html dist/source "$p/dist/"
cp tools/serve.mjs "$p/tools/"
Xvfb :946 -screen 0 1280x900x24 -nolisten tcp -noreset > "$p/xvfb.log" 2>&1 &
display=$!
PORT=18975 node "$p/tools/serve.mjs" &
server=$!
echo "$$" > "$p/parent.pid"
trap 'kill "$server" "$display" 2>/dev/null||true' EXIT
trap 'exit 0' TERM
wait -n "$server" "$display"
