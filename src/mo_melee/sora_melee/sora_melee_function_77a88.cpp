#include <types.h>
#include <mt/mt_common.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/controller/so_controller_impl.h>
class BaseItem;
#include <so/item/so_item_pick_transactor_impl.h>
#include <so/so_value_accesser.h>
#pragma force_active on

typedef nw4r::math::VEC3 VEC3;

extern "C" char lbl_27_rodata_A18[];
extern "C" char lbl_27_data_90D0[];

extern "C" s32 fn_27_8C8BC(soModuleAccesser*, u32, s32);
extern "C" u32 fn_27_7B3C4(void*, s32, u8*);
extern "C" void fn_27_7B418(void*, s32, u8);
extern "C" u32 fn_27_7B468(void*, s32, u8*);
extern "C" void fn_27_7B4BC(void*, s32, u32);
extern "C" u32 fn_27_7B50C(void*, s32, u8*);
extern "C" void fn_27_7B560(void*, s32, u32);

struct ArgData {
    s32 type;
    u32 data;
};

struct Arg {
    const ArgData* p;
    u8 null;

    Arg(const ArgData* q) : p(q), null(0) {}
    s32 type() const { return null == 1 ? -1 : p->type; }
    u32 value() const { return null == 1 ? 0 : p->data; }
};

struct List {
    void* vtable;
    void* secondary;
    u32 flags;
    char storage[96];
};

struct ArgList {
    char storage[16];
};

struct ModulePrefix {
    char storage[8];
};

#define SLOT(n) virtual void slot##n();
#define SLOTS(n) SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3) SLOT(n##4) SLOT(n##5) SLOT(n##6) SLOT(n##7) SLOT(n##8) SLOT(n##9)

class Target {
public:
    SLOT(0) SLOT(1) SLOT(2)
    virtual s32 fn_27_77A88();
    SLOT(4) SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10) SLOT(11)
    SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17)
    virtual u32 t18(s32);
};

class CmdListIface {
public:
    SLOT(0)
    virtual Target** at(s32);
};

class ArgListIface {
public:
    SLOT(0) SLOT(1)
    virtual const ArgData* at(s32);
    virtual s32 count();
    virtual s32 l4();
    SLOT(5)
    virtual void l6();
};

class AnimCmdModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11)
    virtual s32 a12(u32);
};

class ModelModule : public ModulePrefix {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOTS(2) SLOT(30) SLOT(31) SLOT(32) SLOT(33)
    SLOT(34) SLOT(35)
    virtual VEC3 m36(u32, s32);
};

class MotionModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12)
    virtual s32 fn_27_14D08(s32);
    SLOT(14) SLOT(15)
    virtual s32 m16();
    virtual s32 m17();
    SLOT(18) SLOT(19) SLOTS(2) SLOTS(3) SLOTS(4) SLOT(50) SLOT(51)
    virtual s32 fn_27_17584(u32);
    virtual s32 fn_27_175FC(u32);
    SLOT(54) SLOT(55) SLOT(56) SLOT(57) SLOT(58) SLOT(59) SLOT(60) SLOT(61)
    SLOT(62) SLOT(63)
    virtual s32 fn_27_17D88(u32);
    virtual s32 fn_27_17E00(u32);
    SLOT(66) SLOT(67) SLOT(68) SLOT(69) SLOTS(7) SLOTS(8) SLOT(90)
    virtual s32* fn_27_1CADC();
};

class PostureModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3)
    virtual VEC3 p4();
    SLOT(5) SLOT(6) SLOT(7) SLOT(8)
    virtual f32 p9();
};

class SituationModule {
public:
    SLOT(0) SLOT(1) SLOT(2)
    virtual s32 s3();
    SLOT(4)
    virtual s32 s5();
};

class GroundModule : public ModulePrefix {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOTS(2) SLOT(30) SLOT(31) SLOT(32) SLOT(33)
    virtual s32 g34(s32);
    SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39) SLOTS(4) SLOT(50)
    virtual s32 g51(s32, f32);
    SLOT(52)
    virtual s32 g53(s32);
    virtual s32 g54(s32);
    virtual s32 g55(u32, u32);
    SLOT(56) SLOT(57) SLOT(58) SLOT(59) SLOT(60) SLOT(61) SLOT(62) SLOT(63)
    SLOT(64) SLOT(65) SLOT(66) SLOT(67) SLOT(68)
    virtual s32 g69(s32);
    SLOTS(7) SLOTS(8) SLOT(90)
    virtual s32 g91(s32, s32);
    SLOT(92) SLOT(93) SLOT(94) SLOT(95) SLOT(96) SLOT(97) SLOT(98) SLOT(99)
    SLOT(100) SLOT(101) SLOT(102) SLOT(103) SLOT(104) SLOT(105) SLOT(106) SLOT(107)
    SLOT(108)
    virtual s32 g109(s32);
    SLOT(110) SLOT(111) SLOT(112) SLOT(113) SLOT(114)
    virtual s32 g115(s32);
    SLOT(116) SLOT(117) SLOT(118) SLOT(119) SLOT(120)
    virtual s32 g122(VEC3*, VEC3*, s32);
    SLOT(123) SLOT(124)
    virtual f32 g126(VEC3*, f32, s32);
    SLOT(125) SLOT(126)
    SLOT(127) SLOT(128) SLOT(129) SLOT(130) SLOT(131) SLOT(132) SLOT(133)
    virtual s32 g134();
    virtual s32 g135(s32, s32, f32, s32);
    SLOT(136) SLOT(137) SLOT(138)
    virtual s32 g139(s32, f32);
    virtual s32 g140(s32, s32, f32, s32);
    SLOT(141) SLOT(142) SLOT(143) SLOT(144) SLOT(145)
    virtual s32 g146(s32);
    virtual s32 g147(s32);
    virtual s32 g148(s32);
};

class CollisionAttackModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) SLOTS(5)
    virtual s32 c60();
    virtual s32 c61();
};

class LinkModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8)
    virtual s32 k9(u32);
    SLOTS(1) SLOTS(2) SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35)
    virtual VEC3 k36(s32, s32, s32);
    SLOT(37) SLOT(38) SLOT(39) SLOTS(4) SLOTS(5) SLOTS(6) SLOTS(7) SLOT(80)
    SLOT(81) SLOT(82) SLOT(83) SLOT(84) SLOT(85) SLOT(86) SLOT(87)
    virtual s32 k88();
};

class TerritoryModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6)
    virtual s32 y7(u32);
    SLOT(8) SLOT(9) SLOT(10) SLOT(11)
    virtual s32 y12();
};

class TargetSearchModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5)
    virtual s32 h6(s32, s32);
    virtual s32 h7(s32, s32);
};

class StopModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8)
    virtual s32 p9();
};

class GenerateArticleModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16) SLOT(17)
    virtual s32 q18(u32);
    SLOT(19)
    virtual s32 q20(u32);
    SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25)
    virtual s32 q27(List*, u32, s32);
};

class AreaInner : public ModulePrefix {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9)
    virtual s32 r11();
};

class AreaModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOT(20) SLOT(21) SLOT(22)
    virtual s32 z23(u32);
    SLOT(24) SLOT(25)
    virtual s32 z27(s32);
    SLOT(27)
    virtual AreaInner* z28();
};

class StatusModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOT(20) SLOT(21) SLOT(22) SLOT(23)
    virtual s32 u24(u32);
    SLOT(25) SLOT(26)
    virtual s32* u28();
};

class ItemManageModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12)
    virtual s32 i13();
    virtual u32 isHaveItem(u32);
    SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20)
    virtual void getHaveItemInfo(soItemInfo*, u32);
    virtual s32 getPickableItemSize();
    SLOT(23) SLOT(24)
    virtual void getPickableItemInfo(soItemInfo*);
};

class TurnModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    virtual s32 w5();
    virtual s32 w6();
};

class ControllerModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOT(20) SLOT(21)
    virtual s32 n22();
    SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30)
    SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37)
    virtual u32 n38();
    SLOT(39) SLOT(40)
    virtual u32 n41();
    virtual u32 n42();
    SLOT(43) SLOT(44) SLOT(45) SLOT(46) SLOT(47) SLOT(48) SLOT(49) SLOT(50)
    virtual f32 n51(s32);
};

class CameraModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOTS(1) SLOTS(2) SLOTS(3) SLOT(40) SLOT(41)
    virtual s32 b42();
    virtual s32 b43(s32);
    virtual s32 b44(s32);
};

class CaptureModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4)
    virtual s32 e5();
};

class CatchModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5)
    virtual s32 f6();
};

class ReflectModule : public ModulePrefix {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12)
    virtual s32 v14();
};

class WorkManageModule {
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
    SLOT(16)
    virtual s32 r17(u32);
};

#undef SLOTS
#undef SLOT

extern "C" Arg fn_27_778CC(Target*, u32);
extern "C" void fn_27_7790C(ArgList*, Target*);

#define FL(i) FL_##i
#define FL_77 1.5f
#define FL_78 0.0f
#define FL_80 1.0f
#define FL_81 (-1.0f)
#define FL_82 1.1754943508222875e-38f
#define M(f) (reinterpret_cast<f##_Type*>(acc->m_enumerationStart->f))

typedef AnimCmdModule m_animCmdModule_Type;
typedef AreaModule m_areaModule_Type;
typedef CameraModule m_cameraModule_Type;
typedef CaptureModule m_captureModule_Type;
typedef CatchModule m_catchModule_Type;
typedef CollisionAttackModule m_collisionAttackModule_Type;
typedef ControllerModule m_controllerModule_Type;
typedef GenerateArticleModule m_generateArticleManageModule_Type;
typedef GroundModule m_groundModule_Type;
typedef ItemManageModule m_itemManageModule_Type;
typedef LinkModule m_linkModule_Type;
typedef ModelModule m_modelModule_Type;
typedef MotionModule m_motionModule_Type;
typedef PostureModule m_postureModule_Type;
typedef ReflectModule m_reflectModule_Type;
typedef SituationModule m_situationModule_Type;
typedef StatusModule m_statusModule_Type;
typedef StopModule m_stopModule_Type;
typedef TargetSearchModule m_targetSearchModule_Type;
typedef TerritoryModule m_territoryModule_Type;
typedef TurnModule m_turnModule_Type;
typedef WorkManageModule m_workManageModule_Type;

static inline Arg argAt(ArgList* l, s32 i) {
    Arg a(((ArgListIface*)l)->at(i));
    return a;
}

static inline f32 toFloat(const Arg& a, const f32* fl) {
    return a.null == 1 ? 0.0f : (f32)(s32)a.p->data / 60000.0f;
}

static inline void subtractPosition(register VEC3* out, register const VEC3* a,
                                    register const VEC3* b) {
    register f32 x, y, xy;
    asm { psq_l x, VEC3.x(a), 0, 0 }
    asm { psq_l y, VEC3.x(b), 0, 0 }
    asm { ps_sub xy, x, y }
    asm { psq_l x, VEC3.z(a), 1, 0 }
    asm { psq_l y, VEC3.z(b), 1, 0 }
    asm { ps_sub x, x, y }
    asm { psq_st xy, VEC3.x(out), 0, 0 }
    asm { psq_st x, VEC3.z(out), 1, 0 }
}

static inline VEC3 subtractPosition(const VEC3& a, const VEC3& b) {
    VEC3 out;
    subtractPosition(&out, &a, &b);
    return out;
}

static inline u32 buttonMask(s32 index) {
    return soController::getButtonMask((soController::PadButton)index);
}

extern "C" s32 fn_27_77A88(void* self, s32 type, Target* target,
                           soModuleAccesser* acc, u32* flags, void* pad) {
    static const u32 sMaskTable[77] = {
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        1, 1, 1, 1, 1, 1,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0
    };
    const f32* fl = 0;
    if (type > -1 && type < 0x4d) {
        u32 mask = sMaskTable[type];
        *flags |= mask;
    }

    switch (type) {
    case 1:
        return M(m_motionModule)->m16();
    case 2:
        return M(m_motionModule)->m17();
    case 3:
        return M(m_situationModule)->s3() == 0;
    case 4:
        return M(m_situationModule)->s3() == 2;
    case 5:
        return M(m_situationModule)->s3() == 1;
    case 6:
        if (M(m_situationModule)->s3() == 0) {
            return M(m_groundModule)->g109(0);
        }
        return 0;
    case 57:
        return M(m_groundModule)->g34(0);
    case 58:
        return M(m_groundModule)->g51(0, FL(77));
    case 59:
        return M(m_groundModule)->g53(0) != 0 || M(m_groundModule)->g54(0) != 0;
    case 62:
        return M(m_groundModule)->g115(0);
    case 0: {
        const Arg& a = fn_27_778CC(target, 0);
        if (a.type() != 0) {
            return 1;
        }
        return M(m_animCmdModule)->a12(a.value());
    }
    case 7: {
        const Arg& a = fn_27_778CC(target, 0);
        f32 f30;
        if (a.type() == 5) {
            u32 id = a.value();
            f30 = soValueAccesser::getValueFloat(acc, id, 0);
            if (fn_27_8C8BC(acc, id, 0) != 0) {
                *flags |= 1;
            }
        } else {
            f30 = toFloat(a, fl);
        }
        Arg b = fn_27_778CC(target, 1);
        u32 op = b.value();
        const Arg& c = fn_27_778CC(target, 2);
        f32 f31;
        if (c.type() == 1) {
            f31 = toFloat(c, fl);
        } else {
            u32 id = c.value();
            f31 = soValueAccesser::getValueFloat(acc, id, 0);
            if (fn_27_8C8BC(acc, id, 0) != 0) {
                *flags |= 1;
            }
        }

        switch (op) {
        case 0: return f30 < f31;
        case 1: return f30 <= f31;
        case 2: return f30 == f31;
        case 3: return f30 != f31;
        case 4: return f30 >= f31;
        case 5: return f30 > f31;
        }
        break;
    }
    case 74: {
        s32 v2, v0;
        u32 op;
        v0 = 0;
        const Arg& a0 = fn_27_778CC(target, 0);
        if (a0.type() == 0) {
            v0 = a0.value();
        } else if (a0.type() == 5) {
            v0 = soValueAccesser::getValueInt(acc, a0.value(), 0);
            if (fn_27_8C8BC(acc, a0.value(), 0) != 0) {
                *flags |= 1;
            }
        }
        Arg a1 = fn_27_778CC(target, 1);
        op = a1.value();
        v2 = 0;
        const Arg& a2 = fn_27_778CC(target, 2);
        if (a2.type() == 0) {
            v2 = a2.value();
        } else if (a2.type() == 5) {
            v2 = soValueAccesser::getValueInt(acc, a2.value(), 0);
            if (fn_27_8C8BC(acc, a2.value(), 0) != 0) {
                *flags |= 1;
            }
        }
        switch (op) {
        case 0: return v2 > v0;
        case 1: return v2 >= v0;
        case 2: return v0 == v2;
        case 3: return v0 != v2;
        case 4: return v2 <= v0;
        case 5: return v2 < v0;
        }
        break;
    }
    case 8: {
        const Arg& a = fn_27_778CC(target, 0);
        s32 r = 0;
        if (a.type() != 0) {
            r = M(m_workManageModule)->r17(a.value());
        }
        return r;
    }
    case 9:
        return FL(80) == M(m_postureModule)->p9();
    case 10:
        return FL(81) == M(m_postureModule)->p9();
    case 11:
    case 61: {
        s32 mask;
        if (type == 11) {
            mask = M(m_collisionAttackModule)->c60();
        } else {
            mask = M(m_collisionAttackModule)->c61();
        }
        if (mask != 0) {
            ArgList list;
            fn_27_7790C(&list, target);
            u32 bits;
            if (((ArgListIface*)&list)->count() == 0) {
                bits = 0x7f;
            } else if (((ArgListIface*)&list)->count() == 1) {
                bits = argAt(&list, 0).value();
            } else {
                return 0;
            }
            return (mask & bits) != 0;
        }
        return 0;
    }
    case 12: {
        s32 n;
        u32 a, b;
        a = 0xff;
        b = 0;
        n = target->fn_27_77A88() - 1;
        if (n > 0) {
            a = fn_27_778CC(target, 0).value();
            if (n > 1) {
                b = fn_27_778CC(target, 1).value();
            }
        }
        return M(m_groundModule)->g55(a, b);
    }
    case 13: {
        const Arg& a = fn_27_778CC(target, 0);
        if (a.type() != 0) {
            return 0;
        }
        return M(m_linkModule)->k9(a.value());
    }
    case 14: {
        target->fn_27_77A88();
        const Arg& a0 = fn_27_778CC(target, 0);
        const Arg& a1 = fn_27_778CC(target, 1);
        const Arg& a2 = fn_27_778CC(target, 2);
        s32 v0 = a0.value();
        s32 v1 = a1.value();
        LinkModule* link = M(m_linkModule);
        s32 iv = soValueAccesser::getValueInt(acc, v1, 0);
        VEC3 p1 = link->k36(v0, iv, 0);
        const VEC3& d = subtractPosition(p1, M(m_postureModule)->p4());
        u32 maxValueId = a2.value();
        f32 sq = d.z * d.z + (d.x * d.x + d.y * d.y);
        f32 len;
        if ((f32)(double)nw4r::math::FAbs(sq) <= FL(82)) {
            len = FL(78);
        } else {
            len = sq * rsqrtf(sq);
        }
        if (len <= soValueAccesser::getValueFloat(acc, maxValueId, 0)) {
            return 1;
        }
        return 0;
    }
    case 15:
        return 1;
    case 16: {
        TerritoryModule* territory = M(m_territoryModule);
        Arg a = fn_27_778CC(target, 0);
        return territory->y7(a.value());
    }
    case 17:
        return M(m_territoryModule)->y12();
    case 18: {
        Arg a = fn_27_778CC(target, 0);
        Arg b = fn_27_778CC(target, 1);
        s32 v0 = a.value();
        s32 v1;
        if (b.type() == 5) {
            v1 = (s32)soValueAccesser::getValueFloat(acc, b.value(), 0);
        } else {
            v1 = b.value();
        }
        return M(m_targetSearchModule)->h6(v0, v1);
    }
    case 19: {
        Arg a = fn_27_778CC(target, 0);
        Arg b = fn_27_778CC(target, 1);
        s32 v0 = a.value();
        s32 v1;
        if (b.type() == 5) {
            v1 = (s32)soValueAccesser::getValueFloat(acc, b.value(), 0);
        } else {
            v1 = b.value();
        }
        return M(m_targetSearchModule)->h7(v0, v1);
    }
    case 20:
        target->fn_27_77A88();
        return M(m_stopModule)->p9();
    case 21: {
        Arg a = fn_27_778CC(target, 0);
        if (a.type() != 0) {
            return 0;
        }
        return M(m_generateArticleManageModule)->q18(a.value());
    }
    case 22: {
        if (target->fn_27_77A88() - 1 == 0) {
            return M(m_groundModule)->g91(2, 0) == 1;
        }
        Arg a = fn_27_778CC(target, 0);
        return M(m_groundModule)->g91(a.value(), 0) == 1;
    }
    case 23: {
        s32 n = target->fn_27_77A88() - 1;
        VEC3 pos = M(m_postureModule)->p4();
        GroundModule* ground = M(m_groundModule);
        Arg a = fn_27_778CC(target, 0);
        f32 f;
        if (a.type() == 5) {
            f = soValueAccesser::getValueFloat(acc, fn_27_778CC(target, 0).value(), 0);
        } else {
            f = toFloat(fn_27_778CC(target, 0), fl);
        }
        s32 flag = 1;
        if (n >= 2) {
            Arg b = fn_27_778CC(target, 1);
            if (b.type() == 5) {
                flag = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 1).value(), 0) != 0;
            } else {
                Arg flagArg = fn_27_778CC(target, 1);
                flag = flagArg.null == 1 ? 0 : (flagArg.p->data != 0);
            }
        }
        return !(ground->g126(&pos, f, flag) < FL(78));
    }
    case 24: {
        Arg a = fn_27_778CC(target, 0);
        if (a.type() != 0) {
            return 0;
        }
        s32 arg = 0;
        s32 n = target->fn_27_77A88() - 1;
        if (n == 2) {
            Arg b = fn_27_778CC(target, 1);
            arg = b.value();
        }
        List list;
        list.vtable = lbl_27_data_90D0;
        list.secondary = lbl_27_data_90D0 + 0x48;
        list.flags &= 0x1fff;
        M(m_generateArticleManageModule)->q27(&list, a.value(), arg);
        for (s32 i = 0; i < (s32)((list.flags << 12) & 0xfe000000) >> 26; i++) {
            Target* t = *((CmdListIface*)&list)->at(i);
            if (t->t18(0) == 1) {
                return 1;
            }
        }
        return 0;
    }
    case 25: {
        ArgList list;
        fn_27_7790C(&list, target);
        VEC3 pos = M(m_modelModule)->m36(argAt(&list, 0).value(), 1);
        ((ArgListIface*)&list)->l6();
        f32 fx = toFloat(argAt(&list, 0), fl);
        f32 fy = toFloat(argAt(&list, 1), fl);
        f32 fz = toFloat(argAt(&list, 2), fl);
        VEC3 rot;
        rot.x = fx;
        rot.y = fy;
        rot.z = fz;
        ((ArgListIface*)&list)->l6();
        ((ArgListIface*)&list)->l6();
        ((ArgListIface*)&list)->l6();
        if (M(m_postureModule)->p9() < FL(78)) {
            rot.x = -rot.x;
        }
        s32 flag = 1;
        if (((ArgListIface*)&list)->l4() == 0) {
            Arg flagArg = argAt(&list, 0);
            flag = flagArg.null == 1 ? 0 : (flagArg.p->data != 0);
        }
        return M(m_groundModule)->g122(&pos, &rot, flag);
    }
    case 26: {
        Arg a = fn_27_778CC(target, 0);
        s32 n;
        if (a.type() == 5) {
            n = (s32)soValueAccesser::getValueFloat(acc, a.value(), 0);
        } else {
            n = a.value();
        }
        return M(m_areaModule)->z27(n) != 0;
    }
    case 27:
        return M(m_situationModule)->s5();
    case 28: {
        Arg a = fn_27_778CC(target, 0);
        return M(m_generateArticleManageModule)->q20(a.value());
    }
    case 29: {
        s32 n = 0;
        if (target->fn_27_77A88() - 1 >= 2) {
            Arg a = fn_27_778CC(target, 1);
            n = a.value();
        }
        s32* p = M(m_statusModule)->u28();
        s32 value = fn_27_778CC(target, 0).value();
        s32 r = 0;
        if (value == p[1] && n == p[0]) {
            r = 1;
        }
        return r;
    }
    case 54: {
        s32 n = 0;
        if (target->fn_27_77A88() - 1 >= 2) {
            Arg a = fn_27_778CC(target, 1);
            n = a.value();
        }
        s32* p = M(m_motionModule)->fn_27_1CADC();
        s32 value = fn_27_778CC(target, 0).value();
        s32 r = 0;
        if (value == p[1] && n == p[0]) {
            r = 1;
        }
        return r;
    }
    case 30: {
        Arg a = fn_27_778CC(target, 0);
        return M(m_statusModule)->u24(a.value());
    }
    case 31: {
        s32 n = 0;
        if (target->fn_27_77A88() - 1 > 0) {
            Arg a = fn_27_778CC(target, 1);
            n = a.value();
        } else if (pad != 0) {
            u8 b = 0;
            if (fn_27_7B3C4(pad, 0, &b) == 1) {
                return b;
            }
            b = (u8)M(m_itemManageModule)->isHaveItem(0);
            fn_27_7B418(pad, 0, b);
            return b;
        }
        return M(m_itemManageModule)->isHaveItem(n) == 1;
    }
    case 32: {
        s32 n = 0;
        if (target->fn_27_77A88() - 1 > 1) {
            Arg a = fn_27_778CC(target, 1);
            n = a.value();
        }
        soItemInfo itemState;
        if (M(m_itemManageModule)->isHaveItem(n) == 1) {
            M(m_itemManageModule)->getHaveItemInfo(&itemState, 0);
            Arg b = fn_27_778CC(target, 0);
            return (itemState.m_trait.m_mask & b.value()) != 0;
        }
        return 0;
    }
    case 33:
        return M(m_itemManageModule)->getPickableItemSize() == 0;
    case 34:
        return M(m_itemManageModule)->getPickableItemSize() == 1;
    case 35: {
        soItemInfo equippedState;
        if (M(m_itemManageModule)->getPickableItemSize() != 2) {
            M(m_itemManageModule)->getPickableItemInfo(&equippedState);
            Arg a = fn_27_778CC(target, 0);
            return (equippedState.m_trait.m_mask & a.value()) != 0;
        }
        return 0;
    }
    case 71:
        return M(m_itemManageModule)->i13();
    case 36:
        return M(m_turnModule)->w5();
    case 76:
        return M(m_turnModule)->w6();
    case 37: {
        Arg a = fn_27_778CC(target, 0);
        return M(m_motionModule)->fn_27_17584(a.value());
    }
    case 38: {
        Arg a = fn_27_778CC(target, 0);
        return M(m_motionModule)->fn_27_175FC(a.value());
    }
    case 39: {
        Arg a = fn_27_778CC(target, 0);
        return M(m_motionModule)->fn_27_17D88(a.value());
    }
    case 40: {
        Arg a = fn_27_778CC(target, 0);
        return M(m_motionModule)->fn_27_17E00(a.value());
    }
    case 41:
        return 0;
    case 42:
        return M(m_areaModule)->z28()->r11();
    case 72: {
        const Arg& a = fn_27_778CC(target, 0);
        return M(m_areaModule)->z23(a.value());
    }
    case 43: {
        const Arg& a = fn_27_778CC(target, 0);
        s32 n;
        if (a.type() == 5) {
            n = soValueAccesser::getValueInt(acc, a.value(), 0);
        } else if (a.type() == 0) {
            n = a.value();
        } else {
            return 0;
        }
        return randi((long)n) == 0;
    }
    case 44: {
        const Arg& a = fn_27_778CC(target, 0);
        s32 n;
        if (a.type() == 5) {
            n = soValueAccesser::getValueInt(acc, a.value(), 0);
        } else if (a.type() == 0) {
            n = a.value();
        } else {
            return 0;
        }
        return M(m_motionModule)->fn_27_14D08(n);
    }
    case 45: {
        const Arg& a = fn_27_778CC(target, 0);
        f32 f;
        if (a.type() == 5) {
            f = soValueAccesser::getValueFloat(acc, a.value(), 0);
        } else if (a.type() == 1) {
            f = toFloat(a, fl);
        } else {
            return 0;
        }
        return randf() < f;
    }
    case 46: {
        s32 n = 0;
        if (target->fn_27_77A88() - 1 > 0) {
            const Arg& a = fn_27_778CC(target, 0);
            n = a.value();
        }
        return M(m_controllerModule)->n51(n) <= FL(78);
    }
    case 47: {
        s32 n = target->fn_27_77A88() - 1;
        u32 b = 0;
        if (n == 1) {
            Arg a = fn_27_778CC(target, 0);
            b = a.null == 1 ? 0 : (a.p->data != 0);
        }
        if (b == 1) {
            return M(m_cameraModule)->b44(1);
        }
        return M(m_cameraModule)->b43(1);
    }
    case 48: {
        ControllerModule* controller;
        Arg a = fn_27_778CC(target, 0);
        s32 idx = a.value();
        u8 byte = 0;
        if (pad != 0 && fn_27_7B50C(pad, idx, &byte) == 1) {
            return byte;
        }
        controller = M(m_controllerModule);
        u32 mask = buttonMask(idx);
        u32 cur = controller->n38();
        byte = (cur & mask) != 0;
        if (pad != 0) {
            fn_27_7B560(pad, idx, byte);
        }
        return byte;
    }
    case 49: {
        const Arg& a = fn_27_778CC(target, 0);
        if (a.type() != 0) {
            return 1;
        }
        s32 idx = a.value();
        ControllerModule* controller = M(m_controllerModule);
        u32 mask = buttonMask(idx);
        u32 cur = controller->n42();
        return (cur & mask) != 0;
    }
    case 50: {
        ControllerModule* controller;
        Arg a = fn_27_778CC(target, 0);
        s32 idx = a.value();
        u8 byte = 0;
        if (pad != 0 && fn_27_7B468(pad, idx, &byte) == 1) {
            return byte;
        }
        controller = M(m_controllerModule);
        u32 mask = buttonMask(idx);
        u32 cur = controller->n41();
        byte = (cur & mask) != 0;
        if (pad != 0) {
            fn_27_7B4BC(pad, idx, byte);
        }
        return byte;
    }
    case 51: {
        const Arg& a = fn_27_778CC(target, 0);
        s32 idx = a.value();
        ControllerModule* controller = M(m_controllerModule);
        u32 mask = buttonMask(idx);
        u32 cur = controller->n41();
        return (cur & mask) == 0;
    }
    case 52:
        return M(m_controllerModule)->n22();
    case 53:
        return M(m_controllerModule)->n22() == 0;
    case 55:
        return M(m_captureModule)->e5();
    case 60:
        target->fn_27_77A88();
        return M(m_catchModule)->f6();
    case 56:
        target->fn_27_77A88();
        return M(m_linkModule)->k88();
    case 63:
        target->fn_27_77A88();
        return M(m_groundModule)->g134();
    case 64: {
        s32 n = target->fn_27_77A88() - 1;
        Arg a = fn_27_778CC(target, 0);
        f32 f;
        if (a.type() == 5) {
            f = soValueAccesser::getValueFloat(acc, fn_27_778CC(target, 0).value(), 0);
        } else {
            f = toFloat(fn_27_778CC(target, 0), fl);
        }
        Arg b = fn_27_778CC(target, 1);
        s32 flag;
        if (b.type() == 5) {
            flag = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 1).value(), 0) != 0;
        } else {
            Arg flagArg = fn_27_778CC(target, 1);
            flag = flagArg.null == 1 ? 0 : (flagArg.p->data != 0);
        }
        s32 n2 = 0;
        if (n >= 3) {
            Arg c = fn_27_778CC(target, 2);
            if (c.type() == 5) {
                n2 = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 2).value(), 0);
            } else {
                n2 = fn_27_778CC(target, 2).value();
            }
        }
        s32 n3 = 0;
        if (n >= 4) {
            Arg d = fn_27_778CC(target, 3);
            if (d.type() == 5) {
                n3 = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 3).value(), 0);
            } else {
                n3 = fn_27_778CC(target, 3).value();
            }
        }
        return M(m_groundModule)->g135(flag, n2, f, n3);
    }
    case 65: {
        s32 n = target->fn_27_77A88() - 1;
        Arg a = fn_27_778CC(target, 0);
        f32 f;
        if (a.type() == 5) {
            f = soValueAccesser::getValueFloat(acc, fn_27_778CC(target, 0).value(), 0);
        } else {
            f = toFloat(fn_27_778CC(target, 0), fl);
        }
        if (n >= 2) {
            Arg b = fn_27_778CC(target, 1);
            if (b.type() == 5) {
                soValueAccesser::getValueInt(acc, fn_27_778CC(target, 1).value(), 0);
            } else {
                fn_27_778CC(target, 1);
            }
        }
        return M(m_groundModule)->g139(0, f);
    }
    case 66: {
        s32 n = target->fn_27_77A88() - 1;
        Arg a = fn_27_778CC(target, 0);
        f32 f;
        if (a.type() == 5) {
            f = soValueAccesser::getValueFloat(acc, fn_27_778CC(target, 0).value(), 0);
        } else {
            f = toFloat(fn_27_778CC(target, 0), fl);
        }
        Arg b = fn_27_778CC(target, 1);
        s32 flag;
        if (b.type() == 5) {
            flag = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 1).value(), 0) != 0;
        } else {
            Arg flagArg = fn_27_778CC(target, 1);
            flag = flagArg.null == 1 ? 0 : (flagArg.p->data != 0);
        }
        s32 n2 = 0;
        if (n >= 3) {
            Arg c = fn_27_778CC(target, 2);
            if (c.type() == 5) {
                n2 = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 2).value(), 0);
            } else {
                n2 = fn_27_778CC(target, 2).value();
            }
        }
        s32 n3 = 0;
        if (n >= 4) {
            Arg d = fn_27_778CC(target, 3);
            if (d.type() == 5) {
                n3 = soValueAccesser::getValueInt(acc, fn_27_778CC(target, 3).value(), 0);
            } else {
                n3 = fn_27_778CC(target, 3).value();
            }
        }
        return M(m_groundModule)->g140(flag, n2, f, n3);
    }
    case 67: {
        s32 n = target->fn_27_77A88() - 1;
        s32 value = 0;
        if (n >= 1) {
            value = fn_27_778CC(target, 0).type() == 5
                ? soValueAccesser::getValueInt(acc, fn_27_778CC(target, 0).value(), 0)
                : fn_27_778CC(target, 0).value();
        }
        return M(m_groundModule)->g69(value);
    }
    case 68: {
        s32 n = target->fn_27_77A88() - 1;
        s32 value = 0;
        if (n >= 1) {
            value = fn_27_778CC(target, 0).type() == 5
                ? soValueAccesser::getValueInt(acc, fn_27_778CC(target, 0).value(), 0)
                : fn_27_778CC(target, 0).value();
        }
        return M(m_groundModule)->g146(value);
    }
    case 69: {
        s32 n = target->fn_27_77A88() - 1;
        s32 value = 0;
        if (n >= 1) {
            value = fn_27_778CC(target, 0).type() == 5
                ? soValueAccesser::getValueInt(acc, fn_27_778CC(target, 0).value(), 0)
                : fn_27_778CC(target, 0).value();
        }
        return M(m_groundModule)->g147(value);
    }
    case 70: {
        s32 n = target->fn_27_77A88() - 1;
        s32 value = 0;
        if (n >= 1) {
            value = fn_27_778CC(target, 0).type() == 5
                ? soValueAccesser::getValueInt(acc, fn_27_778CC(target, 0).value(), 0)
                : fn_27_778CC(target, 0).value();
        }
        return M(m_groundModule)->g148(value);
    }
    case 73:
        target->fn_27_77A88();
        return M(m_cameraModule)->b42();
    case 75:
        target->fn_27_77A88();
        return M(m_reflectModule)->v14();
    }
    return 1;
}
