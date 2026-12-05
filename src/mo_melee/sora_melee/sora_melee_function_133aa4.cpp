#include <types.h>
#include <mt/mt_prng.h>
#include <so/so_value_accesser.h>
#include <so/work/so_work_manage_module_impl.h>
#pragma force_active on

struct OwnerBase { char pad[0x3c]; };
struct Acc;
struct CBase { char pad[12]; };
class CObject : public CBase {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void callf(int, int, float);
    virtual void v12(); virtual void call(int, int, int);
};
class Owner : public OwnerBase {
public:
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46();
    virtual int s47(signed char);
    virtual void s48();  virtual void s49();  virtual void s50();  virtual void s51();
    virtual void s52();  virtual void s53();  virtual void s54();  virtual void s55();
    virtual void s56();  virtual void s57();  virtual void s58();  virtual void s59();
    virtual void s60();  virtual void s61();  virtual void s62();  virtual void s63();
    virtual void s64();  virtual void s65();  virtual void s66();  virtual void s67();
    virtual void s68();  virtual void s69();  virtual void s70();  virtual void s71();
    virtual void s72();  virtual void s73();  virtual void s74();  virtual void s75();
    virtual void s76();  virtual void s77();  virtual void s78();  virtual void s79();
    virtual void s80();  virtual void s81();  virtual void s82();  virtual void s83();
    virtual void s84();  virtual void s85();  virtual void s86();  virtual void s87();
    virtual void s88();  virtual void s89();  virtual void s90();  virtual void s91();
    virtual void s92();  virtual void s93();  virtual void s94();  virtual void s95();
    virtual void s96();  virtual void s97();  virtual void s98();  virtual void s99();
    virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103();
    virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107();
    virtual void s108(); virtual void s109(); virtual void s110(); virtual void s111();
    virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115();
    virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
    virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123();
    virtual void s124(); virtual void s125(); virtual void s126(); virtual void s127();
    virtual void s128(); virtual void s129(); virtual void s130(); virtual void s131();
    virtual void s132(); virtual void s133(); virtual void s134(); virtual void s135();
    virtual void s136(); virtual void s137(); virtual void s138(); virtual void s139();
    virtual void s140(); virtual void s141(); virtual void s142(); virtual void s143();
    virtual void s144(); virtual void s145(); virtual void s146(); virtual void s147();
    virtual void s148(); virtual void s149(); virtual void s150(); virtual void s151();
    virtual void s152(); virtual void s153(); virtual void s154(); virtual void s155();
    virtual void s156(); virtual void s157(); virtual void s158(); virtual void s159();
    virtual void s160(); virtual void s161(); virtual void s162(); virtual void s163();
    virtual void s164(); virtual void s165(); virtual void s166(); virtual void s167();
    virtual void s168(); virtual void s169(int); virtual void s170(int); virtual void s171();
    virtual void s172(); virtual void s173(); virtual void s174(); virtual void s175();
    virtual void s176(); virtual void s177(); virtual void s178(); virtual void s179();
    virtual void s180(); virtual void s181(); virtual void s182(); virtual void s183();
    virtual void s184(); virtual CObject* s185(); virtual int s186(); virtual void s187();
    virtual void s188(); virtual void s189(); virtual void s190(); virtual void s191();
    virtual void s192(); virtual void s193(); virtual void s194(); virtual void s195();
    virtual void s196(); virtual void s197(); virtual void s198(); virtual void s199();
    virtual void s200(); virtual void s201(); virtual void s202(); virtual void s203();
    virtual void s204(); virtual void s205(); virtual void s206(); virtual void s207();
    virtual void s208(); virtual void s209(); virtual void s210(); virtual void s211();
    virtual void s212(); virtual void s213(); virtual void s214(); virtual void s215();
    virtual void s216(); virtual void s217(); virtual void s218(); virtual void s219();
    virtual void s220(); virtual void s221(); virtual void s222(); virtual void s223();
    virtual void s224(); virtual void s225(); virtual void s226(); virtual void s227();
    virtual void s228(); virtual void s229(); virtual void s230(); virtual void s231();
    virtual void s232(); virtual void s233(); virtual void s234(); virtual void s235();
    virtual void s236(); virtual void s237(); virtual void s238(); virtual void s239();
    virtual void s240(); virtual void s241(); virtual void s242(); virtual void s243();
    virtual void s244(); virtual void s245(); virtual void s246(); virtual void s247();
    virtual void s248(); virtual void s249(); virtual void s250(); virtual void s251();
    virtual void s252(); virtual void s253(); virtual void s254(); virtual void s255();
    virtual void s256(); virtual void s257(); virtual void s258(); virtual void s259();
    virtual void s260(); virtual void s261(); virtual void s262(); virtual void s263();
    virtual void s264(); virtual void s265(); virtual void s266(); virtual void s267();
    virtual void s268(); virtual void s269(); virtual void s270(); virtual void s271();
    virtual void s272(); virtual void s273(); virtual void s274(); virtual void s275();
    virtual void s276(); virtual void s277(); virtual void s278(); virtual void s279();
    virtual void s280(); virtual void s281(); virtual void s282(); virtual void s283();
    virtual void s284(); virtual void s285(); virtual void s286(); virtual void s287();
    virtual void s288(); virtual void s289(); virtual void s290(); virtual void s291();
    virtual void s292(); virtual void s293(); virtual void s294(); virtual void s295();
    virtual void s296(); virtual void s297(); virtual void s298(); virtual void s299();
    virtual void s300(); virtual void s301(); virtual void s302(); virtual void s303();
    virtual void s304(); virtual void s305(); virtual void s306(); virtual void s307();
    virtual void s308(); virtual void s309(); virtual void s310(); virtual void s311();
    virtual void s312(); virtual void s313(); virtual void s314(); virtual void s315();
    virtual void s316(); virtual void s317(); virtual void s318(); virtual void s319();
    virtual void s320(); virtual void s321(); virtual void s322(); virtual void s323();
    virtual void s324(); virtual void s325(); virtual void s326(); virtual void s327();
    virtual void s328(); virtual void s329(); virtual void s330(); virtual void s331();
    virtual void s332(); virtual void s333(); virtual void s334(); virtual void s335();
    virtual void s336(); virtual void s337(); virtual void s338(); virtual void s339();
    virtual void s340(); virtual void s341(); virtual void s342(); virtual void s343();
    virtual void s344(); virtual void s345(); virtual void s346(); virtual void s347();
    virtual void s348(); virtual void s349(); virtual void s350(); virtual void s351();
    virtual void s352(); virtual void s353(); virtual void s354(); virtual void s355();
    virtual void s356(); virtual void s357(); virtual void s358(); virtual void s359();
    virtual void s360(); virtual void s361(); virtual void s362(); virtual void s363();
    virtual void s364(); virtual void s365(); virtual void s366(); virtual void s367();
    virtual void s368(); virtual void s369(); virtual void s370(); virtual void s371();
    virtual void s372(); virtual void s373(); virtual void s374(); virtual void s375();
    virtual void s376(); virtual void s377(); virtual void s378(); virtual void s379();
    virtual void s380(); virtual void s381(); virtual void s382(); virtual void s383();
    virtual void s384(); virtual void s385(); virtual void s386(); virtual void s387();
    virtual void s388(); virtual void s389(); virtual void s390(); virtual void s391();
    virtual void s392(); virtual void s393(); virtual void s394(); virtual void s395();
    virtual void s396(); virtual void s397(); virtual void s398(); virtual void s399();
    virtual void s400(); virtual void s401(); virtual void s402(); virtual void s403();
    virtual void s404(); virtual void s405(); virtual void s406(); virtual void s407();
    virtual void s408(); virtual void s409(); virtual void s410(); virtual void s411();
    virtual void s412(); virtual void s413(); virtual void s414(); virtual void s415();
    virtual void s416(); virtual void s417(); virtual void s418(); virtual void s419();
    virtual void s420(); virtual void s421(); virtual void s422(); virtual void s423();
    virtual void s424(); virtual void s425(); virtual void s426(); virtual void s427();
    virtual void s428(); virtual void s429(); virtual void s430(); virtual void s431();
    virtual void s432(); virtual void s433(); virtual void s434(); virtual void s435();
    virtual void s436(); virtual void s437(); virtual void s438(); virtual void s439();
    virtual void s440(); virtual void s441(); virtual void s442(); virtual void s443();
    virtual void s444();
    char p2a[0x20];
    Acc* ctx;
    char p2b[0xa8];
    int id;
    char p2c[0x2c];
    int sub;
};

struct VT70 {
    virtual void a0();  virtual void a1();  virtual void a2();  virtual void a3();
    virtual void a4();  virtual void a5();  virtual void a6();  virtual void a7();
    virtual void a8();  virtual void a9();  virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21();
    virtual void on(int);
    virtual void off(int);
};
struct V60 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void call();
};

struct V8 {
    virtual void e0();  virtual void e1();  virtual void e2();  virtual void e3();
    virtual void e4();  virtual void e5();  virtual void e6();  virtual void e7();
    virtual void e8();  virtual void e9();  virtual void e10(); virtual void e11();
    virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
    virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19();
    virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23();
    virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27();
    virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31();
    virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35();
    virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39();
    virtual void k40(int);
    virtual void e41(); virtual void e42(); virtual void e43(); virtual void e44();
    virtual void e45(); virtual void e46(); virtual void e47(); virtual void e48();
    virtual void e49(); virtual void e50(); virtual void e51(); virtual void e52();
    virtual void e53(); virtual void e54(); virtual void e55(); virtual void e56();
    virtual void e57(); virtual void e58(); virtual void e59(); virtual void e60();
    virtual void e61(); virtual void e62(); virtual void e63(); virtual void e64();
    virtual void e65(); virtual void e66(); virtual void e67(); virtual void e68();
    virtual void e69(); virtual void e70(); virtual void e71(); virtual void e72();
    virtual void e73(); virtual void e74(); virtual void e75(); virtual void e76();
    virtual void e77(); virtual void e78();
    virtual void k78(int);
};
struct VA8 {
    virtual void g0();  virtual void g1();  virtual void g2();  virtual void g3();
    virtual void g4();  virtual void g5();  virtual void g6();  virtual void g7();
    virtual void g8();  virtual void g9();  virtual void g10(); virtual void g11();
    virtual void g12(); virtual void g13(); virtual bool check(int); virtual void g15();
    virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19();
    virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23();
    virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27();
    virtual void g28(); virtual void g29(); virtual void g30(); virtual void g31();
    virtual void g32(); virtual void g33(); virtual void g34(); virtual void g35();
    virtual void g36(); virtual int query(int); virtual void g38(); virtual void g39();
    virtual void g40(); virtual void g41();
    virtual void k42(int, int);
};
struct Base8 { char pad[8]; };
class In10 : public Base8 {
public:
    virtual void b0();  virtual void b1();  virtual void b2();  virtual void b3();
    virtual void b4();  virtual void b5();  virtual void b6();  virtual void b7();
    virtual void b8();  virtual void b9();  virtual void b10(); virtual void b11();
    virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15();
    virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19();
    virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23();
    virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27();
    virtual void b28(); virtual void b29();
    virtual void call(int, int);
    virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34();
    virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38();
    virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42();
    virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46();
    virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50();
    virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54();
    virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58();
    virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62();
    virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66();
    virtual void b67(); virtual void b68(); virtual void b69(); virtual void b70();
    virtual void b71(); virtual void b72(); virtual void b73(); virtual void b74();
    virtual void b75(); virtual void b76(); virtual void b77(); virtual void b78();
    virtual void b79(); virtual void b80(); virtual void b81(); virtual void b82();
    virtual void b83(); virtual void b84(); virtual void b85(); virtual void b86();
    virtual void b87(); virtual void b88(); virtual void b89(); virtual void b90();
    virtual void b91(); virtual void b92(); virtual void b93(); virtual void b94();
    virtual void b95(); virtual void b96(); virtual void b97(); virtual void b98();
    virtual void b99(); virtual void b100(); virtual void b101(); virtual void b102();
    virtual void b103(); virtual void b104(); virtual void b105(); virtual void b106();
    virtual void b107(); virtual void b108(); virtual void b109(); virtual void b110();
    virtual void b111(); virtual void b112(); virtual void b113(); virtual void b114();
    virtual bool active(int);
    virtual void reset(int);
};
struct SndList { int* ids; int n; };
struct Lists {
    SndList s24;
    SndList s25;
    SndList s11;
    int pad[2];
    SndList s29;
    SndList s30;
};
struct V50 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4();
    virtual void play(int, int, int, int);
    virtual void c6(int, int);  virtual void c7();  virtual void c8();  virtual void c9();
    virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13();
    virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17();
    virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21();
    virtual void c22(); virtual void c23();
    virtual Lists** get();
    void playRandom(const SndList& s) { play(s.ids[randi(s.n)], 1, 0, 0); }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct V0C {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13();
    virtual Vec3 get(int);
    virtual void set(Vec3*, int);
};

struct V7C {
    virtual void a0(); virtual void a1(); virtual void a2();
    virtual void a3(); virtual void a4(); virtual void a5();
    virtual void* get(int);
};

struct Mods {
    char pad[8]; V8* v8;
    V0C* v0c; In10* v10;
    char p1[0x3c]; V50* v50;
    char p2[0x0c]; V60* v60; soWorkManageModule* v64;
    char p3[8]; VT70* v70;
    char p4[8]; V7C* v7c;
    char p5[0x28]; VA8* va8;
};
struct Acc { char pad[0xd8]; Mods* m; };

struct ftManager {
    char pad[0x6f];
    unsigned char f0 : 1;
    unsigned char f1 : 1;
    unsigned char f2 : 1;
    unsigned char f3 : 1;
    unsigned char f4 : 1;
    unsigned char f5 : 1;
    unsigned char f6 : 1;
    unsigned char f7 : 1;
    int getTeam(int, bool, bool);
    void setSlow(int, bool, int, int);
};
extern ftManager* g_ftManager;
extern char lbl_27_bss_4EBC[];
extern char lbl_27_data_13600[];
extern char lbl_27_data_29510[];
extern char lbl_27_data_CDF8[];
extern "C" void* __dynamic_cast(void*, long, const void*, const void*, int);
extern const unsigned char lbl_27_rodata_1E18[];
extern const float lbl_27_rodata_1048;
extern "C" void fn_27_159398(void*);
extern const float lbl_27_rodata_1080;
extern "C" void fn_27_10C330(ftManager*, int);
extern "C" void fn_27_12D450(void*);
extern "C" void fn_27_12D904(void*, int, int, int);
extern "C" void fn_27_13C530(void*, int, int);
extern "C" void fn_27_18DE7C(void*, void*, int);
extern "C" void fn_27_18DAE4(void*, void*, int, int);
extern "C" void fn_27_1D6434(int, int, int, CObject*, Acc*);
extern "C" void fn_27_1578A0(void*, int);
extern "C" void fn_27_1597C0(void*, int, float);
extern "C" void fn_27_1599DC(void*);
extern "C" void fn_27_159BF0(void*);
extern "C" void fn_27_159E04(void*);
extern "C" void fn_27_15A018(void*);
extern "C" void fn_27_15A22C(void*);
extern "C" void fn_27_15A880(void*, int);
extern "C" void fn_27_15AA8C(void*);
extern "C" void fn_27_15ACA0(void*);

struct ArgData { int type; unsigned long data; };
struct Arg {
    const ArgData* p; unsigned char null;
    Arg(const ArgData* x) : p(x), null(0) {}
    Arg() : p(0), null(0) {}
    int type() const { return null == 1 ? -1 : p->type; }
    unsigned long value() const { return null == 1 ? 0 : p->data; }
    unsigned long boolean() const { return null == 1 ? 0 : p->data != 0; }
    bool asBool() const { return null == 1 ? false : p->data != 0; }
};

struct Args {
    virtual void v0(); virtual void v1();
    virtual const ArgData* at(int) const;
    virtual int v3() const; virtual void v4(); virtual void v5();
    virtual void advance();
    int data[3];
    Arg get(int i) const { return Arg(at(i)); }
    int size() const { return v3(); }
    void shift() { advance(); }
};

struct Cmd {
    virtual void v0();
    virtual signed char group();
    virtual signed char type();
    virtual int count();
    virtual void v4();
    virtual Args v5();
    virtual bool get(Arg*, int);
};

extern "C" int fn_27_6270(void*, void*, void*, int);

extern "C" int fn_27_133AA4(Owner* self, Cmd* cmd, Acc* acc, int arg3) {
    Acc* c;
    Lists* l;
    int first20;
    if (!self->s47(cmd->group())) {
        return 0;
    }
    if (cmd->type() <= 4 || cmd->type() >= 0x2c) {
        return fn_27_6270(self, cmd, acc, arg3);
    }
    switch (cmd->type()) {
    case 9: {
        unsigned char flag;
        unsigned long fl = 0;
        Arg a;
        a.p = 0;
        a.null = 0;
        if (cmd->count() < 1) {
            return 1;
        }
        if (cmd->get(&a, 0) == 0) {
            return 1;
        }
        fl = a.value();
        flag = (unsigned char)fl;
        if (flag != 0) {
            acc->m->v70->on(10);
        } else {
            acc->m->v70->off(10);
        }
        acc->m->v10->call(flag, 0);
        return 1;
    }
    case 11: {
        const SndList& s = (*acc->m->v50->get())->s11;
        V50* p = acc->m->v50;
        p->playRandom(s);
        return 1;
    }
    case 29: {
        const SndList& s = (*acc->m->v50->get())->s29;
        V50* p = acc->m->v50;
        p->playRandom(s);
        return 1;
    }
    case 30: {
        const SndList& s = (*acc->m->v50->get())->s30;
        V50* p = acc->m->v50;
        p->playRandom(s);
        return 1;
    }
    case 24: {
        V50* sound;
        Lists* lists = *acc->m->v50->get();
        if (lists->s24.ids != 0) {
            sound = acc->m->v50;
            sound->playRandom(lists->s24);
        }
        return 1;
    }
    case 25: {
        const SndList& s = (*acc->m->v50->get())->s25;
        if (s.ids != 0) {
            V50* p = acc->m->v50;
            p->playRandom(s);
        }
        return 1;
    }
    case 31:
        self->s222();
        return 1;
    case 32: {
        if (cmd->count() < 2) return 1;
        Args args = cmd->v5();
        int first = args.get(0).value();
        args.shift();
        int second = args.get(0).value();
        self->s185()->call(first, second, 0);
        return 1;
    }
    case 33: {
        if (cmd->count() < 2) return 1;
        Args args = cmd->v5();
        Arg first = args.get(0);
        float value = first.null == 1 ? lbl_27_rodata_1048 : (float)(int)first.p->data / lbl_27_rodata_1080;
        args.shift();
        int second = args.get(0).value();
        self->s185()->callf(second, 0, value);
        return 1;
    }
    case 5:
        return 1;
    case 6: {
        Acc* c6 = self->ctx;
        fn_27_12D450(self);
        c6->m->v60->call();
        float f = soValueAccesser::getConstantFloat(reinterpret_cast<soModuleAccesser*>(c6), 0xc29, 0);
        int n = soValueAccesser::getConstantInt(reinterpret_cast<soModuleAccesser*>(c6), 0x59e7, 0);
        fn_27_1597C0(&self->sub, n, f);
        if (lbl_27_rodata_1E18[self->s186()] & 4) c6->m->v50->c6(0xdb, 0);
        c6->m->v64->offFlag(0x12000008);
        fn_27_159398(&self->sub);
        self->s156();
        return 1;
    }
    case 7: {
        Arg a;
        a.p = 0;
        a.null = 0;
        int r = 1;
        if (cmd->get(&a, 0) == true) {
            r = a.boolean();
        }
        fn_27_12D904(self, r, 1, 0);
        return 1;
    }
    case 8:
        fn_27_10C330(g_ftManager, self->id);
        return 1;
    case 26: {
        if (cmd->count() < 2) return 1;
        Arg first;
        if (!cmd->get(&first, 0)) return 1;
        if (acc->m->va8->check(0) == true) {
            if (!acc->m->va8->query(0)) {
                Arg second;
                if (!cmd->get(&second, 1)) return 1;
                acc->m->v50->play(second.value(), 0, 0, 0);
            } else {
                acc->m->v50->play(first.value(), 0, 0, 0);
            }
        }
        return 1;
    }
    case 12: {
        float f = soValueAccesser::getConstantFloat(reinterpret_cast<soModuleAccesser*>(acc), 0xc29, 0);
        int n = soValueAccesser::getConstantInt(reinterpret_cast<soModuleAccesser*>(acc), 0x59e7, 0);
        fn_27_1597C0((char*)self + 0x13c, n, f);
        return 1;
    }
    case 13:
        fn_27_1599DC((char*)self + 0x13c);
        return 1;
    case 14:
        fn_27_159BF0((char*)self + 0x13c);
        return 1;
    case 15:
        fn_27_159E04((char*)self + 0x13c);
        return 1;
    case 16:
        fn_27_15A018((char*)self + 0x13c);
        return 1;
    case 27: {
        Arg a;
        if (!cmd->get(&a, 0)) {
            return 1;
        }
        fn_27_15A880((char*)self + 0x13c, soValueAccesser::getValueInt(reinterpret_cast<soModuleAccesser*>(acc), a.value(), 0));
        return 1;
    }
    case 17:
        fn_27_15A22C((char*)self + 0x13c);
        return 1;
    case 18: {
        Arg a;
        a.p = 0;
        a.null = 0;
        if (cmd->count() < 1) {
            return 1;
        }
        if (cmd->get(&a, 0) == 0) {
            return 1;
        }
        fn_27_13C530(self, a.value(), 0);
        return 1;
    }
    case 19: {
        self->ctx->m->v8->k40(0);
        self->ctx->m->v8->k78(0);
        self->ctx->m->va8->k42(0, 0);
        return 1;
    }
    case 20: {
        Arg a;
        if (cmd->count() < 2) return 1;
        if (cmd->get(&a, 0) == 0) return 1;
        Args args = cmd->v5();
        unsigned long first20 = args.get(0).value();
        int second = args.get(1).value();
        fn_27_18DAE4(lbl_27_bss_4EBC, acc, first20, second);
        return 1;
    }
    case 21: {
        Arg a;
        a.p = 0;
        a.null = 0;
        if (cmd->count() < 1) {
            return 1;
        }
        if (cmd->get(&a, 0) == 0) {
            return 1;
        }
        fn_27_18DE7C(lbl_27_bss_4EBC, acc, a.value());
        return 1;
    }
    case 22:
        acc->m->v64->offFlag(0x12000019);
        self->s169(0);
        acc->m->v64->offFlag(0x1200001a);
        self->s170(0);
        return 1;
    case 23: {
        Arg a;
        a.p = 0;
        a.null = 0;
        if (cmd->count() < 1 || !cmd->get(&a, 0)) {
            return 1;
        }
        int r = acc->m->v64->isFlag(0x1200001b);
        bool flag = a.asBool();
        acc->m->v64->setFlag(flag, 0x1200001b);
        if (r == 0 && flag == 1) {
            unsigned long value = 0;
            if (cmd->count() > 1) {
                Arg b;
                b.p = 0;
                b.null = 0;
                if (cmd->get(&b, 1) == 0) {
                    return 1;
                }
                if (b.type() == 5) {
                    value = soValueAccesser::getValueInt(reinterpret_cast<soModuleAccesser*>(acc), b.value(), 0);
                } else {
                    value = b.value();
                }
            }
            acc->m->v64->setInt(value, 0x10000020);
        }
        return 1;
    }
    case 42: {
        unsigned long fl = 0;
        Arg a;
        if (cmd->count() < 1 || !cmd->get(&a, 0)) {
            return 1;
        }
        fl = a.boolean();
        g_ftManager->f3 = fl;
        return 1;
    }
    case 37: {
        Arg a;
        if (cmd->count() < 1 || !cmd->get(&a, 0)) {
            return 1;
        }
        acc->m->v64->setFlag(a.asBool(), 0x1200001c);
        return 1;
    }
    case 28: {
        Args args = cmd->v5();
        unsigned long flag28 = 0;
        if (args.size() > 2) {
            flag28 = args.get(2).boolean();
        }
        unsigned long first28 = args.get(0).value();
        unsigned long second28 = args.get(1).value();
        fn_27_1D6434(first28, second28, flag28, self->s185(), acc);
        return 1;
    }
    case 35: {
        Args args = cmd->v5();
        unsigned long strength = args.get(0).value();
        int duration = args.get(1).value();
        ftManager* manager = g_ftManager;
        int team = manager->getTeam(self->id, true, true);
        manager->setSlow(team, true, strength, duration);
        return 1;
    }
    case 36: {
        unsigned long f = 0;
        Arg a;
        if (cmd->count() > 0 && cmd->get(&a, 0) == true) {
            f = a.boolean();
            if (f == 1) {
                fn_27_15AA8C((char*)self + 0x13c);
            } else {
                fn_27_15ACA0((char*)self + 0x13c);
            }
        }
        return 1;
    }
    case 10: {
        Arg a;
        if (cmd->count() < 1) {
            return 1;
        }
        if (!cmd->get(&a, 0)) {
            return 1;
        }
        fn_27_1578A0((char*)self + 0x13c, a.value());
        return 1;
    }
    case 38: {
        unsigned long fl = 0;
        Arg a;
        if (cmd->count() < 1) {
            return 1;
        }
        if (!cmd->get(&a, 0)) {
            return 1;
        }
        fl = a.boolean();
        g_ftManager->f1 = fl;
        return 1;
    }
    case 39: {
        unsigned long flag = 0;
        if (cmd->count() == 1) {
            Arg a;
            if (!cmd->get(&a, 0)) return 1;
            flag = a.boolean();
        }
        void* p = self->ctx->m->v7c->get(0);
        char* result = (char*)__dynamic_cast(p, 0, lbl_27_data_29510, lbl_27_data_CDF8, 0);
        if (!result) return 1;
        result[0x4c] = flag;
        return 1;
    }
    case 40: {
        if (acc->m->v10->active(0) == true) acc->m->v10->reset(0);
        Vec3 value = acc->m->v0c->get(0);
        value.x = lbl_27_rodata_1048;
        acc->m->v0c->set(&value, 0);
        void* p = acc->m->v7c->get(6);
        char* result = (char*)__dynamic_cast(p, 0, lbl_27_data_13600, lbl_27_data_CDF8, 1);
        result[0x2d] = 0;
        return 1;
    }
    case 41:
        return 1;
    case 43: {
        c = self->ctx;
        c->m->v64->setInt(0, 0x10000038);
        c->m->v64->setInt(0, 0x1000002c);
        c->m->v64->setFloat(lbl_27_rodata_1048, 0x1100000d);
        c->m->v64->setInt(0, 0x1000003d);
        return 1;
    }
    default:
        return 0;
    }
}
