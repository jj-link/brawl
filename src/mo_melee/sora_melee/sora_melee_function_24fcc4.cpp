#pragma force_active on
#include <string.h>
extern "C" {
void fn_27_247D98(void*);
extern char lbl_27_data_4F7D0[];
extern float lbl_27_rodata_40B8;
extern float lbl_27_rodata_40BC;

void* fn_27_24FCC4(void* self) {
    char* p = (char*)self;
    float b;
    float a;
    fn_27_247D98(self);
    a = 100.0f;
    b = 1000.0f;
    *(char**)(p + 0x3C) = lbl_27_data_4F7D0;
    *(int*)(p + 0xCC) = 0;
    *(int*)(p + 0xD0) = 0;
    *(int*)(p + 0xD4) = 0;
    *(unsigned char*)(p + 0x40) = 0;
    *(int*)(p + 0xD8) = 0;
    *(int*)(p + 0xDC) = 0;
    *(int*)(p + 0xE0) = 0;
    *(int*)(p + 0xE4) = 0;
    *(int*)(p + 0xE8) = 0;
    *(int*)(p + 0xEC) = 0;
    *(int*)(p + 0x1FC) = 0;
    *(int*)(p + 0xF8) = 0;
    *(int*)(p + 0xFC) = 0;
    *(int*)(p + 0x100) = 0;
    *(int*)(p + 0x104) = 0;
    *(unsigned char*)(p + 0x108) = 0;
    *(float*)(p + 0xF0) = a;
    *(float*)(p + 0xF4) = b;
    memset((char*)self + 0x12C, 0, 0xD0);
    return self;
}
}
