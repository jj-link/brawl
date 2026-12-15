#include <types.h>
#include <gr/gr_yakumono.h>
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

#pragma force_active on

extern "C" void fn_8003EA9C(Matrix*, float);
extern "C" void fn_8003EBF4(Matrix*, float);
extern "C" const float lbl_57_rodata_2C0;
extern "C" const float lbl_57_rodata_2F0;

struct PosLimit {
    char pad[0xa8];
    float limit;
};

struct HalberdGround : grYakumono {
    virtual void* getStageData();
    char pad0[0x160 - sizeof(grYakumono)];
    Matrix* matrix;
    char pad1[0x184 - 0x164];
    Vec3f pos;
    nw4r::math::VEC3 prev;
};

extern "C" void fn_57_E530(HalberdGround* self) {
    const PosLimit* limit = static_cast<const PosLimit*>(self->getStageData());
    if (limit != 0) {
        nw4r::math::VEC3 clamped;
        nw4r::math::VEC3 prev;
        Vec3f delta;

        prev = self->prev;
        Vec3fSub_vb75923(&delta, &self->pos, (Vec3f*)&prev);

        clamped.x = delta.m_x;
        clamped.y = delta.m_y;
        clamped.z = delta.m_z;
        float limitVal = limit->limit;
        if (clamped.x > lbl_57_rodata_2C0 && clamped.x > limitVal) {
            clamped.x = limitVal;
        }
        if (clamped.x < lbl_57_rodata_2C0 && clamped.x < -limitVal) {
            clamped.x = -limitVal;
        }
        if (clamped.y > lbl_57_rodata_2C0 && clamped.y > limitVal) {
            clamped.y = limitVal;
        }
        if (clamped.y < lbl_57_rodata_2C0 && clamped.y < -limitVal) {
            clamped.y = -limitVal;
        }

        nw4r::math::VEC3 sum;
        register nw4r::math::VEC3* out = &sum;
        register const nw4r::math::VEC3* lhs = &prev;
        register const nw4r::math::VEC3* rhs = &clamped;
        register f32 lhsXY, lhsZ, rhsXY, sumXY;
        asm { psq_l lhsXY, 0(lhs), 0, 0 }
        asm { psq_l rhsXY, 0(rhs), 0, 0 }
        asm { psq_l lhsZ, 8(lhs), 1, 0 }
        asm { ps_add sumXY, lhsXY, rhsXY }
        asm { psq_l rhsXY, 8(rhs), 1, 0 }
        asm { ps_add lhsZ, lhsZ, rhsXY }
        asm { psq_st sumXY, 0(out), 0, 0 }
        asm { psq_st lhsZ, 8(out), 1, 0 }
        self->prev = sum;
        float angle = lbl_57_rodata_2F0 * self->prev.y;
        self->matrix->rotY(angle);
        float px = self->prev.x;
        fn_8003EA9C(self->matrix, lbl_57_rodata_2F0 * px);
        float pz = self->prev.z;
        fn_8003EBF4(self->matrix, lbl_57_rodata_2F0 * pz);
    }
}
