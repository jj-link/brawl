#pragma force_active on
#include <types.h>

struct Value {
    s32 unk0;
    s32 unk4;
};

class Inner {
public:
    virtual void slot0();
    virtual Value* slot1(int);
};

struct Raw3 {
    u32 words[3];
};

struct Src {
    Raw3 pos;
    f32 scale;
    u32 flags;
    u32 attributes;
};

struct Obj {
    s32 state;
    Src data;
    Inner inner;
};

struct Out {
    char pad[0x1c];
    Inner* inner;
};

extern "C" void fn_27_4D95C(Obj* self, const Src* src, Out* out) {
    self->data = *src;
    self->state = 1;
    Value* value;
    value = self->inner.slot1(0);
    value->unk4 = (self->data.flags >> 16) & 0x7F;
    value = self->inner.slot1(1);
    value->unk4 = (self->data.flags >> 6) & 0x3FF;
    value = self->inner.slot1(2);
    value->unk4 = (self->data.flags >> 3) & 7;
    value = self->inner.slot1(3);
    value->unk4 = self->data.attributes >> 28;
    value = self->inner.slot1(4);
    value->unk4 = (self->data.attributes >> 24) & 0xF;
    out->inner = &self->inner;
}