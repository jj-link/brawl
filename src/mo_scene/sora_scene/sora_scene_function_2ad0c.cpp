#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Bits { u8 a:1; u8 b:1; u8 c:1; u8 d:1; u8 e:1; u8 f:1; u8 g:1; u8 h:1; };

struct BitRef {
    u32* bits;
    u32 index;
    BitRef() {}
    BitRef(u32* b, u32 i) : bits(b), index(i) {}
};

extern "C" {
extern s32 lbl_1_bss_1A48[];
extern s32 lbl_1_data_7F20;
extern char lbl_1_data_7F24[];
extern char lbl_1_data_62D0[];
extern u8 lbl_1_rodata_D70[];
extern char __files[];

void* fn_80158BE0();
void* fn_80158D64(void*);
int fn_80052DB0();
void fn_1_318F0(u8* a, s32 b);
int fn_803F86E4(void* stream, const char* format, ...);
void fn_803FC984(void);
}

inline void setBit(BitRef ref) {
    if (ref.index >= 0x23U) {
        fn_803F86E4(__files + 0xA0, lbl_1_data_7F24);
        fn_803FC984();
    }
    ref.bits[ref.index >> 5] |= (1 << (ref.index & 31));
}
inline BitRef makeRef(u32* bits, u32 index) { return BitRef(bits, index); }

inline bool testBit(BitRef ref) {
    if (ref.index >= 0x33U) {
        fn_803F86E4(__files + 0xA0, lbl_1_data_62D0);
        fn_803FC984();
    }
    return (ref.bits[ref.index >> 5] & (1 << (ref.index & 31))) != 0;
}


inline bool testAt(u32* b, u32 i) { BitRef r(b, i); return testBit(r); }
inline bool testRef(const BitRef& r) { return testBit(r); }
inline void resetEntry(s32 index) {
    u8* entry = (u8*)g_GameGlobal->m_advData + index * 8;
    *(s32*)(entry + 0x2E0) = -1;
    *(u8*)(entry + 0x2E4) = 0xFF;
}

inline void clearAdvFlags(u8* temp_r27) {
    s32 zero = 0;
    for (s32 i = 0; i < 32; ++i) {
        ((s32*)(temp_r27 + 0x650))[i] = zero;
    }
    for (s32 i = 0; i < 40; ++i) {
        temp_r27[0x6D0 + i] = zero;
    }
    fn_80158D64(fn_80158BE0());
    *(s32*)(temp_r27 + 0x618) = zero;
    *(u8*)(temp_r27 + 0x4916) = zero;

    u8* temp_r6;
    int offset;
    int i;
    temp_r6 = (u8*)g_GameGlobal->m_advData;
    *(u8*)(temp_r6 + 0x2B4) = zero;
    *(u8*)(temp_r6 + 0x2B5) = zero;
    *(s8*)(temp_r6 + 0x2B6) = -1;
    *(s8*)(temp_r6 + 0x2B7) = -1;
    *(s8*)(temp_r6 + 0x2B8) = -1;
    *(s8*)((u8*)g_GameGlobal->m_advData + 0x4922) = -1;
    *(s8*)((u8*)g_GameGlobal->m_advData + 0x4923) = -1;
    for (int j = 0; j < 39; ++j) ((s8*)temp_r6)[0x2B9 + j] = -1;
    *(u8*)((u8*)g_GameGlobal->m_advData + 0x5FA) = zero;
    *(u8*)((u8*)g_GameGlobal->m_advData + 0x5FB) = zero;

    i = 0;
    offset = 0;
    for (int group = 0; group < 12; ++group) {
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x2e0) = -1;
            entry[0x2e4] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x2e8) = -1;
            entry[0x2ec] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x2f0) = -1;
            entry[0x2f4] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x2f8) = -1;
            entry[0x2fc] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x300) = -1;
            entry[0x304] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x308) = -1;
            entry[0x30c] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x310) = -1;
            entry[0x314] = 0xFF;
        }
        {
            u8* entry = (u8*)g_GameGlobal->m_advData + offset;
            *(s32*)(entry + 0x318) = -1;
            entry[0x31c] = 0xFF;
        }
        offset += 64;
        i += 8;
    }
    offset = i * 8;
    {
        u8* entry = (u8*)g_GameGlobal->m_advData + offset;
        *(s32*)(entry + 0x2e0) = -1;
        entry[0x2e4] = 0xFF;
    }
    {
        u8* entry = (u8*)g_GameGlobal->m_advData + offset;
        *(s32*)(entry + 0x2e8) = -1;
        entry[0x2ec] = 0xFF;
    }
    {
        u8* entry = (u8*)g_GameGlobal->m_advData + offset;
        *(s32*)(entry + 0x2f0) = -1;
        entry[0x2f4] = 0xFF;
    }

    *(u8*)(temp_r6 + 0x606) = (u8)((*(u8*)(temp_r6 + 0x606) & 0xFFFFFFBF) | 0x20);
    u32 temp_r4_4 = *(u8*)(temp_r6 + 0x607) | 0x30;
    *(u8*)(temp_r6 + 0x607) = (u8)temp_r4_4;
}

struct BssState {
    s32 reserved;
    s32 mode;
    s32 reserved2;
    s32 selection;
    s32 previous;
};
inline s32* bssBase() { return lbl_1_bss_1A48; }
inline void clearMode(s32* bss) { bss[1] = 0; }
inline void resetSelection(s32* bss) { bss[3] = -1; bss[4] = -1; }

extern "C" void fn_1_2AD0C(void* context) {
    s32* bss;
    u32 i;
    u8* temp_r27;
    u8* temp_r26;
    u8* arg0;
    u8* table;
    arg0 = (u8*)context;
    temp_r27 = (u8*)g_GameGlobal->m_advData;
    bss = lbl_1_bss_1A48;
    u8* p = temp_r27;
    *(s32*)(temp_r27 + 0x60C) = 0;
    for (s32 i = 0; i < 0x23; i++) {
        *(s32*)(p + 0x6F8) = 0;
        *(s32*)(p + 0x704) = 0;
        *(s32*)(p + 0x710) = 0;
        *(s32*)(p + 0x71C) = 0;
        *(s32*)(p + 0x728) = 0;
        *(s32*)(p + 0x734) = 0;
        *(s32*)(p + 0x740) = 0;
        *(s32*)(p + 0x74C) = 0;
        *(s32*)(p + 0x758) = 0;
        *(s32*)(p + 0x764) = 0;
        *(s32*)(p + 0x770) = 0;
        *(s32*)(p + 0x77C) = 0;
        *(s32*)(p + 0x788) = 0;
        *(s32*)(p + 0x794) = 0;
        *(s32*)(p + 0x7A0) = 0;
        *(s32*)(p + 0x7AC) = 0;
        *(s32*)(p + 0x7B8) = 0;
        *(s32*)(p + 0x7C4) = 0;
        *(s32*)(p + 0x7D0) = 0;
        *(s32*)(p + 0x7DC) = 0;
        *(s32*)(p + 0x7E8) = 0;
        *(s32*)(p + 0x7F4) = 0;
        *(s32*)(p + 0x800) = 0;
        *(s32*)(p + 0x80C) = 0;
        *(s32*)(p + 0x818) = 0;
        *(s32*)(p + 0x824) = 0;
        *(s32*)(p + 0x830) = 0;
        *(s32*)(p + 0x83C) = 0;
        *(s32*)(p + 0x848) = 0;
        *(s32*)(p + 0x854) = 0;
        *(s32*)(p + 0x860) = 0;
        *(s32*)(p + 0x86C) = 0;
        *(s32*)(p + 0x878) = 0;
        *(s32*)(p + 0x884) = 0;
        *(s32*)(p + 0x890) = 0;
        *(s32*)(p + 0x89C) = 0;
        *(s32*)(p + 0x8A8) = 0;
        *(s32*)(p + 0x8B4) = 0;
        *(s32*)(p + 0x8C0) = 0;
        *(s32*)(p + 0x8CC) = 0;
        p += 0x1E0;
    }

    clearAdvFlags(temp_r27);

    *(s32*)(arg0 + 0x8) = 0;
    *(s32*)(arg0 + 0xC) = 0;
    *(u8*)(temp_r27 + 0x603) = 0;
    *(s32*)(temp_r27 + 0x624) = -1;
    arg0[0x21] = 5;
    arg0[0x22] = 0xFF;
    *(s16*)(temp_r27 + 0x2AC) = 0x20;
    ((Bits*)(temp_r27 + 0x4924))->c = 0;
    ((Bits*)(temp_r27 + 0x606))->a = 0;
    s32 ret = fn_80052DB0();

    u8* temp_r4_5 = (u8*)g_GameGlobal->m_advData;
    if (temp_r4_5 != 0) {
        temp_r4_5[0x4928] = 0;
        *(s32*)((u8*)g_GameGlobal->m_advData + 0x492C) = ret;
    }
    u8* temp_r5 = (u8*)g_GameGlobal->m_advData;
    if (temp_r5 != 0) {
        temp_r5[0x4930] = 0;
        *(s32*)((u8*)g_GameGlobal->m_advData + 0x4934) = -1;
    }

    bss[1] = 0;
    u8* var_r5_2 = temp_r27;
    s32 var_r6 = 0;
    *(s32*)(arg0 + 0x18) = -1;
    *(s32*)(arg0 + 0x10) = 0;
    bss[3] = -1;
    bss[4] = -1;
    for (s32 i = 0; i < 34; ++i) {
        u8* entry = temp_r27 + i * 0x14;
        *(s32*)(entry + 0) = 0;
        *(s32*)(entry + 4) = 0;
        *(s32*)(entry + 8) = -1;
    }
    *(s32*)(temp_r27 + 0x4) = 1;
    *(u8*)(temp_r27 + 0x60A) = 0;
    *(u8*)(temp_r27 + 0x609) = 0;
    *(u8*)(temp_r27 + 0x608) = 0;
    fn_1_318F0(arg0, 0);

    temp_r26 = (u8*)g_GameGlobal->m_advData;
    table = lbl_1_rodata_D70;
    *(s32*)(temp_r26 + 0x48A0) = lbl_1_data_7F20;
    u8* temp_r29 = temp_r26 + 0x4898;
    *(s32*)(temp_r26 + 0x48A4) = lbl_1_data_7F20;

    BitRef writeRef;
    BitRef readRef;
    i = 0;
    do {
        readRef = BitRef((u32*)(temp_r26 + 0x4898), i);
        if (testRef(readRef)) {
            u8 var_r23;
            if ((s32)i < 0 || (s32)i > 0x2B) {
                var_r23 = 0x23;
            } else {
                var_r23 = *table;
            }
            u8* temp0 = temp_r26 + 0x48A0;
            writeRef = BitRef((u32*)temp0, var_r23);
            setBit(writeRef);
        }
        i += 1;
        ++table;
    } while (i < 0x33U);

    u8* mm = (u8*)g_GameGlobal->m_modeMelee;
    mm[0x99] = 3;
    mm[0xF5] = 3;
    mm[0x151] = 3;
    mm[0x1AD] = 3;
    *(s32*)((u8*)g_GameGlobal->m_advData + 0x674) = *(s32*)((u8*)g_GameGlobal->m_advData + 0x674) | 0x4000;
    *(s32*)((u8*)g_GameGlobal->m_advData + 0x674) = *(s32*)((u8*)g_GameGlobal->m_advData + 0x674) | 0x8000;
    *(s32*)((u8*)g_GameGlobal->m_advData + 0x6CC) = *(s32*)((u8*)g_GameGlobal->m_advData + 0x6CC) & 0xFFFFFDFF;
}
