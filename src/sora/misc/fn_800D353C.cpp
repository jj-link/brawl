#include <types.h>
#pragma force_active on

extern "C" u8 fn_800C851C(void);
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);
extern int lbl_805A03A8;
extern void* lbl_805A0434;

struct Flags {
    u8 other : 1;
    u8 flag : 1;
    u8 rest : 6;
};

extern "C" void fn_800D353C(u8* self) {
    u8 idx = fn_800C851C();
    if (idx == 0xff) idx = 4;
    u8* p = self + idx * 0x218;
    u32 old = ((Flags*)(p + 0xc7))->flag;
    u32 bit = (*(int*)((char*)lbl_805A0434 + 0x3408) < 0x40);
    ((Flags*)(p + 0xc7))->flag = bit;
    if (old != bit) {
        u8 idx2 = fn_800C851C();
        if (idx2 == 0xff) idx2 = 4;
        u8* q = self + idx2 * 0x218;
        struct LastFlag { u8 rest : 7; u8 flag : 1; };
        ((LastFlag*)(q + 0xc6))->flag = 0;
        fn_800D0AE0(self, q);
        fn_80145B98(lbl_805A03A8, 0xfe);
    }
}
