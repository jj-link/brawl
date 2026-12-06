#include <types.h>
#pragma force_active on

extern "C" void fn_80325334(void*, void*);

extern "C" void* fn_802FB948(const void* arg0, u8* arg1, u16* arg2) {
    char* base = **(char***)((char*)arg0 + 4);
    arg1[2] = 0;
    arg2[0] = 0xFFFF;
    arg2[1] = 0xFFFF;
    arg2[2] = 0xFFFF;
    fn_80325334(base + 0x10, (char*)arg2 + 8);
    return (char*)arg2 + 0x20;
}
