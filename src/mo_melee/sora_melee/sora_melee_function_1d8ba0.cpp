#include <types.h>
#include <so/so_common_data_accesser.h>
#include <gf/gf_3d_scene.h>
#include <so/resource/so_resource_module_impl.h>
#pragma force_active on

extern "C" {
unsigned int fn_27_1DCBD4(int);
unsigned int fn_27_1DCBE8(int);
unsigned int fn_27_1DCBFC(int);
extern u8 lbl_27_data_44D90[];
extern const float lbl_27_rodata_2754;
extern const float lbl_27_rodata_2758;
}

struct Obj0 {
    virtual void d0();
    virtual void d1();
    virtual void f10(int a);
    virtual void d3();
    virtual void f18(int a);
    virtual void f1c(int a);
    virtual void f20(int a);
    virtual void f24(int a);
};

struct UObj {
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual int f60(int a);
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual unsigned int fec(int a);
    virtual unsigned int ff0(int a);
};

struct ZObj {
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void fec(int a, int b, int c, int d, float e, float f);
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void f170(int a);
};

struct Pad8 {
    char pad[8];
};

struct WObj : Pad8 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void f28(int a, int b, u8 c, int d, u32 e, u8* f, u8* g, int h, int i, u8 j, int k);
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual int f3c();
};

struct XObj : Pad8 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual Obj0* getObj();
    virtual void d5();
    virtual void setA(int a, int b);
    virtual void d7();
    virtual void d8();
    virtual int f2c(int a, int b, int c);
};

struct Y {
    XObj* x;
    WObj* w;
    ZObj* z;
    char pad[0x54 - 0xC];
    UObj* u;
};

struct Mod {
    char pad[0xD8];
    Y* y;
};

struct Param {
    char pad[0x30];
    int v30;
};

struct Self {
    char pad0[0x60];
    Mod* mod;
    char pad1[0xB8 - 0x64];
    int b8;
    Param* bc;
};

extern "C" void fn_27_1D8BA0(Self* self, int a1, int a2, int a3, int a4, int a5, int a6, int a7,
                             int a8, int a9, int a10, u8 a11, u8 a12, u8 a13, u8 a14, int a15,
                             u8 a16, int a17) {
    u8* base = lbl_27_data_44D90;
    Mod* mod = self->mod;
    Obj0* p = mod->y->x->getObj();
    p->f10(a1);
    p->f18(a2);
    p->f1c(a3);
    p->f20(a6);
    p->f24(a7);

    u32 r16 = 0;
    if (a14 == 0 && (a13 == 1 || (fn_27_1DCBD4(self->b8) == 1 && mod->y->u->fec(3) == 1))) {
        r16 = 1;
    }
    if (a4 >= 0) {
        mod->y->x->setA((u8)a4, 0xFF);
    }
    if (r16 == 1) {
        mod->y->x->setA(0, 2);
        if (mod->y->u->fec(3) == 1) {
            unsigned int v = mod->y->u->ff0(3);
            if (v != 0xFFFF) {
                p->f1c(v);
            }
        }
    } else if (a5 >= 0) {
        mod->y->x->setA((u8)a5, 2);
    }

    if (mod->y->w->f3c() == 0) {
        int r17 = base[0];
        if (r16 == 0 && (fn_27_1DCBFC(self->b8) == 1 || a16 == 1)) {
            r17 = mod->y->u->f60(3);
        }
        int r28 = a15;
        if (r16 == 1) {
            r28 = 0;
        } else if (r28 == 0) {
            r28 = self->bc->v30;
        }
        u8* p9;
        if (r16 == 1) {
            p9 = base + 4;
        } else {
            s32 m = a12 - 1;
            u32 address = (u32)(base + 4);
            m = ~(m | (1 - a12)) >> 31;
            p9 = (u8*)(address & m);
        }
        int g0 = *(int*)&g_soCommonDataAccesser;
        mod->y->w->f28(r16 == 1 ? gfSceneRoot::Layer_Effect_Fighter : static_cast<gfSceneRoot::LayerType>(a9), a10, a11, a8, g0, p9, base + 8,
                       0xFFFF, r28, (u8)r17, a17);
        if (r16 == 1 && a13 == 0) {
            mod->y->z->f170(1);
            mod->y->z->fec(((u32*)&g_soCommonDataAccesser)[1], 0, 0x65, 1, lbl_27_rodata_2754, lbl_27_rodata_2758);
        } else if (fn_27_1DCBE8(self->b8) == 1) {
            int v = mod->y->x->f2c(0x64, 0xFFFF, 0);
            if (v != 0) {
                mod->y->z->fec(v, 0, 0x64, 1, lbl_27_rodata_2754, lbl_27_rodata_2758);
            }
        }
    }
}
