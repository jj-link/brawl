#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on
extern "C" void fn_3_18EC(void*, int*, u32, int);
extern "C" void fn_3_1B6C(void*);
extern "C" void fn_3_1C14(void*, int, int);
extern "C" void fn_3_1F4C(void*);
static inline void replayTournament(void* arg0, u8* outer_ptr, u8* inner_ptr, u8* obj, u32 count) {
    u8* p;
    u32 inner_limit;
    u32 count_m1;
    u32 inner_idx;
    u32 inner_iter;
    u32 outer_idx;
    p = (u8*)arg0;
    outer_ptr = p;
    inner_idx = 0;
    count_m1 = count - 1;
    outer_idx = 0;
    while (outer_idx <= *(u32*)(p + 0x10)) {
        if (outer_idx == *(u32*)(p + 0x10))
            inner_limit = *(u32*)(p + 0x14);
        else
            inner_limit = 0xF;
        obj = outer_ptr;
        inner_iter = 0;
        while (inner_iter <= inner_limit) {
            int valid;
            int data[4];
            GameGlobal* gg = g_GameGlobal;
            for (valid = 0; valid < 4; ++valid) {
                u32 index = ((u32*)(obj + 0x18))[valid];
                if (index == 0xFFFFFFFFU)
                    break;
                data[valid] = *(int*)((u8*)gg->m_tournamentData + index * 0x28 + 0x28);
            }
            if (valid != 0) {
                fn_3_18EC(*(void**)(p + 0x0C), data, valid, 0x1E);
                if (inner_idx < count)
                    fn_3_1B6C(*(void**)(p + 0x0C));
                if (inner_idx < count) {
                    fn_3_1C14(*(void**)(p + 0x0C), *(int*)(inner_ptr + 0x520), 0x1E);
                    if (inner_idx < count_m1)
                        fn_3_1F4C(*(void**)(p + 0x0C));
                }
                inner_ptr += 4;
                inner_idx++;
            }
            obj += 0x10;
            inner_iter++;
        }
        outer_ptr += 0x100;
        outer_idx++;
    }
}

extern "C" void fn_1_A730(void* arg0) {
    u8* p = (u8*)arg0;
    replayTournament(p, p, p, p, *(u32*)(p + 0x59C));
}