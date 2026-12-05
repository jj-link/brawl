#include <gf/gf_pad_status.h>
#pragma force_active on
extern const float lbl_805A1528;
extern float lbl_805A152C;
extern "C" void fn_80028A08(gfPadStatus* a, const gfPadStatus* b) {
    float bx = b->_0x18;
    float ax = a->_0x18;
    u32 pressed;
    u32 released;
    u32 prev;
    u32 n = b->m_buttonsCurrentFrame2.bits;
    prev = a->m_buttonsCurrentFrame2.bits;
    u32 diff = n ^ prev;
    pressed = n & diff;
    released = prev & diff;
    a->m_buttonsHeld.bits = prev;
    a->m_buttonsCurrentFrame.bits = n;
    a->m_buttonsCurrentFrame2.bits = n;
    a->m_buttonsPressedThisFrame.bits = pressed;
    a->m_buttonsReleasedThisFrame.bits = released;
    a->m_buttonsPressedThisFrame2.bits = pressed;
    a->m_stickX = b->m_stickX;
    a->m_stickY = b->m_stickY;
    a->m_subStickX = b->m_subStickX;
    a->m_subStickY = b->m_subStickY;
    a->m_lTriggerAnalog = b->m_lTriggerAnalog;
    a->m_rTriggerAnalog = b->m_rTriggerAnalog;
    a->_0x36 = b->_0x37;
    if (ax * bx < lbl_805A1528) {
        a->_0x18 = ax + lbl_805A152C * (bx - ax);
    } else {
        a->_0x18 = bx;
    }
    float by;
    float ay;
    ay = a->_0x1c;
    by = b->_0x1c;
    if (ay * by < lbl_805A1528) {
        a->_0x1c = ay + lbl_805A152C * (by - ay);
    } else {
        a->_0x1c = by;
    }
    float u;
    float v;
    float w;
    float z;
    z = b->_0x20;
    w = b->_0x24;
    v = b->_0x28;
    u = b->_0x2c;
    gfPadType::PadType c3c;
    gfPadError::PadError c38;
    gfPadStatus* source = const_cast<gfPadStatus*>(b);
    c38 = source->m_error;
    c3c = source->m_controllerType;
    a->_0x20 = z;
    a->_0x24 = w;
    a->_0x28 = v;
    a->_0x2c = u;
    a->m_error = c38;
    a->m_controllerType = c3c;
}