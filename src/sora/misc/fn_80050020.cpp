#include <string.h>
#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

extern "C" {
void fn_80051F28(void*);
unsigned char* fn_8004E5C4(void*);
}

extern const float lbl_805A188C;

struct Pair {
    int a;
    int b;
};

struct Bits1 { unsigned char a : 3, b : 3, c : 1, d : 1; };
struct Bits2 { unsigned char a : 1, b : 5, c : 1, d : 1; };
struct Bits3 { unsigned char a : 4, b : 2, c : 2; };
struct Bits4 { unsigned char a : 1, b : 7; };
struct BitsFinal { unsigned char a : 1, b : 1, c : 6; };

// The checker found one differing instruction at function offset 0x54.
extern "C" void fn_80050020(unsigned char* p) {
    memset(p, 0, 0x90);
    Bits1* b1 = (Bits1*)(p + 1);
    Bits2* b2 = (Bits2*)(p + 2);
    Bits4* b4 = (Bits4*)(p + 4);

    struct Byte3 { unsigned char upper : 4; bool pause : 1, secondary : 1, hide : 1, last : 1; };
    b1->a = 0;
    b1->b = 4;
    b2->a = 1;
    b2->c = 0;
    b1->d = 0;
    b1->c = 1;
    *(int*)(p + 0x18) = 0x1C20;
    p[0xB] = 0;
    *(short*)(p + 0x12) = 0;
    p[0x14] = 0;
    *(float*)(p + 0x44) = lbl_805A188C;
    Byte3& v3Bits = *reinterpret_cast<Byte3*>(p + 3);
    v3Bits.pause = true;
    v3Bits.secondary = true;
    *(signed char*)(p + 0xF) = -1;
    *(float*)(p + 0x48) = lbl_805A188C;
    unsigned int saved5 = p[5] & ~56U;
    p[5] = saved5;
    v3Bits.hide = false;
    p[0xC] = 0;
    v3Bits.last = false;
    b4->a = 0;
    *(int*)(p + 0x2C) = -1;
    *(int*)(p + 0x28) = -1;
    *(int*)(p + 0x30) = -1;
    *(int*)(p + 0x34) = -1;

    Pair s;
    fn_80051F28(&s);
    *(long long*)(p + 0x38) = *(long long*)&s;
    p[0xE] = 2;
    p[0x10] = 0x78;
    *(float*)(p + 0x40) = lbl_805A188C;

    unsigned char* temp = fn_8004E5C4(g_GameGlobal);
    ((BitsFinal*)(p + 0x5A))->a = ((Bits4*)(temp + 0x808))->a;
    ((BitsFinal*)(p + 0x5A))->b = ((Bits4*)((unsigned char*)g_GameGlobal->m_appData + 0x28))->a;
    ((Bits4*)((unsigned char*)g_GameGlobal->m_appData + 0x28))->a = 0;
    p[0x50] = 1;
}
