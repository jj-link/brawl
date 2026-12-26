#pragma force_active on
#pragma fp_contract off
#include <types.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_camera.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>

extern "C" {
extern const float lbl_805A1E80, lbl_805A1E84, lbl_805A1EA0, lbl_805A1EA4;
extern const float lbl_805A1EA8, lbl_805A1EAC, lbl_805A1EB4, lbl_805A1EC4;
extern const float lbl_805A1EC8, lbl_805A1ECC, lbl_805A1ED0, lbl_805A1ED4;
extern const float lbl_805A1ED8;

void fn_8009CF60(CameraController*, Vec2f*);
void* fn_800A3220(void*, float, float);
void fn_800A323C(void*, void*, float);
void fn_800A2D38(void*, void*, void*);
void fn_800A1B50(void*, void*, void*, void*, float, float, float);
void fn_800A1E94(void*, void*, void*, void*, float, float, float, float);
void fn_8009FD04(void*, void*, void*, void*, float, float);
void fn_800A2320(void*, void*);
void fn_80018778(void*);
float fn_8016232C(float);
float fn_801622C4(float);
}

extern "C" void fn_800A0804(CameraController* self, float delta) {
    char* s = (char*)self;
    float f30;
    float f29;
    float f28;
    float result[6];
    nw4r::math::VEC3 center;
    nw4r::math::VEC3 position;
    nw4r::math::VEC3 rotation;
    nw4r::math::VEC3 lookAt;
    nw4r::math::VEC3 direction;
    nw4r::math::VEC3 offset;
    nw4r::math::VEC3 angles;
    float target[4];
    nw4r::math::VEC3 scaledRotation;
    nw4r::math::VEC3 scaledPosition;

    CameraController* camera = CameraController::getInstance();

    *(cmStageParam**)(s + 0x138) = &camera->m_stageCameraParam;
    *(cmStageParamPaused**)(s + 0x13C) = &camera->m_stageCameraParamPaused;
    *(cmStageParamFixed**)(s + 0x140) = &camera->m_stageCameraParamFixed;

    if ((s[0x94] >> 7) & 1) {
        fn_8009CF60(camera, (Vec2f*)(s + 0xB0));
    } else {
        Vec2f zero;
        zero.m_x = lbl_805A1E80;
        zero.m_y = lbl_805A1E80;
        fn_8009CF60(camera, &zero);
    }

    if (!((s[0x94] >> 4) & 1))
        return;

    void* data = *(void**)(s + 0x138);
    float rate;
    if (data) {
        float stageRate = static_cast<cmStageParam*>(data)->m_48;
        rate = lbl_805A1EB4 * stageRate;
    } else {
        rate = lbl_805A1EC4;
    }
    *(float*)(s + 0xF4) = rate;
    float* resultPtr = result;
    char* r29 = s + 0x48;
    bool flag = (s[0x94] >> 3) & 1;
    f28 = lbl_805A1EC8;
    s[0x80] = flag;
    f29 = lbl_805A1ECC;
    f30 = lbl_805A1EA0;
    fn_800A3220(r29, *(float*)(s + 0xF4), *(float*)(s + 0xF8));
    camera = CameraController::getInstance();

    if ((s[0x94] >> 1) & 1) {
        register float a, b, d;
        b = *(float*)(s + 0x188);
        a = *(float*)((char*)camera + 0x148);
        asm { ps_sub d, a, b }
        asm { ps_sel d, d, a, b }
        target[0] = d;

        b = *(float*)(s + 0x18C);
        a = *(float*)((char*)camera + 0x14C);
        asm { ps_sub d, a, b }
        asm { ps_sel d, d, b, a }
        target[1] = d;

        b = *(float*)(s + 0x190);
        a = *(float*)((char*)camera + 0x150);
        asm { ps_sub d, a, b }
        asm { ps_sel d, d, b, a }
        target[2] = d;

        b = *(float*)(s + 0x194);
        a = *(float*)((char*)camera + 0x154);
        asm { ps_sub d, a, b }
        asm { ps_sel d, d, a, b }
        target[3] = d;
    } else {
        target[0] = *(float*)((char*)camera + 0x148);
        target[1] = *(float*)((char*)camera + 0x14C);
        target[2] = *(float*)((char*)camera + 0x150);
        target[3] = *(float*)((char*)camera + 0x154);
    }

    fn_800A2D38(r29, resultPtr, target);
    fn_800A323C(r29, resultPtr, f30);
    fn_800A1B50(s, r29, resultPtr, target, f30, f29, f28);

    if ((s[0x94] >> 7) & 1) {
        float x = *(float*)(s + 0xB0);
        float y = *(float*)(s + 0xB4);
        target[0] -= x;
        target[1] -= x;
        target[2] -= y;
        target[3] -= y;
    }

    float zoom = *(float*)(r29 + 0x34);
    fn_800A1E94(s, r29 + 0x24, r29 + 0xC, target, lbl_805A1EA4 * zoom, f30, f29, f28);
    fn_8009FD04(s, result, s + 0x48, s + 0x8C, lbl_805A1EA0, delta);

    if (*(int*)(s + 8) >> 24 == 1) {
        cmStageParam* stage = *(cmStageParam**)(s + 0x138);
        float angle = stage->m_fighterBubbleBufferMultiplier;
        float distance = stage->m_verticalRotationFactor;
        float scaled = lbl_805A1ED0 * distance;
        float denominator = fn_8016232C(lbl_805A1EA8 * angle);
        register float xy;
        float cx;
        register float both;
        float cz;
        float cy;
        register float depth;
        float toDegrees;
        toDegrees = fn_801622C4(lbl_805A1EA8 * angle) / denominator;
        depth = scaled * toDegrees;
        stage = *(cmStageParam**)(s + 0x138);
        data = stage;

        cx = stage->m_centerPos.m_x;
        xy = lbl_805A1E80;
        cz = stage->m_centerPos.m_z;
        cy = stage->m_centerPos.m_y;
        both = lbl_805A1EAC;
        float dy = both * depth;
        toDegrees = lbl_805A1EB4;

        center.z = cz;
        direction.z = scaled;

        register nw4r::math::VEC3* a = &center;
        register nw4r::math::VEC3* b = &direction;
        register nw4r::math::VEC3* out = &lookAt;
        asm { psq_l both, 8(a), 1, 0 }
        asm { psq_l depth, 8(b), 1, 0 }
        center.x = cx;
        asm { ps_add depth, both, depth }
        center.y = cy;

        direction.x = xy;
        asm { psq_l xy, 0(a), 0, 0 }
        direction.y = dy;
        asm { psq_l both, 0(b), 0, 0 }
        asm { psq_st depth, 8(out), 1, 0 }
        asm { ps_add both, xy, both }

        xy = lookAt.z;
        *(float*)(s + 0x48) = cx;
        asm { psq_st both, 0(out), 0, 0 }
        both = lookAt.x;
        float ly = lookAt.y;
        *(float*)(s + 0x4C) = cy;
        *(float*)(s + 0x50) = cz;
        *(float*)(s + 0x60) = both;
        *(float*)(s + 0x64) = ly;
        *(float*)(s + 0x68) = xy;
        xy = *(float*)((char*)data + 0x30);
        *(float*)(s + 0x78) = toDegrees * xy;
    }

    float pitch;
    float yaw;
    float offY;
    float offX;
    float duration;
    register float axy;
    register float az2;
    register float bxy;
    register float bz2;
    offX = *(float*)(s + 0xB0);
    offY = *(float*)(s + 0xB4);
    offset.z = lbl_805A1E80;
    pitch = *(float*)(s + 0xA8);
    offset.y = offY;
    yaw = *(float*)(s + 0xAC);
    angles.y = yaw;
    angles.x = pitch;
    duration = *(float*)(s + 0x17C);
    offset.x = offX;
    angles.z = lbl_805A1E80;
    register nw4r::math::VEC3* pa = (nw4r::math::VEC3*)(s + 0x9C);
    register nw4r::math::VEC3* pb = &offset;
    register nw4r::math::VEC3* po = &position;
    asm { psq_l axy, 0(pa), 0, 0 }
    asm { psq_l bxy, 0(pb), 0, 0 }
    asm { ps_add axy, axy, bxy }
    asm { psq_l az2, 8(pa), 1, 0 }
    asm { psq_l bz2, 8(pb), 1, 0 }
    asm { ps_add az2, az2, bz2 }
    asm { psq_st axy, 0(po), 0, 0 }
    asm { psq_st az2, 8(po), 1, 0 }
    __memcpy(&rotation, &angles, sizeof(rotation));

    if (duration > lbl_805A1E80) {
        float t = *(float*)(s + 0x180) + delta / duration;
        *(float*)(s + 0x180) = t;

        if (t >= lbl_805A1E84) {
            *(float*)(s + 0x17C) = lbl_805A1E80;
            *(float*)(s + 0x180) = lbl_805A1E84;
        } else {
            float x = rotation.x;

            if ((float)(double)nw4r::math::FAbs(x) > lbl_805A1ED4) {
                int n = (int)(x / lbl_805A1ED4);
                if (x < lbl_805A1E80) {
                    --n;
                } else {
                    ++n;
                }
                x -= lbl_805A1ED8 * (float)(n / 2);
            }

            rotation.x = x;
            float y = rotation.y;
            if ((float)(double)nw4r::math::FAbs(y) > lbl_805A1ED4) {
                int n = (int)(y / lbl_805A1ED4);
                if (y < lbl_805A1E80) {
                    --n;
                } else {
                    ++n;
                }
                y -= lbl_805A1ED8 * (float)(n / 2);
            }

            rotation.y = y;

            register float rz;
            register float rxy;
            register float pz;
            register float sxy;
            register float pxy;
            register float factor;
            factor = *(float*)(s + 0x180);
            register nw4r::math::VEC3* p = &position;
            register nw4r::math::VEC3* sout = &scaledPosition;
            register nw4r::math::VEC3* r = &rotation;
            register nw4r::math::VEC3* rout = &scaledRotation;
            asm { psq_l pxy, 0(p), 0, 0 }
            asm { psq_l pz, 8(p), 1, 0 }
            asm { ps_muls0 sxy, pxy, factor }
            asm { psq_l rxy, 0(r), 0, 0 }
            asm { psq_l rz, 8(r), 1, 0 }
            asm { ps_muls0 pz, pz, factor }
            asm { ps_muls0 rxy, rxy, factor }
            asm { ps_muls0 rz, rz, factor }
            asm { psq_st sxy, 0(sout), 0, 0 }
            asm { psq_st rxy, 0(rout), 0, 0 }
            asm { psq_st pz, 8(sout), 1, 0 }
            asm { psq_st rz, 8(rout), 1, 0 }
            position = scaledPosition;
            rotation = scaledRotation;
        }
    }

    char* manager = (char*)gfCameraManager::getManager();
    float px = position.x;
    char* dst = manager + 0x134;
    *(float*)(manager + 0x1D0) = px;
    *(float*)(dst + 0xA0) = position.y;
    *(float*)(dst + 0xA4) = position.z;
    *(float*)(dst + 0xB4) = rotation.x;
    *(float*)(dst + 0xB8) = rotation.y;
    *(float*)(dst + 0xBC) = rotation.z;
    float rateInDegrees = *(float*)(s + 0x78);
    *(float*)(dst + 0xD0) = lbl_805A1EA4 * rateInDegrees;
    *(float*)(dst + 0x6C) = *(float*)(s + 0x60);
    *(float*)(dst + 0x70) = *(float*)(s + 0x64);
    *(float*)(dst + 0x74) = *(float*)(s + 0x68);
    *(float*)(dst + 0x60) = *(float*)(s + 0x48);
    *(float*)(dst + 0x64) = *(float*)(s + 0x4C);
    *(float*)(dst + 0x68) = *(float*)(s + 0x50);

    unsigned short flags = *(unsigned short*)(dst + 0xFA) | 2;
    *(unsigned short*)(dst + 0xFA) = flags;
    *(unsigned short*)(dst + 0xF8) = 0x43;
    fn_80018778(dst);
    fn_800A2320(s + 0x16C, dst);
}
