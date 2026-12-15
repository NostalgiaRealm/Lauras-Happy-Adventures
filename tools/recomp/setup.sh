#!/usr/bin/env bash
# Recreate the release compiler on Fedora 45 x86-64, as an ordinary user.
set -euo pipefail
test -d original-game-decompiled || { echo 'Run from the Laura checkout.' >&2; exit 1; }
test "$(uname -m)" = x86_64 && test "$(uname -s)" = Linux || {
    echo 'For other platforms use the manual setup in docs/recompiler.md.' >&2
    exit 1
}
node --version
base="$PWD/work/build-tools"
mkdir -p "$base/binaryen"
envdir="$base/compiler"
requirements="$(dirname -- "$0")/requirements.txt"
if command -v uv >/dev/null 2>&1
then
    test -x "$envdir/bin/python" || uv venv --python 3.12.13 "$envdir"
    uv pip install --python "$envdir/bin/python" --require-hashes --only-binary=:all: -r "$requirements"
else
    test -x "$envdir/bin/python" || "${PYTHON:-python3}" -m venv "$envdir"
    "$envdir/bin/python" -m pip install --require-hashes --only-binary=:all: -r "$requirements"
fi
"$envdir/bin/python" -c 'import sys,capstone; from importlib.metadata import version; print(sys.version, "Capstone wheel",version("capstone"), "engine",capstone.__version__)'
if [[ -z "${WASM_OPT:-}" ]]
then
    file=binaryen-130-2.fc45.x86_64.rpm
    rpm="$base/binaryen/$file"
    if ! [[ -f "$rpm" ]]
    then
        dnf download --destdir "$base/binaryen" "${file%.rpm}"
    fi
    printf '%s  %s\n' 6deb1897b005769a11b96bea90bd631fe579405b4e8b8c16752ff3c8a445163f "$rpm" | sha256sum --check
    archive=$(mktemp "$base/binaryen/unpack.XXXXXX")
    trap 'rm -f -- "$archive"' EXIT
    rpm2cpio "$rpm" > "$archive"
    cpio --extract --make-directories --unconditional --quiet -D "$base/binaryen" './usr/bin/wasm-opt' './usr/lib64/binaryen/libbinaryen.so' < "$archive"
    WASM_OPT="$base/binaryen/usr/bin/wasm-opt"
    printf '%s  %s\n' a99f6e7a2071d7ae990e5f71c004e47c3be0d7f5ae0ff3d2e05aa569f06903f8 "$WASM_OPT" | sha256sum --check
    printf '%s  %s\n' 712331066ecc3ddbff110433aa44dd5b6aeb60b45009d43db29189815cb53748 "$base/binaryen/usr/lib64/binaryen/libbinaryen.so" | sha256sum --check
fi
"$WASM_OPT" --version | grep -Fx 'wasm-opt version 130'
printf 'Run with WASM_OPT=%q work/build-tools/compiler/bin/python tools/build.py\n' "$WASM_OPT"
