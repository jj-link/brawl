#include <types.h>
#include <revolution/OS/OSTime.h>
#include <gm/gm_global.h>
#pragma force_active on

struct AdventurePlayTime {
    u8 reserved0[0x610];
    u32 playFrames;
    u32 activeFrames;
    u8 reserved618[0x42e8];
    s64 playTicks;
    s64 activeTicks;
    u8 reserved4910[0x14];
    u8 flags;
    u8 reserved4925[0x13];
    s64 lastPlayTick;
    s64 lastActiveTick;
};

extern "C" {
s64 fn_803F168C(s64, s64);
s64 fn_803F1470(s32, u32, s64);
}

extern "C" void fn_8015B5F8(void* arg0) {
    *(int*)((char*)arg0 + 0x40) = 0;
    *(int*)((char*)arg0 + 0x44) = 0;

    AdventurePlayTime* rec = (AdventurePlayTime*)g_GameGlobal->m_advData;
    if (((rec->flags >> 6) & 1) == 0 && ((rec->flags >> 7) & 1) == 0) {
        s64 d2, d1, B, A;
        A = rec->playTicks;
        B = rec->activeTicks;
        AdventurePlayTime* rec;
        u32 rate, unit;
        s64 now = OSGetTime();
        unsigned long global = (unsigned long)g_GameGlobal;
        rate = OS_TIME_SPEED;
        rec = (AdventurePlayTime*)((GameGlobal*)global)->m_advData;
        d1 = now;
        d1 -= rec->lastPlayTick;
        d2 = rec->lastActiveTick;
        d2 = now - d2;
        unit = rate / 60;
        d1 -= fn_803F168C(d1, (s64)unit);
        d2 -= fn_803F168C(d2, (s64)unit);
        if ((((u32)rec->flags) >> 4 & 1) == 0) {
            d2 = 0;
        }
        d2 += d1;
        A += d1;
        B += d2;
        s64 span = (s64)rate * 3599999LL;
        if (A > span) {
            A = span;
        }
        if (B > span) {
            B = span;
        }
        rec->playTicks = A;
        ((AdventurePlayTime*)((GameGlobal*)global)->m_advData)->activeTicks = B;
        ((AdventurePlayTime*)((GameGlobal*)global)->m_advData)->playFrames += fn_803F1470((s32)(d1 >> 32), (u32)d1, (s64)unit);
        u32 rate2 = OS_TIME_SPEED;
        u32 unit2 = rate2 / 60;
        *(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x614) += fn_803F1470((s32)(d2 >> 32), (u32)d2, (s64)unit2);
        if (*(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x610) > 0x80BEEDF0u) {
            *(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x610) = 0x80BEEDF0u;
        }
        if (*(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x614) > 0x80BEEDF0u) {
            *(u32*)(*(u8**)((char*)g_GameGlobal + 0x30) + 0x614) = 0x80BEEDF0u;
        }
        u8* rec1 = *(u8**)((char*)g_GameGlobal + 0x30);
        *(s64*)(rec1 + 0x4938) = OSGetTime();
        u8* rec2 = *(u8**)((char*)g_GameGlobal + 0x30);
        *(s64*)(rec2 + 0x4940) = OSGetTime();
    }

    char* gg = (char*)g_GameGlobal->m_advData;
    char* g2 = (char*)g_GameGlobal->m_record;
    *(int*)(g2 + 0x7F4) = *(int*)(gg + 0x610);
    gg = (char*)g_GameGlobal->m_advData;
    g2 = (char*)g_GameGlobal->m_record;
    *(int*)(g2 + 0x7F8) = *(int*)(gg + 0x614);
}
