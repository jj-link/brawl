#include <types.h>
#include <cm/cm_subject.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_LinkList.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

extern nw4r::ut::LinkList<cmSubject, 0> lbl_8049DEDC;

extern "C" {
extern float lbl_80454DD8[8];
extern const float lbl_805A1F90;
extern const float lbl_805A1FBC;
extern const float lbl_805A1FD8;
extern const float lbl_805A1FDC;
}

static inline void AddWeighted(Vec& accum, const Vec3f& pos,
                               float& total, u8 index, Vec& tmp) {
    register const Vec3f* position = &pos;
    register Vec* sum = &accum;
    register Vec* scaled = &tmp;
    register f32 weight;
    register f32 sumZ;
    register f32 sumXY;
    register f32 posZ;
    register f32 posXY;
    weight = lbl_80454DD8[index];

    asm { psq_l posXY, Vec3f.m_x(position), 0, 0 }
    asm { psq_l posZ, Vec3f.m_z(position), 1, 0 }
    asm { ps_muls0 posXY, posXY, weight }
    asm { psq_l sumXY, Vec.x(sum), 0, 0 }
    asm { ps_muls0 posZ, posZ, weight }
    asm { psq_l sumZ, Vec.z(sum), 1, 0 }
    total += weight;
    asm { ps_add sumXY, sumXY, posXY }
    asm { ps_add sumZ, sumZ, posZ }
    asm { psq_st posXY, Vec.x(scaled), 0, 0 }
    asm { psq_st posZ, Vec.z(scaled), 1, 0 }
    asm { psq_st sumXY, Vec.x(sum), 0, 0 }
    asm { psq_st sumZ, Vec.z(sum), 1, 0 }
}

struct RefObj {
    char pad[0x60];
    float pos[3];
};

struct Self {
    RefObj* ref;
    char pad[0x34];
    Vec out;
};

extern "C" void fn_800A49DC(Self* self) {
    RefObj* refObj = self->ref;
    nw4r::math::VEC3 ref;
    ref.x = refObj->pos[0];
    ref.y = refObj->pos[1];
    ref.z = refObj->pos[2];

    Vec accum = self->out;
    Vec tmp;
    float total = lbl_805A1FBC;
    nw4r::ut::LinkList<cmSubject, 0>::Iterator it = lbl_8049DEDC.GetBeginIter();

    for (; it != lbl_8049DEDC.GetEndIter(); it++) {
        u32 flags = *reinterpret_cast<const u32*>(it->_0 + 8);
        if (((flags >> 16) & 1) != 0) {
            u8 index = (flags >> 23) & 7;
            if (index != 5) {
                Vec2f delta;
                delta.m_y = ref.y - it->m_pos.m_y;
                delta.m_x = ref.x - it->m_pos.m_x;
                float distanceSquared =
                    delta.m_x * delta.m_x + delta.m_y * delta.m_y;
                float distance;

                if (static_cast<float>(static_cast<double>(
                        nw4r::math::FAbs(distanceSquared))) <= lbl_805A1FD8)
                    distance = lbl_805A1F90;
                else
                    distance = distanceSquared * rsqrtf(distanceSquared);

                if (!(distance > lbl_805A1FDC)) {
                    AddWeighted(accum, it->m_pos, total, index, tmp);
                }
            }
        }
    }

    float inv = lbl_805A1FBC / total;
    Vec result;
    LocalScale(reinterpret_cast<const Vec*>(&accum), reinterpret_cast<Vec*>(&result), inv);
    self->out = result;
    accum = result;
}
