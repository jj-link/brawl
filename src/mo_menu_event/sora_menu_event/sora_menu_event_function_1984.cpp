#include <types.h>
#include <gm/gm_global.h>
#include <ut/ut_relocate.h>
#pragma force_active on

extern "C" void* fn_80015E34(void*, s32, s32, s32, u32*, u16);
extern "C" s32 fn_8004E7A0(GameGlobal*, u8, u8);
extern const char* lbl_9_data_170[2];

struct Entry {
    s32 w0;
    s32 w4;
    u8 b8;
    u8 b9;
    u8 bA;
    u8 bB;
    u8 bC;
};

struct Group {
    Entry e[64];
    u8 count;
};

static inline s32 isEnabled(int group, int index) {
    return fn_8004E7A0(g_GameGlobal, group, index);
}
extern "C" void fn_9_1984(void* arg0, Group* arg1) {
    Group* slot = arg1;
    u32 sz;
    u8* buf = (u8*)fn_80015E34(*(void**)((u8*)arg0 + 0x17F0), 0, 1, 0x3C, &sz, 0xFFFE);
    utRelocate rel(buf, sz);
    const char** names = lbl_9_data_170;
    Entry* dst;
    Entry* src;
    int count;
    int i = 0;
    do {
        src = (Entry*)rel.getPublicAddress(*names);
        Group*& group = slot;
        count = 0;
        dst = group->e;
        int k = 0;
        while (src->w0 != -1) {
            if (k <= 0 || isEnabled(i, k) != 0) {
                ++count;
                *dst = *src;
                ++dst;
            }
            src++;
            k++;
        }
        ++i;
        group->count = count;
        names++;
        slot++;
    } while (i < 2);
}
