#include <mu/mu_object.h>

#pragma force_active on

extern "C" {
extern const char lbl_10_data_7C8[];
extern const char lbl_10_data_7E0[];
extern const char lbl_10_data_7F8[];
extern const char lbl_10_data_810[];
extern const char lbl_10_data_828[];
extern const char lbl_10_data_840[];
extern const char lbl_10_data_858[];
extern const char lbl_10_data_870[];
extern const char lbl_10_data_888[];
extern const char lbl_10_data_8A0[];
extern const char lbl_10_data_8B8[];
extern const char lbl_10_data_8CC[];
extern const char lbl_10_data_8E4[];
extern const char lbl_10_data_8FC[];
extern const char lbl_10_data_910[];
extern const char lbl_10_data_928[];
extern const char lbl_10_data_940[];
extern const char lbl_10_data_990[];
extern const char lbl_10_data_9A0[];
extern const char lbl_10_data_9B4[];
extern const char lbl_10_data_9C8[];
extern const char lbl_10_data_9DC[];
extern const char lbl_10_data_9F0[];
extern const char lbl_10_data_A04[];
extern const char lbl_10_data_A18[];
extern const char lbl_10_data_A28[];
extern const char lbl_10_data_A40[];
extern const char lbl_10_data_A58[];
extern const char lbl_10_data_A70[];
}

static inline float colorFrame(int frameIndex) {
    return 1.0f + frameIndex;
}

extern "C" void fn_10_16B5C(void* self, int mode, int flag, int index, float frame) {
    static const struct {
        const char* data;
        unsigned int flags;
    } entries[] = {
        {lbl_10_data_7C8, 0x00000000},
        {lbl_10_data_7E0, 0x01010100},
        {lbl_10_data_7F8, 0x02020100},
        {lbl_10_data_810, 0x03030200},
        {lbl_10_data_828, 0x04040300},
        {lbl_10_data_840, 0x05050900},
        {lbl_10_data_858, 0x06060400},
        {lbl_10_data_870, 0x07070400},
        {lbl_10_data_888, 0x08080500},
        {lbl_10_data_8A0, 0x0A0A0400},
        {lbl_10_data_8B8, 0x0B0B0600},
        {lbl_10_data_8CC, 0x0D0D0600},
        {lbl_10_data_8E4, 0x0C0C0600},
        {lbl_10_data_8FC, 0x0E0E0A00},
        {lbl_10_data_910, 0x0F0F0B00},
        {lbl_10_data_928, 0x10190C00},
        {lbl_10_data_940, 0x191B0C00},
        {lbl_10_data_990, 0x1B1B0B00},
        {lbl_10_data_9A0, 0x1C1C0C00},
        {lbl_10_data_9B4, 0x1D1D0C00},
        {lbl_10_data_9C8, 0x1E1E0C00},
        {lbl_10_data_9DC, 0x1F1F0C00},
        {lbl_10_data_9F0, 0x20200C00},
        {lbl_10_data_A04, 0x21210D00},
        {lbl_10_data_A18, 0x22220E00},
        {lbl_10_data_A28, 0x23230000},
        {lbl_10_data_A40, 0x25250700},
        {lbl_10_data_A58, 0x26260800},
        {lbl_10_data_A70, 0x27270800},
    };
    static const struct {
        float frame;
        unsigned char indices[8];
    } firstFrame = {0.0f, {9, 4, 8, 7, 10, 0, 38, 0}};
    static const unsigned char frameIndices[4] = {0, 1, 3, 0};

    float frameBase = 1.0f;
    double pool = 4503601774854144.0;
    pool = 845541655511040.0 * 2.2250738585072014e-308 / 4503599627370496.0;
    pool = 3.05524244032719421e+19;
    pool = 2.04800000000000000e+3;
    pool = 4.50359962737049600e+15;
    pool = 284773511593995.0 * 2.2250738585072014e-308 / 4503599627370496.0;
    pool = 51539607565.0 * 2.2250738585072014e-308 / 4503599627370496.0;
    pool = 8.19200000000000000e+3;
    pool = 5.42666745396422395e-164;
    pool = 1.22221986222850559e-149;
    pool = 5.25145651366412334e-140;
    pool = 2.25636731634451683e-130;
    pool = 1.16241742148446457e-173;
    pool = 1.23388149972152965e-178;

    switch (mode) {
    case 0:
        frame = firstFrame.frame;
        break;
    case 2:
        frame = 9.0f;
        break;
    case 1:
        if (flag) {
            frame = colorFrame(frameIndices[index]);
        } else {
            frame = colorFrame(*reinterpret_cast<int*>(static_cast<char*>(self) + 0x1B0));
        }
        break;
    }

    (*reinterpret_cast<MuObject**>(static_cast<char*>(self) + 0xB8))->setFrameMatCol(frame);
}
