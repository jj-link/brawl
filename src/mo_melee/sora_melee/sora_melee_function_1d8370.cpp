#include <types.h>
#include <mt/mt_vector.h>
#include <so/stageobject.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Pair {
    u32 a;
    u32 b;
};

#define SLOT(n) virtual void slot##n()

class VT {
public:
    virtual s32 v8();
    SLOT(1);
    SLOT(2);
    virtual void v14(s32, s32);
    virtual u32 v18(s32);
    virtual void v1c(s32, u32);
    virtual void v20(s32);
    virtual void v24(s32);
    virtual s32 v28();
    SLOT(9); SLOT(10); SLOT(11); SLOT(12);
    virtual void v3c(u32, f32);
    virtual void v40(s32);
    SLOT(15);
    virtual void v48(u8*, s32);
    SLOT(17); SLOT(18);
    virtual void v54(u32);
    SLOT(20);
    virtual void v5c(s32, s32);
    SLOT(22); SLOT(23); SLOT(24); SLOT(25);
    virtual void v70();
    SLOT(27);
    virtual void v78(s32);
    SLOT(29); SLOT(30); SLOT(31);
    virtual void v88();
    SLOT(33); SLOT(34); SLOT(35); SLOT(36); SLOT(37);
    SLOT(38); SLOT(39); SLOT(40); SLOT(41); SLOT(42);
    SLOT(43); SLOT(44); SLOT(45); SLOT(46);
    virtual void vc4(s32);
    SLOT(48); SLOT(49);
    virtual void vd0();
    SLOT(51);
    virtual u32 vd8(s32);
    virtual u64 vdc(s32);
    virtual u32 ve0(u32, Pair*);
    virtual void ve4(s32);
    virtual u32 ve8(s32);
    SLOT(57); SLOT(58);
    virtual u32 vf4(s32);
    SLOT(60);
    virtual u32 vfc(s32);
    SLOT(62);
    virtual u32 v104(u32);
    SLOT(64); SLOT(65); SLOT(66); SLOT(67); SLOT(68);
    SLOT(69); SLOT(70); SLOT(71);
    virtual u32 v128(s32);
    virtual u32 v12c(s32);
    SLOT(74); SLOT(75); SLOT(76); SLOT(77); SLOT(78);
    SLOT(79); SLOT(80); SLOT(81); SLOT(82); SLOT(83);
    SLOT(84); SLOT(85); SLOT(86); SLOT(87); SLOT(88);
    SLOT(89); SLOT(90); SLOT(91); SLOT(92); SLOT(93);
    SLOT(94); SLOT(95); SLOT(96); SLOT(97); SLOT(98);
    virtual void v194(s32, s32, s32);
};

class VTd {
public:
    virtual u32 v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual u32 v18(s32, s32);
};

class VTc {
public:
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(s32);
};

struct Pad8 {
    u32 a;
    u32 b;
};

class Extra : public Pad8 {
public:
    SLOT(0); SLOT(1); SLOT(2); SLOT(3); SLOT(4);
    SLOT(5); SLOT(6); SLOT(7); SLOT(8); SLOT(9);
    SLOT(10); SLOT(11); SLOT(12); SLOT(13); SLOT(14);
    SLOT(15); SLOT(16); SLOT(17); SLOT(18); SLOT(19);
    SLOT(20); SLOT(21); SLOT(22); SLOT(23); SLOT(24);
    SLOT(25); SLOT(26); SLOT(27); SLOT(28); SLOT(29);
    SLOT(30); SLOT(31); SLOT(32); SLOT(33); SLOT(34);
    SLOT(35); SLOT(36); SLOT(37); SLOT(38); SLOT(39);
    SLOT(40); SLOT(41); SLOT(42); SLOT(43); SLOT(44);
    SLOT(45); SLOT(46); SLOT(47);
    virtual void vc8(s32, s32);
    SLOT(49); SLOT(50); SLOT(51); SLOT(52); SLOT(53);
    SLOT(54); SLOT(55); SLOT(56); SLOT(57); SLOT(58);
    SLOT(59); SLOT(60); SLOT(61); SLOT(62); SLOT(63);
    SLOT(64); SLOT(65); SLOT(66); SLOT(67); SLOT(68);
    SLOT(69); SLOT(70); SLOT(71); SLOT(72);
    virtual u32 v12c();
    SLOT(74);
    virtual void v134(s32);
    SLOT(76); SLOT(77); SLOT(78); SLOT(79); SLOT(80);
    SLOT(81); SLOT(82); SLOT(83); SLOT(84); SLOT(85);
    SLOT(86); SLOT(87); SLOT(88); SLOT(89); SLOT(90);
    SLOT(91); SLOT(92); SLOT(93); SLOT(94); SLOT(95);
    SLOT(96); SLOT(97); SLOT(98); SLOT(99); SLOT(100);
    SLOT(101); SLOT(102); SLOT(103); SLOT(104); SLOT(105);
    SLOT(106);
    virtual void v1b4(Pair*, s32);
};

struct Pad3c {
    char data[0x3c];
};

class Self : public Pad3c {
public:
    SLOT(0); SLOT(1); SLOT(2); SLOT(3); SLOT(4);
    SLOT(5); SLOT(6); SLOT(7); SLOT(8); SLOT(9);
    SLOT(10); SLOT(11); SLOT(12); SLOT(13); SLOT(14);
    SLOT(15); SLOT(16); SLOT(17); SLOT(18); SLOT(19);
    SLOT(20); SLOT(21); SLOT(22); SLOT(23); SLOT(24);
    SLOT(25); SLOT(26); SLOT(27); SLOT(28); SLOT(29);
    SLOT(30); SLOT(31); SLOT(32); SLOT(33); SLOT(34);
    SLOT(35); SLOT(36); SLOT(37); SLOT(38); SLOT(39);
    SLOT(40); SLOT(41); SLOT(42);
    virtual void vb4();
    SLOT(44); SLOT(45); SLOT(46); SLOT(47); SLOT(48);
    SLOT(49); SLOT(50); SLOT(51); SLOT(52); SLOT(53);
    SLOT(54); SLOT(55); SLOT(56); SLOT(57); SLOT(58);
    SLOT(59); SLOT(60); SLOT(61); SLOT(62); SLOT(63);
    SLOT(64); SLOT(65); SLOT(66); SLOT(67); SLOT(68);
    SLOT(69); SLOT(70); SLOT(71); SLOT(72); SLOT(73);
    SLOT(74); SLOT(75); SLOT(76); SLOT(77); SLOT(78);
    SLOT(79); SLOT(80); SLOT(81); SLOT(82); SLOT(83);
    SLOT(84); SLOT(85); SLOT(86); SLOT(87); SLOT(88);
    SLOT(89); SLOT(90); SLOT(91); SLOT(92); SLOT(93);
    SLOT(94); SLOT(95); SLOT(96); SLOT(97); SLOT(98);
    SLOT(99); SLOT(100); SLOT(101); SLOT(102); SLOT(103);
    SLOT(104); SLOT(105); SLOT(106); SLOT(107); SLOT(108);
    SLOT(109); SLOT(110); SLOT(111); SLOT(112); SLOT(113);
    SLOT(114); SLOT(115); SLOT(116); SLOT(117); SLOT(118);
    SLOT(119); SLOT(120); SLOT(121); SLOT(122); SLOT(123);
    SLOT(124); SLOT(125); SLOT(126); SLOT(127); SLOT(128);
    SLOT(129); SLOT(130); SLOT(131); SLOT(132); SLOT(133);
    SLOT(134); SLOT(135); SLOT(136); SLOT(137); SLOT(138);
    SLOT(139); SLOT(140);
    virtual void v23c();
};

#undef SLOT

#define PTR(p, o) (*(void**)((u8*)(p) + (o)))
#define CTX(s) PTR(PTR((s), 0x60), 0xd8)
#define OBJ(s, o) ((VT*)PTR(CTX(s), (o)))
#define EXT(s, o) ((Extra*)PTR(CTX(s), (o)))

extern "C" {
extern const f32 lbl_27_rodata_2754;
extern s32 lbl_27_bss_5088;

void activate__11StageObjectFffP5Vec3fb(
    StageObject*, f32, f32, Vec3f*, bool);

void fn_27_1D8BA0(
    StageObject*, s32, s32, s32, s32, s32, s32, s32,
    s32, s32, s32, bool, bool, bool, bool, s32, bool, s32);

void fn_27_1DA698(StageObject*, s32, s32, s32);
u32 fn_27_1DCBAC(s32);
}

struct BitsA4 {
    u8 x80 : 1;
    u8 x40 : 1;
    u8 x30 : 2;
    u8 rest : 4;
};

struct Flags {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
};

struct FnArg {
    s32 unk0;
    u32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    Vec3f pos;
    f32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u32 unk44;
    u32 unk48;
    union {
        Flags f;
        u8 flagsByte;
    };
    u8 c7 : 1;
    u8 c6 : 1;
    u8 pad4d : 6;
};

extern "C" void fn_27_1D8370(StageObject* self, const FnArg* a) {
    VTc* c8;
    u32 sel;
    u64 value;
    Pair other;
    Pair copy;
    *((u8*)self + 0x30) = 9;
    activate__11StageObjectFffP5Vec3fb(
        self, a->unk2C, lbl_27_rodata_2754, const_cast<Vec3f*>(&a->pos), true);

    u32 var31 = 0;
    if (OBJ(self, 0x54)->v8() == 0 &&
        (u32)(a->unk0 + 0x10000) != 0xffff &&
        a->f.b7 == 1) {
        var31 = ((VTd*)PTR(CTX(self), 0x54))->v18(3, a->unk0);
    }

    u32 var0 = 2;
    if (a->unk4 != 0xffff)
        var0 = 1;
    fn_27_1D8BA0(
        self, a->unk4, a->unk8, a->unkC, a->unk10, a->unk14,
        a->unk18, a->unk1C, var0, a->unk38, a->unk44,
        a->f.b5, a->f.b4,
        a->f.b2, a->f.b1,
        a->unk48, a->f.b0, a->unk3C);

    OBJ(self, 0x64)->v1c(a->unk0, 0x10000000);
    OBJ(self, 0x64)->v54(0x12000000);

    s32 var30 = a->unk0;
    if (a->unk30 != -1) {
        OBJ(self, 0x18)->v14(a->unk30, 1);
        OBJ(self, 0x18)->v20(a->unk30);
        OBJ(self, 0x18)->v24(var30);
        var30 = OBJ(self, 0x18)->v28();
    }

    if (var31 == 1) {
        if (a->f.b6 == 1) {
            fn_27_1DA698(self, -1, -1, -1);
        } else {
            if (a->f.b3 == 1) {
                OBJ(self, 0x54)->v194(3, 2, 1);
                OBJ(self, 0x54)->v88();
                OBJ(self, 0xc)->v70();
                OBJ(self, 0x54)->v194(3, 2, 0);
            }

            if (((VTd*)PTR(CTX(self), 0x10))->v8() != 1) {
                if (OBJ(self, 0x54)->vd8(3) == 1) {
                    value = OBJ(self, 0x54)->vdc(3);
                    copy = *(Pair*)&value;
                    EXT(self, 0x10)->v1b4(&copy, 0);
                } else {
                    u32 id = OBJ(self, 0x18)->v28();
                    if (id + 0x10000 != 0xffff) {
                        if (OBJ(self, 0x54)->ve0(id, &other) == 1)
                            EXT(self, 0x10)->v1b4(&other, 0);
                    }
                }
            }
        }

        OBJ(self, 0x54)->ve4(3);
        OBJ(self, 0x1c)->vd0();

        if (OBJ(self, 0x54)->vfc(3) == 1) {
            sel = 3;
            if (((VTd*)PTR(CTX(self), 0x54))->v18(4, var30) == 1)
                sel = 4;

            void* cx = CTX(self);
            c8 = (VTc*)PTR(cx, 0xc8);
            VT* o3 = (VT*)PTR(cx, 0x54);
            c8->v1c(a->unk40 + o3->v104(sel));

            OBJ(self, 0x54)->v194(sel, 10, 1);
            if (a->c7 == 1)
                OBJ(self, 0xc8)->v78(sel);
        }

        if (EXT(self, 4)->v12c() == 1) {
            OBJ(self, 0x54)->v194(3, 11, 1);
            if (OBJ(self, 0x54)->ve8(3) == 1)
                EXT(self, 4)->v134(1);
        }

        if (OBJ(self, 0x54)->vf4(3) == 1)
            OBJ(self, 0x88)->vc4(1);

        if (a->c6 == 1 &&
            OBJ(self, 0x54)->v128(3) == 1) {
            ((soColorBlendModule*)PTR(CTX(self), 0xac))->setSubColor(((soLinkModule*)PTR(CTX(self), 0x54))->getParentSubColor(3), 1);
        }
    }

    ((Self*)self)->vb4();
    *((s32*)((u8*)self + 0xa8)) = 0;
    ((BitsA4*)((u8*)self + 0xa4))->x80 = 0;
    ((BitsA4*)((u8*)self + 0xa4))->x30 = 0;
    ((Self*)self)->v23c();

    if (fn_27_1DCBAC(*(s32*)((u8*)self + 0xb8)) == 1)
        ++lbl_27_bss_5088;

    OBJ(self, 0x64)->v1c(a->unk34, 0x10000004);
    OBJ(self, 0x64)->v1c(a->unk34, 0x10000003);

    VT* p64 = OBJ(self, 0x64);
    p64->v3c(0x11000000, g_GameGlobal->getGameFrame());

    OBJ(self, 0xa4)->v40(1);
    EXT(self, 0x10)->vc8(0, 0);
    OBJ(self, 0x20)->v5c(0, 0);
}
