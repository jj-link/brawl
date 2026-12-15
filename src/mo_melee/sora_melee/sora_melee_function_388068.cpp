#pragma force_active on

#include <math.h>
#include <mt/mt_common.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_external_value_accesser.h>
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>
#include <types.h>

extern "C" const float lbl_27_rodata_7C78[];

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(f32 value, u32 id);
};

static inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs)
{
    register f32 deltaZ;
    register f32 rhsZ;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 lhsXY;

    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub lhsXY, lhsXY, rhsXY }
    asm { ps_sub deltaZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st deltaZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" void fn_27_388068(void*, void*, StageObject* object, soModuleAccesser* accesser)
{
    const float* constants = lbl_27_rodata_7C78;
    if (soExternalValueAccesser::getSituationKind(object) != Situation_Outfield) {
        const Vec3f origin = accesser->getPostureModule().getPos();
        Vec3f position = soExternalValueAccesser::getPos(object);
        const float lr = soExternalValueAccesser::getLr(object);

        Vec3f displacement;
        subtractPosition(&displacement, &position, &origin);
        const float xAngle = constants[14] * (float)atan2(displacement.m_x, displacement.m_z);
        accesser->getWorkManageModule().setFloat(xAngle, 0x11000016);

        const float dz = displacement.m_z;
        const float dy = displacement.m_y;
        const float yAngle = constants[14] * (float)atan2(dy, dz);
        accesser->getWorkManageModule().setFloat(yAngle, 0x11000017);
        accesser->getWorkManageModule().setFloat(lr, 0x11000015);
        accesser->getWorkManageModule().setFloat(position.m_x, 0x11000013);
        accesser->getWorkManageModule().setFloat(position.m_y, 0x11000014);
        accesser->getWorkManageModule().setFloat(displacement.m_x, 0x1100001B);
        accesser->getWorkManageModule().setFloat(displacement.m_y, 0x1100001C);

        float lengthSquared = displacement.m_z * displacement.m_z +
            (displacement.m_x * displacement.m_x + displacement.m_y * displacement.m_y);
        float distance;
        if ((float)(double)nw4r::math::FAbs(lengthSquared) <= constants[15]) {
            distance = constants[5];
        } else {
            distance = lengthSquared * rsqrtf(lengthSquared);
        }
        accesser->getWorkManageModule().setFloat(distance, 0x1100001A);
    }
}
