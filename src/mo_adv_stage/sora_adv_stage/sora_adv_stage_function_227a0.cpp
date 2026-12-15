#pragma force_active on
#pragma fp_contract off
#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <gr/gr_gimmick.h>
#include <mt/mt_common.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#pragma always_inline on
#include <../src/revolution/MTX/vec.c>
#pragma always_inline reset
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale

inline void subtractBounds(register nw4r::math::VEC3* out, register const nw4r::math::VEC3* hi, register const nw4r::math::VEC3* lo) {
    register f32 hiXY, loXY, diffXY, hiZ;
    asm { psq_l hiXY, 0(hi), 0, 0 }
    asm { psq_l loXY, 0(lo), 0, 0 }
    asm { ps_sub diffXY, hiXY, loXY }
    asm { psq_st diffXY, 0(out), 0, 0 }
    asm { psq_l loXY, 8(hi), 1, 0 }
    asm { psq_l hiZ, 8(lo), 1, 0 }
    asm { ps_sub diffXY, loXY, hiZ }
    asm { psq_st diffXY, 8(out), 1, 0 }
}

inline nw4r::math::VEC3 subtractBounds(const nw4r::math::VEC3& hi, const nw4r::math::VEC3& lo) {
    nw4r::math::VEC3 result;
    subtractBounds(&result, &hi, &lo);
    return result;
}

inline void addOffset(register nw4r::math::VEC3* out, register const nw4r::math::VEC3* lo, register const nw4r::math::VEC3* offset) {
    register f32 lowXY, scaledXY, lowZ, scaledZ, sumXY, sumZ;
    asm { psq_l lowXY, 0(lo), 0, 0 }
    asm { psq_l scaledXY, 0(offset), 0, 0 }
    asm { psq_l lowZ, 8(lo), 1, 0 }
    asm { psq_l scaledZ, 8(offset), 1, 0 }
    asm { ps_add sumXY, lowXY, scaledXY }
    asm { ps_add sumZ, lowZ, scaledZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

inline nw4r::math::VEC3 addScaledOffset(const nw4r::math::VEC3& lo, const nw4r::math::VEC3& offset) {
    nw4r::math::VEC3 result;
    addOffset(&result, &lo, &offset);
    return result;
}

inline nw4r::math::VEC3 scaleVector(const nw4r::math::VEC3& input, float factor) {
    nw4r::math::VEC3 output;
    LocalScale(input, output, factor);
    return output;
}
}
#pragma force_active on

struct Node { void* pad0; Node* next; grGimmick* obj; };
struct Self {
    float pad0[0xec / 4];
    float cx, cy, cz, radius;
    float pad1[0x58 / 4];
    Node* head;
    char pad2[4];
    Node* current;
    unsigned count;
};
extern "C" {
void fn_8003DE70(nw4r::math::VEC3*);
}
extern "C" void fn_40_227A0(Self* self) {
    self->current = self->head;
    unsigned count = self->count;
    nw4r::math::VEC3 hi(0.0f, 0.0f, 0.0f);
    nw4r::math::VEC3 lo(0.0f, 0.0f, 0.0f);
    unsigned i = 0;
    for (; i < count; ++i) {
        Vec3f pos = self->current->obj->getPos();
        if (i == 0) {
            hi.x = pos.m_x;
            hi.y = pos.m_y;
            lo.x = pos.m_x;
            lo.y = pos.m_y;
        } else {
            if (pos.m_x > hi.x) hi.x = pos.m_x;
            if (pos.m_y > hi.y) hi.y = pos.m_y;
            if (pos.m_x < lo.x) lo.x = pos.m_x;
            if (pos.m_y < lo.y) lo.y = pos.m_y;
        }
        self->current = self->current->next;
    }
    nw4r::math::VEC3 center(0.0f, 0.0f, 0.0f);
    nw4r::math::VEC3 diff = subtractBounds(hi, lo);
    float sqLen = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
    float mag;
    if ((float)(double)nw4r::math::FAbs(sqLen) <= 1.1754943508222875e-38f)
        mag = 0.0f;
    else
        mag = sqLen * rsqrtf(sqLen);
    float halfMag = 0.5f * mag;
    fn_8003DE70(&diff);
    center = addScaledOffset(lo, scaleVector(diff, halfMag));
    self->cx = center.x;
    self->cy = center.y;
    self->cz = center.z;
    self->radius = 50.0f + halfMag;
}