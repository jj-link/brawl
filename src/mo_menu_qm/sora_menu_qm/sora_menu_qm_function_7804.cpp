#pragma force_active on

#include <mu/mu_object.h>
#include <gf/gf_pad_status.h>
#include <gf/gf_pad_system.h>

extern "C" const float lbl_4_rodata_E8[];

struct Menu {
    char pad[0xB8];
    int padIndex;
    char pad2[0x18];
    MuObject* obj;
};

extern "C" void fn_4_7804(Menu* self, int mode) {
    (void)0.0f;
    (void)1.0f;
    (void)2.0f;
    (void)3.0f;
    (void)4.0f;
    (void)9.0f;
    (void)4503599627370496.0;
    (void)10.0f;

    gfPadStatus st;

    if (mode != 0) {
        self->obj->setFrameTex((f32)(self->padIndex % 4));
        g_gfPadSystem->getSysPadStatus(self->padIndex, &st);
        if (st.m_error >= 0) {
            switch (st.m_controllerType) {
            case 0: self->obj->setFrameVisible(2.0f); break;
            case 1: self->obj->setFrameVisible(1.0f); break;
            case 2: self->obj->setFrameVisible(3.0f); break;
            case 3: self->obj->setFrameVisible(4.0f); break;
            default: break;
            }
        } else {
            self->obj->setFrameVisible(0.0f);
        }
    } else {
        self->obj->setFrameVisible(0.0f);
    }
}
