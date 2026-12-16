#include <types.h>
#include <cm/cm_controller_ai.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma opt_propagation off

extern const float lbl_805A1E80;
extern const float lbl_805A1E84;
extern const float lbl_805A1EA0;
extern const float lbl_805A1EA4;
extern const float lbl_805A1EA8;
extern const float lbl_805A1EAC;
extern const float lbl_805A1EC0;
extern const float lbl_805A1ED0;
extern const float lbl_805A1ED4;
extern const float lbl_805A1ED8;

extern "C" {
void fn_8009CF60(CameraController*, Vec2f*);
float fn_8016232C(float);
float fn_801622C4(float);
void fn_800A259C(cmAIController*, int, float, float);
void fn_80018778(gfCamera*);
int fn_800A2320(Rect2D*, gfCamera*);
}

static inline void addVectors(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 lhsXY, lhsZ, rhsXY, rhsZ, sumXY, sumZ;
    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_add sumXY, lhsXY, rhsXY }
    asm { ps_add sumZ, lhsZ, rhsZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}
inline Vec3f Vec3f::operator+(const Vec3f& rhs) {
    Vec3f result;
    addVectors(&result, this, &rhs);
    return result;
}

static inline void scaleVector(register Vec3f* out, register const Vec3f* in,
                               register f32 scale) {
    register f32 z, xy;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 xy, xy, scale }
    asm { ps_muls0 z, z, scale }
    asm { psq_st xy, 0(out), 0, 0 }
    asm { psq_st z, 8(out), 1, 0 }
}

inline Vec3f Vec3f::operator*(float scale) {
    Vec3f result;
    scaleVector(&result, this, scale);
    return result;
}

static inline void scaleCameraOffsets(register Vec3f* scaledTranslation,
                                      register Vec3f* scaledRotation,
                                      register const Vec3f* translation,
                                      register const Vec3f* rotation,
                                      register f32 progress) {
    register f32 rotationZ, rotationXY, translationZ, scaledXY, translationXY;
    asm { psq_l translationXY, 0(translation), 0, 0 }
    asm { psq_l translationZ, 8(translation), 1, 0 }
    asm { ps_muls0 scaledXY, translationXY, progress }
    asm { psq_l rotationXY, 0(rotation), 0, 0 }
    asm { psq_l rotationZ, 8(rotation), 1, 0 }
    asm { ps_muls0 translationZ, translationZ, progress }
    asm { ps_muls0 rotationXY, rotationXY, progress }
    asm { ps_muls0 rotationZ, rotationZ, progress }
    asm { psq_st scaledXY, 0(scaledTranslation), 0, 0 }
    asm { psq_st rotationXY, 0(scaledRotation), 0, 0 }
    asm { psq_st translationZ, 8(scaledTranslation), 1, 0 }
    asm { psq_st rotationZ, 8(scaledRotation), 1, 0 }
}

static inline void applyOffsetScale(Vec3f& translation, Vec3f& rotation, float progress) {
    Vec3f scaledTranslation;
    Vec3f scaledRotation;
    scaleCameraOffsets(&scaledTranslation, &scaledRotation, &translation, &rotation, progress);
    translation = scaledTranslation;
    rotation = scaledRotation;
}

inline Vec3f copyVector(const Vec3f& value) {
    return value;
}

static inline Vec3f makeOffset(const Vec2f& value, float z) {
    Vec3f result;
    result.m_x = value.m_x;
    result.m_y = value.m_y;
    result.m_z = z;
    return result;
}

static inline Vec3f makeRotation(const Vec2f& value, float z) {
    return copyVector(Vec3f(value.m_x, value.m_y, z));
}

#define AI_FIELD(type, offset) (*(type*)((char*)this + (offset)))
#define AI_FLOAT(offset) AI_FIELD(float, offset)
#define AI_VEC(offset) AI_FIELD(Vec3f, offset)

void cmAIController::updateMeleeFix(float delta) {
    CameraController* controller = CameraController::getInstance();
    AI_FIELD(cmStageParam*, 0x138) = &controller->m_stageCameraParam;
    AI_FIELD(cmStageParamPaused*, 0x13c) = &controller->m_stageCameraParamPaused;
    AI_FIELD(cmStageParamFixed*, 0x140) = &controller->m_stageCameraParamFixed;

    if ((AI_FIELD(u8, 0x94) >> 7) & 1) {
        fn_8009CF60(controller, &m_devilOffset);
    } else {
        Vec2f offset(lbl_805A1E80, lbl_805A1E80);
        fn_8009CF60(controller, &offset);
    }

    if ((AI_FIELD(u8, 0x94) >> 4) & 1) {
        gfCamera* camera = &m_cameraManager->m_cameras[0];
        AI_FLOAT(0x98) = *(float*)((char*)camera + 0xe4);

        float factor;
        if (g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen) {
            factor = lbl_805A1E84;
        } else {
            factor = lbl_805A1ED0;
        }

        cmStageParamFixed* param = AI_FIELD(cmStageParamFixed*, 0x140);
        float secondFactor;
        float horizontal;
        float vertical;
        float height;
        float width;
        float cosine;

        float horizontalAngle = param->m_horizontalAngle;
        float verticalAngle = param->m_verticalAngle;
        horizontal = lbl_805A1EA4 * horizontalAngle;
        vertical = lbl_805A1EA4 * verticalAngle;

        Vec3f center;
        center = param->m_centerPos;
        float z = center.m_z;
        secondFactor = lbl_805A1ED0;

        cosine = fn_8016232C(lbl_805A1EA8 * horizontal);
        width = z * (fn_801622C4(lbl_805A1EA8 * horizontal) / cosine);
        cosine = fn_8016232C(lbl_805A1EA8 * vertical);
        height = lbl_805A1EAC * (z * (fn_801622C4(lbl_805A1EA8 * vertical) / cosine));

        Vec3f offsets[2];
        cmStageParamFixed* fixedParam = AI_FIELD(cmStageParamFixed*, 0x140);
        float primaryZ = z * factor;
        offsets[1].m_z = primaryZ;
        Vec3f base = center + Vec3f(-width, -height, -z);
        AI_VEC(0x48) = base;
        AI_VEC(0xc) = base;
        AI_VEC(0x24) = base + Vec3f(width * factor, height * factor, primaryZ);
        AI_VEC(0x60) = base + Vec3f(width * secondFactor, height * secondFactor, z * secondFactor);
        AI_FLOAT(0x3c) = AI_FLOAT(0x78) = fixedParam->m_fov;
        fn_800A259C(this, 1, offsets[1].m_z, AI_FLOAT(0x3c));

        float difference, step, goal, old;
        old = *(float*)((char*)camera + 0xd4);
        goal = lbl_805A1E84;
        difference = goal - old;
        step = lbl_805A1EC0 * delta;
        if ((float)(double)nw4r::ut::Abs(difference) > step) {
            if (difference > lbl_805A1E80) {
                goal = old + step;
            } else {
                goal = old - step;
            }
        }
        *(float*)((char*)camera + 0xd4) = goal;

        Vec3f translation = AI_VEC(0x9c) + makeOffset(m_devilOffset, lbl_805A1E80);
        Vec3f rotation = copyVector(makeOffset(AI_FIELD(Vec2f, 0xa8), lbl_805A1E80));
        if (AI_FLOAT(0x17c) > lbl_805A1E80) {
            AI_FLOAT(0x180) += delta / AI_FLOAT(0x17c);
            if (AI_FLOAT(0x180) >= lbl_805A1E84) {
                AI_FLOAT(0x17c) = lbl_805A1E80;
                AI_FLOAT(0x180) = lbl_805A1E84;
            } else {
                float x = rotation.m_x;
                if ((float)(double)nw4r::ut::Abs(x) > lbl_805A1ED4) {
                    int n = (int)(x / lbl_805A1ED4);
                    if (x < lbl_805A1E80) {
                        --n;
                    } else {
                        ++n;
                    }
                    x -= lbl_805A1ED8 * (float)(n / 2);
                }

                float y = rotation.m_y;
                rotation.m_x = x;
                if ((float)(double)nw4r::ut::Abs(y) > lbl_805A1ED4) {
                    int n = (int)(y / lbl_805A1ED4);
                    if (y < lbl_805A1E80) {
                        --n;
                    } else {
                        ++n;
                    }
                    y -= lbl_805A1ED8 * (float)(n / 2);
                }

                rotation.m_y = y;
                float progress = AI_FLOAT(0x180);
                applyOffsetScale(translation, rotation, progress);
            }
        }

        camera->m_0x9C = camera->m_0x9C + translation;
        *(Vec3f*)((char*)camera + 0xb4) = rotation;
        float fov1 = AI_FLOAT(0x3c);
        camera->unkD0 = lbl_805A1EA4 * fov1;
        camera->m_centerPos = AI_VEC(0x24);
        camera->m_targetPos = AI_VEC(0xc);
        camera->unkFA.m_mask |= 2;
        camera->m_transformFlag.m_mask = 0x43;
        fn_80018778(camera);

        gfCameraManager* manager = gfCameraManager::getManager();
        gfCamera* secondCamera = &manager->m_cameras[1];
        *(float*)((char*)secondCamera + 0xe4) = lbl_805A1EA0;
        secondCamera->m_0x9C = translation;
        *(Vec3f*)((char*)secondCamera + 0xb4) = rotation;
        float fov2 = AI_FLOAT(0x78);
        secondCamera->unkD0 = lbl_805A1EA4 * fov2;
        secondCamera->m_centerPos = AI_VEC(0x60);
        secondCamera->m_targetPos = AI_VEC(0x48);
        secondCamera->unkFA.m_mask |= 2;
        secondCamera->m_transformFlag.m_mask = 0x43;
        fn_80018778(secondCamera);

        fn_800A2320(&AI_FIELD(Rect2D, 0x16c), secondCamera);
        fn_800A2320(&AI_FIELD(Rect2D, 0x15c), camera);
    }
}
