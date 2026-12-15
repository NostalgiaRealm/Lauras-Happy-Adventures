"""Preserve original GLI camera/culling and sprite submission when the world viewport expands."""

from recompile import L_EAX, L_ESP, L_EBP
from wasmgen import (
    F32_LOAD, F32_STORE, F32_DEMOTE_F64, F64_PROMOTE_F32,
    F64_ADD, F64_SUB, F64_DIV, F64_MUL, I32_LOAD, I32_STORE, I32_GT_U,
)

# Host-owned memory below Machine.lowAlloc. Zero and one both mean original framing.
ASPECT = 0x1FF00
SAVED_FOV = 0x1FF04
P3_SITES = {0x47CCF0, 0x47CCF3, 0x47D740}
SITES = {0x46CE69, 0x46CE6C, 0x482160}


def emit_display_adjustment(lifter, address):
    c = lifter.c
    camera = L_EBP if lifter.rec.img.p3 else L_EAX
    c.i32(ASPECT)
    c.mem(I32_LOAD)
    c.i32(0x3F800000)
    c.op(I32_GT_U)
    c.if_()
    if address in (0x46CE69,0x47CCF0):
        # Only the perspective mode 103 branch reaches this FLD. Expand the
        # input to GLI's own projection and frustum planes, then restore it
        # immediately after that original instruction has latched the angle.
        c.i32(SAVED_FOV)
        c.get(camera)
        c.mem(I32_LOAD, 0x64)
        c.mem(I32_STORE)
        c.get(camera)
        c.get(camera)
        c.mem(F32_LOAD, 0x64)
        c.op(F64_PROMOTE_F32)
        c.f64(0.5)
        c.op(F64_MUL)
        c.call(lifter.ctx.rt['tan'])
        c.i32(ASPECT)
        c.mem(F32_LOAD)
        c.op(F64_PROMOTE_F32, F64_MUL)
        c.f64(1.0)
        c.call(lifter.ctx.rt['atan2'])
        c.f64(2.0)
        c.op(F64_MUL, F32_DEMOTE_F64)
        c.mem(F32_STORE, 0x64)
    elif address in (0x46CE6C,0x47CCF3):
        c.get(camera)
        c.i32(SAVED_FOV)
        c.mem(I32_LOAD)
        c.mem(I32_STORE, 0x64)
    else:
        # The 640-by-480 HUD routine takes x1, x2, y1, y2 by value.
        # Shrink about their original 640 x 480 center. The compositor scales
        # world triangles uniformly and these HUD quads keep their safe area.
        for offset, center in ((8, 320), (12, 320), (16, 240), (20, 240)):
            c.get(L_ESP)
            c.get(L_ESP)
            c.mem(F32_LOAD, offset)
            c.op(F64_PROMOTE_F32)
            c.f64(center)
            c.op(F64_SUB)
            c.i32(ASPECT)
            c.mem(F32_LOAD)
            c.op(F64_PROMOTE_F32, F64_DIV)
            c.f64(center)
            c.op(F64_ADD, F32_DEMOTE_F64)
            c.mem(F32_STORE, offset)
    c.end()
