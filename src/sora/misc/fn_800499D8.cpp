#include <gf/gf_pad_status.h>
#include <ip/ip_switch.h>

#pragma force_active on

extern "C" void fn_8004897C(unsigned short*, unsigned char*, int, unsigned char*);

inline unsigned short mask(unsigned char b) {
    unsigned short result = 0;
    unsigned short v = 1 << b;
    if (b == 4)
        result |= 9;
    else
        result |= v;
    return result;
}

extern "C" void fn_800499D8(ipPadStatus* p, const gfPadStatus* q, const unsigned char* m, unsigned char* a) {
    if (q->m_buttonsCurrentFrame2.bits & 0x100) p->m_button |= mask(m[7]);
    if (q->m_buttonsCurrentFrame2.bits & 0x200) p->m_button |= mask(m[8]);
    if ((q->m_buttonsCurrentFrame2.bits & 0x100) && (q->m_buttonsCurrentFrame2.bits & 0x200)) p->m_button |= 0x10;
    if (q->m_buttonsCurrentFrame2.bits & 0x400) p->m_button |= mask(m[10]);
    if (q->m_buttonsCurrentFrame2.bits & 0x800) p->m_button |= mask(m[11]);
    if (q->m_buttonsCurrentFrame2.bits & 0x40) p->m_button |= mask(m[0]);
    if (q->m_buttonsCurrentFrame2.bits & 0x20) p->m_button |= mask(m[1]);
    if (q->m_buttonsCurrentFrame2.bits & 0x4000) p->m_button |= mask(m[2]);
    if (q->m_buttonsCurrentFrame2.bits & 0x8000) p->m_button |= mask(m[3]);
    if (q->m_buttonsCurrentFrame2.bits & 8) p->m_button = (unsigned short)((unsigned short)(p->m_button | mask(m[4])) | 0x80);
    if ((q->m_buttonsCurrentFrame2.bits & 1) || (q->m_buttonsCurrentFrame2.bits & 2)) p->m_button |= mask(m[5]);
    if (q->m_buttonsCurrentFrame2.bits & 4) p->m_button |= mask(m[6]);

    unsigned int special = (unsigned int)m[12] >> 7;
    p->m_stickX = q->m_stickX;
    p->m_stickY = q->m_stickY;
    if (special & 1) p->m_button |= 0x8000;

    if (q->m_buttonsCurrentFrame2.bits & 1) p->m_button |= 0x40;
    if (q->m_buttonsCurrentFrame2.bits & 2) p->m_button |= 0xc0;
    if (m[5] == 11) {
        if (q->m_buttonsCurrentFrame2.bits & 1) p->m_button |= 0x2000;
        if (q->m_buttonsCurrentFrame2.bits & 2) p->m_button |= 0x4000;
        if ((q->m_buttonsCurrentFrame2.bits & 1) || (q->m_buttonsCurrentFrame2.bits & 2)) p->m_button |= 0x800;
    }
    if (q->m_buttonsCurrentFrame2.bits & 0x200) p->m_button |= 0x40;
    if (q->m_buttonsCurrentFrame2.bits & 0x800) p->m_button |= 0x80;
    if (q->m_buttonsCurrentFrame2.bits & 0x400) p->m_button |= 0xc0;
    if (q->m_buttonsCurrentFrame2.bits & 1) p->m_button |= 0x40;
    if (q->m_buttonsCurrentFrame2.bits & 8) p->m_button |= 0x80;
    if (q->m_buttonsCurrentFrame2.bits & 2) p->m_button |= 0xc0;
    fn_8004897C(&p->m_button, reinterpret_cast<unsigned char*>(const_cast<gfPadStatus*>(q)), m[9], a);
}
