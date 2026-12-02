#pragma force_active on
#include <gf/gf_camera.h>

extern "C" void fn_80135950(int, int, float*);
extern float lbl_805A2A40;

inline float load(const float* p) {
    return *p;
}

inline float value(float v) {
    return v;
}

inline float reference(const float& v) {
    return v;
}

inline float indirect(const float* p) {
    float v = *p;
    return v;
}

inline const float& source(const float* p) {
    return *p;
}

inline float arrayValue(const float* p, int n) {
    return p[n];
}

inline float arrayLocal(const float* p, int n) {
    float v = p[n];
    return v;
}

extern "C" void fn_80137F2C(int arg0) {
    char buf[0x384];
    float out[4];

    fn_80135950(arg0, arg0 + 0x1C, out);
    gfCameraManager::getManager();

    float k = load(&lbl_805A2A40);
    float y = load(&out[1]);
    float x = load(&out[0]);
    *(float*)(buf + 0x348) = x;
    *(float*)(buf + 0x004) = y;
    *(float*)(buf + 0x044) = k;
    float y0 = out[1];
    float a0 = load(&out[2]);
    *(float*)(buf + 0x084) = a0;
    *(float*)(buf + 0x0C4) = y0;
    *(float*)(buf + 0x104) = k;
    float b0 = out[3];
    float a1 = out[2];
    *(float*)(buf + 0x144) = a1;
    *(float*)(buf + 0x184) = b0;
    *(float*)(buf + 0x1C4) = k;
    float x0;
    float b1;
    b1 = source(&out[3]);
    x0 = out[0];
    *(float*)(buf + 0x204) = x0;
    *(float*)(buf + 0x244) = b1;
    *(float*)(buf + 0x284) = k;
    *(float*)(buf + 0x2C4) = x;
    *(float*)(buf + 0x304) = y;
    *(float*)(buf + 0x344) = k;
}