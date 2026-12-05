#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_804878C8[];

void* fn_802DDA34(void*, void*);
void fn_802DE764(void*, signed char);
void fn_802DE79C(void*, unsigned short, u8*, int);

void* fn_802D806C(void* pArg, void* aArg, void* bArg, void* cArg) {
    u8* p = (u8*)pArg;
    u8* a = (u8*)aArg;
    u8* b = (u8*)bArg;
    u8* c = (u8*)cArg;
    *(u16*)(p + 6) = 1;
    *(void**)p = lbl_804878C8;

    fn_802DDA34(p + 0x10, p + 0x40);
    fn_802DE764(p + 0x40, 1);

    *(void**)(p + 0x4c) = p + 0x10;
    *(void**)(p + 0x54) = b;
    *(void**)(p + 0x58) = c;
    *(void**)(p + 8) = a;
    *(u16*)(p + 0xe) = 0;
    *(u16*)(p + 0xc) = 0;
    *(u16*)(p + 0x14) = 0;
    *(u16*)(p + 0x44) = 0;

    u8* data = *(u8**)(a + 0x70);
    fn_802DE79C(
        p + 0x40,
        *(u16*)(data + 0x1a60 +
                *(s8*)(((int)*(u16*)(c + 0x36) + 0x19d4) + (data + *(u16*)(b + 0x36) * 9)) * 0x3c),
        data, (int)*(u16*)(c + 0x36));

    return p;
}
}
