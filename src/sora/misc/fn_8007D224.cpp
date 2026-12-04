#include <mv/mv_THPPlayer.h>
#include <revolution/OS/OSCache.h>
#include <revolution/AX/AXPB.h>
#include <revolution/OS/OSAddress.h>
#pragma force_active on

struct AudioState {
    char padding[0x7f8];
    void* voice1;
    void* voice2;
    void* buffer1;
    void* buffer2;
    char padding2[0x28];
    unsigned int field830;
    unsigned int field834;
    unsigned int field838;
    unsigned int field83c;
    unsigned int field840;
    unsigned int field844;
    unsigned int field848;
    unsigned int field84c;
};

extern "C" {
extern const float lbl_805A1B40;
extern const float lbl_805A1B44;
extern const double lbl_805A1B58;
extern AudioState* lbl_805A01F8;
void* fn_801FF548(int, int, int);
void fn_801FF4CC(void*);
void fn_80206500(void*, int, int, int, int, int, int, int, int);
void fn_8020234C(void*, void*);
void fn_8020221C(void*, int);
void fn_80202498(void*, float);
void fn_80207BC0(void*);
void fn_8007DC88(void*, void*, unsigned int);
}

extern "C" int fn_8007D224() {
    AXPBADDR a;
    unsigned int size = ((unsigned int)(lbl_805A1B40 + (float)(*(unsigned int*)(g_thpObject.unk80 + 0x10) * 40) / lbl_805A1B44) + 31) * 2 & ~63;
    lbl_805A01F8->voice1 = fn_801FF548(31, 0, 0);
    if (!lbl_805A01F8->voice1) return 0;
    if (*(unsigned int*)(g_thpObject.unk80 + 0x0c) == 2)
        fn_80206500(lbl_805A01F8->voice1, 0, 0, -904, -904, -904, 0, 127, 0);
    else
        fn_80206500(lbl_805A01F8->voice1, 0, 0, -904, -904, -904, 64, 127, 0);
    unsigned int addr = ((unsigned int)lbl_805A01F8->buffer1 + 0x80000000) >> 1;
    unsigned int end = (((unsigned int)lbl_805A01F8->buffer1 + 0x80000000 + size) >> 1) - 1;
    a.loopFlag = 1;
    a.format = 10;
    a.loopAddressHi = (unsigned short)(addr >> 16);
    a.loopAddressLo = (unsigned short)(addr & 0xFFFF);
    a.endAddressHi = (unsigned short)(end >> 16);
    a.endAddressLo = (unsigned short)(end & 0xFFFF);
    a.currentAddressHi = (unsigned short)(addr >> 16);
    a.currentAddressLo = (unsigned short)(addr & 0xFFFF);
    fn_8020234C(lbl_805A01F8->voice1, &a);
    if (*(unsigned int*)(g_thpObject.unk80 + 0x10) == 32000)
        fn_8020221C(lbl_805A01F8->voice1, 0);
    else {
        fn_8020221C(lbl_805A01F8->voice1, 3);
        fn_80202498(lbl_805A01F8->voice1, (float)((double)*(unsigned int*)(g_thpObject.unk80 + 0x10) / lbl_805A1B58));
    }
    if (*(unsigned int*)(g_thpObject.unk80 + 0x0c) == 2) {
        lbl_805A01F8->voice2 = fn_801FF548(31, 0, 0);
        if (!lbl_805A01F8->voice2) {
            fn_80207BC0(lbl_805A01F8->voice1);
            fn_801FF4CC(lbl_805A01F8->voice1);
            lbl_805A01F8->voice1 = 0;
            return 0;
        }
        fn_80206500(lbl_805A01F8->voice2, 0, 0, -904, -904, -904, 127, 127, 0);
        addr = ((unsigned int)lbl_805A01F8->buffer2 + 0x80000000) >> 1;
        end = (((unsigned int)lbl_805A01F8->buffer2 + 0x80000000 + size) >> 1) - 1;
        a.loopFlag = 1;
        a.format = 10;
        a.loopAddressHi = (unsigned short)(addr >> 16);
        a.loopAddressLo = (unsigned short)(addr & 0xFFFF);
        a.endAddressHi = (unsigned short)(end >> 16);
        a.endAddressLo = (unsigned short)(end & 0xFFFF);
        a.currentAddressHi = (unsigned short)(addr >> 16);
        a.currentAddressLo = (unsigned short)(addr & 0xFFFF);
        fn_8020234C(lbl_805A01F8->voice2, &a);
        if (*(unsigned int*)(g_thpObject.unk80 + 0x10) == 32000)
            fn_8020221C(lbl_805A01F8->voice2, 0);
        else {
            fn_8020221C(lbl_805A01F8->voice2, 3);
            fn_80202498(lbl_805A01F8->voice2, (float)((double)*(unsigned int*)(g_thpObject.unk80 + 0x10) / lbl_805A1B58));
        }
    }
    lbl_805A01F8->field830 = 0;
    lbl_805A01F8->field834 = 0;
    AudioState* state = lbl_805A01F8;
    state->field844 = 0;
    state->field840 = 0;
    state->field84c = 0;
    state->field848 = 0;
    if (*(unsigned int*)(g_thpObject.unk80 + 0x0c) == 2) {
        fn_8007DC88(lbl_805A01F8->buffer1, lbl_805A01F8->buffer2, size >> 1);
        DCFlushRange(lbl_805A01F8->buffer1, size);
        DCFlushRange(lbl_805A01F8->buffer2, size);
    } else {
        fn_8007DC88(state->buffer1, 0, size >> 1);
        DCFlushRange(lbl_805A01F8->buffer1, size);
    }
    lbl_805A01F8->field838 = ((unsigned int)lbl_805A01F8->buffer1 + 0x80000000) >> 1;
    return 1;
}
