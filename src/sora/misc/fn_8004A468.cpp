#include <types.h>
#include <string.h>
#include <ip/ip_switch.h>
#include <gf/gf_pad_status.h>
#include <ip/ip_padconfig.h>
#pragma force_active on

struct Owner {
    char pad[0xca];
    char p[8][18];
    char q[8][6];
};

extern "C" void fn_80048BF8(ipPadStatus*, const gfPadStatus*, const void*, void*);
extern "C" void fn_80048FEC(ipPadStatus*, const gfPadStatus*, const void*, void*);
extern "C" void fn_800499D8(ipPadStatus*, const gfPadStatus*, const void*, void*);
extern "C" void fn_80049DBC(ipPadStatus*, const gfPadStatus*, const void*, void*);

extern "C" void fn_8004A468(ipPadConfig* config, s32 index, const gfPadStatus* input, ipPadStatus* out) {
    char* self = (char*)config;
    int type;
    unsigned int slot = *(u8*)(self + index + 0xb5);

    if (slot < 8 && input->m_error == gfPadError::NONE) {
        type = input->m_controllerType;
        out->m_button = 0;
        if (type == gfPadType::GCC) {
            fn_80048BF8(out, input, self + slot * 12, self + slot * 6 + 0x15a);
        } else {
            char* p = ((Owner*)self)->p[slot];
            int n = slot - 4;
            char* q = ((Owner*)self)->q[slot];

            switch (type) {
            case gfPadType::WIIMOTE:
                fn_80048FEC(out, input, self + n * 33 + 0x30, p);
                break;
            case gfPadType::WII_CLASSIC:
                fn_800499D8(out, input, self + n * 33 + 0x44, q);
                break;
            case gfPadType::NUNCHUK:
                fn_80049DBC(out, input, self + n * 33 + 0x38, q);
                break;
            }
        }
    } else {
        out->m_button = 0;
        out->m_stickY = 0;
        out->m_stickX = 0;
    }
}
