#include <types.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>
#include <cm/cm_camera_controller.h>
#include <so/so_module_accesser.h>

#pragma force_active on

namespace m = nw4r::math;



extern "C" {
extern const float lbl_27_rodata_DB0[];
s32 fn_8009C864(void* self);
void fn_8009EEDC(void* self);
void fn_8009EF8C(void* self, const m::VEC3* v);
}

inline void subtract(m::VEC3& dest, const m::VEC3& l, const m::VEC3& r) {
    m::VEC3 out;
    register const m::VEC3* lhs = &l;
    register const m::VEC3* rhs = &r;
    register m::VEC3* dst = &out;
    register f32 work2;
    register f32 work1;
    register f32 work0;
    asm { psq_l work0, 0(lhs), 0, 0 }
    asm { psq_l work1, 0(rhs), 0, 0 }
    asm { psq_l work2, 8(lhs), 1, 0 }
    asm { ps_sub work1, work0, work1 }
    asm { psq_l work0, 8(rhs), 1, 0 }
    asm { ps_sub work2, work2, work0 }
    asm { psq_st work1, 0(dst), 0, 0 }
    asm { psq_st work2, 8(dst), 1, 0 }
    dest = out;
}

inline void add(m::VEC3& dest, const m::VEC3& l, const m::VEC3& r) {
    m::VEC3 out;
    register const m::VEC3* lhs = &l;
    register const m::VEC3* rhs = &r;
    register m::VEC3* dst = &out;
    register f32 sumXY;
    register f32 work0;
    register f32 sumZ;
    asm { psq_l work0, 0(lhs), 0, 0 }
    asm { psq_l sumXY, 0(rhs), 0, 0 }
    asm { psq_l sumZ, 8(lhs), 1, 0 }
    asm { ps_add sumXY, work0, sumXY }
    asm { psq_l work0, 8(rhs), 1, 0 }
    asm { ps_add sumZ, sumZ, work0 }
    asm { psq_st sumXY, 0(dst), 0, 0 }
    asm { psq_st sumZ, 8(dst), 1, 0 }
    dest = out;
}

struct Flags3C {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
};

inline void setRect(float* dst, float a, float b, float c, float d) {
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

inline void interpolate(m::VEC3& tmp, const m::VEC3& base, const float* k) {
    m::VEC3 d;
    m::VEC3 scaled;
    m::VEC3 res;
    register const m::VEC3* next = &tmp;
    register const m::VEC3* from = &base;
    register m::VEC3* diff = &d;
    register m::VEC3* step = &scaled;
    register m::VEC3* result = &res;
    register f32 stepXY;
    register f32 factor;
    register f32 fromZ;
    register f32 deltaZ;
    register f32 fromXY;
    register f32 deltaXY;
    asm { psq_l deltaXY, 0(next), 0, 0 }
    asm { psq_l deltaZ, 8(next), 1, 0 }
    asm { psq_l fromXY, 0(from), 0, 0 }
    asm { psq_l fromZ, 8(from), 1, 0 }
    asm { ps_sub deltaXY, deltaXY, fromXY }
    factor = k[2];
    asm { ps_sub deltaZ, deltaZ, fromZ }
    asm { ps_muls0 stepXY, deltaXY, factor }
    asm { psq_st deltaXY, 0(diff), 0, 0 }
    asm { ps_muls0 factor, deltaZ, factor }
    asm { psq_st deltaZ, 8(diff), 1, 0 }
    asm { ps_add deltaXY, fromXY, stepXY }
    asm { ps_add fromXY, fromZ, factor }
    asm { psq_st stepXY, 0(step), 0, 0 }
    asm { psq_st deltaXY, 0(result), 0, 0 }
    asm { psq_st fromXY, 8(result), 1, 0 }
    asm { psq_st factor, 8(step), 1, 0 }
    tmp = res;
}

extern "C" void fn_27_B180C(
    u8* self, const m::VEC3* a, const m::VEC3* b, u8* obj, u32 mode
) {
    const float* k = lbl_27_rodata_DB0;
    u8* st = *(u8**)(self + 4);
    float scale = (*(soModuleEnumeration**)(obj + 0xD8))->m_postureModule->getLr();
    float cs = (*(soModuleEnumeration**)(obj + 0xD8))->m_postureModule->getScale();
    CameraController* cam = CameraController::getInstance();

    if (mode == 1 && !((*(u32*)(st + 8) >> 13) & 1)) {
        fn_8009EEDC(st);
    }

    if (k[1] == scale) {
        setRect(
            (float*)(st + 0x3C),
            *(float*)(self + 0x1C) * cs,
            *(float*)(self + 0x18) * cs,
            *(float*)(self + 0x20) * cs,
            *(float*)(self + 0x24) * cs
        );

        if (*(void**)(self + 0xC) != 0 && (fn_8009C864(cam) & 4)) {
            u8* p = *(u8**)(self + 0xC);
            setRect(
                (float*)(st + 0x74),
                *(float*)(p + 0x8) * cs,
                *(float*)(p + 0x4) * cs,
                *(float*)(p + 0xC) * cs,
                *(float*)(p + 0x10) * cs
            );
        }
    } else {
        setRect(
            (float*)(st + 0x3C),
            -*(float*)(self + 0x18) * cs,
            -*(float*)(self + 0x1C) * cs,
            *(float*)(self + 0x20) * cs,
            *(float*)(self + 0x24) * cs
        );

        if (*(void**)(self + 0xC) != 0 && (fn_8009C864(cam) & 4)) {
            u8* p = *(u8**)(self + 0xC);
            setRect(
                (float*)(st + 0x74),
                -*(float*)(p + 0x4) * cs,
                -*(float*)(p + 0x8) * cs,
                *(float*)(p + 0xC) * cs,
                *(float*)(p + 0x10) * cs
            );
        }
    }

    *(float*)(st + 0x28) = scale;

    if (((Flags3C*)(self + 0x3C))->b7 == 1) {
        m::VEC3 tmp(
            a->x + *(float*)(self + 0x28) * cs,
            (a->y + *(float*)(self + 0x2C) * cs) +
                *(float*)(*(u8**)(self + 0x8)) * cs,
            a->z + *(float*)(self + 0x30) * cs
        );

        if (((Flags3C*)(self + 0x3C))->b6 == 1) {
            m::VEC3 base = *(m::VEC3*)(st + 0x10);
            interpolate(tmp, base, k);
        }

        fn_8009EF8C(st, &tmp);

        subtract(*(m::VEC3*)(st + 0x60), *a, *b);
    }

    if (((Flags3C*)(self + 0x3C))->b5 == 1) {
        *(float*)(st + 0x2C) = *(float*)(st + 0x3C);
        *(float*)(st + 0x30) = *(float*)(st + 0x40);
        *(float*)(st + 0x34) = *(float*)(st + 0x44);
        *(float*)(st + 0x38) = *(float*)(st + 0x48);
        *(u8*)(self + 0x3C) &= ~0x20;
    }

    *(u32*)(st + 8) &= ~0x00080000u;

    if (*(void**)(self + 0x10) != 0 && (fn_8009C864(cam) & 3)) {
        Vec3f q(k[0], *(float*)(*(u8**)(self + 0x10) + 0x4), *(float*)(*(u8**)(self + 0x10) + 0x8));
        Vec3f r = (*(soModuleEnumeration**)(obj + 0xD8))->m_modelModule->getNodeGlobalPosition(
            **(u32**)(self + 0x10), &q, false, false);

        add(*(m::VEC3*)(st + 0x1C), *(const m::VEC3*)&r, *(const m::VEC3*)(self + 0x28));
        float s34 = *(float*)(self + 0x34);
        float prod = *(float*)(*(u8**)(self + 0x10) + 0x10) * cs;
        *(float*)(st + 0x6C) = prod * s34;
        *(float*)(st + 0x70) =
            *(float*)(*(u8**)(self + 0x10) + 0xC);
    }

    u32 var;
    if (mode == 1) {
        var = *(u32*)(self + 0x38);
    } else {
        var = 1;
    }
    struct StateFlags {
        u32 mode : 3;
        u32 rest : 29;
    };
    ((StateFlags*)(st + 8))->mode = var;
}
