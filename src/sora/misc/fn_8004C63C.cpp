#include <types.h>
#include <internal/mem.h>
#include <revolution/OS/OSTime.h>
#include <gm/gm_global.h>
#include <snd/snd_system.h>
#pragma force_active on

struct AdventureEntry {
    s32 value;
    u8 flag;
};

struct AdventureStageTable {
    unsigned char prefix[0x2E0];
    AdventureEntry entries[99];
};

struct TopTwoBits {
    unsigned char top : 2;
    unsigned char rest : 6;
};

struct StatusBits {
    unsigned char first : 1;
    unsigned char second : 1;
    unsigned char rest : 6;
};

struct Flags2E {
    unsigned char high : 3;
    unsigned char value : 3;
    unsigned char low : 2;
};

extern "C" {
void fn_8001B784(int, void*);
void fn_80038570(void*, int);
long long fn_803F1470(long long, long long);
void fn_80076F30(void*, unsigned char, float, float);
void fn_800513E4(int, void*);
void fn_8005033C(void*);
void fn_8004DAC4(void*);
int fn_8020E18C(void);
unsigned char fn_8020FB50(void);
void fn_8004F710(void);
long long fn_80052250(void);
void fn_8004F884(void);
void fn_80056298(void);
void fn_80051BE4(void);
void fn_80051D78(void);
void fn_8004F428(void);
void fn_8004F454(void);

extern int lbl_8059C80C;
extern void* lbl_805A0098;
extern float lbl_805A1860;
extern float lbl_805A1864;
}

extern "C" void fn_8004C63C(unsigned char* self) {
    unsigned char* a;
    unsigned char* b;
    unsigned char* r27;
    unsigned char* r28;
    unsigned char* r8;
    unsigned char* r9;
    unsigned char* p5;
    unsigned char* q;
    int r25;
    int r6;
    int r10;
    int ctr;
    int off;
    unsigned char flag;
    unsigned char t4;

    memset(*(void**)(self + 0x00), 0, 0x30);
    memset(*(void**)(self + 0x04), 0, 8);
    memset(*(void**)(self + 0x08), 0, 0x320);
    memset(*(void**)(self + 0x0C), 0, 0x5C);
    memset(*(void**)(self + 0x10), 0, 0x340);
    memset(*(void**)(self + 0x14), 0, 0x328);
    memset(*(void**)(self + 0x18), 0, 0x1388);
    memset(*(void**)(self + 0x1C), 0, 0x88);
    memset(*(void**)(self + 0x24), 0, 0x3CF0);
    memset(*(void**)(self + 0x28), 0, 0x88E0);
    memset(*(void**)(self + 0x2C), 0, 0x510);
    memset(*(void**)(self + 0x30), 0, 0x4958);
    memset(*(void**)(self + 0x3C), 0, 0x2F4);
    memset(*(void**)(self + 0x40), 0, 0x24E4);
    memset(*(void**)(self + 0x44), 0, 0xC14);

    (*(unsigned char**)self)[0] = 1;
    q = *(unsigned char**)(self + 0x24);
    q[0x82A] = 1;
    fn_8001B784(1, q);

    {
        long long t = fn_803F1470(OSGetTime(), (long long)OS_TIME_SPEED);
        a = *(unsigned char**)self;
        float initial = lbl_805A1860;
        *(unsigned int*)(a + 0x24) = (unsigned int)t;
        *(unsigned int*)(a + 0x20) = (unsigned int)(t >> 32);
        b = *(unsigned char**)self;
        *(unsigned int*)(b + 0x04) = 0;
        *(float*)(b + 0x0C) = initial;
        b[0x0A] = 0;
        b[0x08] = 1;
        b[0x09] = 1;
    }

    r25 = !((((unsigned char*)lbl_805A0098)[0x4C] >> 6) & 1);
    fn_80038570(lbl_805A0098, r25);
    {
        float f = lbl_805A1864;
        flag = !(r25 - 1);
        (*(unsigned char**)(self + 0x24))[0x829] = flag;
        (*(unsigned char**)(self + 0x24))[0x828] = 0x32;
        fn_80076F30(g_sndSystem, flag, f, f);
    }

    q = *(unsigned char**)(self + 0x24);
    *(int*)(q + 0x834) = -1;
    *(int*)(q + 0x830) = -1;
    fn_800513E4(0x1F4, q);

    (*(unsigned char**)(self + 0x24))[0x820] = 1;
    (*(unsigned char**)(self + 0x24))[0x821] = 1;
    (*(unsigned char**)(self + 0x24))[0x822] = 1;
    (*(unsigned char**)(self + 0x24))[0x823] = 1;
    (*(unsigned char**)(self + 0x24))[0x824] = 1;
    (*(unsigned char**)(self + 0x24))[0x825] = 1;
    (*(unsigned char**)(self + 0x24))[0x826] = 1;
    (*(unsigned char**)(self + 0x24))[0x827] = 1;

    q = *(unsigned char**)(self + 0x1C);
    q[4] = 3;
    q[6] = 10;
    q[3] = 2;
    q[8] = 0;

    unsigned char* r24 = *(unsigned char**)((unsigned char*)g_GameGlobal + 0x10);
    r27 = *(unsigned char**)(self + 0x08);
    memset(r24, 0, 0x340);
    r24[0x0A] = 0x28;
    *(short*)(r24 + 0x0C) = 0;
    r24[0xB9] = 3;
    r24[0xB8] = 0x3E;
    r24[0xD0] = 0x78;
    *(short*)(r24 + 0xDC) = 0x96;
    r24[0xD7] = 2;
    r24[0x0E] = 0x28;
    *(short*)(r24 + 0x10) = 0;
    r24[0x115] = 3;
    r24[0x114] = 0x3E;
    r24[0x12C] = 0x78;
    *(short*)(r24 + 0x138) = 0x96;
    r24[0x133] = 2;
    r24[0x12] = 0x28;
    *(short*)(r24 + 0x14) = 0;
    r24[0x171] = 3;
    r24[0x170] = 0x3E;
    r24[0x188] = 0x78;
    *(short*)(r24 + 0x194) = 0x96;
    r24[0x18F] = 2;
    r24[0x16] = 0x28;
    *(short*)(r24 + 0x18) = 0;
    r24[0x1CD] = 3;
    r24[0x1CC] = 0x3E;
    r24[0x1E4] = 0x78;
    *(short*)(r24 + 0x1F0) = 0x96;
    r24[0x1EB] = 2;
    r24[0x1A] = 0x28;
    *(short*)(r24 + 0x1C) = 0;
    r24[0x229] = 3;
    r24[0x228] = 0x3E;
    r24[0x240] = 0x78;
    *(short*)(r24 + 0x24C) = 0x96;
    r24[0x247] = 2;
    r24[0x1E] = 0x28;
    *(short*)(r24 + 0x20) = 0;
    r24[0x285] = 3;
    r24[0x284] = 0x3E;
    r24[0x29C] = 0x78;
    *(short*)(r24 + 0x2A8) = 0x96;
    r24[0x2A3] = 2;
    r24[0x22] = 0x28;
    *(short*)(r24 + 0x24) = 0;
    r24[0x2E1] = 3;
    r24[0x2E0] = 0x3E;
    r24[0x2F8] = 0x78;
    *(short*)(r24 + 0x304) = 0x96;
    r24[0x2FF] = 2;
    ((Flags2E*)(r24 + 0x2E))->value = 3;

    fn_8005033C(r27);
    {
        unsigned char bits = r27[0x84];
        ((StatusBits*)&bits)->first = 0;
        ((StatusBits*)&bits)->second = 1;
        bits &= ~0x20;
        r27[0x84] = bits;
    }
    *(short*)(r27 + 0x86) = 0;
    r27[0x88] = 0;
    r27[0x89] = 0;
    ((StatusBits*)(r27 + 0x90))->first = 0;
    *(int*)(r27 + 0x54) = 0;
    r27[0x58] = 1;
    r27[0x60] = 2;
    r27[0x61] = 4;
    ((TopTwoBits*)(r27 + 0x8A))->top = 0;
    *(int*)(r27 + 0x8C) = 0;
    fn_8004DAC4(self);

    (*(unsigned char**)(self + 0x24))[0x810] = 2;
    q = *(unsigned char**)(self + 0x24);
    *(int*)(q + 0x81C) = -1;
    *(int*)(q + 0x818) = -1;

    do {
    } while (fn_8020E18C() != 0);

    if ((unsigned char)fn_8020FB50() == 1) {
        (*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24))[0x838] |= 0x80;
        (*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24))[0x838] |= 0x40;
    } else {
        ((StatusBits*)(*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24) + 0x838))->first = 0;
        ((StatusBits*)(*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24) + 0x838))->second = 0;
    }

    q = *(unsigned char**)(self + 0x1C);
    q[0x0A] = 1;
    q[0x0C] = 1;
    q[0x20] = 0;
    *(int*)(q + 0x24) = 0;

    r28 = *(unsigned char**)((unsigned char*)g_GameGlobal + 0x30);
    memset(r28 + 0x2B9, -1, 0x27);
    r28[0x2B9] = 0;
    r28[0x2B4] = 1;
    r28[0x2B5] = 0;

    AdventureStageTable* table = (AdventureStageTable*)r28;
    for (int i = 0; i < 99; ++i) {
        table->entries[i].value = -1;
        table->entries[i].flag = 0xFF;
    }

    r28[0x5FA] = 0;
    r28[0x5FC] = 8;
    r28[0x5FD] = 8;
    r28[0x5FE] = 0;
    r28[0x5FF] = 1;
    r28[0x600] = 0;
    r28[0x601] = 0;
    *(int*)(r28 + 0x61C) = 0;
    *(int*)(r28 + 0x60C) = 0;
    *(int*)(r28 + 0x620) = 0;
    *(int*)(r28 + 0x62C) = 0;
    *(int*)(r28 + 0x624) = -1;
    *(int*)(r28 + 0x628) = 0;
    for (int i = 0; i < 24; i++) {
        ((s32*)(r28 + 0x4898))[i] = lbl_8059C80C;
    }
    *(int*)(r28 + 0x48F8) = 0;

    gmAdvData::Record::LevelClear* levels = (gmAdvData::Record::LevelClear*)r28;
    for (int i = 0; i < 34; ++i) {
        levels[i].m_state = 1;
        levels[i].m_difficulty = 0;
        levels[i].m_unk1 = 0;
        levels[i].m_unk2 = 0;
        levels[i].m_percent = -1;
    }
    *(int*)(r28 + 0x00) = 0;
    *(int*)(r28 + 0x04) = 1;

    *(int*)(*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24) + 0x268) &= ~1;
    *(int*)(*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24) + 0x268) &= ~2;
    *(int*)(*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24) + 0x268) &= ~4;
    *(int*)(*(unsigned char**)((unsigned char*)g_GameGlobal + 0x24) + 0x268) &= ~8;

    fn_8004F710();
    *(long long*)(r27 + 0x40) = fn_80052250();
    fn_8004F884();
    fn_80056298();
    fn_80051BE4();
    fn_80051D78();
    fn_8004F428();
    fn_8004F454();

    q = *(unsigned char**)(self + 0x24);
    memset(q + 0x1528, 0, 0x81);

    q = *(unsigned char**)(self + 0x24);
    *(int*)(q + 0x15AC) = 0;
    *(int*)(q + 0x15B0) = 0;
    *(int*)(q + 0x15B4) = 0;
    *(int*)(q + 0x15B8) = 0;
    *(int*)(q + 0x15BC) = 0;
    *(int*)(q + 0x15C0) = 0;
    *(int*)(q + 0x15C4) = 0;
    *(int*)(q + 0x15C8) = 0;
    *(int*)(q + 0x15CC) = 0;
    *(int*)(q + 0x15D0) = 0;
    *(int*)(q + 0x15D4) = 0;
    *(int*)(q + 0x15D8) = 0;
    *(int*)(q + 0x15DC) = 0;
    *(int*)(q + 0x15E0) = 0;
    *(int*)(q + 0x15E4) = 0;
    *(int*)(q + 0x15E8) = 0;
    *(int*)(q + 0x15EC) = 0;
    *(int*)(q + 0x15F0) = 0;
    *(int*)(q + 0x15F4) = 0;
    *(int*)(q + 0x15F8) = 0;
    *(int*)(q + 0x15FC) = 0;
    *(int*)(q + 0x1600) = 0;
    *(int*)(q + 0x1604) = 0;
    *(int*)(q + 0x1608) = 0;
    *(int*)(q + 0x160C) = 0;
    *(int*)(q + 0x1610) = 0;
    *(int*)(q + 0x1614) = 0;
    *(int*)(q + 0x1618) = 0;
    *(int*)(q + 0x161C) = 0;
    *(int*)(q + 0x1620) = 0;
    *(int*)(q + 0x1624) = 0;
    *(int*)(q + 0x1628) = 0;
    *(int*)(q + 0x162C) = 0;
    *(int*)(q + 0x1630) = 0;
    memset(r28 + 0x4910, 0, 0x48);

    r28[0x4928] = 0;
    *(int*)(r28 + 0x492C) = 0;
    r28[0x4930] = 0;
    *(int*)(r28 + 0x4934) = -1;

    unsigned char* nte = (unsigned char*)g_GameGlobal->m_nteData;
    memset(nte, 0, sizeof(nteGlobalData));
    r27 = nte;
    r27[0x02] = 0x18;
    r27[0x83] = 0;
    r27[0x41] = 1;
    r27[0x42] = 0x64;
    r27[0x43] = 0x14;
    r27[0x44] = 0x0A;
    r27[0x45] = 0x28;
    r27[0x46] = 0x32;
    r27[0x47] = 0x3C;
    r27[0x4B] = 0x0F;
    r27[0x4E] = 0x19;
    ((signed char*)r27)[0x50] = -100;
    ((signed char*)r27)[0x51] = -100;
    ((signed char*)r27)[0x52] = -100;
    ((signed char*)r27)[0x53] = -100;
    ((signed char*)r27)[0x54] = -100;
    r27[0x57] = 0x0A;
    r27[0x58] = 0x0F;
    r27[0x59] = 0x14;
    r27[0x5A] = 0x19;
    r27[0x5B] = 0x46;
    r27[0x5C] = 0x41;
    r27[0x5D] = 0x3C;
    r27[0x5E] = 0x32;
    r27[0x60] = 1;
    r27[0x61] = 1;
    r27[0x62] = 2;
    r27[0x63] = 3;
    r27[0x64] = 3;
    r27[0x65] = 2;
    r27[0x66] = 1;
    r27[0x68] = 2;
    r27[0x69] = 5;
    r27[0x6A] = 5;
    r27[0x6B] = 4;
    r27[0x6C] = 4;
    r27[0x6D] = 3;
    r27[0x6E] = 3;
    r27[0x70] = 0x0F;
    r27[0x71] = 0x0F;
    r27[0x72] = 0x0A;
    r27[0x73] = 0x0A;
    r27[0x74] = 0x0A;
    r27[0x75] = 0x0A;
    r27[0x76] = 0x50;

    memset(*(void**)((unsigned char*)g_GameGlobal + 0x38), 0, 0x20);
}
