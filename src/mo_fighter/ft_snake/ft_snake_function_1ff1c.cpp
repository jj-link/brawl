#include <math.h>
#include <so/stageobject.h>
#include <so/so_value_accesser.h>

#pragma force_active on

extern "C" {
extern const float lbl_122_rodata_100[];
int fn_122_201A0(float);
int fn_122_201C8(double);
Vec3f* fn_122_D580(Vec3f*, float, float, float);
}

static inline float atan2fx(float x, float y, const float* c) {
    float angle = c[1] * (float)atan2(x, y);
    return c[4] * angle;
}

static inline bool tinyNormal(const Vec2f& v) {
    int tiny = 0;
    if (fn_122_201C8(v.m_x) && fn_122_201C8(v.m_y)) {
        tiny = 1;
    }
    return tiny != 0;
}

static inline void translateModel(StageObject* object, const float* c) {
    float value =
        soValueAccesser::getConstantFloat(
            object->m_moduleAccesser, 0xFA0, 0);
    Vec3f vec;
    vec.m_x = c[2];
    vec.m_y = value;
    vec.m_z = c[2];
    object->m_moduleAccesser->getModelModule().setNodeTranslate(1, &vec);
}

static inline void translateModel(StageObject* object, const float& zero) {
    float value = soValueAccesser::getConstantFloat(object->m_moduleAccesser, 0xFA0, 0);
    Vec3f vec;
    vec.m_x = zero;
    vec.m_y = value;
    vec.m_z = zero;
    object->m_moduleAccesser->getModelModule().setNodeTranslate(1, &vec);
}

extern "C" void fn_122_1FF1C(StageObject* object) {
    const float* c = lbl_122_rodata_100;
    const float* moveConstants;
    if (object->m_moduleAccesser->getStatusModule().getStatusKind() == 1 ||
        object->m_moduleAccesser->getStatusModule().getStatusKind() == 3) {
        if (object->m_moduleAccesser->getGroundModule().isTouch(
                (grCollStatus::TouchMask)8, 0)) {
            Vec2f normal;
            Vec2f::copy(
                normal,
                object->m_moduleAccesser->getGroundModule().getTouchNormal(
                    (grCollStatus::TouchMask)8, 0));

            int valid = fn_122_201A0(normal.m_x);
            if (valid) {
                valid = fn_122_201A0(normal.m_y);
            }

            if ((unsigned int)valid == 1) {
                if (!tinyNormal(normal)) {
                    Vec3f rotation;
                    fn_122_D580(&rotation, c[2], c[2], atan2fx(normal.m_x, normal.m_y, c));
                    object->m_moduleAccesser->getPostureModule().setRot(
                        &rotation, 0);
                }
            }
        }
    }

    float scale = object->m_moduleAccesser->getPostureModule().getScale();
    Vec3f scaleVec;
    scaleVec.m_x = scaleVec.m_y = scaleVec.m_z = scale;

    Vec3f position = object->m_moduleAccesser->getPostureModule().getPos();
    Vec3f rotation = object->m_moduleAccesser->getPostureModule().getRot(0);
    object->m_moduleAccesser->getModelModule().setNodeSRT(
        0, &scaleVec, &rotation, &position);

    if (object->m_moduleAccesser->getStatusModule().getStatusKind() == 1) {
        float value =
            soValueAccesser::getConstantFloat(
                object->m_moduleAccesser, 0xFA0, 0);
        Vec3f vec;
        float zero = moveConstants[2];
        vec.m_x = zero;
        vec.m_y = value;
        vec.m_z = zero;
        object->m_moduleAccesser->getModelModule().setNodeTranslate(1, &vec);
    }
}
