#include <string.h>
#include <st/st_melee.h>

#pragma force_active on
#pragma opt_propagation off

extern "C" {
extern char lbl_74_data_0[];
extern unsigned char lbl_74_data_2A8[];
extern const float lbl_74_rodata_0;
void __ct__7stMeleeFPCcQ26Stages11srStageKind(void*, const char*, int);
}

struct A {
    float f[8];
    unsigned char a, b, c, d, e;
    char pad[3];
};

struct B {
    float x, y;
    unsigned char a, b;
    char pad[2];
};

struct C {
    float f[7];
    unsigned char a;
    char pad[3];
};

struct Obj {
    char pad[0x1ec];
    A a[10];
    char gap[0x54];
    B b[16];
    C c[8];
};

#define INIT_B(n)              \
    b[n].x = lbl_74_rodata_0; \
    b[n].y = lbl_74_rodata_0; \
    b[n].a = 3;               \
    b[n].b = 0

#define INIT_C(n)                 \
    c[n].f[0] = lbl_74_rodata_0; \
    c[n].f[1] = lbl_74_rodata_0; \
    c[n].f[2] = lbl_74_rodata_0; \
    c[n].f[3] = lbl_74_rodata_0; \
    c[n].f[4] = lbl_74_rodata_0; \
    c[n].f[5] = lbl_74_rodata_0; \
    c[n].f[6] = lbl_74_rodata_0; \
    c[n].a = 3

extern "C" void* fn_74_A4(void* self) {
    char* p = (char*)self;
    __ct__7stMeleeFPCcQ26Stages11srStageKind(self, lbl_74_data_0, 0x25);
    *(void**)(p + 0x3c) = lbl_74_data_2A8;
    *(int*)(p + 0x1dc) = 0;
    *(unsigned char*)(p + 0x1e0) = 0;
    *(unsigned char*)(p + 0x1e1) = 0;
    *(unsigned char*)(p + 0x1e2) = 0;
    *(float*)(p + 0x1e4) = lbl_74_rodata_0;
    *(float*)(p + 0x1e8) = lbl_74_rodata_0;

    Obj* o;
    for (unsigned char i = 0; i < 10; i++) {
        o = (Obj*)(p + i * 0x28);
        o->a[0].f[0] = lbl_74_rodata_0;
        o->a[0].f[1] = lbl_74_rodata_0;
        o->a[0].f[2] = lbl_74_rodata_0;
        o->a[0].f[3] = lbl_74_rodata_0;
        o->a[0].f[4] = lbl_74_rodata_0;
        o->a[0].f[5] = lbl_74_rodata_0;
        o->a[0].f[6] = lbl_74_rodata_0;
        o->a[0].f[7] = lbl_74_rodata_0;
        o->a[0].a = 0;
        o->a[0].b = 3;
        o->a[0].c = 3;
        o->a[0].d = 2;
        o->a[0].e = 10;
    }

    memset(p + 0x37c, 0, 0xc);
    memset(p + 0x388, 0, 0xc);
    memset(p + 0x394, 0, 0x18);
    memset(p + 0x3ac, 0, 0xc);
    memset(p + 0x3b8, 0, 0x18);

    B* b;
    int j = 0;
    for (int n = 0; n < 2; n++) {
        b = &((Obj*)(p + (unsigned char)j * 0xc))->b[0];
        j += 8;
        INIT_B(0);
        INIT_B(1);
        INIT_B(2);
        INIT_B(3);
        INIT_B(4);
        INIT_B(5);
        INIT_B(6);
        INIT_B(7);
    }

    for (unsigned char k = 0; k < 8; k++) {
        for (int j = 0; j < 7; j++) ((Obj*)p)->c[k].f[j] = lbl_74_rodata_0;
        ((Obj*)p)->c[k].a = 3;
    }

    memset(p + 0x590, 0, 0x900);
    *(unsigned char*)(p + 0xe90) = 3;
    *(int*)(p + 0x1d8) = 0;
    *(int*)(p + 0xe94) = 0;
    *(unsigned char*)(p + 0xe98) = 0;
    *(unsigned char*)(p + 0xe99) = 0;
    *(unsigned char*)(p + 0xe9a) = 0;
    *(unsigned char*)(p + 0xe9b) = 0;
    return self;
}
