"""Pentium III XMM operations observed in the purple-disc D3D engine.

Keep each lane as raw u32 bits for the integer masks and shuffles. Stage
the complete result on the Wasm operand stack before committing, including
the in-place SHUFPS cases. Single-precision RCP/RSQRT use a full f32
division, within SSE's approximation tolerance for normal inputs.
"""
from capstone.x86 import *
from recompile import Unsupported
from wasmgen import *

XMM={X86_REG_XMM0+i:35+4*i for i in range(8)}
F32_LT,F32_GT=0x5d,0x5e
F32_SQRT,F32_ADD,F32_SUB,F32_MUL,F32_DIV=range(0x91,0x96)


def is_sse(i):
    return any(o.type==X86_OP_REG and o.reg in XMM for o in i.ops)


def emit_sse(f,i):
    c=f.c
    mn=i.mn
    dst,src=i.ops[:2]
    def lane(o,k):
        if o.type==X86_OP_REG and o.reg in XMM:c.gget(XMM[o.reg]+k)
        elif o.type==X86_OP_MEM:
            offset=f.ea(o)
            c.mem(I32_LOAD,offset+4*k)
        else:raise Unsupported(f'Bad SSE operand in {i.text}')
    def value(o,k):
        lane(o,k)
        c.op(F32_REINTERPRET_I32)
    if mn=='movmskps':
        for k in range(4):
            lane(src,k);c.i32(31);c.op(I32_SHR_U)
            if k:
                c.i32(k);c.op(I32_SHL,I32_OR)
        f.wr_reg(dst.reg)
        return
    n=2 if mn=='movlps' else 1 if mn.endswith('ss') else 4
    if dst.type==X86_OP_MEM:
        if mn not in ('movss','movlps','movaps','movups','movntps'):
            raise Unsupported(f'Unexpected SSE store {i.text}')
        for k in range(n):
            offset=f.ea(dst)
            lane(src,k)
            c.mem(I32_STORE,offset+4*k)
        return
    for k in range(n):
        if mn in ('movss','movlps','movaps','movups'):
            lane(src,k)
        elif mn=='shufps':
            lane(dst if k<2 else src,(i.ops[2].imm>>(2*k))&3)
        elif mn in ('andps','orps','xorps'):
            lane(dst,k);lane(src,k)
            c.op({'andps':I32_AND,'orps':I32_OR,'xorps':I32_XOR}[mn])
        elif mn in ('cmpltps','cmpps'):
            if mn=='cmpps' and i.ops[2].imm!=1:raise Unsupported(i.text)
            c.i32(0);value(dst,k);value(src,k)
            c.op(F32_LT,I32_SUB)
        elif mn in ('maxps','minps'):
            # Equality and unordered both select the second operand.
            lane(dst,k);lane(src,k);value(dst,k);value(src,k)
            c.op(F32_LT if mn=='minps' else F32_GT,SELECT)
        elif mn in ('addps','subps','mulps','addss','subss','mulss'):
            value(dst,k);value(src,k)
            c.op({'add':F32_ADD,'sub':F32_SUB,'mul':F32_MUL}[mn[:3]],I32_REINTERPRET_F32)
        elif mn in ('sqrtss','rsqrtss','rsqrtps','rcpps','rcpss'):
            if mn.startswith('r'):c.i32(0x3f800000);c.op(F32_REINTERPRET_I32)
            value(src,k)
            if 'sqrt'in mn:c.op(F32_SQRT)
            if mn.startswith('r'):c.op(F32_DIV)
            c.op(I32_REINTERPRET_F32)
        else:raise Unsupported(f'Unsupported SSE operation {i.text}')
    for k in reversed(range(n)):c.gset(XMM[dst.reg]+k)
    if mn=='movss' and src.type==X86_OP_MEM:
        for k in range(1,4):c.i32(0);c.gset(XMM[dst.reg]+k)
