#pragma force_active on
#include <types.h>
#include <ec/ec_mgr.h>

struct FnArg0 {
    u8 pad[0x43ac];
    u32 f43ac;
    u8 pad2[0x1adbc - 0x43b0];
    u32 f1adbc;
    u32 f1adc0;
    u32 f1adc4;
    u8 pad3[0x1af9c - 0x1adc8];
    u32 f1af9c;
    u8 pad4[0x1afe8 - 0x1afa0];
    u32 f1afe8;
};

struct FnArg1 {
    u8 pad[0x38];
    s8 flag;
    u8 pad2[3];
    s32 state;
};

extern "C" void fn_27_2CAAA4(FnArg0* arg0, const FnArg1* arg1) {
    if (arg1->flag == 0) {
        s32 state = arg1->state;
        ecMgr* mgr = g_ecMgr;
        u32 idx = 4;
        switch (state) {
        case 0:
            idx = 0;
            break;
        case 3:
            idx = 1;
            break;
        case 2:
            idx = 2;
            break;
        case 1:
            idx = 3;
            break;
        default:
            break;
        }
        mgr->setMdlFrame(arg0->f43ac, (f32)idx, 2);
        mgr->setMdlTexpat(arg0->f1adbc, idx);
        mgr->setMdlTexpat(arg0->f1adc0, idx);
        mgr->setMdlTexpat(arg0->f1afe8, idx);
        mgr->setMdlTexpat(arg0->f1adc4, idx);
        mgr->setMdlTexpat(arg0->f1af9c, idx);
    }
}
