#!/usr/bin/env python3
"""Share exact WebAssembly bytes across retail families and execution modes.

xdelta3 is a build-only match finder. The browser only needs gzip and two
operations, copying from the baseline or adding literal bytes.
"""
import argparse
import gzip
import hashlib
import json
from pathlib import Path
import re
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
FAMILIES = ('efg', 'esus', 'nlit')
MODES = ('jspi','asyncify')
MATCH = re.compile(rb'(?:ADD|RUN|CPY_\d+)\s+(\d+)(?:\s+S@(\d+))?')


def sha(data):
    return hashlib.sha256(data).hexdigest()


def untie(wasm):
    """Split out the one data section, preserving its original LEB and offset."""
    assert wasm.startswith(b'\x00asm\x01\0\0\0')
    offset, found = 8, []
    while offset < len(wasm):
        pos, kind = offset, wasm[offset]
        offset += 1
        size = shift = 0
        while True:
            byte = wasm[offset]
            offset += 1
            size |= (byte & 127) << shift
            if byte < 128:
                break
            shift += 7
        offset += size
        if kind == 11:
            found.append((pos, offset))
    assert offset == len(wasm) and len(found) == 1
    pos, end = found[0]
    return wasm[:pos] + wasm[end:], pos, wasm[pos:end]


def split_locals(data):
    """Make incrementing Asyncify local operands compress better with gzip.

    This reversible byte filter needn't parse instructions. After each 20/21
    hex marker, move up to three LEB bytes into a second stream and delta each
    seven-bit digit relative to the preceding operand. Continuation bits stay
    intact even for incidental marker bytes in constants or debug strings.
    """
    ops, ids = bytearray(), bytearray()
    position = prev = 0
    while position < len(data):
        code = data[position]
        position += 1
        ops.append(code)
        if code not in (0x20, 0x21):
            continue
        value = 0
        for shift in (0, 7, 14):
            if position == len(data):
                break
            b = data[position]
            position += 1
            ids.append(((b - (prev >> shift)) & 127) | (b & 128))
            value |= (b & 127) << shift
            if b < 128:
                break
        prev = value
    return ops + ids, len(ops)


def varint(buf, n):
    while n > 127:
        buf.append((n & 127) | 128)
        n >>= 7
    buf.append(n)


def delta(base, dest, working):
    """Use only matches in the source. Never copy from partially decoded output."""
    source, target, patch = (working / name for name in ('base','target','patch'))
    source.write_bytes(base)
    target.write_bytes(dest)
    size = str(max(1 << 20, len(base), len(dest)))
    subprocess.run(['xdelta3', '-f', '-e', '-D', '-A', '-S', 'none', '-N', '-B', size,
                    '-W', size, '-s', source, target, patch], check=True)
    parsed = subprocess.run(['xdelta3', 'printdelta', patch], check=True, stdout=subprocess.PIPE)
    assert parsed.stdout.count(b'VCDIFF window number:') == 1 and b'T@' not in parsed.stdout
    offset = previous = 0
    encoded = bytearray()
    for match in MATCH.finditer(parsed.stdout):
        length, start = match.groups()
        length = int(length)
        if start is None:
            varint(encoded, length << 1)
            encoded.extend(dest[offset:offset+length])
        else:
            start = int(start)
            assert base[start:start+length] == dest[offset:offset+length], (offset,start,length)
            varint(encoded, (length << 1) | 1)
            difference = start - previous
            varint(encoded, (difference << 1) ^ (difference >> 31))
            previous = start + length
        offset += length
    assert offset == len(dest)
    return bytes(encoded)


def pack(src, out, working):
    out.mkdir(exist_ok=True, parents=True)
    parts = {}
    manifest = {'version': 1, 'baseline': FAMILIES[0], 'families': {}}
    raw = 0

    def store(data):
        compressed = gzip.compress(data, compresslevel=9, mtime=0)
        name = sha(compressed) + '.bin'
        path = out / name
        if not path.exists() or path.read_bytes() != compressed:
            path.write_bytes(compressed)
        parts[name] = len(compressed)
        return [name, len(compressed), len(data)]

    baseline = {}
    for family in FAMILIES:
        root = src / family
        meta = (root / 'laura.meta.json').read_bytes()
        codemap = (root / 'laura.codemap.bin').read_bytes()
        raw += len(meta) + len(codemap)
        item = {'metaSize':len(meta),'mapSize':len(codemap)}
        manifest['families'][family] = item
        data = None
        payloads = {}
        for mode, suffix in zip(MODES, ('wasm', 'asyncify.wasm')):
            engine = (root / ('laura.' + suffix)).read_bytes()
            raw += len(engine)
            code, at, section = untie(engine)
            assert data is None or section == data
            data = section
            item[mode] = {'dataOffset':at, 'size':len(code), 'sha256':sha(engine)}
            payloads[mode] = code
        shared = meta + codemap + data
        item['shared'] = {'size':len(shared), 'sha256':sha(shared)}
        payloads['shared'] = shared
        for kind, blob in payloads.items():
            if family == FAMILIES[0]:
                baseline[kind] = blob
                if kind == 'asyncify':
                    blob, split = split_locals(blob)
                    item[kind]['split'] = split
            elif blob == baseline[kind]:
                continue
            else:
                blob = delta(baseline[kind], blob, working)
            item[kind]['blob'] = store(blob)

    index = json.dumps(manifest, separators=(',',':')) + '\n'
    (out / 'engines.json').write_text(index)
    for p in out.glob('*.bin'):
        if p.name not in parts and re.fullmatch('[a-f0-9]{64}\\.bin', p.name):
            p.unlink()
    print(f'{raw:,} input bytes, {sum(parts.values()) + len(index):,} stored bytes, {len(parts)} blobs')
    for family in FAMILIES:
        counts = []
        for kind in MODES:
            size = len(index) + sum(manifest['families'][f][k].get('blob', ['',0])[1]
                                    for f in {FAMILIES[0], family} for k in ('shared',kind))
            counts.append(size)
        print(family,*(f'{kind} {size:,}' for kind,size in zip(MODES,counts)))


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--src', type=Path, default=ROOT / 'public/game')
    parser.add_argument('--out', type=Path, default=ROOT / 'build/engines')
    parser.add_argument('--p3', action='store_true', help='Include the Pentium III game family')
    parser.add_argument('--jspi-only',action='store_true',help='Test a local JSPI build without the alternate engine')
    args = parser.parse_args()
    if args.jspi_only:
        MODES = ('jspi',)
    if args.p3:
        FAMILIES += ('p3',)
    (ROOT / 'work').mkdir(exist_ok=True)
    with tempfile.TemporaryDirectory(dir=ROOT/'work') as tmp:
        pack(args.src.resolve(), args.out.resolve(), Path(tmp))
