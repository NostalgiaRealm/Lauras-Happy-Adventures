#!/usr/bin/env python3
"""Build Laura's original D3D engine and its matching native sound DLLs.

Use --asyncify for release builds that support browsers without JSPI.
See docs/recompiler.md and tools/recomp/provenance.json.
"""
import argparse
import csv
import json
import os
import struct
import sys
import time
import hashlib
import tempfile
import subprocess
import shutil
from pathlib import Path
from collections import Counter

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import recompile as R  # noqa: E402
from recompile import (  # noqa: E402
    Image, Recompiler, Unsupported, FUNC_PARAMS, FUNC_RESULTS, LOCALS_DECL,
    G_EDX, G_ST0, G_ST1, G_CW, G_ESP, G_A, G_B, G_ZF,
    POP_TABLE, THUNK_BASE, N_THUNKS, CODE_MAP, MAP_LO, MEM_PAGES, TIB_BASE, STACK_LOW, STACK_TOP, HEAP_BASE,
)
from wasmgen import *  # noqa: E402,F403
import lift as L  # noqa: E402
import replacements as RP  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.environ.get('LAURA_ROOT') or os.path.dirname(os.path.dirname(HERE))
DEC = os.path.join(ROOT, 'original-game-decompiled')

MATH_IMPORTS = [
    ('sin', [F64], [F64]), ('cos', [F64], [F64]), ('tan', [F64], [F64]), ('atan2', [F64, F64], [F64]),
    ('log2', [F64], [F64]), ('pow2m1', [F64], [F64]), ('pow2', [F64], [F64]),
    ('fmod', [F64, F64], [F64]), ('frem', [F64, F64], [F64]),
    ('acos', [F64], [F64]), ('asin', [F64], [F64]), ('pow', [F64, F64], [F64]),
    ('atan', [F64], [F64]), ('exp', [F64], [F64]), ('log', [F64], [F64]), ('log10', [F64], [F64]),
    ('sinh', [F64], [F64]), ('cosh', [F64], [F64]), ('tanh', [F64], [F64]),
]


class ModuleContext:
    def __init__(self, rec):
        self.rec = rec
        self.mod = Module()
        self.type0 = self.mod.add_type(FUNC_PARAMS, FUNC_RESULTS)
        self.rt = {}
        self.func_idx = {}
        self.imp_thunk = {}      # IAT address -> thunk id
        self.thunk_first = None
        self.body_idx = {}

    def func_index_of(self, addr):
        return self.func_idx.get(addr)

    def import_func_index(self, iat_addr):
        return self.thunk_first + self.imp_thunk[iat_addr]


def add_machine_globals(mod):
    # Globals in the order of the G_* constants.
    mod.add_global(I32, 0)    # G_EDX
    mod.add_global(F64, 0.0)  # G_ST0
    mod.add_global(F64, 0.0)  # G_ST1
    mod.add_global(I32, 0x27F)  # G_CW
    mod.add_global(I32, 0)    # G_ESP
    mod.add_global(I32, 0)    # G_A
    mod.add_global(I32, 0)    # G_B
    mod.add_global(I32, 0)    # G_ZF
    for _ in range(4):
        mod.add_global(I32, 0)  # G_EBX, G_EBP, G_ESI, G_EDI: inputs of frame-sharing functions
    mod.add_global(I32,0) # G_ECX, exact native register return state

    for _ in range(6): mod.add_global(F64, 0.0)  # ST2..ST7
    for value in (0, 0, 0xffff, 0, 0, 0, 0): mod.add_global(I32, value)
    for _ in range(8): mod.add_global(I64,0)  # exact MMX bit vectors
    mod.add_global(I32,0x202)  # non-arithmetic EFLAGS incl. CPUID probe ID bit


def build_runtime_helpers(ctx, first_index):
    """Hand-assembled helpers. Returns list of (name, type, locals, code)."""
    m = ctx.mod
    helpers = []

    def add(name, params, results, locals_decl, code):
        ctx.rt[name] = first_index + len(helpers)
        helpers.append((name, m.add_type(params, results), locals_decl, code))

    # movs(dst, src, n): rep movs semantics, forward byte order when overlapping.
    c = Code()
    c.get(0); c.get(1); c.op(I32_SUB); c.get(2); c.op(I32_GE_U)
    c.if_(); c.get(0); c.get(1); c.get(2); c.memory_copy(); c.op(RETURN); c.end()
    c.block(); c.loop()
    c.get(2); c.op(I32_EQZ); c.br_if(1)
    c.get(0); c.get(1); c.mem(I32_LOAD8_U); c.mem(I32_STORE8)
    c.get(0); c.i32(1); c.op(I32_ADD); c.set(0)
    c.get(1); c.i32(1); c.op(I32_ADD); c.set(1)
    c.get(2); c.i32(1); c.op(I32_SUB); c.set(2)
    c.br(0); c.end(); c.end()
    add('movs', [I32, I32, I32], [], [], c)

    # stos1(dst, val, count)
    c = Code()
    c.get(0); c.get(1); c.get(2); c.memory_fill()
    add('stos1', [I32, I32, I32], [], [], c)

    # stos2(dst, val, count)
    c = Code()
    c.block(); c.loop()
    c.get(2); c.op(I32_EQZ); c.br_if(1)
    c.get(0); c.get(1); c.mem(I32_STORE16)
    c.get(0); c.i32(2); c.op(I32_ADD); c.set(0)
    c.get(2); c.i32(1); c.op(I32_SUB); c.set(2)
    c.br(0); c.end(); c.end()
    add('stos2', [I32, I32, I32], [], [], c)

    # stos4(dst, val, count)
    c = Code()
    c.get(1); c.get(1); c.i32(0xFF); c.op(I32_AND); c.i32(0x01010101); c.op(I32_MUL); c.op(I32_EQ)
    c.if_(); c.get(0); c.get(1); c.get(2); c.i32(2); c.op(I32_SHL); c.memory_fill(); c.op(RETURN); c.end()
    c.block(); c.loop()
    c.get(2); c.op(I32_EQZ); c.br_if(1)
    c.get(0); c.get(1); c.mem(I32_STORE)
    c.get(0); c.i32(4); c.op(I32_ADD); c.set(0)
    c.get(2); c.i32(1); c.op(I32_SUB); c.set(2)
    c.br(0); c.end(); c.end()
    add('stos4', [I32, I32, I32], [], [], c)

    # repne_scasb(edi, al, ecx) -> ecx; G_A, G_B hold the last compared pair
    c = Code()
    c.block(); c.loop()
    c.get(2); c.op(I32_EQZ); c.br_if(1)
    c.get(2); c.i32(1); c.op(I32_SUB); c.set(2)
    c.get(0); c.mem(I32_LOAD8_U); c.set(3)
    c.get(0); c.i32(1); c.op(I32_ADD); c.set(0)
    c.get(3); c.get(1); c.op(I32_NE); c.br_if(0)
    c.get(1); c.i32(24); c.op(I32_SHL); c.gset(G_A)
    c.get(3); c.i32(24); c.op(I32_SHL); c.gset(G_B)
    c.get(2); c.op(RETURN)
    c.end(); c.end()
    c.get(1); c.i32(24); c.op(I32_SHL); c.gset(G_A)
    c.get(3); c.i32(24); c.op(I32_SHL); c.gset(G_B)
    c.get(2)
    add('repne_scasb', [I32, I32, I32], [I32], [(1, I32)], c)

    # repe_cmpsb(esi, edi, ecx) -> ecx
    c = Code()
    c.block(); c.loop()
    c.get(2); c.op(I32_EQZ); c.br_if(1)
    c.get(2); c.i32(1); c.op(I32_SUB); c.set(2)
    c.get(0); c.mem(I32_LOAD8_U); c.i32(24); c.op(I32_SHL); c.set(3)
    c.get(1); c.mem(I32_LOAD8_U); c.i32(24); c.op(I32_SHL); c.set(4)
    c.get(0); c.i32(1); c.op(I32_ADD); c.set(0)
    c.get(1); c.i32(1); c.op(I32_ADD); c.set(1)
    c.get(3); c.gset(G_A)
    c.get(4); c.gset(G_B)
    c.get(3); c.get(4); c.op(I32_EQ); c.br_if(0)
    c.end(); c.end()
    c.get(2)
    add('repe_cmpsb', [I32, I32, I32], [I32], [(2, I32)], c)

    # repe_cmpsd(esi, edi, ecx) -> ecx
    c = Code()
    c.block(); c.loop()
    c.get(2); c.op(I32_EQZ); c.br_if(1)
    c.get(2); c.i32(1); c.op(I32_SUB); c.set(2)
    c.get(0); c.mem(I32_LOAD); c.set(3)
    c.get(1); c.mem(I32_LOAD); c.set(4)
    c.get(0); c.i32(4); c.op(I32_ADD); c.set(0)
    c.get(1); c.i32(4); c.op(I32_ADD); c.set(1)
    c.get(3); c.gset(G_A)
    c.get(4); c.gset(G_B)
    c.get(3); c.get(4); c.op(I32_EQ); c.br_if(0)
    c.end(); c.end()
    c.get(2)
    add('repe_cmpsd', [I32, I32, I32], [I32], [(2, I32)], c)

    # fcom(a, b) -> FPU status bits C0/C2/C3
    c = Code()
    c.get(0); c.get(1); c.op(F64_LT); c.if_(); c.i32(0x100); c.op(RETURN); c.end()
    c.get(0); c.get(1); c.op(F64_GT); c.if_(); c.i32(0); c.op(RETURN); c.end()
    c.get(0); c.get(1); c.op(F64_EQ); c.if_(); c.i32(0x4000); c.op(RETURN); c.end()
    c.i32(0x4500)
    add('fcom', [F64, F64], [I32], [], c)

    # fxam(x) -> class bits
    c = Code()
    c.get(0); c.op(I64_REINTERPRET_F64); c.set(1)
    c.get(1); c.i64(63); c.op(I64_SHR_U, I32_WRAP_I64); c.i32(9); c.op(I32_SHL); c.set(2)   # C1 = sign
    c.get(0); c.get(0); c.op(F64_NE); c.if_(); c.get(2); c.i32(0x100); c.op(I32_OR); c.op(RETURN); c.end()
    c.get(0); c.op(F64_ABS); c.f64(float('inf')); c.op(F64_EQ); c.if_(); c.get(2); c.i32(0x500); c.op(I32_OR); c.op(RETURN); c.end()
    c.get(0); c.f64(0.0); c.op(F64_EQ); c.if_(); c.get(2); c.i32(0x4000); c.op(I32_OR); c.op(RETURN); c.end()
    c.get(2); c.i32(0x400); c.op(I32_OR)
    add('fxam', [F64], [I32], [(1, I64), (1, I32)], c)

    # frndint(x) honouring the rounding-control field of the control word
    c = Code()
    c.gget(G_CW); c.i32(10); c.op(I32_SHR_U); c.i32(3); c.op(I32_AND); c.set(1)
    c.get(1); c.op(I32_EQZ); c.if_(); c.get(0); c.op(F64_NEAREST); c.op(RETURN); c.end()
    c.get(1); c.i32(1); c.op(I32_EQ); c.if_(); c.get(0); c.op(F64_FLOOR); c.op(RETURN); c.end()
    c.get(1); c.i32(2); c.op(I32_EQ); c.if_(); c.get(0); c.op(F64_CEIL); c.op(RETURN); c.end()
    c.get(0); c.op(F64_TRUNC)
    add('frndint', [F64], [F64], [(1, I32)], c)

    # fist32(x): rounds per control word, out of range or NaN gives the integer indefinite
    c = Code()
    c.get(0); c.call(ctx.rt['frndint']); c.set(0)
    c.get(0); c.f64(-2147483648.0); c.op(F64_GE); c.get(0); c.f64(2147483647.0); c.op(F64_LE); c.op(I32_AND)
    c.if_(); c.get(0); c.op(I32_TRUNC_F64_S); c.op(RETURN); c.end()
    c.i32(0x80000000)
    add('fist32', [F64], [I32], [], c)

    # fist64(x)
    c = Code()
    c.get(0); c.call(ctx.rt['frndint']); c.set(0)
    c.get(0); c.f64(-9223372036854775808.0); c.op(F64_GE); c.get(0); c.f64(9223372036854774784.0); c.op(F64_LE); c.op(I32_AND)
    c.if_(); c.get(0); c.op(I64_TRUNC_F64_S); c.op(RETURN); c.end()
    c.i64(0x8000000000000000)
    add('fist64', [F64], [I64], [], c)

    # ftol(x) -> i64: truncation, what __ftol computes through fistp with RC=3
    c = Code()
    c.get(0); c.op(F64_TRUNC); c.set(0)
    c.get(0); c.f64(-9223372036854775808.0); c.op(F64_GE); c.get(0); c.f64(9223372036854774784.0); c.op(F64_LE); c.op(I32_AND)
    c.if_(); c.get(0); c.op(I64_TRUNC_F64_S); c.op(RETURN); c.end()
    c.i64(0x8000000000000000)
    add('ftol', [F64], [I64], [], c)

    # fld80(addr) -> f64, rounding the 64-bit mantissa to 53 bits
    c = Code()
    c.get(0); c.mem(I64_LOAD); c.set(1)
    c.get(0); c.mem(I32_LOAD16_U, 8); c.set(2)
    c.get(2); c.i32(0x7FFF); c.op(I32_AND); c.set(3)
    c.get(1); c.op(I64_EQZ)
    c.if_()
    c.get(2); c.i32(15); c.op(I32_SHR_U); c.op(I64_EXTEND_I32_U); c.i64(63); c.op(I64_SHL); c.op(F64_REINTERPRET_I64); c.op(RETURN)
    c.end()
    c.get(3); c.i32(0x7FFF); c.op(I32_EQ)
    c.if_()
    c.get(2); c.i32(15); c.op(I32_SHR_U); c.op(I64_EXTEND_I32_U); c.i64(63); c.op(I64_SHL)
    c.i64(0x7FF0000000000000); c.op(I64_OR)
    c.get(1); c.i64(1); c.op(I64_SHL); c.i64(12); c.op(I64_SHR_U); c.op(I64_OR)
    c.op(F64_REINTERPRET_I64); c.op(RETURN)
    c.end()
    # Scale through a normal double first so representable subnormals survive.
    c.get(1); c.op(F64_CONVERT_I64_U);c.f64(2.0**-63);c.op(F64_MUL);c.set(4)
    c.get(3);c.i32(16383);c.op(I32_SUB);c.set(3)
    c.get(3);c.i32(-1022);c.op(I32_LT_S);c.if_()
    c.get(4);c.get(3);c.i32(1022);c.op(I32_ADD,F64_CONVERT_I32_S);c.call(ctx_math_pow2(ctx));c.op(F64_MUL)
    c.f64(2.0**-1022);c.op(F64_MUL);c.set(4)
    c.else_()
    c.get(4);c.get(3);c.op(F64_CONVERT_I32_S);c.call(ctx_math_pow2(ctx));c.op(F64_MUL);c.set(4);c.end()
    c.get(2);c.i32(0x8000);c.op(I32_AND);c.if_();c.get(4);c.op(F64_NEG);c.op(RETURN);c.end()
    c.get(4)
    add('fld80', [I32], [F64], [(1, I64), (2, I32), (1, F64)], c)

    # fst80(addr, v)
    c = Code()
    c.get(1); c.op(I64_REINTERPRET_F64); c.set(2)
    c.get(2); c.i64(52); c.op(I64_SHR_U, I32_WRAP_I64); c.i32(0x7FF); c.op(I32_AND); c.set(3)
    c.get(2); c.i64(63); c.op(I64_SHR_U, I32_WRAP_I64); c.i32(15); c.op(I32_SHL); c.set(4)
    c.get(3); c.op(I32_EQZ)
    c.if_()
    c.get(2);c.i64(0xfffffffffffff);c.op(I64_AND);c.set(2)
    c.get(2);c.op(I64_EQZ);c.if_()
    c.get(0);c.i64(0);c.mem(I64_STORE);c.get(0);c.get(4);c.mem(I32_STORE16,8);c.op(RETURN);c.end()
    c.get(2);c.op(0x79,I32_WRAP_I64);c.set(3)  # i64.clz
    c.get(0);c.get(2);c.get(3);c.op(I64_EXTEND_I32_U,I64_SHL);c.mem(I64_STORE)
    c.get(0);c.i32(16383-1074+63);c.get(3);c.op(I32_SUB);c.get(4);c.op(I32_OR);c.mem(I32_STORE16,8);c.op(RETURN)
    c.end()
    c.get(0)
    c.get(2); c.i64(11); c.op(I64_SHL); c.i64(0x8000000000000000); c.op(I64_OR)
    c.mem(I64_STORE)
    c.get(0)
    c.get(3); c.i32(0x7FF); c.op(I32_EQ)
    c.if_()
    c.get(4); c.i32(0x7FFF); c.op(I32_OR); c.set(3)
    c.else_()
    c.get(4); c.get(3); c.i32(16383 - 1023); c.op(I32_ADD); c.op(I32_OR); c.set(3)
    c.end()
    c.get(3)
    c.mem(I32_STORE16, 8)
    add('fst80', [I32, F64], [], [(1, I64), (2, I32)], c)
    return helpers


def ctx_math_pow2(ctx):
    return ctx.rt['pow2']


def load_inputs(family):
    root = Path(DEC)
    analysis = json.loads((root / 'native/analysis-index.json').read_text())
    known = {row['sha256'] for row in analysis}
    profiles = {}
    folder='media/hardware' if family=='p3' else 'media/runtime'
    for p in sorted((root / folder).glob('*.json')):
        data=json.loads(p.read_text())
        if data['edition'] in {'efg': ('efg',), 'esus': ('esus',), 'nlit': ('nlit', 'br', 'pt'), 'p3': ('p3',)}[family]:
            profiles[p.stem]=data['install']
    specs = {}
    runtime_sets = {}
    def include(file, digest, relocate):
        if digest not in known:
            raise ValueError(f'No completed native analysis for {file} {digest}')
        name = f'{file.lower()}-{digest[:12]}' if relocate else 'LAURA'
        if digest not in specs:
            path = root / 'media/objects' / digest[:2] / digest
            if hashlib.sha256(path.read_bytes()).hexdigest()!=digest:
                raise ValueError(f'Native input checksum mismatch: {path}')
            specs[digest] = dict(id=digest, path=str(path), file=file, name=name, relocate=relocate)
        return name

    engines = {tree['laura.exe']['sha256'] for tree in profiles.values()}
    if len(engines)!=1:
        raise ValueError(f'Expected one unique retail D3D engine for {family}')
    include('Laura.exe',engines.pop(),False)
    for locale, tree in profiles.items():
        dlls={}
        for filename, desc in sorted(tree.items()):
            if filename.startswith('dll/') and filename.endswith('bvr.dll'):
                base=filename.rsplit('/',1)[1]
                dlls[base]=include(base,desc['sha256'],True)
        expected={'apmmxbvr.dll','mpgmxbvr.dll','wavmwbvr.dll','wavx2bvr.dll'}
        if family=='p3':expected.add('wavd3bvr.dll')
        if set(dlls) != expected:
            raise ValueError(f'Incomplete retail module set for {locale}')
        runtime_sets[locale] = dlls
    return list(specs.values()), runtime_sets


def load_inventory(img):
    ghidra = {}
    for m in img.modules:
        d=Path(DEC)/'native/modules'/m['id']
        for filename,delimiter in [('functions.csv',','),('supplement/functions.tsv','\t'),('dispatch/functions.tsv','\t')]:
            if filename.startswith('dispatch/') and not (d/filename).is_file(): continue
            with (d/filename).open() as stream:
                for row in csv.DictReader(stream,delimiter=delimiter):
                    if not row['body_ranges']: continue
                    entry = int(row.get('address') or row['entry'],16)
                    addr=entry+m['delta']
                    if not img.is_text(addr):continue
                    ranges = [tuple(int(v,16)+m['delta'] for v in group.split('-'))
                              for group in row['body_ranges'].split(';')]
                    ghidra[addr]={'name':m['name']+'_'+row.get('name',f'sub_{entry:08x}'),
                                  'ranges':ranges,'module':m['name'],'orig':entry}
    # Ghidra treats the bytes of ".APB" as a pointer to the middle of
    # MOV [EAX+8],EDX. Keep the actual 0x425032 loop and discard this alias.
    def raw(va,n):
        return bytes(img.mem[va-img.base:va-img.base+n])
    if img.p3:
        # Text suffixes APB and PHY happen to point into MOV ECX,EBX and
        # ADD ESP,0x28 respectively. Retain the enclosing instructions.
        assert raw(0x5e224c,5)==b'.APB\0' and raw(0x425040,2)==bytes.fromhex('8bcb')
        assert raw(0x5e2ec0,4)==raw(0x958c20,4)==b'PHY\0' and raw(0x59484f,3)==bytes.fromhex('83c428')
        ghidra.pop(0x425041,None)
        ghidra.pop(0x594850,None)
        assert raw(0x516870,23)==bytes.fromhex('505266bada03ec6625080074f9ec6625080075f95a58c3')
        assert raw(0x47ccf0,9)==bytes.fromhex('d94564d80d7c499500')
        assert raw(0x47d78a,15)==bytes.fromhex('3d80020000750e8b45083de0010000')
        img.retrace_ports={0x516876:8,0x51687d:0}
        return ghidra
    assert raw(0x5ade4c,5)==b'.APB\0' and raw(0x425040,3)==b'\x89\x50\x08'
    ghidra.pop(0x425041,None)
    # 0x495450 passes two 24-byte descriptor records to a COM interface.
    # Ghidra occasionally disassembles this read-only data as 16-bit code.
    for mov in (0x4954a8,0x4954af):
        assert raw(mov,1)==b'\xbe'
        record=img.u32(mov+1)
        assert img.u32(record)==24 and img.u32(record+4)==16 and img.u32(record+8)==2
        ghidra.pop(record,None)
    # Two IN AL,DX instructions in the original VGA vertical-blank routine.
    vsync = img.entry-0x4f5c50+0x4eec70
    assert raw(vsync,23)==bytes.fromhex('505266bada03ec6625080074f9ec6625080075f95a58c3')
    img.retrace_ports={vsync+6:8,vsync+13:0}
    assert raw(0x46ce69,9)==bytes.fromhex('d94064d80d64ca5800')
    assert raw(0x48216f,16)==bytes.fromhex('817f0c80020000750d817f08e0010000')
    return ghidra


def p3_switches(rec):
    """The PIII compiler separates the table load and register jump.
    Recover the range from CMP / JA and check every target stays inside
    the owner recorded by the archived analysis.
    """
    img=rec.img
    sites=Path(DEC)/'native/modules'/img.modules[0]['sha256']/'indirect-flow.tsv'
    def raw(pc,n):return bytes(img.mem[pc-img.base:pc-img.base+n])
    with sites.open() as stream:
        for row in csv.DictReader(stream,delimiter='\t'):
            if row['assembly'] not in ('JMP EAX','JMP EDX','JMP ESI'):continue
            pc=int(row['instruction_va'],16)
            if pc in (0x4b6349,0x4b6439):continue  # two genuine tail calls
            owner=int(row['function_va'],16)
            load=pc-7
            compare=pc-16
            if pc==0x56861e:
                # The last switch copies its target through ESI and
                # reloads EAX with an argument before the branch.
                assert raw(pc-6,8)==bytes.fromhex('8bf08b442420ffe6')
                load=0x568611
                compare=0x5685f8
            reg=2 if row['assembly']=='JMP EDX' else 0
            assert raw(compare,2)==bytes([0x83,0xf8+reg])
            assert raw(compare+3,2)==b'\x0f\x87'
            assert raw(load,3)==bytes([0x8b,4+reg*8,0x85+reg*8])
            count=raw(compare+2,1)[0]+1
            base=img.u32(load+3)
            targets=sorted({img.u32(base+4*i)for i in range(count)})
            for target in targets:
                if not any(a<=target<=b for a,b in rec.ghidra[owner]['ranges']):
                    raise ValueError(f'Outside jump at {pc:08x} to {target:08x}')
            rec.verified_jumps[pc]=(owner,targets)
    if len(rec.verified_jumps)!=16:raise ValueError('Missing PIII jump-table sites')


def infer_native_return_pop(rec, address):
    """Follow real direct tail exits to the RET that defines native stack cleanup.

    Frame-sharing epilogues can have separate recovered entries. Counting only
    the initial function's RETs incorrectly treats these stdcall exits as cdecl.
    No-return/trap paths contribute no return; every returning path must agree.
    """
    work=[address];seen=set();pops=set();evidence=[]
    while work:
        a=work.pop()
        if a in seen:continue
        seen.add(a)
        fn=rec.funcs.get(a)
        if fn is None:raise Unsupported('Cannot determine guarded return cleanup through %08x'%a)
        for block in fn.blocks.values():
            if block.kind=='ret':
                i=block.tail_insn;pop=(i.ops[0].imm&0xffff) if i.ops else 0
                pops.add(pop);evidence.append({'function':a,'ret':i.addr,'pop':pop})
            elif block.kind=='tail':work.append(block.target)
            elif block.kind in ('tailind','tailmem'):
                raise Unsupported('Guarded indirect tail needs native ESP-return contract at %08x'%block.tail_insn.addr)
    if len(pops)!=1:raise Unsupported('Inconsistent/missing guarded native RET cleanup %08x: %s'%(address,sorted(pops)))
    return next(iter(pops)),evidence


def compile_build(args):
    t0 = time.time()
    specs, runtime_sets = load_inputs(args.family)
    img = Image(specs, first_dll_base=R.DLL_BASE)
    img.p3=args.family=='p3'
    for m in img.modules:
        print('%-9s base %08x (preferred %08x) size %06x entry %08x exports %d sha256 %s' % (m['name'], m['base'], m['preferred'], m['size'], m['entry'], len(m['exports']), m['sha256'][:16]))
    if img.end > CODE_MAP or CODE_MAP + (img.end - MAP_LO) * 2 > HEAP_BASE:
        raise SystemExit('layout: image end %08x does not fit' % img.end)
    ghidra=load_inventory(img)
    repl, eh_prolog, rep_report = RP.find_replacements(img, ghidra)
    for a, n in sorted(rep_report):
        print('  replacement %08x %s' % (a, n))
    # Ghidra's no-return analysis is used only to end basic blocks after a call. A wrong entry would
    # cut live code, so only functions without any ret instruction are trusted (checked below), and
    # C++ throw is added by signature.
    rec = Recompiler(img, ghidra, set(), (), repl, debug_ret=not args.no_ret_store,
                     fpu_pc=args.fpu_pc)
    if img.p3:p3_switches(rec)
    rec.eh_prolog = eh_prolog
    rec.fold_x87 = not args.scalar_x87
    roots = []
    for m in img.modules:
        if m['entry']:
            roots.append(m['entry'])
        roots.extend(e[2] for e in m['exports'] if img.is_text(e[2]))
    # The unrelocated EXE has no relocation directory for the original AI tables.
    # Read each handler through the decoded table and verify the address against
    # the original PE data at build time.
    ai = json.loads((Path(DEC) / 'openspace/native-opcodes.json').read_text())
    ai_entries = set()
    for table in ai['modules'][img.modules[0]['sha256']]['tables'].values():
        for row in table['entries']:
            for offset, value in zip(table['offsets'], row['handlers']):
                pointer = img.u32(int(row['va'], 16) + offset)
                if pointer != (int(value,16) if value else 0):
                    raise ValueError(f'Native script table mismatch at {row["va"]}')
                if pointer:
                    if not img.is_text(pointer):
                        raise ValueError(f'Native script handler outside text at {pointer:08x}')
                    ai_entries.add(pointer)
    roots.extend(sorted(ai_entries))
    # Additional callback tables in Laura's fixed-base .data have no PE
    # relocation entries. Include every slot in each known dispatch family.
    dispatch = {}
    fixed=Path(DEC) / 'native/modules' / img.modules[0]['sha256'] / 'fixed-dispatch.tsv'
    with fixed.open() as stream:
        for record in csv.DictReader(stream,delimiter='\t'):
            slot=int(record['slot'],16)
            target=img.u32(slot)
            if not img.is_text(target) or target & 15 or target!=int(record['target'],16):
                raise ValueError(f'Invalid retail callback slot at {slot:08x}: {target:08x}')
            dispatch.setdefault(record['family'],{})[record['slot']]=target
            roots.append(target)
    if sum(map(len,dispatch.values()))!=294 or len(dispatch['events'])!=19*6:
        raise ValueError('Incomplete retail dispatch inventory')
    # C++ exception handling: cleanup and catch funclets are entered by the host's unwinder with the
    # frame's ebp; the code after a catch is entered again at its continuation address.
    eh_stubs, eh_unwind, eh_catch, eh_with_try = RP.find_eh(img)
    eh_conts = set()
    for a in sorted(eh_catch):
        try:
            f = rec.build(a)
        except Unsupported as e:
            rec.problems['eh'].append('catch funclet %08x: %s' % (a, e))
            continue
        for b in f.blocks.values():
            if b.kind == 'ret' and len(b.insns) >= 2:
                i = b.insns[-2]
                if i.mn == 'mov' and i.ops[0].type == R.X86_OP_REG and i.ops[0].reg == R.X86_REG_EAX and i.ops[1].type == R.X86_OP_IMM and img.is_text(i.ops[1].imm & 0xFFFFFFFF):
                    eh_conts.add(i.ops[1].imm & 0xFFFFFFFF)
    print('eh: %d handler stubs, %d with try blocks, %d unwind funclets, %d catch funclets, %d continuations' % (len(eh_stubs), len(eh_with_try), len(eh_unwind), len(eh_catch), len(eh_conts)))
    roots.extend(sorted(eh_unwind | eh_catch | eh_conts))
    rec.force_uses = set(eh_unwind | eh_catch | eh_conts)
    roots.extend(a for a in ghidra if not rec.is_excluded(a))
    rec.extra_roots = roots
    rec.scan_entries()
    print('entries', len(rec.real_entries), 'address-taken', len(rec.address_taken), '%.1fs' % (time.time() - t0))
    rec.discover()
    import nonlocal_jump
    setjmp_owners = nonlocal_jump.find_sites(rec)
    for target in sorted({pc for pcs in setjmp_owners.values() for pc in pcs}):
        if target not in rec.funcs:
            rec.funcs[target] = rec.build(target)
    print('functions', len(rec.funcs), 'instructions', sum(f.insn_count for f in rec.funcs.values()), '%.1fs' % (time.time() - t0))
    # Functions that own a try block run under a host guard (source/host/eh.js): a C++ throw is a
    # JavaScript exception that unwinds the wasm frames up to the guard of the catching function.
    eh_guarded = {}
    for a, fn in rec.funcs.items():
        if a in rec.force_uses:
            continue
        for b in fn.blocks.values():
            if not a <= b.start < a + 64:
                continue
            for i in b.insns:
                if i.addr >= a + 64:
                    break
                for o in i.ops:
                    if o.type == R.X86_OP_IMM and (o.imm & 0xFFFFFFFF) in eh_with_try:
                        eh_guarded[a] = o.imm & 0xFFFFFFFF
    owned = set(eh_guarded.values())
    if eh_with_try - owned:
        # the frame set-up can sit further into a long prologue: take the function whose body holds the push
        for a, fn in rec.funcs.items():
            if a in rec.force_uses or a in eh_guarded:
                continue
            for b in fn.blocks.values():
                for i in b.insns:
                    for o in i.ops:
                        if o.type == R.X86_OP_IMM and (o.imm & 0xFFFFFFFF) in eh_with_try and (o.imm & 0xFFFFFFFF) not in owned and i.addr - a < 0x200:
                            eh_guarded[a] = o.imm & 0xFFFFFFFF
        owned = set(eh_guarded.values())
    for sref in sorted(eh_with_try - owned):
        rec.problems['eh'].append('try-block handler stub %08x: its function is not reachable (not discovered), no guard needed' % sref)
    for a in eh_guarded:
        if a in rec.replacements:
            rec.problems['eh'].append('guarded function %08x is already replaced' % a)
            continue
        rec.replacements[a] = {'hook': 'eh_%08x' % a, 'pop': None, 'keep_body': True, 'guarded': True}
    print('eh: %d guarded functions' % len(eh_guarded))
    # x87 is shared native state across calls and branches; no static depth inference.
    rec.analyse_inputs()
    uses = sorted('%08x %s %s' % (a, f.name, sorted(f.uses)) for a, f in rec.funcs.items() if f.uses)
    print('functions with register inputs:', len(uses))
    rec.problems['register_input_functions'] = uses
    for fn in rec.funcs.values():
        rec.analyse_flags(fn)
    print('analysis done %.1fs' % (time.time() - t0))

    ctx = ModuleContext(rec)
    mod = ctx.mod
    host_imp = mod.add_import('env', 'host', [I32, I32, I32, I32, I32], [I32])
    try_wait_imp = mod.add_import('env','host_try_wait',[I32,I32,I32,I32,I32],[I32])
    wait_imp = mod.add_import('env','host_wait',[I32,I32,I32,I32,I32],[I32])
    ctx.trace_imp = mod.add_import('env', 'trace', [I32, I32, I32, I32, I32], [])
    rec.trace_set = set(int(x, 16) for x in args.trace.split(',')) if args.trace else set()
    rec.trace_insn_set = set(int(x,16) for x in args.trace_insns.split(',')) if args.trace_insns else set()
    ctx.rt['rdtsc'] = mod.add_import('env', 'rdtsc', [], [F64])
    for name, p, r in MATH_IMPORTS:
        ctx.rt[name] = mod.add_import('env', name, p, r)
    n_imports = len(mod.imports)

    add_machine_globals(mod)
    if img.p3:
        # Four lanes per register. The existing per-thread register bank
        # save/restore routines include every global.
        assert len(mod.globals)==35
        for _ in range(8*4):mod.add_global(I32,0)
    helpers = build_runtime_helpers(ctx, n_imports)
    from native_fpu import add_helpers
    add_helpers(ctx, n_imports, helpers)
    next_idx = n_imports + len(helpers)
    badcall_idx = next_idx
    next_idx += 1
    ctx.thunk_first = next_idx
    next_idx += N_THUNKS
    call_idx = next_idx
    next_idx += 1

    # Thunk ids: imports first, then hooks.
    names = {}
    thunk_id = 0
    by_name = {}
    for iat_addr, name in sorted(img.iat.items()):
        # One thunk per imported function, shared by every module that imports it.
        if name not in by_name:
            by_name[name] = thunk_id
            names[thunk_id] = name
            thunk_id += 1
        ctx.imp_thunk[iat_addr] = by_name[name]
        # The IAT holds the thunk's fake code address, for code that loads it into a register.
        struct.pack_into('<I', img.mem, iat_addr - img.base, THUNK_BASE + by_name[name])
    hooks = {}
    for addr, r in sorted(rec.replacements.items()):
        if r.get('hook'):
            pop = r.get('pop', 0)
            if pop is None:
                # A guarded function pops what it popped: read it from its own ret.
                pop,return_evidence = infer_native_return_pop(rec,addr)
                rec.problems['guard_return_evidence'].append({'address':addr,'pop':pop,'native_returns':return_evidence})
            hooks[r['hook']] = {'id': thunk_id, 'addr': addr, 'pop': pop}
            ctx.func_idx[addr] = ctx.thunk_first + thunk_id
            names[thunk_id] = 'hook!' + r['hook']
            thunk_id += 1
    first_free_thunk = thunk_id

    # Replacement bodies.
    body_list = []
    for addr, r in sorted(rec.replacements.items()):
        if r.get('body'):
            ctx.func_idx[addr] = next_idx
            next_idx += 1
            body_list.append((addr, r))
    # Lifted functions.
    order = sorted(rec.funcs)
    kept_bodies = {}
    for a in order:
        if a in rec.replacements:
            kept_bodies[a] = next_idx   # direct calls go to the hook, the code map to the body
        else:
            ctx.func_idx[a] = next_idx
        next_idx += 1

    # Direct and indirect calls both enter the owning frame's exception guard.
    # Preserve the raw native body index for the guard's initial entry.
    guarded_bodies = {a:ctx.func_idx[a] for a in sorted(setjmp_owners)}
    for owner in guarded_bodies:
        ctx.func_idx[owner] = next_idx
        next_idx += 1
    mod.tags.append(mod.add_type([I32,I32], []))

    # Emit in index order.
    for name, tidx, loc, code in helpers:
        mod.add_func(tidx, loc, code.b, 'rt_' + name)
    c = Code()
    c.op(UNREACHABLE)
    mod.add_func(ctx.type0, [], c.b, 'BAD_INDIRECT_CALL')
    for tid in range(N_THUNKS):
        c = Code()
        import crt_math
        dll, _, symbol = names.get(tid,'').partition('!')
        if dll == 'MSVCRT.DLL' and symbol in crt_math.SYMBOLS:
            locals_, code = crt_math.emit(ctx,symbol)
            mod.add_func(ctx.type0, locals_, code, 'MSVCRT_'+symbol)
            continue
        if names.get(tid) == 'MSVCRT.DLL!longjmp':
            nonlocal_jump.emit_throw(c)
            mod.add_func(ctx.type0, [], c.b, 'MSVCRT_longjmp')
            continue
        can_wait = names.get(tid) in {
            'KERNEL32.DLL!WaitForSingleObject', 'KERNEL32.DLL!WaitForMultipleObjects',
            'KERNEL32.DLL!Sleep', 'KERNEL32.DLL!EnterCriticalSection', 'USER32.DLL!GetMessageA',
            # A cache miss can park a native file call while the host retries.
            # Keep cached reads on the synchronous host_try_wait fast path.
            'KERNEL32.DLL!ReadFile', 'KERNEL32.DLL!WriteFile', 'KERNEL32.DLL!GetVolumeInformationA',
            'KERNEL32.DLL!GetPrivateProfileStringA', 'KERNEL32.DLL!WritePrivateProfileStringA',
            'MSVCRT.DLL!fread', 'MSVCRT.DLL!_read', 'MSVCRT.DLL!getc', 'MSVCRT.DLL!fgets',
            'MSVCRT.DLL!fwrite', 'MSVCRT.DLL!_write', 'MSVCRT.DLL!putc', 'MSVCRT.DLL!rename',
        }
        def invoke(index):
            c.i32(tid)
            for arg in range(4):
                c.get(arg)
            c.call(index)
        if can_wait:
            invoke(try_wait_imp)
            c.tee(4)
            c.i32(0x80000001)
            c.op(I32_EQ)
            c.if_()
            invoke(wait_imp)
            c.set(4)
            c.end()
            c.get(4)
        else:
            invoke(host_imp)
        c.set(1)
        c.get(0)
        c.i32(POP_TABLE + tid * 4)
        c.mem(I32_LOAD)
        c.op(I32_ADD)
        c.i32(4)
        c.op(I32_ADD)
        c.get(1)
        mod.add_func(ctx.type0, [(1,I32)] if can_wait else [], c.b, names.get(tid, 'thunk_%d' % tid).replace('!', '_'))
    # __call(addr, esp, eax, ecx, edx) -> eax, with the new esp in G_ESP
    t = mod.add_type([I32, I32, I32, I32, I32], [I32])
    c = Code()
    c.get(1); c.get(2); c.get(3); c.get(4)
    c.get(0); c.i32(MAP_LO); c.op(I32_SUB); c.i32(1); c.op(I32_SHL); c.i32(CODE_MAP); c.op(I32_ADD); c.mem(I32_LOAD16_U)
    c.call_indirect(ctx.type0)
    c.set(2)
    c.gset(G_ESP)
    c.get(2)
    mod.add_func(t, [], c.b, '__call')
    for addr, r in body_list:
        c = Code()
        r['body'](ctx, c)
        mod.add_func(ctx.type0, r.get('locals', []), c.b, r['name'])

    stats = Counter()
    failed = []
    lifted = 0
    for a in order:
        fn = rec.funcs[a]
        try:
            if not fn.fpu_ok:
                raise Unsupported('x87 analysis: ' + '; '.join(fn.notes))
            body = L.FnLifter(ctx, fn).run()
        except (Unsupported, IndexError, KeyError, TypeError, ValueError, AttributeError) as e:
            e = '%s: %s (fpu in=%d out=%d)' % (type(e).__name__, e, fn.fpu_in, fn.fpu_out)
            failed.append((fn.name, str(e)))
            c = Code()
            c.op(UNREACHABLE)
            body = bytes(c.b)
            rec.problems['unsupported'].append(fn.name + ': ' + str(e))
        else:
            lifted += 1
        if fn.mode_b:
            stats['mode_b'] += 1
        mod.add_func(ctx.type0, LOCALS_DECL, body, '%s_%08x' % (fn.name.replace('@', '_').replace('~', '_').replace('<', '').replace('>', ''), a) if not fn.name.startswith('FUN_') else fn.name)
    for owner,index in guarded_bodies.items():
        code = nonlocal_jump.emit_guard(ctx, index, setjmp_owners[owner])
        mod.add_func(ctx.type0, [(3,I32)], code, f'setjmp_frame_{owner:08x}')
    print('lifted', lifted, 'failed', len(failed), '%.1fs' % (time.time() - t0))
    rec.problems['failed'] = ['%s: %s' % x for x in failed]
    for name, why in failed[:40]:
        print('  FAIL', name, why)

    # Save the x86 thread state in one Wasm call without per-register JS
    # access. JSPI and Asyncify preserve call locals; these are shared globals.
    for saving, name in [(True, '__save_regs'), (False, '__restore_regs')]:
        c = Code()
        for idx,(kind,_,_) in enumerate(mod.globals):
            c.get(0)
            if saving:
                c.gget(idx)
                c.mem({I32:I32_STORE, I64:I64_STORE, F64:F64_STORE}[kind], idx * 8)
            else:
                c.mem({I32:I32_LOAD, I64:I64_LOAD, F64:F64_LOAD}[kind], idx * 8)
                c.gset(idx)
        index = mod.add_func(mod.add_type([I32], []), [], c.b, name)
        mod.exports.append((name,0,index))

    # Table: 0 = bad call, then thunks, replacement bodies and lifted functions.
    table = [badcall_idx] + [ctx.thunk_first + k for k in range(N_THUNKS)]
    code_map = [[THUNK_BASE + k, 1 + k] for k in range(N_THUNKS)]
    for addr, idx in sorted(ctx.func_idx.items()):
        if addr in kept_bodies:
            continue
        if idx < ctx.thunk_first + N_THUNKS:
            code_map.append([addr, 1 + idx - ctx.thunk_first])
            continue
        code_map.append([addr, len(table)])
        table.append(idx)
    guard_bodies = {}
    for addr, idx in sorted(kept_bodies.items()):
        if rec.replacements[addr].get('guarded'):
            # by address (calls through pointers, window procedures) the guard runs too; the host
            # reaches the body through its table slot
            code_map.append([addr, 1 + ctx.func_idx[addr] - ctx.thunk_first])
            guard_bodies[addr] = len(table)
        else:
            code_map.append([addr, len(table)])
        table.append(idx)
    mod.table_size = len(table)
    if len(table) > 65535:
        raise SystemExit('table too large for 16-bit code map')
    mod.elems.append((0, table))
    # P3 reserves over 331 MB at startup including a 200,000,016-byte memory channel.
    mod.mem_pages = 8192 if img.p3 else MEM_PAGES

    # Map every PE section, including text bytes read as data, as nonzero runs.
    for name, va, vsize, rawptr, rawsize in img.sections:
        data = bytes(img.mem[va - img.base:va - img.base + min(max(vsize, rawsize), len(img.mem) - (va - img.base))])
        i = 0
        n = len(data)
        while i < n:
            while i < n and data[i] == 0:
                i += 1
            if i >= n:
                break
            j = i
            zeros = 0
            k = i
            while k < n:
                if data[k] == 0:
                    zeros += 1
                    if zeros >= 64:
                        break
                else:
                    zeros = 0
                    j = k + 1
                k += 1
            mod.data.append((va + i, data[i:j]))
            i = k
    # Expose globals and memory.
    mod.exports.append(('memory', 2, 0))
    mod.exports.append(('table', 1, 0))
    for nm, g in (('g_edx', G_EDX), ('g_st0', G_ST0), ('g_st1', G_ST1), ('g_cw', G_CW), ('g_esp', G_ESP), ('g_a', G_A), ('g_b', G_B), ('g_zf', G_ZF),
                  ('g_ecx', R.G_ECX), ('g_ebx', R.G_EBX), ('g_ebp', R.G_EBP), ('g_esi', R.G_ESI), ('g_edi', R.G_EDI)):
        mod.exports.append((nm, 3, g))
    for k in range(2,8): mod.exports.append(('g_st%d'%k,3,R.G_ST[k]))
    for nm,idx in [('ftop',R.G_FTOP),('fsw',R.G_FSW),('ftag',R.G_FTAG),('df',R.G_DF),('fip',R.G_FIP),('fop',R.G_FOP),('fdp',R.G_FDP)]: mod.exports.append(('g_'+nm,3,idx))
    for k,g in enumerate(R.G_MM): mod.exports.append(('g_mm%d'%k,3,g))
    mod.exports.append(('g_eflags',3,R.G_EFLAGS))
    mod.exports.append(('__call', 0, call_idx))
    wasm = mod.encode(with_names=not args.no_names)
    os.makedirs(args.out, exist_ok=True)
    with open(os.path.join(args.out, 'laura.wasm'), 'wb') as f:
        f.write(wasm)

    meta = {
        'source': 'Laura.exe (Pentium III Direct3D) and the edition’s five retail sound DLLs' if img.p3 else 'Laura.exe (Direct3D) and the edition’s four retail sound DLLs',
        'family': args.family,
        'runtime_sets': runtime_sets,
        'modules': [{'name': m['name'], 'file': m['file'], 'sha256': m['sha256'], 'base': m['base'],
                     'delta': m['delta'], 'preferredBase': m['preferred'], 'exportsByName': {n:a for _,n,a in m['exports'] if n}, 'size': m['size'], 'entry': m['entry'], 'isDll': m['is_dll'],
                     'exports': m['exports']} for m in img.modules],
        'entry': img.entry,
        'imageBase': img.base,
        'layout': {
            'POP_TABLE': POP_TABLE, 'STACK_LOW': STACK_LOW, 'STACK_TOP': STACK_TOP, 'TIB_BASE': TIB_BASE,
            'THUNK_BASE': THUNK_BASE, 'N_THUNKS': N_THUNKS, 'CODE_MAP': CODE_MAP, 'MAP_LO': MAP_LO,
            'HEAP_BASE': HEAP_BASE, 'MEM_PAGES': mod.mem_pages, 'IMAGE_END': img.end,
        },
        'thunks': {str(k): v for k, v in names.items()},
        'hooks': hooks,
        'firstFreeThunk': first_free_thunk,
        'wasmSha256': hashlib.sha256(wasm).hexdigest(),
        'decompilationIndexSha256': hashlib.sha256(Path(DEC,'native/analysis-index.json').read_bytes()).hexdigest(),
        'dispatchIndexSha256': hashlib.sha256(fixed.read_bytes()).hexdigest(),
        'compilerSourcesSha256': {p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in sorted(Path(HERE).glob('*.py'))},
        'compiledCrtImports': sorted(n for n in names.values() if n.startswith('MSVCRT.DLL!') and n.split('!')[1] in crt_math.SYMBOLS | {'longjmp'}),
        'registerBankBytes': 8 * len(mod.globals),
        'fpuPrecisionBits': 53,
        'fpuModel': 'shared-eight-register-stack; 24-bit control supported; 64-bit extended values represented at 53 bits',
        'systemIat': {str(slot): name for slot,name in img.iat.items()},
        'dataIat': {str(slot): name for slot,name in img.iat.items() if name.split('!')[-1] in
                    ('_pctype', '__mb_cur_max', '_iob', '_acmdln', '_adjust_fdiv')},
        'nativeIat': {str(k):v for k,v in img.native_iat.items()},
        'eh': {'stubs': {str(k): v for k, v in eh_stubs.items()}, 'guardBodies': {str(k): v for k, v in guard_bodies.items()}},
    }
    # The code map is large: it goes to its own binary file (u32 address, u32 table index pairs).
    with open(os.path.join(args.out, 'laura.codemap.bin'), 'wb') as f:
        f.write(b''.join(struct.pack('<II', a, i) for a, i in code_map))
    with open(os.path.join(args.out, 'laura.meta.json'), 'w') as f:
        json.dump(meta, f)

    # Compile report for debugging. Not used at run time.
    report = {
        
        'canonicalEntries': len(ghidra),
        'scriptHandlers': sorted(ai_entries),
        'fixedDispatch': dispatch,
        'setjmpContinuations': {f'{k:08x}':[f'{pc:08x}' for pc in v] for k,v in setjmp_owners.items()},
        'callbackStores': [{'slot':slot,'target':target,'instruction':pc}
                           for slot,target,pc in rec.callback_stores],
        'linkedNativeImports': len(img.native_iat),
        'manualNativeCalls': len(rec.manual_calls),
        'finiteNativeJumpSites': len(rec.verified_jumps),
        'functions': len(rec.funcs),
        'instructions': sum(f.insn_count for f in rec.funcs.values()),
        'mode_b': stats['mode_b'],
        'wasm_bytes': len(wasm),
        'problems': {k: v for k, v in rec.problems.items()},
        'x87': {
            'model': 'eight logical registers shared across direct calls, indirect calls and imports',
            'functionsWithX87': sum(any(i.mn.startswith('f') for block in fn.blocks.values() for i in block.insns)
                                    for fn in rec.funcs.values()),
            'instructionCounts': dict(sorted(Counter(i.mn for fn in rec.funcs.values() for block in fn.blocks.values()
                                                    for i in block.insns if i.mn.startswith('f')).items())),
        },
    }
    rep_dir = os.path.join(ROOT, 'tools', 'recomp', 'out', args.family)
    os.makedirs(rep_dir, exist_ok=True)
    with open(os.path.join(rep_dir, 'report.json'), 'w') as f:
        json.dump(report, f, indent=1)
    print('wasm %.1f MB, %.1fs' % (len(wasm) / 1e6, time.time() - t0))
    for k, v in rec.problems.items():
        print('problem', k, len(v), v[:12])
    print('x87 functions', report['x87']['functionsWithX87'])
    if failed or rec.problems.get('build'):
        raise SystemExit('INCOMPLETE DIAGNOSTIC BUILD: unsupported native functions remain; do not publish')


def build(args):
    """Never publish trap placeholders or a binary that fails engine validation."""
    requested=os.path.abspath(args.out)
    staging_root=os.path.join(ROOT,'tools','recomp','out');os.makedirs(staging_root,exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='build-',dir=staging_root) as stage:
        args.out=stage
        compile_build(args)
        subprocess.run(['node','-e',"new WebAssembly.Module(require('fs').readFileSync(process.argv[1]));",os.path.join(stage,'laura.wasm')],check=True)
        artifacts = ['laura.wasm', 'laura.codemap.bin']
        if args.optimize or args.asyncify:
            tool = os.environ.get('WASM_OPT') or shutil.which('wasm-opt') or str(
                Path(ROOT) / 'work/build-tools/binaryen/usr/bin/wasm-opt')
            tool_env = {**os.environ, 'BINARYEN_CORES': os.environ.get('BINARYEN_CORES', '4')}
            source = Path(stage) / 'laura.wasm'
            optimized = Path(stage) / 'optimized.wasm'
            subprocess.run([tool, '-all', '-O2', '-g', str(source), '-o', str(optimized)],
                           env=tool_env, check=True)
            subprocess.run(['node','-e',"new WebAssembly.Module(require('fs').readFileSync(process.argv[1]));",str(optimized)],check=True)
            optimized.replace(source)
            meta_path = Path(stage) / 'laura.meta.json'
            meta = json.loads(meta_path.read_text())
            meta['wasmSha256'] = hashlib.sha256(source.read_bytes()).hexdigest()
            meta['optimizer'] = subprocess.check_output([tool, '--version'], text=True).strip()
            meta_path.write_text(json.dumps(meta))
        if args.asyncify:
            fallback = Path(stage) / 'laura.asyncify.wasm'
            version = meta['optimizer']
            subprocess.run([tool, '-all', '--asyncify', '--pass-arg=asyncify-imports@env.host_wait',
                            '-g', str(source), '-o', str(fallback)], check=True,
                           env=tool_env)
            subprocess.run(['node', '-e', "new WebAssembly.Module(require('fs').readFileSync(process.argv[1]));",
                            str(fallback)], check=True)
            meta_path = Path(stage) / 'laura.meta.json'
            meta = json.loads(meta_path.read_text())
            meta['asyncify'] = dict(file=fallback.name, sha256=hashlib.sha256(fallback.read_bytes()).hexdigest(),
                                    bytes=fallback.stat().st_size, tool=version)
            meta_path.write_text(json.dumps(meta))
            artifacts.append(fallback.name)
        os.makedirs(requested,exist_ok=True)
        for name in artifacts + ['laura.meta.json']:
            os.replace(os.path.join(stage,name),os.path.join(requested,name))
    print('Validated complete output published locally:',requested)


if __name__ == '__main__':
    ap = argparse.ArgumentParser()
    ap.add_argument('--family',choices=('efg','esus','nlit','p3'),required=True)
    ap.add_argument('--out', help='Defaults to public/game/<family>')
    ap.add_argument('--asyncify', action='store_true', help='also compile the non-JSPI continuation build using Binaryen wasm-opt')
    ap.add_argument('--optimize', action='store_true', help='optimize the JSPI build using Binaryen; enabled for --asyncify release builds')
    ap.add_argument('--scalar-x87', action='store_true', help='emit each original x87 stack update independently for differential checks')
    ap.add_argument('--no-names', action='store_true')
    ap.add_argument('--no-ret-store', action='store_true')
    ap.add_argument('--fpu-pc', type=int, default=53, choices=(24, 53))
    ap.add_argument('--trace-insns',default='',help='native instruction addresses for exact register tracing')
    ap.add_argument('--trace', default='', help='comma-separated function addresses that call env.trace on entry')
    args=ap.parse_args()
    args.out = args.out or os.path.join(ROOT,'public','game',args.family)
    if args.family!='p3':args.trace = args.trace or '0x401ac0,0x4012f0,0x49ad90,' + ('0x515230' if args.family=='nlit' else '0x5151b0')
    build(args)
