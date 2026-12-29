#include <types.h>
#include <gf/gf_application.h>
#include <string.h>
#pragma force_active on

struct S {
    u8 pad0[0x64];
    int unk64;
    u8 pad68[0x1C];
    int unk84;
    void* unk88;
    u8 pad8C[0x34];
    u32 unkC0;
};

static inline void clearBuffer(void* dst, int value, size_t n) {
    memset(dst, value, n);
}

extern "C" void fn_800F2AB4(S* arg0) {
    gfApplication* app = g_gfApplication;
    arg0->unk64 = 0;
    app->unkE8[5] |= 2;
    *(int*)&app->unkFA[0x12] = arg0->unk84;
    arg0->unkC0 = 0;
    clearBuffer(arg0->unk88, 0, (arg0->unkC0 == 0 ? 0x19008 : 0x20000) - arg0->unkC0);
}
