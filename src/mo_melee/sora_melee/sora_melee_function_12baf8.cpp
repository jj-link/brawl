#include <types.h>
#include <so/so_value_accesser.h>
#include <ft/ft_manager.h>
#include <gf/gf_task_scheduler.h>
#pragma force_active on

struct Pad8 { char p[8]; };
struct Pad0c { char p[0xc]; };
struct Position { f32 x; f32 y; f32 z; };

class CtxObj : public Pad0c {
public:
    virtual void s0();
    virtual s32 s1();
};

class Obj8 : public Pad8 {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13(s32); virtual void m14(); virtual void m15(); virtual void m16();
    virtual void m17(); virtual void m18(); virtual f32 m19(s32); virtual void m20(s32, s32);
    virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28();
    virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32();
    virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36();
    virtual void m37(); virtual void m38();
};

class Obj8B : public Pad8 {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13();
};

class VObj {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(s32, s32); virtual void m7(); virtual void m8(s32, s32, void*);
    virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13(); virtual void m14(s32, f32); virtual void m15(); virtual void m16();
    virtual void m17(f32); virtual void m18(); virtual void m19(s32); virtual void m20(s32);
    virtual void m21(s32, s32); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28();
    virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32();
    virtual void m33(s32, s32); virtual void m34(); virtual void m35(); virtual void m36();
    virtual void m37(); virtual void m38(s32, s32); virtual void m39(); virtual void m40();
    virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44();
    virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48();
    virtual void m49(); virtual void m50(); virtual void m51(); virtual void m52();
    virtual void m53(); virtual void m54(); virtual void m55(); virtual void m56();
    virtual void m57(); virtual void m58(s32);
    void clearFrame(Obj8* motion) { m38((u16)(s32)motion->m19(0), 0); }
};

class VObj14 {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual s32 m4();
    virtual void m5(); virtual void m6(); virtual void m7(s32, s32);
};

class VObj18 {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13(); virtual void m14();
};

class VObj20 {
public:
    virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(s32, s32, f32, f32, f32);
};

class VObj58 {
public:
    virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(s32, s32, s32);
};

class VObj88 {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8();
    virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12();
    virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16();
    virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(s32, s32, s32);
};

class VObjC {
public:
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual Position m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual f32 m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22();
    virtual f32 m23(); virtual void m24(f32); virtual void m25(); virtual void m26(); virtual void m27(f32);
};

struct Mods {
    char p00[4];
    Obj8* o04;
    char p08[4];
    VObjC* oC;
    Obj8* o10;
    VObj14* o14;
    VObj18* o18;
    char p1c[4];
    VObj20* o20;
    char p24[0x14];
    Obj8* o38;
    char p3c[8];
    VObj* o44;
    VObj* o48;
    VObj* o4c;
    VObj* o50;
    char p54[4];
    VObj58* o58;
    VObj* o5c;
    VObj* o60;
    VObj* o64;
    char p68[4];
    VObj* o6c;
    char p70[0x18];
    VObj88* o88;
    VObj* o8c;
    char p90[0x1c];
    VObj* oac;
    char pb0[4];
    Obj8* ob4;
    Obj8B* ob8;
    char pbc[8];
    VObj* oc4;
};

struct Access {
    char p0[0xd8];
    Mods* mods;
};

struct FighterState {
    char p0[0x28];
    s32 unk28;
    char p1[0x14];
    char p2[0x20];
    Access* unk60;
    char p3[0xa8];
    s32 unk10c;
    char p4[4];
    f32 unk114;
    int unk118;
    f32 unk11c;
    f32 unk120;
    char p5[4];
    f32 unk128;
    char p6[4];
    f32 unk130;
    char p7[4];
    struct Flags138 {
        u8 highA : 1;
        u8 highB : 1;
        u8 middle : 5;
        u8 low : 1;
    };

    union {
        u8 unk138;
        Flags138 flags138;
    };
    struct Flags139 {
        u8 top : 1;
        u8 next : 1;
        u8 rest : 6;
    };
    union {
        u8 unk139;
        Flags139 flags139;
    };

    inline void resetFields(f32 zero) {
        flags138.highA = 0;
        unk114 = zero;
        unk118 = 0;
        Flags139 copy139 = flags139;
        unk11c = unk120 = zero;
        flags138.highB = 0;
        copy139.top = 1;
        copy139.next = 0;
        unk130 = zero;
        unk128 = zero;
        flags139 = copy139;
    }
};

extern const f32 lbl_27_rodata_1018[];

extern "C" {
s32 fn_27_1125B0(void*);
s32 fn_27_11208C(void*, void*);
f32 fn_27_111D98(void*);
f32 fn_27_111DB0(void*);
u8 fn_27_1119B8(void*);
u32 fn_27_111F00(void*);
u32 fn_27_111F1C(void*);
void fn_27_1571DC(void*, s32, s32, f32);
void fn_27_13DF5C(Fighter*);
void fn_27_1D57D0(void*);
}

extern "C" void fn_27_12BAF8(Fighter* fighter, s32 arg1) {
    FighterState* arg0 = reinterpret_cast<FighterState*>(fighter);
    const f32* rod = lbl_27_rodata_1018;
    Access* M;
    s32 r25v;
    CtxObj* ctx = reinterpret_cast<CtxObj*>(fighter->getOwner());
    M = arg0->unk60;
    Obj8* r24 = M->mods->o38;
    VObj* r25;
    r24->m19(0);
    r24->m9();
    M->mods->o18->m14();
    M->mods->o38->m38();
    M->mods->o60->clearFrame(M->mods->o38);
    M->mods->o14->m7(5, 0);
    M->mods->o10->m20(0, 0);

    r25 = (VObj*)M->mods->o14;
    r24 = (Obj8*)M->mods->o20;
    s32 r31 = arg0->unk28;
    VObjC* r23 = M->mods->oC;
    f32 f31;
    f32 f30 = r23->m10();
    r25v = ((VObj14*)r25)->m4();
    f31 = r23->m23();
    ((VObj20*)r24)->m4(r31, r25v, r23->m5().x, f31, f30);

    M->mods->o58->m1();
    M->mods->o58->m4(0, -1, 1);
    M->mods->o6c->m8(10, 0, M);
    M->mods->o88->m25(4, 1, 1);
    M->mods->o88->m19();
    M->mods->oac->m3();
    M->mods->o48->m4();
    M->mods->o44->m4();
    M->mods->o8c->m5();
    M->mods->o4c->m5();
    M->mods->o5c->m58(0);

    if (fn_27_1125B0(ctx) == 0) {
        M->mods->o60->m33(5, -1);
    } else {
        M->mods->o60->m33(4, -1);
    }

    r24 = (Obj8*)M->mods->o64;
    s32 t = fn_27_11208C(ctx, M->mods);
    ((VObj*)r24)->m21(t, 0x12000033);

    f32 f30b = fn_27_111D98(ctx);
    M->mods->o64->m14(0x1100000B, f30b);
    M->mods->oC->m24(f30b);
    r24 = (Obj8*)M->mods->oC;
    const f32 scale = fn_27_111DB0(ctx);
    ((VObjC*)r24)->m27(scale);

    f32 var31 = rod[13];
    if (f30b < var31) {
        var31 = rod[18];
    } else if (f30b > var31) {
        var31 = rod[19];
    }

    M->mods->o64->m14(0x11000011, var31);
    M->mods->o50->m17(var31);
    M->mods->oc4->m4();
    M->mods->o64->m20(0x12000000);
    M->mods->o64->m20(0x12000001);
    M->mods->o64->m20(0x12000029);
    M->mods->o64->m20(0x12000002);
    M->mods->o64->m20(0x12000003);
    M->mods->o64->m20(0x12000004);
    M->mods->o64->m20(0x12000005);
    M->mods->o64->m20(0x12000038);
    if (arg1 != 8) {
        M->mods->o64->m20(0x12000006);
    }

    M->mods->o64->m20(0x12000007);
    M->mods->o64->m20(0x1200001E);
    M->mods->o64->m20(0x12000008);
    M->mods->o64->m20(0x12000009);
    M->mods->o64->m20(0x1200000A);
    M->mods->o64->m20(0x1200000B);
    M->mods->o64->m20(0x1200000C);
    M->mods->o64->m20(0x1200000D);
    M->mods->o64->m20(0x1200000E);
    M->mods->o64->m20(0x1200000F);
    M->mods->o64->m20(0x12000011);
    M->mods->o64->m20(0x12000037);
    M->mods->o64->m20(0x12000012);
    M->mods->o64->m20(0x12000013);
    M->mods->o64->m20(0x12000014);
    M->mods->o64->m20(0x12000015);
    M->mods->o64->m20(0x12000016);
    M->mods->o64->m20(0x12000017);
    M->mods->o64->m20(0x12000018);
    M->mods->o64->m19(0x12000019);
    M->mods->o64->m19(0x1200001A);
    M->mods->o64->m20(0x1200003A);
    M->mods->o64->m19(0x12000020);
    M->mods->o64->m20(0x1200001B);
    M->mods->o64->m20(0x1200001C);
    M->mods->o64->m20(0x1200002F);
    M->mods->o64->m19(0x1200002C);
    M->mods->o64->m20(0x12000035);
    M->mods->o64->m20(0x12000036);
    M->mods->o64->m20(0x12000039);
    M->mods->o64->m20(0x1200003C);

    M->mods->o64->m6(0, 0x10000001);
    M->mods->o64->m6(0, 0x1000003B);
    M->mods->o64->m6(0, 0x10000002);
    M->mods->o64->m6(0, 0x10000003);
    M->mods->o64->m6(0, 0x10000004);
    M->mods->o64->m6(0, 0x10000005);
    M->mods->o64->m6(0, 0x10000006);
    M->mods->o64->m6(-1, 0x10000008);
    M->mods->o64->m6(-1, 0x10000007);
    M->mods->o64->m6(0, 0x10000009);
    M->mods->o64->m6(0, 0x1000000A);
    M->mods->o64->m6(0, 0x1000000B);
    M->mods->o64->m6(0, 0x1000000C);
    M->mods->o64->m6(0, 0x1000000D);
    M->mods->o64->m6(0, 0x1000000F);
    M->mods->o64->m6(0, 0x1000000E);
    M->mods->o64->m6(0, 0x10000010);
    M->mods->o64->m6(0, 0x10000011);
    M->mods->o64->m6(0, 0x10000012);
    M->mods->o64->m6(0, 0x10000013);
    M->mods->o64->m6(0, 0x10000014);
    M->mods->o64->m6(-1, 0x10000015);
    M->mods->o64->m6(-1, 0x10000016);
    M->mods->o64->m6(-1, 0x10000017);
    M->mods->o64->m6(0, 0x10000020);
    M->mods->o64->m6(0, 0x10000021);
    M->mods->o64->m6(0, 0x10000022);
    M->mods->o64->m6(0, 0x1000001B);
    M->mods->o64->m6(0, 0x1000001C);
    M->mods->o64->m6(-1, 0x1000001D);
    M->mods->o64->m6(0, 0x1000001E);
    M->mods->o64->m6(-1, 0x1000001F);
    M->mods->o64->m6(-1, 0x1000002E);
    M->mods->o64->m6(0, 0x10000023);
    M->mods->o64->m6(0, 0x10000024);
    M->mods->o64->m6(0, 0x10000026);
    M->mods->o64->m6(0, 0x10000027);
    M->mods->o64->m6(0, 0x10000028);
    M->mods->o64->m6(0, 0x1000002C);
    M->mods->o64->m6(0, 0x10000032);
    M->mods->o64->m6(0, 0x10000033);
    M->mods->o64->m6(0, 0x10000034);
    M->mods->o64->m6(0, 0x10000038);

    r24 = (Obj8*)M->mods->o64;
    ((VObj*)r24)->m6((s32)fn_27_1119B8(ctx), 0x10000036);
    M->mods->o64->m6(0, 0x10000037);
    M->mods->o64->m6(0, 0x1000003D);
    M->mods->o64->m6(-1, 0x1000003F);

    M->mods->o64->m14(0x11000000, rod[12]);
    M->mods->o64->m14(0x11000001, rod[13]);
    M->mods->o64->m14(0x11000002, rod[12]);
    M->mods->o64->m14(0x1100000D, rod[12]);
    M->mods->o64->m14(0x1100000E, rod[12]);

    r24 = (Obj8*)M->mods->o64;
    f32 gc = soValueAccesser::getConstantFloat((soModuleAccesser*)M, 0xca1, 0);
    ((VObj*)r24)->m14(0x11000003, gc);
    M->mods->o64->m14(0x11000006, rod[12]);
    M->mods->o64->m14(0x11000004, rod[16]);
    M->mods->o64->m14(0x11000012, rod[12]);

    M->mods->o64->m6(0, 0x1000003E);
    M->mods->o64->m6(0, 0x1000003A);

    arg0->resetFields(rod[12]);

    fighter->setLoupe(false);
    fighter->setLoupeDamage(false);
    fighter->setCursor(false);
    fighter->setNameCursor(false);

    if (((u32)arg0->unk138 & 1U) == 1U) {
        arg0->flags138.low = 0;
        arg0->unk60->mods->o60->m23();
    }

    fn_27_1571DC((char*)arg0 + 0x13c, 0, 0, rod[12]);

    if (ctx->s1() == 0) {
        if (arg1 == 0) {
            if (fn_27_111F00(ctx) == 1) {
                g_ftManager->setFinal(arg0->unk10c, false);
            }
        } else {
            if (fn_27_111F1C(ctx) == 1) {
                g_ftManager->setFinal(arg0->unk10c, false);
            }
        }
    }

    fighter->setupEquipment();
    M->mods->ob4->m12();
    M->mods->ob8->m13();

    u32 gs = *reinterpret_cast<const u32*>(gfTaskScheduler::getInstance());
    s32 st = (s32)((gs & 0x00ff8000) << 8) >> 24;
    if (st <= 1) {
        M->mods->o04->m13(1);
    }

    u32* pp = reinterpret_cast<u32*>(fighter->getOwner());
    fn_27_1D57D0((void*)(*pp + 0xcc8));

    if (reinterpret_cast<const u8*>(g_ftManager)[0x68] == 1) {
        fn_27_13DF5C(fighter);
    }
}
