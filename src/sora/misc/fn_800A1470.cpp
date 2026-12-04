#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern f32 lbl_805A1E80, lbl_805A1EA4, lbl_805A1EE8, lbl_805A1EEC;

static inline f32& field(void* p, int offset) {
    return *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p) + offset);
}

static inline nw4r::math::VEC2 subtract(
    const nw4r::math::VEC2& a, const nw4r::math::VEC2& b
) {
    float x = a.x - b.x;
    float y = a.y - b.y;
    nw4r::math::VEC2 result;
    result.x = x;
    result.y = y;
    return result;
}

static inline f32 evaluate(void* arg0, f32 extent, f32 left, f32 right) {
    f32 high = field(arg0, 0xD4);
    f32 low = field(arg0, 0xD0);
    return low + (high - low) * ((extent - right) / (left - right));
}

using namespace nw4r::math;

extern "C" f32 fn_800A1470(void* arg0, void* arg1, s32 arg2) {
    f32 right;
            if (arg2)
        return lbl_805A1E80;

    u8 flags;
    void* obj = *(void**)((u8*)arg0 + 0x138);
    f32 base = lbl_805A1E80;
    if (obj)
        base = field(obj, 0x2C);

    flags = *((u8*)arg0 + 0x94);
    if ((flags >> 5) & 1)
        return base;
    if ((flags >> 7) & 1)
        base = lbl_805A1E80;

    nw4r::math::VEC3 p;
    if (obj) {
        p.x = field(obj, 0x20);
        p.y = field(obj, 0x24);
        p.z = field(obj, 0x28);
    } else {
        p.x = lbl_805A1E80;
        p.y = lbl_805A1E80;
        p.z = lbl_805A1E80;
    }

    register f32 q0, q2, q3, q1, extent, x, y, out0, out2;
    extent = field(arg0, 0xB0);
    q3 = field(arg0, 0xB4);
    q2 = lbl_805A1E80;
    nw4r::math::VEC2 size = subtract(
        *(nw4r::math::VEC2*)((u8*)arg1 + 8),
        *(nw4r::math::VEC2*)arg1
    );
    nw4r::math::VEC3 offset;
    offset.z = q2;
    offset.y = q3;
    offset.x = extent;

    register nw4r::math::VEC3* pp = &p;
    register nw4r::math::VEC3* op = &offset;
    x = size.x;
    y = size.y;
    asm { ps_sub extent, x, y }
    asm { psq_l q0, 0(pp), 0, 0 }
    asm { psq_l q2, 8(pp), 1, 0 }
    asm { psq_l q3, 8(op), 1, 0 }
    asm { psq_l q1, 0(op), 0, 0 }
    asm { ps_add out2, q2, q3 }
    asm { ps_add out0, q0, q1 }
    asm { ps_sel extent, extent, x, y }
    asm { psq_st out0, 0(pp), 0, 0 }
    asm { psq_st out2, 8(pp), 1, 0 }

    void* obj2 = *(void**)((u8*)arg0 + 0x138);
    f32 scale = obj2 ? field(obj2, 0x1C) : lbl_805A1EE8;
    if ((*((u8*)arg0 + 0x94) >> 7) & 1)
        scale = lbl_805A1E80;

    f32 left = field(arg0, 0xDC);
    f32 amount;
    if (extent >= left) {
        amount = field(arg0, 0xD4);
    } else {
        right = field(arg0, 0xD8);
        if (extent <= right) {
            amount = field(arg0, 0xD0);
        } else {
            amount = evaluate(arg0, extent, left, right);
        }
    }

    f32 v = (field(arg1, 4) - p.y) + (field(arg1, 12) - p.y);
    f32 w = v * (lbl_805A1EEC - amount);
    w = p.y + w;
    w += field(arg0, 0xBC);
    f32 value = -(lbl_805A1EA4 * (scale * w));
    f32 b = lbl_805A1EA4 * field(arg0, 0xC0);
    f32 a = lbl_805A1EA4 * field(arg0, 0xC4);
    f32 tmp = value - a;
    value = nw4r::math::FSelect(tmp, value, a);
    value = nw4r::math::FSelect(value - b, b, value);
    return value + base;
}
