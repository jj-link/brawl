#include <types.h>
#include <gf/gf_pad_status.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

extern "C" {
extern f32 lbl_805A1828;
extern f32 lbl_805A1840;
extern f32 lbl_805A1844;
extern f32 lbl_805A1848;
extern f32 lbl_805A184C;
extern f32 lbl_805A1850;
extern f32 lbl_805A1854;
extern f32 lbl_805A1858;
}

struct PADStatus {
    u16 button;
    s8 stickX;
    s8 stickY;
    s8 substickX;
    s8 substickY;
    u8 triggerL;
    u8 triggerR;
    u8 analogA;
    u8 analogB;
    s8 err;
    s8 pad;
};

static inline u16 bitOf(u8 v) {
    u16 r = 0;
    u16 bit = (u16)(1 << v);
    if (v == 4) {
        r |= 1;
        r |= 8;
    } else {
        r |= bit;
    }
    return r;
}

extern "C" void fn_80049DBC(PADStatus* __restrict arg0, const gfPadStatus* arg1, const u8* arg2, u8* arg3) {
    f32 f0;
    f32 stick[2];
    u32 bits = arg1->m_buttonsCurrentFrame2.bits;
    int var_r0 = 0;
    stick[0] = 0.0f;
    stick[1] = 0.0f;

    if ((bits & 0x10000) && (bits & 0x20000)) {
        u8 v = arg2[2];
        if (v == 0xB) {
            arg0->button = arg0->button | 0x800;
        } else {
            arg0->button = arg0->button | bitOf(v);
        }
    } else {
        if (bits & 0x10000) {
            arg0->button = arg0->button | bitOf(arg2[0]);
        }
        if (arg1->m_buttonsCurrentFrame2.bits & 0x20000) {
            arg0->button = arg0->button | bitOf(arg2[1]);
        }
    }

    if ((arg1->m_buttonsCurrentFrame2.bits & 0x100) && (arg1->m_buttonsCurrentFrame2.bits & 0x200)) {
        arg0->button = (u16)(arg0->button | bitOf(arg2[5]));
        arg0->button |= 0x10;
    } else {
        if (arg1->m_buttonsCurrentFrame2.bits & 0x100) {
            arg0->button = arg0->button | bitOf(arg2[3]);
        }
        if (arg1->m_buttonsCurrentFrame2.bits & 0x200) {
            arg0->button = arg0->button | bitOf(arg2[4]);
        }
    }

    if (arg1->m_buttonsCurrentFrame2.bits & 0x40000) {
        arg0->button = arg0->button | bitOf(arg2[7]);
    }
    if (arg1->m_buttonsCurrentFrame2.bits & 0x10) {
        arg0->button = arg0->button | bitOf(arg2[6]);
    }
    if (arg1->m_buttonsCurrentFrame2.bits & 8) {
        if (arg2[8] == 6) {
            var_r0 = 1;
            stick[1] = lbl_805A1828;
        } else {
            arg0->button = arg0->button | bitOf(arg2[8]);
        }
    }
    if ((arg1->m_buttonsCurrentFrame2.bits & 1) || (arg1->m_buttonsCurrentFrame2.bits & 2)) {
        if (arg2[9] == 7) {
            var_r0 = 1;
            if (arg1->m_buttonsCurrentFrame2.bits & 2) {
                stick[0] = lbl_805A1828;
            } else {
                stick[0] = lbl_805A1844;
            }
        } else {
            arg0->button = arg0->button | bitOf(arg2[9]);
        }
    }
    if (arg1->m_buttonsCurrentFrame2.bits & 4) {
        if (arg2[10] == 8) {
            var_r0 = 1;
            stick[1] = lbl_805A1844;
        } else {
            arg0->button = arg0->button | bitOf(arg2[10]);
        }
    }

    u8 motion = arg2[11];
    arg0->stickX = arg1->m_stickX;
    arg0->stickY = arg1->m_stickY;

    if ((motion >> 7) & 1) {
        f32 f3 = arg1->_0x24;
        if (f3 > lbl_805A1848) {
            f32 f4 = arg1->_0x18;
            f32 f2 = arg1->_0x1c + arg1->_0x28;
            if (f3 > lbl_805A184C &&
                (f32)(double)nw4r::ut::Abs(f4) > lbl_805A1850) {
                var_r0 = 1;
                if (f4 < lbl_805A1840) {
                    f0 = lbl_805A1844;
                } else {
                    f0 = lbl_805A1828;
                }
                stick[0] = f0;
            }
            if (f3 > lbl_805A1848 &&
                (f32)(double)nw4r::ut::Abs(f2) > lbl_805A1854) {
                var_r0 = 1;
                if (f2 < lbl_805A1840) {
                    stick[1] = lbl_805A1828;
                } else {
                    stick[1] = lbl_805A1844;
                }
            }
        }
    }

    u8 t = (u8)(arg3[1] * 2) & 0xFE;
    arg3[1] = t;
    int triggered = 0;
    if (var_r0 != 0) {
        u8 t2 = t | 1;
        arg3[1] = t2;
        if ((t2 & 3) == 1) triggered = 1;
    }
    if (triggered != 0) {
        f32 x = lbl_805A1858 * stick[0];
        f32 y = lbl_805A1858 * stick[1];
        arg0->button = arg0->button | 0x121;
        arg0->stickX = (s32)x;
        arg0->stickY = (s32)y;
    }

    if ((arg2[11] >> 6) & 1) {
        arg0->button = arg0->button | 0x8000;
    }
    if (arg2[9] == 0xB) {
        if (arg1->m_buttonsCurrentFrame2.bits & 1) arg0->button = arg0->button | 0x2000;
        if (arg1->m_buttonsCurrentFrame2.bits & 2) arg0->button = arg0->button | 0x4000;
        if ((arg1->m_buttonsCurrentFrame2.bits & 1) || (arg1->m_buttonsCurrentFrame2.bits & 2)) arg0->button = arg0->button | 0x800;
    }
    if (arg1->m_buttonsCurrentFrame2.bits & 1) arg0->button = arg0->button | 0x40;
    if (arg1->m_buttonsCurrentFrame2.bits & 8) arg0->button = arg0->button | 0x80;
    if (arg1->m_buttonsCurrentFrame2.bits & 2) arg0->button = arg0->button | 0xC0;
}
