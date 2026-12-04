#include <types.h>
#include <mu/mu_msg.h>

#pragma force_active on

extern "C" {
void fn_800B8EDC(void*, void*);
void fn_800B93DC(void*, s32, s32);
int fn_800B5854(void*, s32, s32, s32, s32);
extern const char lbl_2_data_3B40[];
extern const char lbl_2_data_3B48[];
}

class Dispatch654 {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void dispatch(void*, void*) = 0;
    char pad[0xe0];
    void* fieldE4;
};

struct MenuOptions {
    u8 gap0[0x42];
    u16 page;
    u8 gap1[0x694 - 0x44];
    s32 kinds[2][2];
    s32 values750[2][2];
    s32 values754[2][2];
    s32 values74c[2][2];
};

extern "C" void fn_2_30290(void* arg0) {
    static const float firstValues[] = {0.0833333358168602f, 3.0f};
    static const float fontSize[] = {0.0625f};
    static const float padding[] = {0.0f};
    static const char* const bones[] = {lbl_2_data_3B40, lbl_2_data_3B48};
    float pool;
    double bias;
    pool = 1.0f;
    pool = 0.0f;
    bias = 4503599627370496.0;
    bias = 4503601774854144.0;
    u8* self = (u8*)arg0;
    MenuOptions* opts = (MenuOptions*)arg0;

    if (self[0x748] != 1) {
        u32 mode;
        u16 idx;

        fn_800B8EDC(
            *(void**)(self + 0x678),
            *(void**)(*(u8**)(self + 0x64c) + 0x354));

        idx = *(u16*)(self + 0x42);
        if (idx == 0) {
            mode = self[0x670];
        } else {
            mode = self[0x671];
        }

        u32 modeOffset = mode * 4;
        s32 r30 = *(s32*)((u8*)opts->kinds[idx] + modeOffset);
        *(s32*)(self + 0x750) = *(s32*)((u8*)opts->values750[idx] + modeOffset);
        *(s32*)(self + 0x754) = *(s32*)((u8*)opts->values754[opts->page] + modeOffset);
        *(s32*)(self + 0x74c) = *(s32*)((u8*)opts->values74c[opts->page] + modeOffset);

        s32 i = 4;
        do {
            u32 j = i - 4;
            if (r30 != 2 || i != 6) {
                if (i == 5) {
                    fn_800B93DC(*(MuMsg**)(self + 0x678), i, 1);
                    (*(MuMsg**)(self + 0x678))->getWScale(
                        i, 48.0f);
                }
                if (i >= 6 && i <= 8) {
                    (*(MuMsg**)(self + 0x678))->getWScale(
                        i, 42.0f);
                }

                (*(MuMsg**)(self + 0x678))->printIndex(
                    i,
                    *(u32*)(self + (mode * 20) +
                            (*(u16*)(self + 0x42) * 0x28) +
                            (j << 2) + 0x6f8),
                    0);

                (*(MuMsg**)(self + 0x678))->attachScnMdlSimple(
                    i,
                    *(nw4r::g3d::ScnMdlSimple**)(
                        *(u8**)(*(u8**)(self + 0x64c) + 0x354) + 0x10),
                    j, fontSize[0]);

                (*(MuMsg**)(self + 0x678))->setFontColor(
                    i, 0, 0, 0, 0xff);
            }
            i += 1;
        } while (i < 9);

        Dispatch654* t = *(Dispatch654**)(self + 0x654);
        t->dispatch(t->fieldE4,
                    *(void**)(*(u8**)(*(u8**)(self + 0x64c) + 0x354) + 0x10));

        fn_800B5854(
            *(void**)(*(u8**)(self + 0x64c) + 0x354),
            0, 0x12, 0, 0);

        float f;
        if (r30 == 3) {
            f = 0.0f;
        } else {
            f = 1.0f;
        }

        (*(MuObject**)(*(u8**)(self + 0x64c) + 0x354))->setFrameVisible(f);
        (*(MuObject**)(*(u8**)(self + 0x64c) + 0x354))->setFrameMatCol(
            (float)*(s32*)(self + 0x74c));
        self[0x748] = 1;
    }
}
