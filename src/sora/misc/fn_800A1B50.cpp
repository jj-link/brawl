#include <cm/cm_camera_controller.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
#pragma fp_contract off
extern "C" {
extern const float lbl_805A1E80;
extern const float lbl_805A1EA4;
extern const float lbl_805A1EEC;
extern const float lbl_805A1EFC;
float fn_800A1470(void*, const float*, int);
float fn_800A164C(void*, const float*);
double fn_80400AB8(double);
}
static inline float minimumDistance(char* self) {
    float result = lbl_805A1EFC;
    if (!(((unsigned char)self[0x94] >> 7) & 1)) {
        float* p = *(float**)(self + 0x138);
        if (p) result = p[4];
    }
    float limit = *(float*)(self + 0xB8);
    if (result < limit) result = limit;
    return result;
}
static inline float selMin(register float a, register float b) {
    register float r;
    asm { ps_sub r, a, b }
    asm { ps_sel r, r, b, a }
    return r;
}
extern "C" void fn_800A1B50(char* self, float* out, const float* range,
    const float* bounds, float x, float aspect, float y) {
    CameraController* camera = CameraController::getInstance();
    float angleY = fn_800A1470(self, range, *((unsigned char*)camera + 0x44) & 1);
    float half = lbl_805A1EEC * (lbl_805A1EA4 * out[12]);
    float sumAngle = half + angleY;
    float otherAngle = half - angleY;
    float top = y * (float)fn_80400AB8(sumAngle);
    float bottom = y * (float)fn_80400AB8(otherAngle);
    float offsetY;
    float dy = (range[3] - range[1]) / (top + bottom);
    float maxDy = (bounds[2] - bounds[3]) / (top + bottom);
    offsetY = y * (dy * (float)fn_80400AB8(angleY));
    out[4] = offsetY + (range[3] - dy * top);
    float angleX = fn_800A164C(self, range);
    half = lbl_805A1EEC * (lbl_805A1EA4 * out[12]);
    float leftAngle = half - angleX;
    float rightAngle = half + angleX;
    register float left = aspect * (x * (float)fn_80400AB8(leftAngle));
    float right = aspect * (x * (float)fn_80400AB8(rightAngle));
    float distance = (range[2] - range[0]) / (left + right);
    float tangentX = (float)fn_80400AB8(angleX);
    float positionX = range[2] - distance * left;
    out[5] = lbl_805A1E80;
    float scaledDistance = distance * tangentX;
    float scaledX = x * scaledDistance;
    left = aspect * scaledX;
    float offsetX = left;
    out[3] = positionX - offsetX;
    if (dy > distance) distance = dy;
    if (distance < minimumDistance(self)) distance = minimumDistance(self);
    float max = (*(float**)(self + 0x138))[5];
    if (distance > max) distance = max;
    if (dy < distance) {
        left = distance;
        register float m = maxDy;
        register float clipped;
        asm { ps_sub clipped, left, m }
        asm { ps_sel clipped, clipped, m, left }
        offsetY = y * (clipped * (float)fn_80400AB8(angleY));
    }
    if ((unsigned int)(((unsigned char)self[0x94] >> 7) & 1) == 1U) {
        out[9] = out[3];
        out[11] = out[5] + distance;
        if (((unsigned char)self[0x94] >> 5) & 1)
            out[10] = out[4] - offsetY;
        else
            out[10] = out[4];
    } else {
        out[9] = out[3] + offsetX;
        out[10] = out[4] - offsetY;
        out[11] = out[5] + distance;
    }
}