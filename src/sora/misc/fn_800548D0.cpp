#include <types.h>
#pragma force_active on

extern "C" s32 fn_80054034(u8* p);

#define U8AT(p, o) (*(u8*)((p) + (o)))
#define U16AT(p, o) (*(u16*)((p) + (o)))
#define U32AT(p, o) (*(u32*)((p) + (o)))

static inline void addSat(u32& a, const u32& b, u32 max) {
    bool over = false;
    if (b > max || a > max - b) {
        over = true;
    }
    a = over ? max : a + b;
}

static inline void addSatU16(u32& a, const s32& c, u32 max) {
    bool over = false;
    u32 b = (u16)c;
    if (b > max || a > max - b) {
        over = true;
    }
    a = over ? max : a + b;
}

static inline void incSat16(u16& a) {
    a = ((s32)a > 0xFFFE) ? 0xFFFF : (u16)(a + 1);
}

extern "C" void fn_800548D0(u8* arg0, s32 arg1, u8* arg2) {
    u8* elem;
    u16 b16;
    s32 flag;
    s32 cnt;
    s32 k;
    u16 a16;
    u16 r16;
    u32 b32;
    s32 flag32;
    u32 a32;
    u32 a32b;
    u32 r32;
    s32 lim;
    u32 nb;
    u16* dst16;
    u32* dst32;
    u32* dst32b;

    elem = arg0 + arg1 * 0x2AC;

    dst16 = (u16*)arg2;
    b16 = U16AT(elem, 0x3C);
    a16 = *dst16;
    lim = 0xFFFF - b16;
    flag = 1;
    if (a16 <= lim) {
        flag = 0;
    }
    r16 = 0xFFFF;
    if (flag == 0) {
        r16 = a16 + b16;
    }
    *dst16 = r16;

    dst32 = (u32*)(arg2 + 4);
    b32 = U32AT(elem, 0x2A8);
    a32 = *dst32;
    nb = (u32)(-1 - b32);
    flag32 = 1;
    if (a32 <= nb) {
        flag32 = 0;
    }
    r32 = 0xFFFFFFFFU;
    if (flag32 == 0) {
        r32 = a32 + b32;
    }
    *dst32 = r32;

    dst32b = (u32*)(arg2 + 8);
    b32 = U32AT(elem, 0x2AC);
    a32b = *dst32b;
    nb = (u32)(-1 - b32);
    flag32 = 1;
    if (a32b <= nb) {
        flag32 = 0;
    }
    r32 = 0xFFFFFFFFU;
    if (flag32 == 0) {
        r32 = a32b + b32;
    }
    *dst32b = r32;

    addSat(U32AT(arg2, 0xC), U32AT(elem, 0x1F0), 99999999);
    addSat(U32AT(arg2, 0x10), U32AT(elem, 0x1F4), 99999999);
    addSat(U32AT(arg2, 0x14), U32AT(elem, 0x1F8), 99999999);

    a16 = U16AT(arg2, 0x18);
    b32 = U32AT(elem, 0x1FC);
    if (a16 < b32) {
        U16AT(arg2, 0x18) = (u16)b32;
        if ((u16)b32 > 0x3E7U) {
            U16AT(arg2, 0x18) = 0x3E7;
        }
    }

    if (U16AT(arg2, 0x1A) < 0xFFFFU) {
        incSat16(U16AT(arg2, 0x1A));

        cnt = 0;
        if (U8AT(arg0, 0x25) == 0) {
            cnt = 1;
        }
        if (U8AT(arg0, 0x2D1) == 0) {
            cnt += 1;
        }
        if (U8AT(arg0, 0x57D) == 0) {
            cnt += 1;
        }
        if (U8AT(arg0, 0x829) == 0) {
            cnt += 1;
        }
        u32 active = (u16)cnt;
        bool over = active > 0xFFFFU || U32AT(arg2, 0x24) > 0xFFFFU - active;
        U32AT(arg2, 0x24) = over ? 0xFFFFU : U32AT(arg2, 0x24) + active;
    }

    if (U8AT(arg0, 2) == 1) {
        k = 0;
        if (U8AT(arg0, 0x1306) != 0 && U8AT(arg0, 0x1305) == 0) {
            k = 0;
        }
        if (U8AT(arg0, 0x1336) != 0 && U8AT(arg0, 0x1335) == 0) {
            k = 1;
        }
        if (U8AT(arg0, 0x1366) != 0 && U8AT(arg0, 0x1365) == 0) {
            k = 2;
        }
        int team = U8AT(arg0 + 0x2A, arg1 * 0x2AC);
        if (team == k) {
            incSat16(U16AT(arg2, 0x1C));
        }
    } else {
        k = 0;
        if (U8AT(arg0, 0x25) != 3U && U8AT(arg0, 0x33) == 0) {
            k = 0;
        }
        if (U8AT(arg0, 0x2D1) != 3U && U8AT(arg0, 0x2DF) == 0) {
            k = 1;
        }
        if (U8AT(arg0, 0x57D) != 3U && U8AT(arg0, 0x58B) == 0) {
            k = 2;
        }
        if (U8AT(arg0, 0x829) != 3U && U8AT(arg0, 0x837) == 0) {
            k = 3;
        }
        if (arg1 == k) {
            incSat16(U16AT(arg2, 0x1C));
        }
    }

    int winner = fn_80054034(arg0);
    if (winner == arg1) {
        incSat16(U16AT(arg2, 0x1E));
    }

    u32 seconds = U32AT(arg0, 0x1384) / 60U;
    bool over = seconds > 359999999U || U32AT(arg2, 0x20) > 359999999U - seconds;
    U32AT(arg2, 0x20) = over ? 359999999U : U32AT(arg2, 0x20) + seconds;
    addSat(U32AT(arg2, 0x28), U32AT(elem, 0x2B0), 99999999);
    addSat(U32AT(arg2, 0x2C), U32AT(elem, 0x2B4), 99999999);
    addSat(U32AT(arg2, 0x30), U32AT(elem, 0x2B8), 99999999);
    addSat(U32AT(arg2, 0x34), U32AT(elem, 0x200), 99999999);
    addSat(U32AT(arg2, 0x48), U32AT(elem, 0x2BC), 99999999);
    addSat(U32AT(arg2, 0x4C), U32AT(elem, 0x2C0), 99999999);
    addSat(U32AT(arg2, 0x44), U32AT(elem, 0x2C4), 99999999);

    if (U8AT(arg0, 1) == 2) {
        addSat(U32AT(arg2, 0x38), U32AT(elem, 0x50), 99999999);
        addSat(U32AT(arg2, 0x3C), U32AT(elem, 0x24C), 99999999);
        addSat(U32AT(arg2, 0x40), U32AT(elem, 0x54), 99999999);
    }
}
