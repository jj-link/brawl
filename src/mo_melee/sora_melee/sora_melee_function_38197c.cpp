#pragma force_active on
#include <so/event/so_event_system.h>

struct Vec2 {
    float x;
    float y;
};

struct Spec {
    int id;
    float a;
    float b;
    unsigned char c0;
    unsigned char c1;
    unsigned char c2;
    unsigned char c3;
};

struct Obj {
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual unsigned int o8(Vec2* v, float* f);
};

struct Container {
    virtual void c0();
    virtual void c1();
    virtual Obj** c2(int i);
    virtual void c3();
    virtual int c4();
};

struct EventUnit {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual Container* u7();
};

struct Manager {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual int m4(int id);
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void* m8(int id);
};

struct Instance {
    virtual void i0();
    virtual void i1();
    virtual void i2();
    virtual void i3();
    virtual void i4();
    virtual void i5();
    virtual bool i6(int id) const;
};

struct SlotU8 {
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
    virtual int s5C();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void s80(Spec* spec, float f);
};

struct SlotU14 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual int s14();
};

struct SlotU50 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void s1C(int a, int b, int c, int d);
};

struct SlotU60 {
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
    virtual void s34(int v);
};

struct SlotModule {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void s1C(int a, int b);
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual float s38(int a);
    virtual void s3C(int a, float f);
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual int s4C(int a, void* p);
    virtual void s50(int a, void* p);
};

struct Modules {
    char pad0[0x08];
    SlotU8* p8;
    char pad1[0x08];
    SlotU14* p14;
    char pad2[0x38];
    SlotU50* p50;
    char pad3[0x0C];
    SlotU60* p60;
    SlotModule* p64;
};

struct Accesser {
    char pad0[0xD8];
    Modules* unkD8;
};

struct Sub {
    int w0;
    int w4;
    int w8;
};

struct Chain18 {
    char pad0[0x18];
    Sub* p18;
};

struct Chain84 {
    Chain18* first;
};

struct Holder {
    char pad0[0x84];
    Chain84* p84;
    float* p88;
};

extern "C" {
extern char lbl_27_bss_3188[];
extern char lbl_27_data_27038[];
extern char __RTTI__11soEventUnit[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
Instance* getInstance__13soEventSystemFv();
Manager* getManager__13soEventSystemFl(Instance*, long);
}

struct PresenterBase {
    char pad0[0x3C];
};

struct Presenter : PresenterBase {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42();
    virtual void sB4();
    virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47();
    virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51();
    virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55();
    virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59();
    virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63();
    virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67();
    virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71();
    virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75();
    virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79();
    virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83();
    virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87();
    virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91();
    virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95();
    virtual void d96(); virtual void d97(); virtual void d98(); virtual void d99();
    virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103();
    virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107();
    virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111();
    virtual void d112(); virtual void d113(); virtual void d114(); virtual void d115();
    virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119();
    virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123();
    virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127();
    virtual void d128(); virtual void d129(); virtual void d130(); virtual void d131();
    virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135();
    virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139();
    virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143();
    virtual void d144(); virtual void d145(); virtual void d146(); virtual void d147();
    virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151();
    virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155();
    virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159();
    virtual void d160(); virtual void d161(); virtual void d162(); virtual void d163();
    virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167();
    virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171();
    virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175();
    virtual void d176(); virtual void d177(); virtual void d178(); virtual void d179();
    virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183();
    virtual void d184();
    virtual void* s2EC();

    bool helper2() {
        short uid = id2;
        Manager* mgr;
        Container* cur;
        EventUnit* unit;
        mgr = getManager__13soEventSystemFl(getInstance__13soEventSystemFv(), id1);
        if (mgr->m4(uid) == 0) {
            cur = 0;
        } else {
            unit = (EventUnit*)__dynamic_cast(mgr->m8(uid), 0, lbl_27_data_27038, __RTTI__11soEventUnit, 0);
            if (unit == 0) cur = 0; else cur = unit->u7();
        }
        cached = cur;
        return cur != 0;
    }
    bool helper(int& i) {
        if (id1 <= -1 || !checkManageId(i)) return false;
        if (getManager__13soEventSystemFl(getInstance__13soEventSystemFv(), id1)->m4(id2) == 0) {
            cached = 0;
            return false;
        }
        return helper2();
    }
    Container* getList(int& i) {
        if (id1 <= -1) return (Container*)lbl_27_bss_3188;
        if (!(cached || helper(i))) return (Container*)lbl_27_bss_3188;
        if (getManager__13soEventSystemFl(getInstance__13soEventSystemFv(), id1)->m4(id2) == 0) {
            cached = 0;
            return (Container*)lbl_27_bss_3188;
        }
        return cached;
    }
    bool checkManageId(int& i) const {
        i = id1;
        return soEventSystem::getInstance()->getInstanceManager().isContain(i);
    }

    char pad1[0x7F9C - 0x40];
    Holder* p7F9C;
    char pad2[4];
    short id1;
    short id2;
    Container* cached;
};

extern "C" {
extern float lbl_27_rodata_7C0C;
extern float lbl_27_rodata_7C14;
int getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(void*, unsigned long, unsigned long);
int randi__Fl(long);
int fn_27_111F7C(void*);
unsigned char fn_27_111FDC(void*);
float fn_27_1D53A0(void*, int, int);
}

extern "C" void fn_27_38197C(Presenter* self, int arg1, int arg2, int arg3, Accesser* acc) {
    float z;
    Spec sp20;
    Vec2 vec[3];
    unsigned int found;
    int i;
    Obj* o;
    Obj** p;
    Container* list;
    int base;
    int val;
    float d;
    float f31;
    void** ret;
    Holder* h;

    if ((unsigned int)(arg1 - 0x123) <= 1U) {
        if (fn_27_111F7C(self->s2EC()) == 0) {
            goto DF0;
        }
        if (fn_27_111FDC(self->s2EC()) <= 1) {
            goto DF0;
        }
        list = self->getList(i);
        for (i = 0; i < list->c4(); i++) {
            p = list->c2(i);
            o = *p;
            if (o->o8(&vec[0], &z) == 1) {
                found = 1;
                goto BDC;
            }
        }
        found = 0;
BDC:
        if (found != 1) {
            goto DF0;
        }
        acc->unkD8->p64->s3C(0x11000013, vec[0].x);
        acc->unkD8->p64->s3C(0x11000014, vec[0].y);
        acc->unkD8->p64->s3C(0x11000015, z);
        acc->unkD8->p64->s1C(6, 0x10000040);
        sp20.id = 0x1ED;
        sp20.a = lbl_27_rodata_7C14;
        sp20.b = lbl_27_rodata_7C0C;
        sp20.c0 = 0;
        sp20.c1 = 0;
        sp20.c2 = 0;
        sp20.c3 = 0;
        acc->unkD8->p8->s80(&sp20, lbl_27_rodata_7C14);
        acc->unkD8->p64->s50(0x22000010, acc->unkD8);
        ret = (void**)self->s2EC();
        f31 = fn_27_1D53A0((char*)*ret + 0x9E8, 2, 0);
        d = f31 - acc->unkD8->p64->s38(0x11000021);
        h = self->p7F9C;
        if (h->p88[0] < d) {
            acc->unkD8->p50->s1C(h->p84->first->p18->w8, 0, 0, 0);
        } else if (h->p88[1] < d) {
            acc->unkD8->p50->s1C(h->p84->first->p18->w4, 0, 0, 0);
        } else {
            acc->unkD8->p50->s1C(h->p84->first->p18->w0, 0, 0, 0);
        }
        goto EC0;

DF0:
        {
            Spec sp10;
            if (acc->unkD8->p8->s5C() != 0x1EC) {
                sp10.id = 0x1EC;
                sp10.a = lbl_27_rodata_7C14;
                sp10.b = lbl_27_rodata_7C0C;
                sp10.c0 = 0;
                sp10.c1 = 0;
                sp10.c2 = 0;
                sp10.c3 = 0;
                acc->unkD8->p8->s80(&sp10, lbl_27_rodata_7C14);
            }
        }
        goto EC0;
    } else if (arg1 == 0x119 && arg1 != arg2) {
        base = getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0x5DC0, 0);
        val = base + randi__Fl(getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0x5DC1, 0));
        acc->unkD8->p64->s1C(val, 0x10000041);
    }

EC0:
    if (acc->unkD8->p14->s14() != 5 && acc->unkD8->p64->s4C(0x1200003F, acc->unkD8) == 0) {
        switch (arg1) {
        case 0x117:
        case 0x125:
            acc->unkD8->p60->s34(1);
            break;
        case 0x123:
            if (acc->unkD8->p8->s5C() == 0x1ED) {
                acc->unkD8->p60->s34(1);
            } else {
                acc->unkD8->p60->s34(0);
            }
            break;
        default:
            acc->unkD8->p60->s34(0);
            break;
        }
    } else {
        acc->unkD8->p60->s34(0);
    }
    self->sB4();
}
