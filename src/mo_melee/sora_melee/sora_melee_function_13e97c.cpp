#include <mt/mt_common.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <orch_helpers.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

#pragma force_active on

extern "C" const float lbl_27_rodata_1018[];

struct Owner {
    char pad[0x60];
    soModuleAccesser* accesser;
};

inline int finiteFloat(float f) {
    union {
        float value;
        unsigned int bits;
    } representation;
    representation.value = f;

    int result = 1;
    if (((representation.bits >> 23) & 255) == 255)
        result = 0;
    return result;
}

inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                             register const Vec3f* rhs) {
    register f32 lhsXY;
    register f32 rhsXY;
    register f32 lhsZ;
    register f32 rhsZ;
    register f32 resultXY;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub resultXY, lhsXY, rhsXY }
    asm { ps_sub lhsZ, lhsZ, rhsZ }
    asm { psq_st resultXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st lhsZ, Vec3f.m_z(out), 1, 0 }
}

inline void run(Owner* self, const float* lbl) {
    int status = self->accesser->getStatusModule().getStatusKind();

    if (status != 0x43) {
        if (status != 0x44) {
            if (status != 0x45) {
                if (status != 0x46)
                    return;
            }
        }
    }

    if (self->accesser->getWorkManageModule().getInt(0x20000005)) {
        float tx;
        float ty;
        float tz;
        const Vec3f& prev = self->accesser->getPostureModule().getPrevPos();
        Vec3f pos = self->accesser->getPostureModule().getPos();
        Vec3f delta;
        float distance = lbl[12];
        subtractPosition(&delta, &pos, &prev);

        tx = delta.m_x;
        int valid = finiteFloat(tx);
        if (valid) {
            ty = delta.m_y;
            valid = finiteFloat(ty);
        }
        if (valid) {
            tz = delta.m_z;
            valid = finiteFloat(tz);
        }

        if (valid == 1U) {
            unsigned int small = 0;
            int t = 0;
            if ((float)(double)nw4r::math::FAbs(delta.m_x) < lbl[24])
                t = 1;
            if (t != 0) {
                t = 0;
                if ((float)(double)nw4r::math::FAbs(delta.m_y) < lbl[24])
                    t = 1;
                if (t != 0) {
                    t = 0;
                    if ((float)(double)nw4r::math::FAbs(delta.m_z) < lbl[24])
                        t = 1;
                    if (t != 0)
                        small = 1;
                }
            }
            if (small == 0) {
                float sq = delta.m_x * delta.m_x +
                           delta.m_y * delta.m_y +
                           delta.m_z * delta.m_z;
                if ((float)(double)nw4r::math::FAbs(sq) <= lbl[23])
                    distance = lbl[12];
                else
                    distance = sq * rsqrtf(sq);
            }
        }

        self->accesser->getWorkManageModule().addFloat(distance, 0x21000006);

        float threshold =
            soValueAccesser::getConstantFloat(self->accesser, 0xce9, 0);
        if (self->accesser->getWorkManageModule().getInt(0x20000005) == 2)
            threshold =
                soValueAccesser::getConstantFloat(self->accesser, 0xcea, 0);
        else if (self->accesser->getWorkManageModule().getInt(0x20000005) == 3)
            threshold =
                soValueAccesser::getConstantFloat(self->accesser, 0xceb, 0);

        if (self->accesser->getWorkManageModule().getFloat(0x21000006) >=
            threshold) {
            int sound = 0x44;
            if (self->accesser->getWorkManageModule().getInt(0x20000005) == 2)
                sound = 0x45;
            else if (self->accesser->getWorkManageModule().getInt(0x20000005) == 3)
                sound = 0x46;

            self->accesser->getSoundModule().playStatusSE((SndID)sound, true, 0);
            self->accesser->getWorkManageModule().setInt(0, 0x20000005);
        }
    }
}

extern "C" void fn_27_13E97C(Owner* self) {
    run(self, lbl_27_rodata_1018);
}
