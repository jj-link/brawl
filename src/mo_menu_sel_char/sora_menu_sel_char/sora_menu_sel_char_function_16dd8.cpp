#pragma force_active on
#pragma opt_propagation off
#pragma opt_space on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma readonly_strings on
#pragma pool_strings off

#include <mu/mu_object.h>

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

struct CharacterEntry {
    const char* resource;
    unsigned int ids;
};

// The remaining differences are the constant-pool relocation pair and the visibility table offset.
extern "C" void fn_10_16DD8(void* self, int mode, int controllerType, int textureIndex)
{
    // These literals preserve the offsets of CodeWarrior's conversion constants.
    static const CharacterEntry lead[29] = {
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
    static const unsigned int padding[6] = {0, 0x09040807, 0x0A002600, 0x00010300, 0x3F800000, 0};
    double signedConversionBias = 4503601774854144.0;
    float pool108 = 2.75870826075e-40f;
    float pool10C = 9.77129679121e-38f;
    float pool110 = 501.0f;
    float pool114 = 30.0f;
    float visibilityOffset = 5.0f;
    double unsignedConversionBias = 4503599627370496.0;
    float pool128 = 9.29116933786e-41f;
    float pool12c = 1.54142831076e-44f;
    float pool130 = 1.68155815719e-44f;
    float pool134 = 1.82168800362e-44f;
    float pool138 = 6.00000000000f;
    float pool13c = 0.00000000000f;
    float pool140 = 7.25272203425e-21f;
    float pool144 = 1.11808452435e-19f;
    float pool148 = 4.47246992932e-19f;
    float pool14c = 1.78904132488e-18f;
    float pool150 = 7.15637788492e-18f;
    float pool154 = 2.86263618814e-17f;
    float pool158 = 1.14508848892e-16f;
    float pool15c = 1.79994521486e-21f;
    float pool160 = 4.46677833701e-22f;
    float pool164 = 2.92226528361e-20f;
    float pool168 = 1.05879143650e-22f;
    float pool16c = 5.75928882239e-16f;
    float pool170 = 9.00000000000f;
    float pool174 = 15.0000000000f;

    MuObject* object = *reinterpret_cast<MuObject**>(static_cast<char*>(self) + 0xD0);
    int textureFrame = 0;
    if (controllerType != 4)
        textureFrame = textureIndex % 4;

    object->setFrameTex(static_cast<float>(textureFrame));

    const unsigned char* visibilityFrames = reinterpret_cast<const unsigned char*>("\2\1\3\4\0\0\0");
    float visible = static_cast<float>(visibilityFrames[controllerType]);
    if (mode == 2)
        visible += 5.0f;

    object->setFrameVisible(visible);
}
