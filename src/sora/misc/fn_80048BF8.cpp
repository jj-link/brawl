#include <types.h>
#include <gf/gf_pad_status.h>
#include <ip/ip_switch.h>
#pragma force_active on

extern "C" void fn_8004897C(unsigned short*, unsigned char*, int, unsigned char*);

static inline unsigned short conv(unsigned char x) {
    unsigned short r = 0;
    if (x == 4) {
        r |= 9;
    } else {
        r = 1 << x;
    }
    return r;
}

#define SHIFT_BIT(mask, off)                                  \
    if (arg1->m_buttonsCurrentFrame2.bits & (mask)) {               \
        arg0->m_button |= conv(arg2[off]);           \
    }

#define FLAG_OR(mask, val)                                    \
    if (arg1->m_buttonsCurrentFrame2.bits & (mask)) {               \
        arg0->m_button |= (val);                     \
    }

extern "C" void fn_80048BF8(ipPadStatus* arg0, gfPadStatus* arg1, const unsigned char* arg2, unsigned char* arg3) {
    SHIFT_BIT(0x400, 0xA)
    SHIFT_BIT(0x800, 0x9)
    SHIFT_BIT(0x100, 0x6)
    SHIFT_BIT(0x200, 0x7)
    if ((arg1->m_buttonsCurrentFrame2.bits & 0x100) && (arg1->m_buttonsCurrentFrame2.bits & 0x200)) {
        arg0->m_button |= 0x10;
    }
    if ((arg1->m_buttonsCurrentFrame2.bits & 1) || (arg1->m_buttonsCurrentFrame2.bits & 2)) {
        arg0->m_button |= conv(arg2[4]);
    }
    SHIFT_BIT(0x8, 0x3)
    SHIFT_BIT(0x4, 0x5)
    SHIFT_BIT(0x40, 0x0)
    if ((arg1->m_buttonsCurrentFrame2.bits & 0x20) != 0) {
        arg0->m_button |= conv(arg2[1]);
    }
    SHIFT_BIT(0x10, 0x2)
    const int y = (s8)arg1->m_stickY;
    const u32 x = (u16)arg1->m_stickX;
    arg0->m_stickX = (s8)(((y << 8) + x) - (y << 8));
    arg0->m_stickY = (u8)y;
    if (arg2[4] == 0xB) {
        FLAG_OR(0x1, 0x2000)
        FLAG_OR(0x2, 0x4000)
        if ((arg1->m_buttonsCurrentFrame2.bits & 1) || (arg1->m_buttonsCurrentFrame2.bits & 2)) {
            arg0->m_button |= 0x800;
        }
    }
    if ((arg2[0xB] >> 7) & 1) {
        arg0->m_button |= 0x8000;
    }
    FLAG_OR(0x200, 0x40)
    FLAG_OR(0x800, 0x80)
    FLAG_OR(0x400, 0xC0)
    FLAG_OR(0x1, 0x40)
    FLAG_OR(0x8, 0x80)
    FLAG_OR(0x2, 0xC0)
    fn_8004897C(&arg0->m_button, reinterpret_cast<unsigned char*>(arg1), arg2[8], arg3);
}
