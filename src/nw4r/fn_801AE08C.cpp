#pragma force_active on
#include <types.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7(int, int*);
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(int, int*);
};

class Callback {
public:
    virtual void slot0();
    virtual void slot1(int, Object_vptr_0*, int, int);
};

struct Data {
    char pad[0x40];
    char values[0x24];
    u32 offset;
};

struct Extra {
    u32 ptr;
    u8 byte;
    u8 pad;
    u16 half;
};

struct Obj : Object_vptr_0 {
    char pad04[0x38];
    char field3c[0x98];
    Callback* callback;
    u8 callbackFlags;
    u8 padD9;
    u16 enabled;
    char padDC[0xc];
    Data* data;
    void* buffer;
    u32 fieldF0;
    char padF4[0x10];
    u32 flags;
    u32 field108;
    int count;
    char pad110[0xc];
    Extra extra;
    int field124;
};

extern "C" {
u32 fn_8015D804(void*);
void fn_801D76BC(void*, u32);
int fn_801AB384(void*);
void fn_801A4E50(void*, u32, u32, void*, Data**, int, Extra*, u32);
void fn_801A5414(void*, u32, Data**, int);
void fn_8015D8C0(void*, void*, u32);
void fn_8015D874();
}

extern "C" void fn_801AE08C(Obj* self, int arg1, int arg2) {
    u32 count;
    void* buffer;
    int mode;
    u32 flags;
    int value;
    u8 ob;
    u16 oc;
    int field;
    u32 oa;
    u32 enabled;
    if (self->callback && (self->enabled & 1) && (self->callbackFlags & 1))
        self->callback->slot1(1, self, arg1, arg2);

    self->slot10(arg2, &arg1);

    int updated = arg1;
    Callback* callback = self->callback;
    if (callback && (self->enabled & 1) && (self->callbackFlags & 2))
        callback->slot1(2, self, updated, arg2);

    char* base = self->data->values;
    enabled = 0;
    count = *(u32*)(base + *(u32*)(base + 0x24));

    if (count > 8 && count < 0x156 && (enabled = fn_8015D804(base)) == 1) {
        self->flags |= 1;
        fn_801D76BC(self->buffer, count * 0x30);
        buffer = (void*)0xe0000000;
    } else {
        buffer = self->buffer;
        self->flags &= ~1U;
    }

    mode = fn_801AB384(self);
    flags = 0xf0000000;
    self->slot7(0x20001, &value);

    if (mode == 1)
        flags = 0x30000000;
    else if (mode == 2)
        flags = 0;

    if (value)
        flags |= 0x08000000;

    oa = self->extra.ptr;
    if (oa != 0) {
        oc = self->extra.half;
        ob = self->extra.byte;
        Extra sp20;
        sp20.ptr = oa;
        sp20.byte = ob;
        sp20.half = oc;
        field = self->field124;
        Data* data = self->data;
        fn_801A4E50(buffer, self->fieldF0, self->field108, self->field3c,
                    &data, field, &sp20, flags);
    } else {
        field = self->field124;
        Data* data = self->data;
        fn_801A4E50(buffer, self->fieldF0, self->field108, self->field3c,
                    &data, field, 0, flags);
    }

    int items = self->count;
    if (items) {
        Data* data = self->data;
        fn_801A5414(buffer, self->fieldF0, &data, items);
    }

    if (enabled) {
        fn_8015D8C0(self->buffer, (void*)0xe0000000, count * 0x30);
        fn_8015D874();
    }
}
