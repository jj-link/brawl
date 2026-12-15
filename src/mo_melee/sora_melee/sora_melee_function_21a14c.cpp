#include <ai/ai_mgr.h>
#include <nw4r/math/math_types.h>
#include <types.h>
#pragma force_active on

extern "C" const f32 lbl_27_rodata_31B8[];

struct AiEnvironmentView;

extern "C" int fn_27_1ED8A4(aiMgr*, Vec2f*, AiEnvironmentView**,
                             AiEnvironmentView**, int, f32, f32, f32);

struct AiQueryRecordView {
    char pad0[8];
    u16 flags;
    char padA[2];
    AiEnvironmentView* environment;
    char pad10[0x18];
    nw4r::math::VEC3 position;
};

#pragma optimization_level 2
extern "C" AiEnvironmentView* fn_27_21A14C(register AiQueryRecordView* o) {
    const f32* const k = lbl_27_rodata_31B8;
    if (!(o->flags & 4)) {
        nw4r::math::VEC3 p;
        nw4r::math::VEC3 offset;
        register nw4r::math::VEC3* result = &p;
        register const nw4r::math::VEC3* delta = &offset;
        const f32 height = k[27];
        const f32 zero = k[2];
        register f32 pointXY;
        register f32 pointZ;
        register f32 deltaXY;
        register f32 deltaZ;

        offset.z = zero;
        offset.x = zero;
        offset.y = height;
        asm { psq_l pointXY, 0x28(o), 0, 0 }
        asm { psq_l pointZ, 0x30(o), 1, 0 }
        asm { psq_l deltaZ, 8(delta), 1, 0 }
        asm { ps_add deltaZ, pointZ, deltaZ }
        asm { psq_l deltaXY, 0(delta), 0, 0 }
        asm { psq_st deltaZ, 8(result), 1, 0 }
        asm { ps_add deltaXY, pointXY, deltaXY }
        asm { psq_st deltaXY, 0(result), 0, 0 }
        fn_27_1ED8A4(g_aiMgr, reinterpret_cast<Vec2f*>(result), &o->environment,
                     0, -1, k[28], zero, zero);
        o->flags |= 4;
    }
    return o->environment;
}