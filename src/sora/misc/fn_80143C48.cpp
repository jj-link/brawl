#pragma force_active on

#include <internal/mem.h>
extern "C" void fn_8014403C(void*);
extern "C" const float lbl_805A2B50;

struct Entry {
    unsigned char flags;
    unsigned char a, b, pad3;
    float value;
    unsigned short c;
    unsigned char padA[6];
    unsigned short d;
    unsigned short pad12;
    int e, f;
    unsigned char data[0xE30];
    unsigned char padE4C[4];
};

struct Sub {
    unsigned char f0;
    char pad1[3];
    unsigned int a, b, c, d, e;
};

struct Flags {
    unsigned char a : 2;
    unsigned char b : 1;
    unsigned char c : 1;
    unsigned char d : 2;
    unsigned char e : 1;
    unsigned char f : 1;
};

struct Object {
    char pad0[0x18];
    unsigned int a;
    unsigned int b;
    char pad20[0x14];
    unsigned char c;
    char pad35[3];
    unsigned int d;
    char pad3c[1];
    unsigned char dd;
    Flags flags;
    char pad3f[1];
    unsigned int e;
    Entry entries[4];
    unsigned int f3984;
    unsigned int f3988;
    void* f398C;
    char pad3990[8];
    void* f3998;
    char pad399C[0x38C];
    void* f3D28;
    char pad3D2C[0x38C];
    void* f40B8;
    char pad40BC[0x38C];
    unsigned int f4448;
    char pad444C[0x388];
    unsigned int f47D4;
    unsigned int f47D8;
    unsigned int f47DC;
    char pad47E0[0x28];
    unsigned char f4808;
    char pad4809[3];
    Sub subs[4];
};

extern "C" void fn_80143C48(void* arg0, int arg1) {
    Entry* p;
    unsigned int i;
    unsigned int flag = *reinterpret_cast<unsigned int*>(&arg1);
    Object* self = (Object*)arg0;

    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->flags.a = 0;
    self->flags.b = 0;
    self->flags.d = 0;
    self->flags.e = 0;
    self->e = 0;
    self->f47D4 = 0;
    self->f47D8 = 0;
    self->f47DC = 0;
    self->dd = 0;

    i = 0;
    p = &self->entries[0];
    do {
        p->flags &= ~0xFF;
        p->a = 0;
        p->b = 0;
        p->value = lbl_805A2B50;
        p->c = 0;
        p->d = 0;
        p->f = 0;
        p->e = 0;
        memset(p->data, 0, 0xE30);

        Sub* s = &self->subs[(unsigned char)i];
        s->f0 = 0;
        s->a = 0;
        s->b = 0;
        s->c = 0;
        s->d = 0;
        s->e = 0;
        ++i;
        ++p;
    } while (i < 4);

    char* base = (char*)self + 0x3994;
    self->f4808 = 0;
    self->f3988 = 0;
    self->f3984 = 0;
    self->f398C = base;
    self->f3998 = base + 0x390;
    self->f3D28 = base + 0x720;
    self->f40B8 = base + 0xAB0;
    self->f4448 = 0;
    if (flag != 0) {
        fn_8014403C(self);
    }
}
