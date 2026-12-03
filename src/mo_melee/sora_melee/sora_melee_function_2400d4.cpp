#include <types.h>
#include <string.h>

#pragma force_active on

extern char lbl_27_data_4D5F8[];

union TableAddress {
    const char* bytes;
    const char* const* entries;
    u32 address;
};

struct NameTable {
    const char* entries[1];
};

extern "C" void fn_27_2400D4(u8* self) {
    char* base = lbl_27_data_4D5F8;

    memset(self + 0x48, 0, 0x40);

    if (*(u16*)(*(u8**)(self + 0x40) + 0x1A) == 0x13) {
        strcpy((char*)(self + 0x48), base + 0x58);
        TableAddress table;
        table.address = (u32)base + 0x30;
        u8 index = self[0xCC];
        strcat((char*)(self + 0x48), table.entries[index]);
    } else {
        strcpy((char*)(self + 0x48), base + 0x78);
        TableAddress table;
        table.address = (u32)base + 0x4C;
        u8 index = self[0xCC];
        strcat((char*)(self + 0x48), table.entries[index]);
    }

    strcat((char*)(self + 0x48), base + 0x90);
    self[0xCD] = (u8)*(u16*)(*(u8**)(self + 0x40) + 0x1A);
}
