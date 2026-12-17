#include <types.h>
#include <so/so_world.h>
#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_5FB4;

struct SoWorldArg {
    u8 m_pad0[8];
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    u32 m_1c;
};

void fn_27_2BEDC8(SoWorldArg* arg0) {
    float a8 = arg0->m_8;
    float c = arg0->m_c;
    c *= g_soWorld->m_gravityUp;
    arg0->m_8 = a8 + c;
    float down = g_soWorld->m_gravityDown;
    float v = arg0->m_10 * down;
    if (v < lbl_27_rodata_5FB4) {
        v = lbl_27_rodata_5FB4;
    }
    float a = arg0->m_8;
    float b = arg0->m_14;
    if (a > v) {
        a = a - b;
        arg0->m_8 = a;
        if (a < v) {
            arg0->m_8 = lbl_27_rodata_5FB4;
        }
    } else {
        a = a + b;
        arg0->m_8 = a;
        if (a > v) {
            arg0->m_8 = v;
        }
    }
    if (!(arg0->m_18 >= lbl_27_rodata_5FB4)) {
        return;
    }
    u32 flags = arg0->m_1c;
    if ((flags & 4) && arg0->m_8 > arg0->m_18) {
        arg0->m_8 = arg0->m_18;
        return;
    }
    if (flags & 8) {
        float cur = arg0->m_8;
        float neg = -arg0->m_18;
        if (cur < neg) {
            arg0->m_8 = neg;
        }
    }
}
}
