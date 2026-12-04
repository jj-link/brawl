#include <types.h>
#pragma force_active on

extern "C" void* fn_802F04AC(void*, void*, char);
extern "C" char lbl_80488220[];

extern "C" void* fn_802E7988(char* self, const float* values, s32 arg) {
    fn_802F04AC(self, 0, 2);
    *(s32*)(self + 0x58) = 0;
    *(s32*)(self + 0x5C) = 0;
    *(u32*)(self + 0x60) = 0x80000000;
    *(s32*)(self + 0x64) = 0;
    *(s32*)(self + 0x68) = 0;
    *(u32*)(self + 0x6C) = 0x80000000;
    *(s32*)(self + 0x2C) = (s32)self - (s32)(self + 0x1C);
    *(void**)self = lbl_80488220;
    *(s32*)(self + 0x90) = 0;
    *(s32*)(self + 0x94) = 0;
    *(u32*)(self + 0x98) = 0x80000000;
    float v7;
    float v6;
    float v5;
    float v4;
    float v3;
    float v2;
    float v1;
    float v0;
    v0 = values[0];
    v1 = values[1];
    v2 = values[2];
    v3 = values[3];
    v4 = values[4];
    v5 = values[5];
    v6 = values[6];
    v7 = values[7];
    *(float*)(self + 0x70) = v0;
    *(float*)(self + 0x74) = v1;
    *(float*)(self + 0x78) = v2;
    *(float*)(self + 0x7C) = v3;
    *(float*)(self + 0x80) = v4;
    *(float*)(self + 0x84) = v5;
    *(float*)(self + 0x88) = v6;
    *(float*)(self + 0x8C) = v7;
    *(s32*)(self + 0x38) = arg;
    return self;
}
