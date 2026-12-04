#include <types.h>
#include <mu/mu_object.h>

#pragma force_active on
#pragma readonly_strings on

extern "C" {
s32 fn_14_3D28(s32, s32, s32);
void fn_14_3D88(void*, u8);
void fn_14_F28(void*, void*);
void fn_14_F40(void*, void*, s32);
void fn_14_F68(void*, void*);
void fn_16_5A8(void*, void*, void*, s32);
void fn_800B5854(void*, s32, s32, s32, s32);
int __cntlzw(unsigned int);
extern const f32 lbl_14_rodata_4D8;
}

inline f32 calcFrame(s32 value, unsigned int add) {
    f32 frame = (f32)value;
    if (add) {
        frame += 20.0f;
    }
    return frame;
}

extern "C" void fn_14_8E90(char* self) {
    float seed0 = 20.0f;
    double seed1 = 4503601774854144.0;
    float seed2 = 0.0f;
    float seed3 = 0.01f;
    float seed4 = 5.0f;
    double seed5 = 1.0;
    float seed6 = 2.6f;
    float seed7 = 6.4f;
    float seed8 = 6.0f;
    float seed9 = -2.0f;
    float seed10 = -32.0f;
    float seed11 = 1.0f;
    float seed12 = 2.0f;
    const u8* menuModes = reinterpret_cast<const u8*>(
        L"\x0001\x0203\x0405\x0600\x40cc\xcccd\x4026\x6666\xc208");
    char sp8[0x58];
    void* a;
    s32 c;

    fn_14_3D88(self, menuModes[fn_14_3D28(
        *(s32*)(self + 0x2510),
        *(s32*)(self + 0x2514),
        *(s32*)(self + 0x2518))]);

    switch (*(s32*)(self + 0x2510)) {
    case 0:
        fn_14_F28(self, sp8);
        a = 0;
        c = 0;
        break;
    case 1:
        fn_14_F40(self, sp8, *(s32*)(self + 0x2518));
        a = self + 0x251c;
        c = 0x14;
        break;
    case 2:
        fn_14_F68(self, sp8);
        a = self + 0x251c;
        c = 0x14;
        break;
    }

    fn_16_5A8(self + 0x2570, sp8, a, c);

    s32 mode = *(s32*)(self + 0x2510);
    if (mode != 0) {
        f32 frame = calcFrame(*(s32*)(self + 0x25f4),
                              (unsigned int)__cntlzw((unsigned int)mode - 1) >> 5);
        ((MuObject*)*(void**)(self + 0xb4))->setFrameNode(frame);
    }

    MuObject* obj = *reinterpret_cast<MuObject**>(self + 0xc0);
    obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(1.0f);
    fn_800B5854(obj, 7, 0x10, 1, 0);
}
