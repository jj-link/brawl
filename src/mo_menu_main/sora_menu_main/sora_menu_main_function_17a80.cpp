#pragma force_active on
#include <types.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>

extern "C" {
void fn_18_17B0(void* self, s32 a, s32 b, f32 c);
void fn_800B330C(void* obj, void* data, s32 n);
void fn_80076F30(sndSystem* snd, f32 a, f32 b);
}

extern char lbl_2_data_20D0[];
extern const f32 lbl_2_rodata_620;
extern f32 lbl_2_rodata_628;
extern double lbl_2_rodata_618;
extern double lbl_2_rodata_630;

class Class_728_base { public: char pad[0x3c]; };
class Class_728 : public Class_728_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23(s32 a, s32 b, s32 c);
};

struct MenuObject { char pad1c[0x1c]; s32 field1c; };

struct Self {
    char pad0[0x4];
    u32 unk4;
    char pad1[0x3a];
    u16 unk42;
    char pad2[0x608];
    void** objs;
    char pad3[0x8];
    Class_728* obj658;
    char pad4[0x10];
    u16 unk66C;
    u16 unk66E;
};

extern "C" {

s32 fn_2_17A80(Self* self, u32 flags) {
    s32 result = 0;

    if (((flags & 1) && self->unk42 == 1) || ((flags & 2) && self->unk42 == 0)) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        result = 1;
        self->unk42 = self->unk42 ^ 1;
        self->obj658->slot23(self->unk42 + 0x44, 1, 0);
        ((MuObject*)self->objs[0x55])->setFrameNode((f32)self->unk42);
        fn_800B330C(self->objs[(self->unk42 ^ 1) + 0x56], lbl_2_data_20D0 + 0x14, 1);
        ((MenuObject*)self->objs[(self->unk42 ^ 1) + 0x56])->field1c = 0;
        fn_18_17B0(self, (self->unk42 ^ 1) + 0x56, 0x12, lbl_2_rodata_620);
        fn_800B330C(self->objs[self->unk42 + 0x56], lbl_2_data_20D0 + 0x3c, 1);
    } else if (self->unk42 == 0) {
        if ((self->unk4 & 1) && self->unk66C < 100) {
            if (self->unk66C == 50 && self->unk66E < 20) {
                self->unk66E = self->unk66E + 1;
            } else {
                self->unk66E = 0;
                self->unk66C = self->unk66C + 1;
                fn_18_17B0(self, 0x56, 9, (f32)self->unk66C);
                {
                    fn_80076F30(g_sndSystem, (f32)(100 - self->unk66C) / lbl_2_rodata_628, (f32)self->unk66C / lbl_2_rodata_628);
                }
                result = 1;
            }
        } else if (self->unk4 & 2) {
            if (self->unk66C != 0) {
                if (self->unk66C == 50 && self->unk66E < 20) {
                    self->unk66E = self->unk66E + 1;
                } else {
                    self->unk66E = 0;
                    self->unk66C = self->unk66C - 1;
                    fn_18_17B0(self, 0x56, 9, (f32)self->unk66C);
                    {
                        fn_80076F30(g_sndSystem, (f32)(100 - self->unk66C) / lbl_2_rodata_628, (f32)self->unk66C / lbl_2_rodata_628);
                    }
                    result = 1;
                }
            }
        }
    }

    if (result != 0 && self->unk66C % 3 == 0) {
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
    }
    return result;
}

}