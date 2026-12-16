"""Add two installed-file read overlays to the European Portuguese manifest.

The retail records remain byte-exact. The runtime can borrow the Brazilian
Portuguese pigeon hint directly from its existing content-addressed block.
"""
import base64
import gzip
import hashlib
import json
import struct
import sys
from pathlib import Path


def sha(blob):
    return hashlib.sha256(blob).hexdigest()


def read_file(root, index, name, digest):
    prefix = 'c:/ubisoft/laura/gamedata/world/'
    (path, length, start), = [row for row in index['files'] if row[0].lower() == prefix + name]
    data = bytearray()
    cache = {}

    def fetch(block, offset, n):
        if block not in cache:
            key, size, expanded = index['blocks'][block]
            packed = (root / 'packs' / (key + '.bin')).read_bytes()
            assert len(packed) == size and sha(packed) == key
            cache[block] = gzip.decompress(packed)
            assert len(cache[block]) == expanded
        return cache[block][offset:offset+n]

    for pos, n, block, offset, key, *base in index['pieces']:
        if not start <= pos < start + length:
            continue
        assert pos == start + len(data) and not key
        part = fetch(block, offset, n)
        if base:
            part = bytes(a ^ b for a, b in zip(part, fetch(*base, n), strict=True))
        data.extend(part)
    if len(data) != length or sha(data) != digest:
        raise ValueError(f'Unexpected {index["locale"]} {name} revision')
    return path, start, data


def word(value):
    return struct.pack('<I', value)


def overlay(path, start, original, changes, literals):
    # Parts are [output start, length, source, source start]. Only literal
    # bytes and a pointer to a shared compressed block go into the manifest.
    parts = []
    pos = cursor = 0

    def append(n, source, at):
        nonlocal pos
        if n:
            parts.append([pos, n, source, at])
            pos += n

    for at, remove, patch in sorted(changes):
        assert cursor <= at <= at + remove <= len(original)
        append(at - cursor, 'original', start + cursor)
        if isinstance(patch, tuple):
            append(patch[0], 'voice', patch[1])
        else:
            append(len(patch), 'inline', len(literals))
            literals.extend(patch)
        cursor = at + remove
    append(len(original) - cursor, 'original', start + cursor)
    return dict(path=path, originalSize=len(original), size=pos, parts=parts)


def build(root):
    path = root / 'editions/pt-PT.json'
    pt = json.loads(path.read_text())
    br = json.loads((root / 'editions/pt-BR.json').read_text())
    assert (pt['locale'], pt['family'], pt['language'], pt['version']) == ('pt-PT','nlit','Greek',2)
    assert (br['locale'], br['family'], br['language'], br['version']) == ('pt-BR','nlit','Portuguese',2)
    name, base, bank = read_file(root, pt, 'sound/bnk_38.bnm',
        '5b9c5d32cbe391b74cac31129101ce8c5c6e7d78ac731ec148cbd83d0ca8ccdf')
    _, other, donor = read_file(root, br, 'sound/bnk_33.bnm',
        'f46a329e0bf9f0fa51dcc30e075f6c8b8bcc3f7f0c873b26282e75aa53d88855')

    def resource(b):
        h = struct.unpack_from('<11I', b)
        pos = h[3] + 105*92
        rid, kind, present, size, offset = struct.unpack_from('<5I', b, pos)
        assert (rid, kind, present) == (0x002a000d, 1, 1)
        return h, pos, size, h[5]+offset

    header, entry, old_size, old_at = resource(bank)
    _, _, new_size, new_at = resource(donor)
    (part,) = [row for row in br['pieces'] if row[0] == other + new_at]
    assert len(part) == 5 and not part[4] and part[1] == new_size
    block = br['blocks'][part[2]]
    if block not in pt['blocks']:
        pt['blocks'].append(block)
    # The bank stores the MPEG and ADPCM sections separately. Only MPEG
    # offsets following the larger recording need rebasing within that section.
    old_span, new_span = (old_size+7)&~7, (new_size+7)&~7
    delta = new_span - old_span
    assert (old_size, new_size, delta) == (125991, 150809, 24824)
    assert not any(donor[new_at+new_size:new_at+new_span])
    edits = [(24, 20, struct.pack('<5I', *(pos+delta for pos in header[6:]))),
             (entry+12, 4, word(new_size)), (old_at, old_span, (new_size, part[3])),
             (old_at+old_span, 0, bytes(new_span-new_size))]
    for i in range(header[4]):
        pos = header[3] + i*92
        r = struct.unpack_from('<23I', bank, pos)
        assert r[1] == 1 and not r[11] and r[17] in (2, 4)
        if r[17] == 2 and header[5]+r[4] > old_at:
            edits.append((pos+16, 4, word(r[4]+delta)))
    inline = bytearray()
    bank_file = overlay(name, base, bank, edits, inline)

    # Keep every existing relocation site in 0x1401 and 0x1500 intact.
    # Append the donor's full mouth allocation to the used part of module
    # 0x1401. Its existing RTG entry will relocate the updated pointer at +8.
    level = 'levels/2etage/2etage.lng'
    name, base, data = read_file(root, pt, level,
        '5a69425531ecf0343ed99fdb22bfc887cfb1e6298befe9fb5263c62e85e86d7a')
    _, _, src = read_file(root, br, level,
        '4eb098ef82c15219ef3cb8f7c4a5597dbe259ced35257bf0c56a4e310bb0dfba')
    header = 4*22
    first = header+22
    assert data[header:header+2] == src[header:header+2] == b'\x14\x01'
    address, limit, tail, used, size = struct.unpack_from('<5I', data, header+2)
    assert tail == used == address + size - 9
    speech, translated = first+0x6268, first+0x6350
    assert struct.unpack_from('<3I', data, speech) == (180, 15, address+0x6268+60)
    assert struct.unpack_from('<2I', src, translated) == (197, 15)
    length = struct.unpack_from('<I', src, translated+56)[0] * 4
    assert length == 600 and tail + length < limit
    mouth = src[translated+56:translated+56+length]
    edits = [(header+10, 12, struct.pack('<3I', tail+length, tail+length, size+length)),
             (speech, 4, word(197)), (speech+8, 4, word(tail+4)),
             (first+tail-address, 0, mouth)]
    level_file = overlay(name, base, data, edits, inline)

    pt['pigeon'] = dict(block=pt['blocks'].index(block),
                        inline=base64.b64encode(inline).decode('ascii'),
                        files=[bank_file,level_file])
    path.write_text(json.dumps(pt, ensure_ascii=False, separators=(',',':'))+'\n')
    print(f'European Portuguese pigeon hint uses {new_size} bytes of shared voice and {len(inline)} bytes of local edits')


if __name__ == '__main__':
    build(Path(sys.argv[1]))
