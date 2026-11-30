#include <types.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#pragma force_active on

// This version is not an exact match: the checker reported 99.1%.

typedef s8 S8;
typedef u8 U8;
typedef u16 U16;
typedef u32 U32;
typedef s32 S32;
typedef f32 F32;

extern const F32 lbl_27_rodata_3C0[];

struct ArgData {
    S32 type;
    S32 data;
};

struct Arg {
    const ArgData* p;
    U8 null;

    Arg() : p(0), null(0) {}
    Arg(const ArgData* q) : p(q), null(0) {}

    S32 type() const { return null == 1 ? -1 : p->type; }
    U32 value() const { return null == 1 ? 0 : p->data; }
    bool boolean() const { return null == 1 ? false : p->data != 0; }
};

class List {
public:
    virtual void v0();
    virtual void v1();
    virtual const ArgData* at(int) const;

    void* b;
    int c;
    int d;

    Arg get(int i) const {
        Arg a(at(i));
        return a;
    }
};

extern "C" char lbl_27_data_1F88[];

struct Args {
    void* vt;
    void* a;
    int b;
    int c;
    void* arg;
    bool error;

    Args(const List& r, void* v) {
        a = r.b;
        vt = lbl_27_data_1F88;
        b = r.c;
        c = r.d;
        if (!b) c = 0;
        arg = v;
        error = false;
    }
};

typedef Vec2f V2;

class Cmd {
public:
    virtual void s0();
    virtual S8 getGroup();
    virtual S8 getType();
    virtual S32 getArgNum();
    virtual void s4();
    virtual List args();
    virtual bool getArg(Arg*, S32);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13(int, F32);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20(int, int);
};

typedef Object_vptr_0 Mod;

struct Mods {
    char pad[0x64];
    Mod* m;
};

struct Acc {
    char pad[0xd8];
    Mods* mods;
};

extern "C" F32 fn_27_736B8(Args*, int);

#define VALUE_FLOAT(acc, id, opt) \
    soValueAccesser::getValueFloat(reinterpret_cast<soModuleAccesser*>(acc), id, opt)
#define VALUE_INT(acc, id, opt) \
    soValueAccesser::getValueInt(reinterpret_cast<soModuleAccesser*>(acc), id, opt)

struct SelfBase {
    char padb[8];
};

class Self : public SelfBase {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int);
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(U8, int);
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23(U16, int);
    virtual void s24(bool, int);
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30(U8, int);
    virtual void s31();
    virtual void s32(int, int);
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
    virtual void s48();
    virtual void s49(bool, int);
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68(int, int);
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
    virtual void s93(int);
    virtual void s94(int, F32, F32, F32);
    virtual void s95(int);
    virtual void s96(int);
    virtual void s97(int);
    virtual void s98();
    virtual void s99();
    virtual void s100();
    virtual void s101();
    virtual void s102();
    virtual void s103();
    virtual void s104();
    virtual void s105(U16, bool, int);
    virtual void s106();
    virtual void s107();
    virtual void s108();
    virtual void s109();
    virtual void s110();
    virtual void s111();
    virtual int s112(int);
    virtual void s113();
    virtual void s114(int, int);
    virtual void s115();
    virtual void s116(int);
    virtual void s117();
    virtual void s118();
    virtual void s119();
    virtual void s120();
    virtual void s121();
    virtual void s122();
    virtual void s123();
    virtual void s124();
    virtual void s125();
    virtual void s126();
    virtual void s127(bool);
    virtual void s128();
    virtual void s129();
    virtual void s130();
    virtual void s131();
    virtual void s132();
    virtual void s133();
    virtual void s134();
    virtual void s135();
    virtual int s136(F32, F32, bool, F32, int, int, bool);
    virtual V2 s137(F32, int);
    virtual V2 s138(F32, int);
    virtual void s139();
    virtual void s140();
    virtual int s141(F32, F32, bool, int, int);
    virtual void s142(int);
    virtual void s143();
    virtual F32 s144(int);
    virtual V2 s145(int);
    virtual void s146();
    virtual void s147();
    virtual void s148();
    virtual void s149();
    virtual void s150(int);
    virtual void s151();
    virtual void s152();
    virtual void s153();
    virtual void s154();
    virtual void s155();
    virtual void s156();
    virtual void s157();
    virtual void s158();
    virtual void s159();
    virtual void s160();
    virtual void s161();
    virtual void s162();
    virtual void s163();
    virtual void s164();
    virtual void s165();
    virtual void s166();
    virtual void s167();
    virtual int valid(S8);

    char pad[0x44];
    U8 f0 : 1;
    U8 f1 : 1;
    U8 f2 : 1;
    U8 flag : 1;
    U8 f4 : 4;
    char pad2[3];
    Acc* acc;
};

#define FVAL(a) ((a).null == 1 ? 0.0f : (F32)(S32)(a).p->data / 60000.0f)

#define LIST_INT_ANY(var, k2) \
    if (list.get(k2).type() == 0) { \
        var = list.get(k2).value(); \
    } else if (list.get(k2).type() == 5) { \
        var = VALUE_INT(acc, list.get(k2).value(), 0); \
    } else { \
        return 1; \
    }

#define LIST_FLOAT(var, k2) \
    if (list.get(k2).type() == 1) { \
        Arg tt = list.get(k2); \
        var = FVAL(tt); \
    } else if (list.get(k2).type() == 5) { \
        var = VALUE_FLOAT(acc, list.get(k2).value(), 0); \
    } else { \
        return 1; \
    }

#define LIST_BOOL(var, k2) \
    if (list.get(k2).type() == 5) { \
        var = VALUE_INT(acc, list.get(k2).value(), 0) != 0; \
    } else { \
        var = list.get(k2).boolean(); \
    }

#define LIST_MUST5(var, k2) \
    if (list.get(k2).type() != 5) { \
        return 1; \
    } \
    var = list.get(k2).value();

#define OPT_ARG(var, n, idx) \
    var = 0; \
    if (cmd->getArgNum() > n) { \
        Arg t; \
        if (!cmd->getArg(&t, idx)) return 1; \
        var = t.value(); \
    }

#pragma pool_data on
#pragma pool_fp_consts on
extern "C" S32 fn_27_2AE38(Self* self, Cmd* cmd, Acc* acc) {
    const F32 (&k)[32] = *reinterpret_cast<const F32 (*)[32]>(lbl_27_rodata_3C0);
    F32 one = 1.0f, zero = 0.0f, radians = 0.01745329238474369f, minusOne = -1.0f;
    F32 tolerance = 0.00001f;
    f64 type3AndPadding = 6.3659873728958169e-304 * 1.0e-10;
    f64 type1AndType2 = 2.1219957919534036e-304 * 1.0e-10;
    F32 minNormal = 1.1754943508222875e-38f, half = 0.5f, scale = 60000.0f;
    f64 bias = 4503601774854144.0;

    if (!self->valid(cmd->getGroup())) return 0;
    if (cmd->getType() <= -1 || cmd->getType() >= 0x1c) return 0;

    switch (cmd->getType()) {
    case 0: {
        Arg a;
        if (!cmd->getArg(&a, 0)) return 1;
        U8 v;
        if (a.type() == 0) {
            v = a.value();
        } else if (a.type() == 5) {
            v = VALUE_INT(acc, a.value(), 0);
        } else {
            return 1;
        }
        U32 s;
        OPT_ARG(s, 1, 1);
        self->s19(v, s);
        return 1;
    }
    case 3: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 0) return 1;
        U32 s;
        OPT_ARG(s, 1, 1);
        self->s23(a.value(), s);
        return 1;
    }
    case 1: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 0) return 1;
        U32 s;
        OPT_ARG(s, 1, 1);
        self->s30(a.value(), s);
        return 1;
    }
    case 2: {
        List list = cmd->args();
        S32 v;
        if (list.get(0).type() == 0) {
            v = list.get(0).value();
        } else if (list.get(0).type() == 5) {
            v = VALUE_INT(acc, list.get(0).value(), 0);
        }
        U32 s;
        OPT_ARG(s, 1, 1);
        self->s32(v, s);
        return 1;
    }
    case 4: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 3) return 1;
        U32 s;
        OPT_ARG(s, 1, 1);
        self->s24(a.boolean(), s);
        return 1;
    }
    case 22: {
        U32 v;
        OPT_ARG(v, 0, 0);
        self->s93(v);
        return 1;
    }
    case 5:
    case 23:
    case 24:
    case 25: {
        Args args(cmd->args(), acc);
        if (cmd->getType() == 5) {
            U32 v;
            OPT_ARG(v, 3, 3);
            self->s94(
                v,
                fn_27_736B8(&args, 0),
                fn_27_736B8(&args, 1),
                fn_27_736B8(&args, 2)
            );
        } else if (cmd->getType() == 0x17) {
            U32 v;
            OPT_ARG(v, 1, 1);
            fn_27_736B8(&args, 0);
            self->s95(v);
        } else if (cmd->getType() == 0x18) {
            U32 v;
            OPT_ARG(v, 1, 1);
            fn_27_736B8(&args, 0);
            self->s96(v);
        } else if (cmd->getType() == 0x19) {
            U32 v;
            OPT_ARG(v, 1, 1);
            fn_27_736B8(&args, 0);
            self->s97(v);
        }
        return 1;
    }
    case 7: {
        U32 v;
        OPT_ARG(v, 0, 0);
        self->s68(8, v);
        return 1;
    }
    case 8: {
        U32 v;
        OPT_ARG(v, 0, 0);
        v = self->s112(v);
        if (cmd->getArgNum() > 1) {
            Arg b;
            if (!cmd->getArg(&b, 1)) return 1;
            acc->mods->m->slot20(v, b.value());
        }
        return 1;
    }
    case 18: {
        U32 v;
        OPT_ARG(v, 0, 0);
        self->s150(v);
        return 1;
    }
    case 21:
        self->s11(1);
        return 1;
    case 9: {
        Arg a;
        if (!cmd->getArg(&a, 0)) return 1;
        bool b = true;
        U32 c = 0;
        if (cmd->getArgNum() > 1) {
            Arg t;
            if (!cmd->getArg(&t, 1)) return 1;
            b = t.boolean();
            if (cmd->getArgNum() > 2) {
                Arg u;
                if (!cmd->getArg(&u, 2)) return 1;
                c = u.value();
            }
        }
        self->s105(a.value(), b, c);
        return 1;
    }
    case 10: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 3) return 1;
        self->s127(a.boolean());
        return 1;
    }
    case 11: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 0) return 1;
        U32 s;
        OPT_ARG(s, 1, 1);
        self->s114(a.value(), s);
        return 1;
    }
    case 12: {
        U32 v;
        OPT_ARG(v, 0, 0);
        self->s116(v);
        return 1;
    }
    case 13: {
        List list = cmd->args();
        F32 f30, f31, f29;
        bool b27, b30;
        S32 i26, i25;
        U32 i28;
        LIST_FLOAT(f30, 0);
        LIST_FLOAT(f31, 1);
        LIST_BOOL(b27, 2);
        LIST_FLOAT(f29, 3);
        LIST_MUST5(i28, 4);
        i26 = 0;
        if (cmd->getArgNum() >= 6) {
            LIST_INT_ANY(i26, 5);
        }
        i25 = 0;
        if (cmd->getArgNum() >= 7) {
            LIST_INT_ANY(i25, 6);
        }
        b30 = false;
        if (cmd->getArgNum() >= 8) {
            LIST_BOOL(b30, 7);
        }
        int r = self->s136(f30, f31, b27, f29, i26, i25, b30);
        self->acc->mods->m->slot20(r, i28);
        return 1;
    }
    case 14: {
        List list = cmd->args();
        F32 f29;
        S32 i25, i26, i27;
        LIST_FLOAT(f29, 0);
        LIST_MUST5(i25, 1);
        LIST_MUST5(i26, 2);
        i27 = 0;
        if (cmd->getArgNum() >= 4) {
            LIST_INT_ANY(i27, 3);
        }
        V2 v;
        Vec2f::copy(v, self->s137(f29, i27));
        Mod* m = self->acc->mods->m;
        m->slot13(i25, v.m_x);
        m->slot13(i26, v.m_y);
        return 1;
    }
    case 15: {
        List list = cmd->args();
        F32 f29;
        S32 i25, i26, i27;
        LIST_FLOAT(f29, 0);
        LIST_MUST5(i25, 1);
        LIST_MUST5(i26, 2);
        i27 = 0;
        if (cmd->getArgNum() >= 4) {
            LIST_INT_ANY(i27, 3);
        }
        V2 v;
        Vec2f::copy(v, self->s138(f29, i27));
        Mod* m = self->acc->mods->m;
        m->slot13(i25, v.m_x);
        m->slot13(i26, v.m_y);
        return 1;
    }
    case 16: {
        List list = cmd->args();
        F32 f29, f30;
        bool b25;
        S32 i26, i27, i28;
        LIST_FLOAT(f29, 0);
        LIST_FLOAT(f30, 1);
        LIST_BOOL(b25, 2);
        LIST_MUST5(i26, 3);
        i27 = 0;
        if (cmd->getArgNum() >= 5) {
            LIST_INT_ANY(i27, 4);
        }
        i28 = 0;
        if (cmd->getArgNum() >= 6) {
            LIST_INT_ANY(i28, 5);
        }
        int r = self->s141(f29, f30, b25, i27, i28);
        self->acc->mods->m->slot20(r, i26);
        return 1;
    }
    case 17:
        self->s142(0);
        return 1;
    case 20: {
        List list = cmd->args();
        S32 i25, i26, i27;
        LIST_MUST5(i25, 0);
        LIST_MUST5(i26, 1);
        i27 = 0;
        if (cmd->getArgNum() >= 3) {
            LIST_INT_ANY(i27, 2);
        }
        V2 v;
        Vec2f::copy(v, self->s145(i27));
        Mod* m = self->acc->mods->m;
        m->slot13(i25, v.m_x);
        m->slot13(i26, v.m_y);
        return 1;
    }
    case 19: {
        List list = cmd->args();
        S32 i25, i26;
        LIST_MUST5(i25, 0);
        i26 = 0;
        if (cmd->getArgNum() >= 2) {
            LIST_INT_ANY(i26, 1);
        }
        F32 f = self->s144(i26);
        self->acc->mods->m->slot13(i25, f);
        return 1;
    }
    case 26: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 3) return 1;
        self->flag = a.boolean();
        return 1;
    }
    case 27: {
        Arg a;
        if (!cmd->getArg(&a, 0) || a.type() != 3) return 1;
        self->s49(a.boolean(), 0);
        return 1;
    }
    }

    return 0;
}
