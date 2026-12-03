#include <types.h>
#include <gm/gm_global.h>
#include <st/loader/st_loader_manager.h>
#include <mt/mt_prng.h>
#pragma force_active on
struct ModeBits { unsigned char mode : 6; unsigned char rest : 2; };
struct RuleBits { unsigned char rule : 3; unsigned char count : 3; unsigned char rest : 2; };
struct FlagBits { unsigned char high : 1; unsigned char rest : 7; };
struct LoaderEntry {
    char pad0[0x57];
    unsigned char unk57;
    char pad1[5];
    unsigned char unk5D;
};

struct Sw8Bits { unsigned int a:10, b:1, c:9, d:1, e:9, f:1, g:1; };
struct Sw {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
};

struct Self {
    char pad0[8];
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
    unsigned char unkC;
    char pad1[6];
    unsigned char unk13;
    unsigned char unk14;
    char pad2;
    unsigned char unk16;
    char pad3[3];
    unsigned short unk1A;
    char pad4[4];
    int unk20;
    char pad5[0xC];
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    char pad6[0xC];
    float unk4C;
};

extern "C" {
void fn_8005033C(void* p);
int fn_1_229A4(void);
unsigned short fn_1_22B28(void);
unsigned char fn_80051F10(int idx);
Sw* fn_80055998(unsigned short a);
void fn_8010F960(unsigned short a, void* b, void* c, int d);
void fn_27_23BB10(LoaderEntry*);
}

extern int lbl_1_data_6D60;


extern "C" void fn_1_2268C(void) {
    Self* self = (Self*)g_GameGlobal->m_modeMelee;
    unsigned char* r29;
    signed char var_r28 = 3;
    fn_8005033C(self);
    int r;
    if (lbl_1_data_6D60 == -1) {
        r = randi(3);
        lbl_1_data_6D60 = r;
    } else {
        int value = randi(2);
        r = (value + lbl_1_data_6D60 + 1) % 3;
        lbl_1_data_6D60 = r;
    }
    switch (r) {
    case 0:
    default:
        ((RuleBits*)&self->unk9)->rule = 0;
        self->unk20 = (randi(4) + 2) * 0xE10;
        ((FlagBits*)&self->unkC)->high = 0;
        self->unkB = (unsigned char)(self->unkB | 4);
        break;
    case 1:
        ((RuleBits*)&self->unk9)->rule = 1;
        var_r28 = (signed char)(randi(8) + 2);
        self->unkC = (unsigned char)(self->unkC | 0x80);
        self->unkB = (unsigned char)(self->unkB & 0xFFFFFFFB);
        break;
    case 2:
        ((RuleBits*)&self->unk9)->rule = 2;
        self->unk20 = (randi(4) + 2) * 0xE10;
        self->unkC = (unsigned char)(self->unkC | 0x80);
        self->unkB = (unsigned char)(self->unkB | 4);
        break;
    }
    float initial;
    unsigned short t = fn_1_22B28();
    self->unk1A = t;
    ((ModeBits*)&self->unk8)->mode = 0x21;
    initial = 1.0f;
    self->unk14 = 0;
    self->unk13 = 0;
    unsigned char r4 = self->unkA;
    self->unk9 = (unsigned char)(self->unk9 | 2);
    self->unkA = (unsigned char)(r4 | 0xA0);
    self->unk4C = initial;
    self->unkB = (unsigned char)(self->unkB & 0xFFFFFFFD);
    Sw* sw = fn_80055998(t);
    r29 = (unsigned char*)self;
    int r27 = 0;
    int r26 = 0;
    Sw8Bits bits = *(Sw8Bits*)&sw->unk8;
    bits.d = 0;
    bits.b = 0;
    bits.f = 0;
    *(Sw8Bits*)&sw->unk8 = bits;
    sw->unkC = sw->unkC & 0xFFFBFFFF;
    int r5 = sw->unk0 & 0xFFF1FFFF;
    sw->unk0 = r5;
    self->unk34 = sw->unk4;
    self->unk30 = r5;
    self->unk38 = sw->unk8;
    self->unk3C = sw->unkC;
    self->unk16 = 2;
    do {
        r29[0x98] = (unsigned char)fn_1_229A4();
        r29[0x99] = 1;
        r29[0xB6] = 0;
        r29[0xB7] = fn_80051F10(8);
        r29[0x9E] = 0;
        r29[0x9D] = 0;
        r29[0x9A] = (unsigned char)r26;
        *(signed char*)(r29 + 0x9C) = -1;
        *(unsigned short*)(r29 + 0xBE) = 0;
        *(unsigned short*)(r29 + 0xBA) = 0;
        *(float*)(r29 + 0xC8) = self->unk4C;
        *(float*)(r29 + 0xD0) = self->unk4C;
        if (((RuleBits*)&self->unk9)->rule == 1) {
            r29[0x9C] = (unsigned char)var_r28;
        }
        r27 += 1;
        r29 += 0x5C;
        r26 += 1;
    } while (r26 < 4);
    ((RuleBits*)&self->unk9)->count = r27;
    fn_8010F960(self->unk1A, (unsigned char*)self + 0x1C, (unsigned char*)self + 0x5C, 0);
    for (int i = 0; i < 7; ++i) {
        if (g_stLoaderManager->m_loaderPlayers[i])
            ((unsigned char*)g_stLoaderManager->m_loaderPlayers[i])[0x57] = 1;
        if (g_stLoaderManager->m_loaderPlayers[i])
            fn_27_23BB10((LoaderEntry*)g_stLoaderManager->m_loaderPlayers[i]);
        if (g_stLoaderManager->m_loaderPlayers[i])
            ((FlagBits*)((unsigned char*)g_stLoaderManager->m_loaderPlayers[i] + 0x5D))->high = 0;
    }
}
