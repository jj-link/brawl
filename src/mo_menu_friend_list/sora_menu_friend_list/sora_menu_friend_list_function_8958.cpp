#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#pragma force_active on

extern "C" {
int fn_14_3D28(int mode, int value, int index);
void fn_14_3D74(void* self, int a);
}

static inline void copyPadStatus(gfPadStatus& destination, gfPadStatus source) {
    destination.m_buttonsCurrentFrame = source.m_buttonsCurrentFrame;
    destination.m_buttonsCurrentFrame2 = source.m_buttonsCurrentFrame2;
    destination.m_buttonsHeld = source.m_buttonsHeld;
    destination.m_buttonsPressedThisFrame = source.m_buttonsPressedThisFrame;
    destination.m_buttonsReleasedThisFrame = source.m_buttonsReleasedThisFrame;
    destination.m_buttonsPressedThisFrame2 = source.m_buttonsPressedThisFrame2;
    destination._0x18 = source._0x18;
    destination._0x1c = source._0x1c;
    destination._0x20 = source._0x20;
    destination._0x24 = source._0x24;
    destination._0x28 = source._0x28;
    destination._0x2c = source._0x2c;
    destination.m_stickX = source.m_stickX;
    destination.m_stickY = source.m_stickY;
    destination.m_subStickX = source.m_subStickX;
    destination.m_subStickY = source.m_subStickY;
    destination.m_lTriggerAnalog = source.m_lTriggerAnalog;
    destination.m_rTriggerAnalog = source.m_rTriggerAnalog;
    destination._0x36 = source._0x36;
    destination._0x37 = source._0x37;
    destination.m_error = source.m_error;
    destination.m_controllerType = source.m_controllerType;
}

static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}

extern "C" int fn_14_8958(char* self) {
    int flags = *(int*)(self + 0x218);
    gfPadStatus pad;
    copyPadStatus(pad, getSysPad());
    int mode = ((int*)self)[0x944];
    int oldA = *(int*)(self + 0x2514);
    int oldB = *(int*)(self + 0x2518);
    int a = oldA;
    int b = oldB;

    switch (mode) {
    case 0:
        if ((flags & 2) && oldA <= 0) a = 1;
        if ((flags & 1) && a > 0) a = 0;
        if (flags & 4) mode = 1;
        break;
    case 1:
        if ((flags & 2) && (oldB == 0 || oldB == 2)) b = oldB + 1;
        if ((flags & 1) && (b == 1 || b == 3)) b -= 1;
        if (flags & 8) {
            if (b <= 1) mode = 0;
            if (b > 1) b -= 2;
        }
        if (flags & 4) {
            if (b >= 2) mode = 2;
            else b += 2;
        }
        break;
    case 2:
        if (flags & 8) mode = 1;
        break;
    }

    if (*(int*)(self + 0x2510) != mode || oldA != a || oldB != b) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
    }
    fn_14_3D74(self, fn_14_3D28(mode, a, b));
    *(int*)(self + 0x2510) = mode;
    *(int*)(self + 0x2514) = a;
    *(int*)(self + 0x2518) = b;

    u32 pressed = pad.m_buttonsPressedThisFrame.bits;
    if ((pressed & 0x100) || (pressed & 0x1000)) {
        g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        if (mode == 0 && a == 0) return 0x1D;
        return 0x1B;
    }
    if (pressed & 0x200) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        return 0x1A;
    }
    return *(int*)(self + 0x24C4);
}
