#include <types.h>
#include <mu/mu_msg.h>

#pragma force_active on
#pragma peephole on

struct Obj654 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void call(u32, u32);

    char pad[0xE0];
    u32 field_E4;
};

struct MenuMain {
    unsigned char pad0[0x42];
    u16 field_42;
    unsigned char pad1[0x64C - 0x44];
    char* field_64C;
    char* field_650;
    Obj654* field_654;
    unsigned char pad2[0x66C - 0x658];
    MuMsg* field_66C;
    s32 field_670;
    u32 field_674;
    u16 field_678;
    unsigned char pad3[0x688 - 0x67A];
    u32 field_688;
    unsigned char pad4[0x698 - 0x68C];
    u32 field_698[1];
};

union MagicBits {
    double d;
    u32 w[2];
};

extern "C" {
u8 fn_80078D30(void*, int, u32);
void fn_18_17B0(void*, u32, u32, float);
void fn_18_18D4(void*, u32, u32, float);
void fn_800B330C(void*, void*, int);
void* fn_800791FC(void*, u32);

extern void* lbl_805A01D8;
extern char lbl_2_data_2460[];
extern char lbl_2_data_24D8[];
}

extern "C" void fn_2_1B958(MenuMain* self, u32 count, u32 start, s32 flag)
{
    (void)0.0625f;
    (void)0.0f;
    (void)1.0f;
    (void)4.0f;
    (void)6.0f;
    (void)2.0f;
    (void)9.0f;
    (void)29.0f;
    (void)3.0f;
    (void)100.0f;
    u16 idx = self->field_42;
    u32 val = self->field_698[idx];
    u8 r;

    if (self->field_670 == 4) {
        if (idx < self->field_688)
            r = fn_80078D30(lbl_805A01D8, 4, val);
        else
            r = fn_80078D30(lbl_805A01D8, 5, val);
    } else {
        r = fn_80078D30(lbl_805A01D8, self->field_670, val);
    }

    if (r == 100)
        fn_18_17B0(self, self->field_678 + 0x5C, 2, 1.0f);
    else if ((s32)r == 0)
        fn_18_17B0(self, self->field_678 + 0x5C, 2, 2.0f);
    else
        fn_18_17B0(self, self->field_678 + 0x5C, 2, 3.0f);

    u8* p25 = (u8*)self + start * 4;
    u32 off;
    u32 i;
    i = 0;
    off = 0;

    while (i < count) {
        u8 v;
        u32 w = *(u32*)(p25 + 0x698);

        if (self->field_670 == 4) {
            if (start + i < self->field_688)
                v = fn_80078D30(lbl_805A01D8, 4, w);
            else
                v = fn_80078D30(lbl_805A01D8, 5, w);
        } else {
            v = fn_80078D30(lbl_805A01D8, self->field_670, w);
        }

        fn_18_17B0(self, i + 0x5C, 9, 100.0f - (float)(u32)v);

        if (flag != 0) {
            self->field_654->call(
                self->field_654->field_E4,
                *(u32*)(self->field_650 + off + 0x14));
        }

        if (flag != 0) {
            if (i == 0) {
                fn_800B330C(
                    *(void**)(self->field_64C + off + 0x160),
                    lbl_2_data_2460, 1);
                fn_800B330C(
                    *(void**)(self->field_64C + off + 0x170),
                    lbl_2_data_24D8 + 0x28, 0);
            } else {
                fn_800B330C(
                    *(void**)(self->field_64C + off + 0x160),
                    lbl_2_data_2460 + 0x14, 1);
                fn_18_17B0(self, i + 0x5C, 0x12, 0.0f);
                fn_18_18D4(self, i + 0x5C, 0x12, 0.0f);
            }
        }

        void* p = fn_800791FC(
            lbl_805A01D8, *(u32*)(p25 + 0x698));
        self->field_66C->printIndex(i, *(u32*)((char*)p + 0x10), 0);

        if (self->field_670 == 4) {
            if (start + i < self->field_688)
                (*(MuObject**)(self->field_64C + off + 0x170))->setFrameTex(1.0f);
            else
                (*(MuObject**)(self->field_64C + off + 0x170))->setFrameTex(2.0f);
        } else {
            (*(MuObject**)(self->field_64C + off + 0x170))->setFrameTex(0.0f);
        }

        p25 += 4;
        off += 4;
        i += 1;
    }
}
