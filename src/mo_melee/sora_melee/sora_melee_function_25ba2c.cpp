#include <types.h>
#include <ft/ft_manager.h>
#pragma force_active on

extern "C" {
extern void* lbl_27_bss_5668;
extern const f32 lbl_27_rodata_41A0[];
extern void* g_GameGlobal;
extern void* g_IfAdvMngr;
extern void* g_IfMngr;

f32 fn_8004E94C(void*);
void fn_800E5174(void*, u32);
void fn_800E55E8(void*, const void*);
void fn_27_10AD38(void*, void*, u32, s32);
}

extern "C" void fn_27_25BA2C(u8* self, int enabled) {
    const f32* k = lbl_27_rodata_41A0 + 3;
    if (!lbl_27_bss_5668 || *(u8*)((char*)lbl_27_bss_5668 + 0xea)) {
        f32 delta = fn_8004E94C(g_GameGlobal);
        const f32& half = k[0];
        const f32& zero = k[-3];
        const f32& period = k[1];
        int offset;
        u8* count = self;
        int i = 0;
        offset = 0;
        for (; i < 7; ++i, offset += 0x5c, count += 4) {
            int id = g_ftManager->getEntryId(i);
            if (id == -1)
                continue;

            int player = *(u8*)(*(char**)(self + 0x44) + offset + 0x9a);
            if (enabled && (self[player + 0x64] || self[player + 0x72]) &&
                self[player + 0x6b]) {
                if (self[player + 0x72]) {
                    if (g_IfAdvMngr) {
                        fn_800E5174(
                            *(void**)((char*)g_IfAdvMngr + player * 4 + 0xe8),
                            1);
                        f32 pos[3];
                        fn_27_10AD38(pos, g_ftManager, id, -1);
                        fn_800E55E8(
                            *(void**)((char*)g_IfAdvMngr + player * 4 + 0xe8),
                            pos);
                    }
                    if (g_IfMngr) {
                        fn_800E5174(
                            *(void**)((char*)g_IfMngr +
                                      *(u8*)((char*)g_IfMngr + player + 0x68) * 4 +
                                      0x4c),
                            1);
                        f32 pos[3];
                        fn_27_10AD38(pos, g_ftManager, id, -1);
                        fn_800E55E8(
                            *(void**)((char*)g_IfMngr +
                                      *(u8*)((char*)g_IfMngr + player + 0x68) * 4 +
                                      0x4c),
                            pos);
                    }
                } else {
                    if (g_IfAdvMngr) {
                        if (*(u32*)(count + 0xd0) >= 50) {
                            enum Mode { One = 1, Two = 2 }; Mode mode;
                            if (*(f32*)(self + player * 4 + 0x98) < half) {
                                mode = One;
                            } else {
                                mode = Two;
                            }
                            fn_800E5174(*(void**)((char*)g_IfAdvMngr + player * 4 + 0xe8), mode);
                        } else {
                            fn_800E5174(
                                *(void**)((char*)g_IfAdvMngr + player * 4 + 0xe8),
                                1);
                        }
                        f32 pos[3];
                        fn_27_10AD38(pos, g_ftManager, id, -1);
                        fn_800E55E8(
                            *(void**)((char*)g_IfAdvMngr + player * 4 + 0xe8),
                            pos);
                    }
                    if (g_IfMngr) {
                        if (*(u32*)(count + 0xd0) >= 50) {
                            fn_800E5174(
                                *(void**)((char*)g_IfMngr +
                                          *(u8*)((char*)g_IfMngr + player + 0x68) *
                                              4 +
                                          0x4c),
                                *(f32*)(self + player * 4 + 0x98) < half ? 1 : 2);
                        } else {
                            fn_800E5174(
                                *(void**)((char*)g_IfMngr +
                                          *(u8*)((char*)g_IfMngr + player + 0x68) *
                                              4 +
                                          0x4c),
                                1);
                        }
                        f32 pos[3];
                        fn_27_10AD38(pos, g_ftManager, id, -1);
                        fn_800E55E8(
                            *(void**)((char*)g_IfMngr +
                                      *(u8*)((char*)g_IfMngr + player + 0x68) * 4 +
                                      0x4c),
                            pos);
                    }
                    f32* timer = (f32*)(self + player * 4 + 0x98);
                    *timer += delta;
                    if (period <= *timer)
                        *timer -= period;
                }
            } else {
                if (g_IfAdvMngr)
                    fn_800E5174(
                        *(void**)((char*)g_IfAdvMngr + player * 4 + 0xe8), 0);
                if (g_IfMngr)
                    fn_800E5174(
                        *(void**)((char*)g_IfMngr +
                                  *(u8*)((char*)g_IfMngr + player + 0x68) * 4 +
                                  0x4c),
                        0);
                *(f32*)(self + player * 4 + 0x98) = zero;
            }
        }
    }
}
