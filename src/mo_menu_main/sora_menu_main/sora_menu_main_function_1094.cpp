#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <types.h>
#pragma force_active on
#pragma opt_lifetimes off

extern "C" {
extern void fn_800288A4(gfPadStatus* status);
extern void fn_800B9984(void* arg);
extern const f32 lbl_2_rodata_58;
extern const f32 lbl_2_rodata_5C;
}

struct PadSlot {
    char _0x00[0x54];
    char m_sub[0x10];
    s32 _0x64;
    char _0x68[0x14];
    s32 _0x7c;
    char _0x80[0x28];
};

struct PadSlots {
    PadSlot slots[8];
    char _0x540[0x60];
    s32 _0x5a0;
    s32 _0x5a4;
};

extern "C" s32 fn_2_1094(PadSlots* arg0, s8* arg1, s8* arg2, s8* arg3) {
    char* sub = (char*)arg0 + 0x54;
    PadSlot* slot = arg0->slots;
    s32 flags = 0;
    s32 accX = 0;
    s32 accY = 0;
    s32 flag22 = 0;
    gfPadStatus status;

    for (s32 i = 0; i < 8; i++, slot++) {
        g_gfPadSystem->getSysPadStatus(i, &status);
        fn_800288A4(&status);
        if ((s8)status.m_subStickX > 70) {
            status.m_subStickX = 70;
        }
        if ((s8)status.m_subStickX < -70) {
            status.m_subStickX = -70;
        }
        if ((s8)status.m_subStickY > 70) {
            status.m_subStickY = 70;
        }
        if ((s8)status.m_subStickY < -70) {
            status.m_subStickY = -70;
        }
        if ((s8)status.m_error >= 0) {
            switch (status.m_controllerType) {
            case 0:
            case 1: {
                fn_800B9984(sub);
                s8 dx = 0;
                s32 dy = 0;
                status.m_buttonsPressedThisFrame2.bits |= slot->_0x64;
                if (status.m_buttonsPressedThisFrame.bits & 0x100) {
                    flags |= 0x100;
                    arg0->_0x5a0 = status.m_controllerType;
                    arg0->_0x5a4 = i;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x40) {
                    flags |= 0x41;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x20) {
                    flags |= 0x22;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x400) {
                    flags |= 0x402;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x800) {
                    flags |= 0x801;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x1000) {
                    flags |= 0x1000;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x200) {
                    flags |= 0x200;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x10) {
                    flags |= 0x10;
                    flag22 = 1;
                }
                if (status.m_buttonsPressedThisFrame2.bits & 0x8) {
                    flags |= 0x8;
                }
                if (status.m_buttonsPressedThisFrame2.bits & 0x4) {
                    flags |= 0x4;
                }
                if (status.m_buttonsPressedThisFrame2.bits & 0x1) {
                    flags |= 0x1;
                }
                if (status.m_buttonsPressedThisFrame2.bits & 0x2) {
                    flags |= 0x2;
                }
                if ((s8)status.m_subStickX < -30) {
                    dx = (s8)status.m_subStickX + 30;
                } else if ((s8)status.m_subStickX > 30) {
                    dx = (s8)status.m_subStickX - 30;
                }
                if ((s8)status.m_subStickY < -30) {
                    dy = (s8)((s8)status.m_subStickY + 30);
                } else if ((s8)status.m_subStickY > 30) {
                    dy = (s8)((s8)status.m_subStickY - 30);
                }
                accX += (s32)((f32)dx * lbl_2_rodata_58);
                dy *= lbl_2_rodata_58;
                accY += dy;
                break;
            }
            case 2:
                if (status.m_buttonsPressedThisFrame.bits & 0x100) {
                    arg0->_0x5a0 = status.m_controllerType;
                    flags |= 0x100;
                    arg0->_0x5a4 = i;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x1000) {
                    flags |= 0x1000;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x200) {
                    flags |= 0x200;
                }
                if (status.m_buttonsCurrentFrame2.bits & 0x40) {
                    if (status.m_buttonsCurrentFrame2.bits & 0x8) {
                        accY = (s8)(accY + 0x16);
                    }
                    if (status.m_buttonsCurrentFrame2.bits & 0x4) {
                        accY = (s8)(accY - 0x16);
                    }
                    if (status.m_buttonsCurrentFrame2.bits & 0x1) {
                        accX = (s8)(accX - 0x16);
                    }
                    if (status.m_buttonsCurrentFrame2.bits & 0x2) {
                        accX = (s8)(accX + 0x16);
                    }
                } else {
                    if (status.m_buttonsPressedThisFrame2.bits & 0x8) {
                        flags |= 0x8;
                    }
                    if (status.m_buttonsPressedThisFrame2.bits & 0x4) {
                        flags |= 0x4;
                    }
                    if (status.m_buttonsPressedThisFrame2.bits & 0x1) {
                        flags |= 0x1;
                    }
                    if (status.m_buttonsPressedThisFrame2.bits & 0x2) {
                        flags |= 0x2;
                    }
                }
                break;
            case 3: {
                fn_800B9984(sub);
                if (status.m_buttonsPressedThisFrame.bits & 0x100) {
                    flags |= 0x100;
                    arg0->_0x5a0 = status.m_controllerType;
                    arg0->_0x5a4 = i;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x1000) {
                    flags |= 0x1000;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x200) {
                    flags |= 0x200;
                }
                if (status.m_buttonsPressedThisFrame.bits & 0x10) {
                    flags |= 0x10;
                    flag22 = 1;
                }
                if (status.m_buttonsCurrentFrame2.bits & 0x8) {
                    accY = (s8)(accY + 0x16);
                }
                if (status.m_buttonsCurrentFrame2.bits & 0x4) {
                    accY = (s8)(accY - 0x16);
                }
                if (status.m_buttonsCurrentFrame2.bits & 0x1) {
                    accX = (s8)(accX - 0x16);
                }
                if (status.m_buttonsCurrentFrame2.bits & 0x2) {
                    accX = (s8)(accX + 0x16);
                }
                u32 temp = slot->_0x7c;
                status.m_buttonsPressedThisFrame2.bits = temp;
                if (temp & 0x8) {
                    flags |= 0x8;
                }
                if (temp & 0x4) {
                    flags |= 0x4;
                }
                if (temp & 0x1) {
                    flags |= 0x1;
                }
                if (temp & 0x2) {
                    flags |= 0x2;
                }
                break;
            }
            }
        }
        sub += 0xA8;
    }
    accY = (s8)accY;
    accY *= lbl_2_rodata_5C;
    *arg1 = (s8)accX;
    *arg2 = (s8)accY;
    *arg3 = (s8)flag22;
    return flags;
}
