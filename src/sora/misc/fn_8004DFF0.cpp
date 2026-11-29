#include <string.h>
#pragma force_active on

extern "C" void fn_8004DFF0(char* obj) {
    unsigned int offset;
    int addr;
    int i;
    int zero;

    i = 0;
    offset = 0;
    zero = 0;

    do {
        char* base = *(char**)(obj + 0x24);
        addr = 0x1634 + *(int*)(obj + 0x24) + offset;
        memset((void*)addr, 0, 0x46);
        memset((void*)(addr + 0x48), 0, 0x50);
        *(short*)(addr + 0x98) = (short)zero;
        i++;
        offset += 0xE0;
        *(short*)(addr + 0x46) = (short)zero;
    } while (i < 0x23);

    int j = 0;
    do {
        int base = *(int*)(obj + 0x28);
        addr = base + (unsigned char)j * 0x124;
        *(short*)(addr) = (short)zero;
        *(short*)(addr + 2) = (short)zero;
        memset((void*)(addr + 4), 0, 0x50);
        *(int*)(addr + 0x54) = zero;
        j++;
        *(int*)(addr + 0x58) = zero;
        *(int*)(addr + 0x5C) = zero;
        *(int*)(addr + 0x60) = zero;
        *(int*)(addr + 0x64) = zero;
        *(int*)(addr + 0x68) = zero;
        *(int*)(addr + 0x6C) = zero;
        *(int*)(addr + 0x70) = zero;
        *(int*)(addr + 0x74) = zero;
        *(int*)(addr + 0x78) = zero;
        *(int*)(addr + 0x7C) = zero;
        *(int*)(addr + 0x80) = zero;
        *(int*)(addr + 0x84) = zero;
        *(int*)(addr + 0x88) = zero;
        *(int*)(addr + 0x8C) = zero;
        *(int*)(addr + 0x90) = zero;
        *(int*)(addr + 0x94) = zero;
        *(int*)(addr + 0x98) = zero;
        *(int*)(addr + 0x9C) = zero;
        *(int*)(addr + 0xA0) = zero;
        *(int*)(addr + 0xA4) = zero;
        *(int*)(addr + 0xA8) = zero;
        *(int*)(addr + 0xAC) = zero;
        *(int*)(addr + 0xB0) = zero;
        *(int*)(addr + 0xB4) = zero;
        *(int*)(addr + 0xB8) = zero;
        *(int*)(addr + 0xBC) = zero;
        *(int*)(addr + 0xC0) = zero;
        *(int*)(addr + 0xC4) = zero;
        *(int*)(addr + 0xC8) = zero;
        *(int*)(addr + 0xCC) = zero;
        *(int*)(addr + 0xD0) = zero;
        *(int*)(addr + 0xD4) = zero;
        *(int*)(addr + 0xD8) = zero;
        *(int*)(addr + 0xDC) = zero;
        *(short*)(addr + 0xEE) = (short)zero;
    } while (j < 0x78);
}
