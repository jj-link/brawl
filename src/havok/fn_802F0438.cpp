#include <new>
#pragma force_active on
#pragma use_simple_stdpnew on
extern "C" char lbl_804885E8[];
struct FinishFlag {
    unsigned int finishing;
};

struct Inner {
    char pad0[0x14]; int value14; char pad18; signed char value19;
    char pad1A[0xA]; int value24; int value28; unsigned int value2C;
    Inner(int flag) {
        value14 = 0;
        if (flag) {
            value19 = (char*)this - (char*)&value14;
        }
    }
};
struct S {
    void* vtable; unsigned char pad4[2]; short enabled;
    int value8, valueC, value10, value14; short value18;
    unsigned char pad1A[2]; char inner[0x30];
};
inline void setOffset(S* self, Inner* inner) {
    *(int*)((char*)self + 0x2c) = (char*)self - (char*)inner;
}
inline void initialize(S* self, const FinishFlag& arg1) {
    int flag2;
    self->enabled = 1;
    self->vtable = lbl_804885E8;
    self->value14 = -0x2f;
    self->value18 = 0;
    Inner* inner = new (self->inner) Inner(0);
    if (arg1.finishing) {
        inner->value19 = (char*)inner - (char*)&inner->value14;
    }
    inner->value24 = 0;
    inner->value28 = 0;
    inner->value2C = 0x80000000;
    flag2 = arg1.finishing;
    if (flag2) {
        setOffset(self, (Inner*)self->inner);
    }
}
extern "C" void fn_802F0438(S* self, const FinishFlag& arg1) {
    initialize(self, arg1);
}
