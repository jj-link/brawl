#include <math.h>
#include <types.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern const float lbl_27_rodata_2230[];

extern "C" void fn_27_170AA0(void*, soModuleAccesser* accesser) {
    const float* constants = lbl_27_rodata_2230;
    if (accesser->m_enumerationStart->m_groundModule->isStCliff(0) == 1U) {
        const Vec3f& cliff = accesser->m_enumerationStart->m_groundModule->getCliffPos(0);
        const Vec3f& pos = accesser->m_enumerationStart->m_postureModule->getPos();

        Vec2f delta;
        delta.m_x = cliff.m_x - pos.m_x;
        delta.m_y = cliff.m_y - pos.m_y;
        float lengthSquared = delta.m_x * delta.m_x + delta.m_y * delta.m_y;

        float absoluteLength = (float)(double)nw4r::math::FAbs(lengthSquared);
        float length;
        if (absoluteLength <= constants[2]) {
            length = constants[0];
        } else {
            length = lengthSquared * rsqrtf(lengthSquared);
        }

        if (length >= constants[3]) {
            const Vec3f& direction = accesser->m_enumerationStart->m_motionModule->getTransNTranslate();
            Vec3f rotation(constants[0], constants[0], constants[0]);
            float dx = delta.m_x;
            float transZ = direction.m_z;
            double ax = fabs(dx);
            float absDx = (float)ax;
            double az = fabs(transZ);
            float absZ = (float)az;
            if (absZ < absDx) {
                float lr = accesser->m_enumerationStart->m_postureModule->getLr();
                Vec2f e;
                e.m_x = -direction.m_z * lr;
                e.m_y = -direction.m_y;
                float angleY = delta.m_y;
                float angleX = delta.m_x;
                float angle = (float)atan2(angleY, angleX);
                float directionAngleY = e.m_y;
                float directionAngleX = e.m_x;
                float directionAngle = (float)atan2(directionAngleY, directionAngleX);
                rotation.m_x = -lr * (constants[4] * (angle - directionAngle));
            }

            accesser->m_enumerationStart->m_postureModule->setRot(&rotation, 0);
        }
    }
}