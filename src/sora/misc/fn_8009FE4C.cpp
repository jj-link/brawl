#include <types.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_camera.h>
#include <gm/gm_global.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
void fn_8009CF60(void*, void*);
void fn_8009FD04(void*, void*, void*, void*, float, float);
void fn_800A1B50(void*, void*, void*, void*, float, float, float);
void fn_800A1E94(void*, void*, void*, void*, float, float, float, float);
void fn_800A2320(void*, void*);
void fn_800A259C(void*, int, float, float);
void fn_800A2D38(void*, void*, void*);
void fn_800A3220(void*, float, float);
void fn_800A323C(void*, void*, float);
void fn_80018778(void*);
float fn_801622C4(float);
float fn_8016232C(float);

extern const float lbl_805A1E80;
extern const float lbl_805A1E84;
extern const float lbl_805A1EA0;
extern const float lbl_805A1EA4;
extern const float lbl_805A1EA8;
extern const float lbl_805A1EAC;
extern const float lbl_805A1EB4;
extern const float lbl_805A1EC0;
extern const float lbl_805A1EC4;
extern const float lbl_805A1EC8;
extern const float lbl_805A1ECC;
extern const float lbl_805A1ED0;
extern const float lbl_805A1ED4;
extern const float lbl_805A1ED8;
}

#define BYTE(p, o)  (*reinterpret_cast<u8*>((char*)(p) + (o)))
#define SHORT(p, o) (*reinterpret_cast<u16*>((char*)(p) + (o)))
#define INT(p, o)   (*reinterpret_cast<s32*>((char*)(p) + (o)))
#define FLOAT(p, o) (*reinterpret_cast<float*>((char*)(p) + (o)))
#define PTR(p, o)   (*reinterpret_cast<void**>((char*)(p) + (o)))
#define VEC(p, o)   (*reinterpret_cast<nw4r::math::VEC3*>((char*)(p) + (o)))

struct ViewState {
    Vec3f eye;
    Vec3f direction;
    Vec3f up;
    Vec3f target;
    float fov;
    float fitFov;
    u8 enabled;
    u8 pad[3];
};

struct StageCameraState {
    gfCamera* camera;
    u8 cameraIndex[8];
    ViewState mainView;
    ViewState secondaryView;
};

static inline void prepareView(void* self, ViewState* state, float* currentFrame,
                               float scale, float first, float second)
{
    float rect[4];
    fn_800A3220(state, FLOAT(self, 0xf4), FLOAT(self, 0xf8));
    CameraController* controller = CameraController::getInstance();

    if ((BYTE(self, 0x94) >> 1) & 1) {
        {
            register f32 d, b, a;
            b = FLOAT(self, 0x188);
            a = FLOAT(controller, 0x148);
            asm { ps_sub d, a, b }
            asm { ps_sel d, d, a, b }
            rect[0] = d;
        }
        {
            register f32 d, b, a;
            b = FLOAT(self, 0x18c);
            a = FLOAT(controller, 0x14c);
            asm { ps_sub d, a, b }
            asm { ps_sel d, d, b, a }
            rect[1] = d;
        }
        {
            register f32 d, b, a;
            b = FLOAT(self, 0x190);
            a = FLOAT(controller, 0x150);
            asm { ps_sub d, a, b }
            asm { ps_sel d, d, b, a }
            rect[2] = d;
        }
        {
            register f32 d, b, a;
            b = FLOAT(self, 0x194);
            a = FLOAT(controller, 0x154);
            asm { ps_sub d, a, b }
            asm { ps_sel d, d, a, b }
            rect[3] = d;
        }
    } else {
        rect[0] = FLOAT(controller, 0x148);
        rect[1] = FLOAT(controller, 0x14c);
        rect[2] = FLOAT(controller, 0x150);
        rect[3] = FLOAT(controller, 0x154);
    }

    fn_800A2D38(state, currentFrame, rect);
    fn_800A323C(state, currentFrame, scale);
    fn_800A1B50(self, state, currentFrame, rect, scale, first, second);

    if ((BYTE(self, 0x94) >> 7) & 1) {
        float x = FLOAT(self, 0xb0);
        float y = FLOAT(self, 0xb4);
        rect[0] -= x;
        rect[1] -= x;
        rect[2] -= y;
        rect[3] -= y;
    }

    float fov = state->fitFov;
    fn_800A1E94(self, &state->target, &state->direction, rect,
                lbl_805A1EA4 * fov, scale, first, second);
}

static inline void addCameraOffset(register nw4r::math::VEC3* out,
                                   register const nw4r::math::VEC3* base,
                                   register const nw4r::math::VEC3* offset)
{
    register f32 dz, dxy, z, xy, sumZ;
    asm { psq_l z, 8(base), 1, 0 }
    asm { psq_l dz, 8(offset), 1, 0 }
    asm { ps_add sumZ, z, dz }
    asm { psq_l xy, 0(base), 0, 0 }
    asm { psq_l dxy, 0(offset), 0, 0 }
    asm { ps_add dxy, xy, dxy }
    asm { psq_st dxy, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

static inline void scaleOffsets(nw4r::math::VEC3& position,
                                nw4r::math::VEC3& rotation, void* self)
{
    nw4r::math::VEC3 scaledPosition;
    nw4r::math::VEC3 scaledRotation;
    register const nw4r::math::VEC3* pos = &position;
    register const nw4r::math::VEC3* rot = &rotation;
    register nw4r::math::VEC3* posOut = &scaledPosition;
    register nw4r::math::VEC3* rotOut = &scaledRotation;
    register f32 factor;
    register f32 scaledXY;
    register f32 pxy;
    register f32 pz;
    register f32 rxy;
    register f32 rz;

    factor = FLOAT(self, 0x180);
    asm { psq_l pxy, 0(pos), 0, 0 }
    asm { psq_l pz, 8(pos), 1, 0 }
    asm { ps_muls0 scaledXY, pxy, factor }
    asm { psq_l rxy, 0(rot), 0, 0 }
    asm { psq_l rz, 8(rot), 1, 0 }
    asm { ps_muls0 pz, pz, factor }
    asm { ps_muls0 rxy, rxy, factor }
    asm { ps_muls0 rz, rz, factor }
    asm { psq_st scaledXY, 0(posOut), 0, 0 }
    asm { psq_st rxy, 0(rotOut), 0, 0 }
    asm { psq_st pz, 8(posOut), 1, 0 }
    asm { psq_st rz, 8(rotOut), 1, 0 }
    position = scaledPosition;
    rotation = scaledRotation;
}

extern "C" void fn_8009FE4C(StageCameraState* arg, float delta)
{
    float first, second;
    void* camera;
    void* self = arg;
    CameraController* controller = CameraController::getInstance();

    PTR(self, 0x138) = (char*)controller + 0x84;
    PTR(self, 0x13c) = (char*)controller + 0xc4;
    PTR(self, 0x140) = (char*)controller + 0x110;

    if ((BYTE(self, 0x94) >> 7) & 1) {
        fn_8009CF60(controller, (char*)self + 0xb0);
    } else {
        float zero[2];
        zero[0] = lbl_805A1E80;
        zero[1] = lbl_805A1E80;
        fn_8009CF60(controller, zero);
    }

    if (!((BYTE(self, 0x94) >> 4) & 1))
        return;

    camera = arg->camera;
    void* param = PTR(self, 0x138);
    FLOAT(self, 0x98) = FLOAT(camera, 0xe4);
    arg->mainView.eye.m_x = FLOAT(camera, 0x60);
    FLOAT(self, 0x10) = FLOAT(camera, 0x64);
    FLOAT(self, 0x14) = FLOAT(camera, 0x68);
    FLOAT(self, 0x24) = FLOAT(camera, 0x6c);
    FLOAT(self, 0x28) = FLOAT(camera, 0x70);
    FLOAT(self, 0x2c) = FLOAT(camera, 0x74);
    FLOAT(self, 0x14) = lbl_805A1E80;

    float initialFov;
    if (param) {
        float value = FLOAT(param, 0x30);
        initialFov = lbl_805A1EB4 * value;
    } else {
        initialFov = lbl_805A1EC4;
    }
    FLOAT(self, 0xf4) = initialFov;

    float cameraFov = FLOAT(camera, 0xd0);
    FLOAT(self, 0x3c) = lbl_805A1EB4 * cameraFov;
    u8 enabled = (BYTE(self, 0x94) >> 3) & 1;
    BYTE(self, 0x80) = enabled;
    BYTE(self, 0x44) = enabled;

    int wideBit = (BYTE(g_GameGlobal->getGlobalRecordMenuDatap(), 0x28) & 0x80) >> 7;
    int wide = (unsigned)(-wideBit | wideBit) >> 31;
    float frame[6];
    float otherFrame[6];
    using nw4r::math::VEC3;
    VEC3 center;
    VEC3 positionOffset;
    VEC3 rotation;
    VEC3 target;
    VEC3 eye;
    VEC3 target1;
    VEC3 offset1;
    VEC3 target2;
    VEC3 offset2;
    VEC3 shift;
    VEC3 rotationSource;

    first = lbl_805A1E84;
    second = lbl_805A1EC8;
    if (wide) {
        first = lbl_805A1ECC;
        second = lbl_805A1E84;
    }

    ViewState* mainView = &arg->mainView;
    float* mainFrame = frame;
    prepareView(self, mainView, mainFrame, FLOAT(self, 0x98), first, second);
    prepareView(self, &arg->secondaryView, otherFrame, lbl_805A1EA0,
                lbl_805A1ECC, lbl_805A1EC8);
    fn_8009FD04(self, frame, &arg->mainView,
                (char*)self + 0x84, FLOAT(self, 0x98), delta);
    fn_8009FD04(self, otherFrame, &arg->secondaryView,
                (char*)self + 0x8c, lbl_805A1EA0, delta);

    if ((INT(self, 8) >> 24) == 1) {
        float a;
        float angle;
        float distance;
        float b;
        float sine;
        a = wide ? lbl_805A1E84 : lbl_805A1ED0;
        param = PTR(self, 0x138);
        angle = FLOAT(param, 0x2c);
        b = lbl_805A1ED0;
        distance = FLOAT(param, 0x10);
        sine = fn_8016232C(lbl_805A1EA8 * angle);
        float cosine = fn_801622C4(lbl_805A1EA8 * angle);
        param = PTR(self, 0x138);

        register f32 z, za, zb, xy, xa, xb, sum2;
        float height = lbl_805A1EAC * (distance * (cosine / sine));
        offset1.z = distance * a;
        offset2.z = distance * b;
        center.x = FLOAT(param, 0x20);
        center.y = FLOAT(param, 0x24);
        center.z = FLOAT(param, 0x28);
        offset1.x = lbl_805A1E80;
        offset1.y = height * a;
        offset2.x = lbl_805A1E80;
        offset2.y = height * b;
        register VEC3* c = &center;
        register VEC3* p = &offset1;
        register VEC3* q = &offset2;
        register VEC3* x = &target1;
        register VEC3* y = &target2;
        asm { psq_l z, 8(c), 1, 0 }
        asm { psq_l za, 8(p), 1, 0 }
        asm { ps_add za, z, za }
        asm { psq_l zb, 8(q), 1, 0 }
        asm { ps_add sum2, z, zb }
        asm { psq_l xy, 0(c), 0, 0 }
        asm { psq_l xa, 0(p), 0, 0 }
        asm { ps_add xa, xy, xa }
        asm { psq_l xb, 0(q), 0, 0 }
        asm { psq_st xa, 0(x), 0, 0 }
        asm { ps_add xb, xy, xb }
        asm { psq_st za, 8(x), 1, 0 }
        asm { psq_st sum2, 8(y), 1, 0 }
        asm { psq_st xb, 0(y), 0, 0 }

        VEC(self, 0x48) = center;
        VEC(self, 0x0c) = center;
        VEC(self, 0x24) = target1;
        VEC(self, 0x60) = target2;
        float radians = FLOAT(param, 0x30);
        float fov = lbl_805A1EB4 * radians;
        FLOAT(self, 0x78) = fov;
        FLOAT(self, 0x3c) = fov;
    }

    fn_800A259C(self, 0, frame[5], FLOAT(self, 0x3c));
    float difference;
    float step;
    float result;
    float current;
    current = FLOAT(camera, 0xd4);
    result = lbl_805A1E84;
    step = lbl_805A1EC0 * delta;
    difference = result - current;
    if ((float)(double)nw4r::math::FAbs(difference) > step) {
        if (difference > lbl_805A1E80)
            result = current + step;
        else
            result = current - step;
    }
    FLOAT(camera, 0xd4) = result;

    float duration;
    duration = FLOAT(self, 0x17c);
    shift.x = FLOAT(self, 0xb0);
    shift.y = FLOAT(self, 0xb4);
    shift.z = lbl_805A1E80;
    rotationSource.x = FLOAT(self, 0xa8);
    rotationSource.y = FLOAT(self, 0xac);
    rotationSource.z = lbl_805A1E80;
    register VEC3* pBase = &VEC(self, 0x9c);
    register VEC3* pShift = &shift;
    register VEC3* pResult = &positionOffset;
    register f32 baseXY, baseZ, shiftXY, shiftZ;
    asm { psq_l baseXY, 0(pBase), 0, 0 }
    asm { psq_l shiftXY, 0(pShift), 0, 0 }
    asm { ps_add baseXY, baseXY, shiftXY }
    asm { psq_l baseZ, 8(pBase), 1, 0 }
    asm { psq_l shiftZ, 8(pShift), 1, 0 }
    asm { ps_add baseZ, baseZ, shiftZ }
    asm { psq_st baseXY, 0(pResult), 0, 0 }
    asm { psq_st baseZ, 8(pResult), 1, 0 }
    __memcpy(&rotation, &rotationSource, sizeof(rotation));

    if (FLOAT(self, 0x17c) > lbl_805A1E80) {
        FLOAT(self, 0x180) += delta / FLOAT(self, 0x17c);
        if (FLOAT(self, 0x180) >= lbl_805A1E84) {
            FLOAT(self, 0x17c) = lbl_805A1E80;
            FLOAT(self, 0x180) = lbl_805A1E84;
        } else {
            {
                float value = rotation.x;
                if ((float)(double)nw4r::math::FAbs(value) > lbl_805A1ED4) {
                    int n = (int)(value / lbl_805A1ED4);
                    if (value < lbl_805A1E80)
                        --n;
                    else
                        ++n;
                    value -= lbl_805A1ED8 * (float)(n / 2);
                }
                rotation.x = value;
            }
            {
                float value = rotation.y;
                if ((float)(double)nw4r::math::FAbs(value) > lbl_805A1ED4) {
                    int n = (int)(value / lbl_805A1ED4);
                    if (value < lbl_805A1E80)
                        --n;
                    else
                        ++n;
                    value -= lbl_805A1ED8 * (float)(n / 2);
                }
                rotation.y = value;
            }
            scaleOffsets(positionOffset, rotation, self);
        }
    }

    register VEC3* in = &VEC(camera, 0x9c);
    register VEC3* offset = &positionOffset;
    VEC3 updated;
    register VEC3* out = &updated;
    register f32 basePair, addPair, sumPair;
    asm { psq_l basePair, 0(in), 0, 0 }
    asm { psq_l addPair, 0(offset), 0, 0 }
    asm { ps_add sumPair, basePair, addPair }
    asm { psq_st sumPair, 0(out), 0, 0 }
    asm { psq_l basePair, 8(in), 1, 0 }
    asm { psq_l addPair, 8(offset), 1, 0 }
    asm { ps_add addPair, basePair, addPair }
    asm { psq_st addPair, 8(out), 1, 0 }
    __memcpy(&target, &VEC(self, 0x24), sizeof(target));
    __memcpy(&eye, &VEC(self, 0x0c), sizeof(eye));
    VEC(camera, 0x9c) = updated;
    VEC(camera, 0xb4) = rotation;
    float primaryDegrees = FLOAT(self, 0x3c);
    FLOAT(camera, 0xd0) = lbl_805A1EA4 * primaryDegrees;
    VEC(camera, 0x6c) = target;
    VEC(camera, 0x60) = eye;
    SHORT(camera, 0xfa) |= 2;
    SHORT(camera, 0xf8) = 0x43;
    fn_80018778(camera);

    Vec2f::copy(*reinterpret_cast<Vec2f*>((char*)self + 0x144),
                *reinterpret_cast<Vec2f*>(frame));
    Vec2f::copy(*reinterpret_cast<Vec2f*>((char*)self + 0x14c),
                *reinterpret_cast<Vec2f*>(frame + 2));
    INT(self, 0x154) = INT(frame, 16);
    FLOAT(self, 0x158) = frame[5];

    gfCamera* secondCamera = gfCameraManager::getManager()->getCamera(1);
    FLOAT(secondCamera, 0xe4) = lbl_805A1EA0;
    VEC(secondCamera, 0x9c) = positionOffset;
    VEC(secondCamera, 0xb4) = rotation;
    float secondaryDegrees = FLOAT(self, 0x78);
    FLOAT(secondCamera, 0xd0) = lbl_805A1EA4 * secondaryDegrees;
    FLOAT(secondCamera, 0x6c) = FLOAT(self, 0x60);
    FLOAT(secondCamera, 0x70) = FLOAT(self, 0x64);
    FLOAT(secondCamera, 0x74) = FLOAT(self, 0x68);
    FLOAT(secondCamera, 0x60) = FLOAT(self, 0x48);
    FLOAT(secondCamera, 0x64) = FLOAT(self, 0x4c);
    FLOAT(secondCamera, 0x68) = FLOAT(self, 0x50);
    SHORT(secondCamera, 0xfa) |= 2;
    SHORT(secondCamera, 0xf8) = 0x43;
    fn_80018778(secondCamera);
    fn_800A2320((char*)self + 0x16c, secondCamera);
    fn_800A2320((char*)self + 0x15c, camera);
}
