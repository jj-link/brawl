#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#pragma force_active on

extern "C" u8 fn_800C8548();
extern "C" u8 fn_800C851C();
extern "C" void fn_800D0AE0(void*, void*);
extern "C" void fn_80145B98(int, int);

extern char lbl_80457158[];
extern char lbl_8059E170[3];
extern char lbl_8059E174[3];
extern int lbl_805A03A8;

struct Flags {
    u8 rest : 7;
    u8 flag : 1;
};

struct Entry {
    char pad[0x6c];
    u8 a, b, c;
};

extern "C" void fn_800D5268(char* self, int success, unsigned int id, int arg) {
    char* base = lbl_80457158;
    u8 index = fn_800C8548();
    Entry* entry;

    if (index == 0xff)
        entry = 0;
    else
        entry = (Entry*)(self + index * 0x218 + 0x70);

    u8 a;
    if (entry == 0 || (a = entry->a) == 0xff) {
        netReport(base + 0x1a04, id);
        return;
    }

    u8 b = entry->b;
    u8 c = entry->c;
    if (a != id) {
        netReport(base + 0x1a44, id, arg, a, b, c);
        return;
    }

    netReport(base + 0x1aa4,
                     success ? lbl_8059E170 : lbl_8059E174,
                     id, b, c);

    u8 i = fn_800C851C();
    if (i == 0xff)
        i = 4;

    typedef char Stride[0x218];
    typedef char Quad[8];
    typedef char Half[0x10c];
    typedef char Part[0x43];
    typedef char Triple[0x18];
    long state = 2;
    u32 address = i * 0x218;
    address = reinterpret_cast<u32>(self + address);
    char* slot = reinterpret_cast<char*>(address);
    if (success)
        state = 1;
    *reinterpret_cast<long*>(slot + 0xcc) = state;
    slot[0xd0] = a;
    slot[0xd1] = b;
    slot[0xd2] = c;

    u8 j = fn_800C851C();
    if (j == 0xff)
        j = 4;

    char* q = self + j * 0x218;
    ((Flags*)(q + 0xc6))->flag = 0;
    fn_800D0AE0(self, q);
    fn_80145B98(lbl_805A03A8, 0xfe);
}
