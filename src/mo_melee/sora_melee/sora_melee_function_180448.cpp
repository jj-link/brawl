#include <types.h>
#include <so/so_value_accesser.h>
#include <so/so_module_accesser.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>

#pragma force_active on

extern float lbl_27_rodata_242C;

extern "C" {
void fn_27_195BB4(soModuleAccesser*, s32);
void fn_27_89D08(s32, soModuleAccesser*, s32, nw4r::math::VEC2*, nw4r::math::VEC3*);
}

struct Msg40 {
    s32 id;
    f32 x;
    f32 y;
    u8 b0, b1, b2, b3;

    Msg40(s32 n)
        : id(n),
          x(lbl_27_rodata_242C),
          y(lbl_27_rodata_242C),
          b0(0),
          b1(0),
          b2(0),
          b3(0) {}
};

struct VTA {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual s32 m3();
    virtual nw4r::math::VEC3 m4();
    virtual void m5(u32, u32, u32, u32);
    virtual void m6(u32, u32);
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void m12(u32, void*, u32);
    virtual void s13();
    virtual void s14();
    virtual void m15(u32, u32, u32);
    virtual void m16();
    virtual void s17();
    virtual void m18(u32, u32);
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual f32 m22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void m30(const Msg40&);
    virtual void s31();
    virtual s32 m32(u32);
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void m48(u32, s32, u32, u32, f32, f32, f32);
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void m55(s32, u32, u32, s32);
};

struct Pad8 {
    u32 pad0;
    u32 pad1;
};

struct VT8 : Pad8 {
    virtual void g0();
    virtual void g1();
    virtual void g2();
    virtual void g3();
    virtual void g4();
    virtual void g5();
    virtual void g6();
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void g10();
    virtual void g11();
    virtual void g12();
    virtual void g13();
    virtual void g14();
    virtual void g15();
    virtual void g16();
    virtual void g17();
    virtual void g18();
    virtual void g19();
    virtual void g20();
    virtual void g21();
    virtual void g22();
    virtual void g23();
    virtual void g24();
    virtual void g25();
    virtual void g26();
    virtual void g27();
    virtual void g28();
    virtual void g29();
    virtual void g30();
    virtual void g31();
    virtual void* m32();
    virtual s32 m33(u32);
    virtual void g34();
    virtual void g35();
    virtual nw4r::math::VEC3 m36(s32, u32);
    virtual void g37();
    virtual void g38();
    virtual void g39();
    virtual void g40();
    virtual void g41();
    virtual void g42();
    virtual void g43();
    virtual void g44();
    virtual void m45();
    virtual void g46();
    virtual void m47();
    virtual void g48();
    virtual void g49();
    virtual void g50();
    virtual void g51();
    virtual void g52();
    virtual void g53();
    virtual void g54();
    virtual void g55();
    virtual void g56();
    virtual void g57();
    virtual void g58();
    virtual void g59();
    virtual void g60();
    virtual void g61();
    virtual void g62();
    virtual void g63();
    virtual void g64();
    virtual void g65();
    virtual void g66();
    virtual void g67();
    virtual void g68();
    virtual void g69();
    virtual void g70();
    virtual void g71();
    virtual void g72();
    virtual void g73();
    virtual void g74();
    virtual void g75();
    virtual void g76();
    virtual void g77();
    virtual void g78();
    virtual void g79();
    virtual void g80();
    virtual void g81();
    virtual void g82();
    virtual void g83();
    virtual void g84();
    virtual void g85();
    virtual void g86();
    virtual void g87();
    virtual void g88();
    virtual void g89();
    virtual void g90();
    virtual void g91();
    virtual void g92();
    virtual void g93();
    virtual void m94(u32, f32, f32, f32);
    virtual void g95();
    virtual void g96();
    virtual void g97();
    virtual void g98();
    virtual void g99();
    virtual void g100();
    virtual void g101();
    virtual void g102();
    virtual void g103();
    virtual void g104();
    virtual void g105();
    virtual void g106();
    virtual void g107();
    virtual void m108(u32, u32);
};

struct Modules {
    char pad0[4];
    VT8* p4;
    VTA* p8;
    VTA* pc;
    VT8* p10;
    VTA* p14;
    char pad18[8];
    VTA* p20;
    char pad24[0x50 - 0x24];
    VTA* p50;
    char pad54[0x5c - 0x54];
    VTA* p5c;
    char pad60[0x70 - 0x60];
    VTA* p70;
};

struct SetBits {
    u32 a : 9;
    u32 p : 2;
    u32 b : 2;
    u32 c : 2;
    u32 d : 1;
    u32 r : 16;
};

struct Blk68 {
    nw4r::math::VEC3 vA;
    nw4r::math::VEC3 vB;
    f32 f80;
    SetBits flags;
};

static inline Modules* mods(soModuleAccesser* a) {
    return *reinterpret_cast<Modules**>(reinterpret_cast<u8*>(a) + 0xD8);
}

static inline nw4r::math::VEC3* subtractPaired(register nw4r::math::VEC3* out,
                                  register const nw4r::math::VEC3* a,
                                  register const nw4r::math::VEC3* b) {
    register f32 w0, w1, w2, w3;
    asm { psq_l  w0, 0(a), 0, 0 }
    asm { psq_l  w1, 0(b), 0, 0 }
    asm { ps_sub w2, w0, w1 }
    asm { psq_l  w0, 8(a), 1, 0 }
    asm { psq_l  w1, 8(b), 1, 0 }
    asm { ps_sub w3, w0, w1 }
    asm { psq_st w2, 0(out), 0, 0 }
    asm { psq_st w3, 8(out), 1, 0 }
    return out;
}

static inline nw4r::math::VEC3 subtractVectors(
    const nw4r::math::VEC3& lhs,
    const nw4r::math::VEC3& rhs,
    f32 yScale) {
    nw4r::math::VEC3 result;
    subtractPaired(&result, &lhs, &rhs);
    if (lbl_27_rodata_242C != yScale)
        result.y /= yScale;
    return result;
}

static inline void setWind(soModuleAccesser* a, const soDamageLog* o) {
    nw4r::math::VEC2 vSecond;
    nw4r::math::VEC3 zSecond;
    nw4r::math::VEC2 vFirst;
    nw4r::math::VEC3 zFirst;

    if (mods(a)->p14->m3() == 0) {
        f32 oy = o->m_speed.m_y;
        f32 ox = o->m_speed.m_x;
        vFirst.x = ox;
        vFirst.y = oy;
        zFirst.x = lbl_27_rodata_242C;
        zFirst.y = lbl_27_rodata_242C;
        zFirst.z = lbl_27_rodata_242C;
        fn_27_89D08(4, a, 1, &vFirst, &zFirst);
    } else {
        f32 oy = o->m_speed.m_y;
        f32 ox = o->m_speed.m_x;
        vSecond.x = ox;
        vSecond.y = oy;
        f32 t30 = soValueAccesser::getConstantFloat(a, 0xCD8, 0);
        f32 t2 = soValueAccesser::getConstantFloat(a, 0xCD9, 0) *
                 (soValueAccesser::getConstantFloat(a, 0xBCF, 0) - t30);
        vSecond.y = vSecond.y + t2;
        zSecond.x = lbl_27_rodata_242C;
        zSecond.y = lbl_27_rodata_242C;
        zSecond.z = lbl_27_rodata_242C;
        fn_27_89D08(4, a, 3, &vSecond, &zSecond);
        f32 g1 = soValueAccesser::getConstantFloat(a, 0xD0F, 0);
        f32 g2 = soValueAccesser::getConstantFloat(a, 0xD10, 0);
        f32 rnd = randf();
        g2 -= g1;
        g2 *= rnd;
        a->m_enumerationStart->m_workManageModule->setFloat(g1 + g2, 0x21000005);
    }
}

extern "C" void fn_27_180448(void*, soModuleAccesser* a) {
    soDamageLog* o = a->m_enumerationStart->m_damageModule->getDamageLog();
    f32 f31 = soValueAccesser::getConstantFloat(a, 0xC26, 0);
    mods(a)->p70->m16();

    if (mods(a)->p70->m32(0) != 0xCA) {
        Blk68 blk;
        mods(a)->p8->m30(Msg40(0xA7));

        f32 f30;
        f32 f29;
        f29 = o->m_damageAdd * soValueAccesser::getConstantFloat(a, 0xD11, 0);
        VTA* p5c = mods(a)->p5c;
        f30 = soValueAccesser::getConstantFloat(a, 0xD13, 0);
        p5c->m48(0, -1, 0, 0, f29,
                 soValueAccesser::getConstantFloat(a, 0xD12, 0), f30);
        fn_27_195BB4(a, 0x20000001);
        mods(a)->p50->m5(0xC3, 0, 0, 0);
        a->m_enumerationStart->m_workManageModule->setInt(0, 0x20000000);
        a->m_enumerationStart->m_workManageModule->setFloat(lbl_27_rodata_242C, 0x21000004);
        mods(a)->p5c->m55(2, 0, 1, -1);

        nw4r::math::VEC3& vA = blk.vA;
        nw4r::math::VEC3& vB = blk.vB;
        vB.z = lbl_27_rodata_242C;
        vB.y = lbl_27_rodata_242C;
        vB.x = lbl_27_rodata_242C;
        vA.z = lbl_27_rodata_242C;
        vA.y = lbl_27_rodata_242C;
        vA.x = lbl_27_rodata_242C;
        blk.f80 = soValueAccesser::getConstantFloat(a, 0xC26, 0);
        s32 ret = mods(a)->p4->m33(0x12E);
        blk.flags.a = ret;
        blk.flags.p = 0;
        blk.flags.b = 1;
        blk.flags.c = 0;
        blk.flags.d = 1;
        mods(a)->p20->m12(0, &vA, 0);
        mods(a)->p20->m18(3, 0);
        mods(a)->p20->m15(0, 0, 0);
    }

    a->m_enumerationStart->m_workManageModule->setInt(3, 0x20000002);
    mods(a)->p10->m108(1, 0);
    s32 r28 = mods(a)->p4->m33(0x12E);
    nw4r::math::VEC3 sA = mods(a)->pc->m4();
    f32 f30b = mods(a)->pc->m22();
    nw4r::math::VEC3 out(
        subtractVectors(mods(a)->p4->m36(r28, 0), sA, f30b));
    mods(a)->p10->m94(0, out.y + f31, out.y - f31, f31);

    if (o->m_isDamageAir)
        mods(a)->p14->m6(2, 0);
    else
        mods(a)->p14->m6(0, 0);

    setWind(a, o);

    f32 damageMul = soValueAccesser::getConstantFloat(a, 0xD0C, 0);
    a->m_enumerationStart->m_damageModule->setDamageMul(damageMul);
    f32 reactionMul = soValueAccesser::getConstantFloat(a, 0xD0D, 0);
    a->m_enumerationStart->m_damageModule->setReactionMul2nd(reactionMul);
    a->m_enumerationStart->m_workManageModule->onFlag(0x22000011);
}
