#include <types.h>
#include <mu/mu_object.h>
#include <gf/gf_pad_status.h>
#pragma force_active on

extern "C" int fn_10_1D5C4(void*, gfPadStatus*, int*);
extern "C" void fn_10_1DE50(void*);
extern const float lbl_10_rodata_6B8;

extern "C" int fn_10_18658(unsigned char* self, gfPadStatus* a, gfPadStatus* b) {
    gfPadButtons p4, pC;
    int out;
    gfPadStatus loc;
    u32 q14, qC, q4;
    gfPadType::PadType w3C;
    unsigned char b38, b37, b36, b35, b34, b33, b32, b31, b30;
    float f2C, f28, f24, f20, f1C, f18;
    u32 p10, p8, p0;
    bool result = false;

    const u64 previous = ((u64)a->m_buttonsCurrentFrame2.bits << 32) | a->m_buttonsPressedThisFrame.bits;
    p4.bits = (u32)(previous >> 32);
    pC.bits = (u32)previous;
    p0 = a->m_buttonsCurrentFrame.bits;
    p8 = a->m_buttonsHeld.bits;
    p10 = a->m_buttonsReleasedThisFrame.bits;
    f18 = a->_0x18;
    f1C = a->_0x1c;
    f20 = a->_0x20;
    f24 = a->_0x24;
    f28 = a->_0x28;
    f2C = a->_0x2c;
    b30 = ((unsigned char*)a)[0x30];
    b31 = ((unsigned char*)a)[0x31];
    b32 = ((unsigned char*)a)[0x32];
    b33 = ((unsigned char*)a)[0x33];
    b34 = ((unsigned char*)a)[0x34];
    b35 = ((unsigned char*)a)[0x35];
    b36 = ((unsigned char*)a)[0x36];
    b37 = ((unsigned char*)a)[0x37];
    b38 = ((unsigned char*)a)[0x38];
    w3C = a->m_controllerType;

    loc.m_buttonsCurrentFrame2 = p4;
    q4 = b->m_buttonsHeld.bits;
    loc.m_buttonsPressedThisFrame = pC;
    qC = b->m_buttonsPressedThisFrame.bits;
    q14 = b->m_buttonsReleasedThisFrame.bits;
    loc.m_buttonsCurrentFrame.bits = p0;
    loc.m_buttonsHeld.bits = p8;
    loc.m_buttonsReleasedThisFrame.bits = p10;
    loc._0x18 = f18;
    loc._0x1c = f1C;
    loc._0x20 = f20;
    loc._0x24 = f24;
    loc._0x28 = f28;
    loc._0x2c = f2C;
    ((unsigned char*)&loc)[0x30] = b30;
    ((unsigned char*)&loc)[0x31] = b31;
    ((unsigned char*)&loc)[0x32] = b32;
    ((unsigned char*)&loc)[0x33] = b33;
    ((unsigned char*)&loc)[0x34] = b34;
    ((unsigned char*)&loc)[0x35] = b35;
    ((unsigned char*)&loc)[0x36] = b36;
    ((unsigned char*)&loc)[0x37] = b37;
    ((unsigned char*)&loc)[0x38] = b38;
    loc.m_controllerType = w3C;
    loc.m_buttonsCurrentFrame2.bits = q4;
    loc.m_buttonsPressedThisFrame.bits = qC;
    loc.m_buttonsPressedThisFrame2.bits = q14;

    switch (fn_10_1D5C4(self + 0x1fc, &loc, &out)) {
    case 0:
    case 1:
        break;
    case 2: {
        const int frame = out;
        (*(MuObject**)(self + 0xd8))->setFrameTex(
            lbl_10_rodata_6B8 + (float)frame);
        *(int*)(self + 0x1d4) = frame;
        result = true;
        break;
    }
    }

    if (result)
        fn_10_1DE50(self + 0x1fc);
    return result;
}
