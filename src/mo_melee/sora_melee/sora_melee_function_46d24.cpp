#pragma force_active on
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void* slot1(int index);
};

struct Elem {
    char pad[0x1C];
    unsigned int flags;
};

struct Input {
    Elem* elems;
    int count;
    float values[4];
    unsigned int flags;
};

struct Output {
    unsigned int unk0;
    short unk4;
    short unk6;
    char pad8[0xA0 - 0x8];
    float values[4];
    char padB0[0xB3 - 0xB0];
    unsigned char fB3;
};

extern "C" int fn_27_36074(void* self, int index, int target, unsigned int ctx);
extern "C" void fn_27_46784(void* dst, const void* src);

extern "C" int fn_27_46D24(Output* out, void* owner, Object_vptr_0* src, const Input* in,
                           unsigned int ctx, int base) {
    unsigned int flags = in->flags;
    float f14;
    float f10;
    float fC;
    float f8;
    f8 = in->values[0];
    fC = in->values[1];
    f10 = in->values[2];
    f14 = in->values[3];
    out->values[0] = f8;
    int count = in->count;
    int i = 0;
    out->values[1] = fC;
    Elem* e = in->elems;
    out->values[2] = f10;
    out->values[3] = f14;
    out->fB3 = flags >> 31;
    for (; i < count; e++, i++) {
        fn_27_36074(owner, i, (e->flags >> 22) & 1, ctx);
        fn_27_46784(src->slot1(base + i), e);
    }
    out->unk4 = base;
    out->unk6 = i;
    out->unk0 = ctx;
    return i;
}
