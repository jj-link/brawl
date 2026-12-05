#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_27_data_248[];
extern char lbl_27_data_4A000[];
extern char lbl_27_data_69C0[];
extern char __RTTI__6gfTask[];
extern void* g_ftManager;
extern const float lbl_27_rodata_31B8[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

struct V3 { float x, y, z; };
struct Item { char pad[0x34]; unsigned pb : 10; unsigned a : 1; unsigned b : 1; unsigned c : 1; };
struct Task { char pad[0x2c]; unsigned char flag; char pad2[0xdf]; int f10c; };
struct T2 { char pad[2]; unsigned char b2; };

struct ModA {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual int s14(int, int);
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual float s19(int);
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37();
    virtual V3 s38(int, int);
    virtual void s39(); virtual void s40(); virtual void s41();
    virtual Item* s42(int, int);
};

struct ModB {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int);
    virtual float s8(int);
    virtual void s9(); virtual void s10();
    virtual V3 s11(int);
};

struct ModC {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int);
    virtual float s8(int);
};

struct Mid { virtual void a(); virtual void b(); virtual int c(); };
struct Obj18 { virtual void a(); virtual void b(); virtual Mid* c(); };
struct Obj64 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual unsigned e(unsigned); };

struct Mods {
    char pad[0x18];
    Obj18* o18;
    ModA* a;
    char pad2[0x10];
    ModB* b;
    ModC* c;
    char pad3[0x2c];
    Obj64* o64;
};

struct Acc { char pad[0xd8]; Mods* m; };

extern "C" {
Acc* getModuleAccesser__23soExternalValueAccesserFP11StageObject(void*);
V3 fn_27_8CA78(void*);
float fn_27_8CCE0(void*, unsigned);
int getWorkInt__23soExternalValueAccesserFP11StageObjectUl(void*, unsigned);
int getParam__8BaseItemFQ215itValueAccesser8ParamInt(void*, int);
float getParam__8BaseItemFQ215itValueAccesser10ParamFloat(void*, int);
int fn_27_28CCF0(void*, unsigned);
int fn_27_28DC8C(void*);
int fn_27_28F528(void*);
T2* fn_27_1F2B58(int);
int fn_803F646C(float);
void* getInstance__15gfTaskSchedulerFv();
void* getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(void*, int, unsigned);
int getPlayerNo__9ftManagerFi(void*, int);
void fn_27_21851C(void*, V3*, float, signed char, signed char, signed char, signed char, int, int, int, int, int, int);

void fn_27_217BFC(char* self, void* obj, signed char kind, int id, int a7, int a8, int a9) {
    (void)10.0f; (void)30.0f; (void)0.0f; (void)4.0f; (void)15.0f; (void)2.0f; (void)17.544f; (void)17.0f; (void)8.0f; (void)20.0f; (void)160.0f; (void)0.5f; (void)4503601774854144.0;
    V3 pos;
    Acc* acc = getModuleAccesser__23soExternalValueAccesserFP11StageObject(obj);
    float f31 = 10.0f;
    signed char cnt = 1;
    int flags = 0x10;

    switch (kind) {
    case 0:
        switch (id) {
        case 0x5f: case 0x48: return;
        }
        break;
    }

    ModA* ma = acc->m->a;
    ModB* mb = acc->m->b;
    ModC* mc = acc->m->c;
    if (ma->s14(0, 0)) {
        pos = ma->s38(0, 0);
        f31 = 4.0f + ma->s19(0);
        Item* it = ma->s42(0, 0);
        if (it) {
            flags = (it->a ? 0x10 : 0) | (it->b ? 0x20 : 0) | (it->c ? 0x40 : 0);
        }
        switch (kind) {
        case 1:
            switch (id) {
            case 0x43: f31 += 15.0f; break;
            }
            break;
        }
    } else if (mb->s7(0)) {
        pos = mb->s11(0);
        f31 = 4.0f + mb->s8(0);
    } else if (mc->s7(0)) {
        pos = fn_27_8CA78(obj);
        f31 = 4.0f + mc->s8(0);
        switch (kind) {
        case 1:
            switch (id) {
            case 0x34: case 8: f31 += 15.0f; break;
            }
            break;
        case 0:
            switch (id) {
            case 0x16: f31 += 15.0f; break;
            }
            break;
        }
    } else {
        int setPos = 0;
        switch (kind) {
        case 0:
            switch (id) {
            case 0x54: f31 = 2.0f; break;
            case 0x4d: case 0x66: f31 = 17.544f; break;
            case 0x29: case 0x2a: f31 = 0.0f; break;
            case 0x18: f31 = 17.0f; break;
            case 0x16: f31 = 30.0f; break;
            case 0x1d: f31 = 8.0f; break;
            case 0x8a: {
                f31 = 20.0f;
                setPos = 1;
                pos.x = fn_27_8CCE0(obj, 0x11000001);
                pos.y = fn_27_8CCE0(obj, 0x11000002);
                int w = getWorkInt__23soExternalValueAccesserFP11StageObjectUl(obj, 0x10000005);
                if (w <= 0) pos.z = 0.0f;
                else pos.z = f31 * (f32)w;
                break;
            }
            case 0x17:
            default: return;
            }
            break;
        case 1:
            switch (id) {
            case 0x55: case 0x5b:
                f31 = 8.0f; goto done;
            case 0x59:
                f31 = 15.0f; goto done;
            case 0x89: case 0xa4: case 0x8d: case 0xaa:
                f31 = 15.0f; goto done;
            case 0x82:
                f31 = 160.0f; kind = 5; goto done;
            case 0x5a:
                break;
            }
            {
                void* item = __dynamic_cast(obj, 0x3c, lbl_27_data_4A000, lbl_27_data_248, 0);
                int ok = 0;
                if (item) {
                    int param = getParam__8BaseItemFQ215itValueAccesser8ParamInt(item, 0x5bce);
                    switch (id) {
                    case 0x12:
                        if (fn_27_28CCF0(item, 0x1000000b) > 0xb4 || fn_27_28CCF0(item, 0x1000000b) < 0) ok = 1;
                        break;
                    case 6:
                        if (fn_27_28CCF0(item, 0x1000000b) > 0xf0 || fn_27_28CCF0(item, 0x1000000b) < 0) ok = 1;
                        break;
                    default:
                        if (param & 0x211) {
                            ok = 1;
                        } else if (fn_27_28DC8C(item)) {
                            if (param & 0x60) ok = 1;
                            else if (param & 2) {
                                if (fn_27_28F528(item) > 0) ok = 1;
                            } else if ((param & 0x100000) | (param & 4)) ok = 1;
                            else if (param & 8) ok = 1;
                        }
                        break;
                    }
                    if (ok) {
                        cnt = (signed char)getParam__8BaseItemFQ215itValueAccesser8ParamInt(item, 0x5b68);
                        if (cnt <= 0) return;
                        kind = 4;
                        float f = getParam__8BaseItemFQ215itValueAccesser10ParamFloat(item, 0xd5a);
                        f31 = f;
                        float d = getParam__8BaseItemFQ215itValueAccesser10ParamFloat(item, 0xd59);
                        f = d + f31;
                        self[0x191c] = 1;
                        f31 = 0.5f * f;
                    } else {
                        switch (id) {
                        case 0xc: f31 = 10.0f; ok = 1; break;
                        case 0x34: f31 = 15.0f; ok = 1; break;
                        }
                    }
                }
                if (!ok) return;
            }
            break;
        default: return;
        }
done:
        if (!setPos) pos = fn_27_8CA78(obj);
    }

    if (fn_803F646C(pos.x) > 2 || obj == 0) {
        if (kind != 4) flags |= 8;
        switch (kind) {
        case 2: {
            T2* t = fn_27_1F2B58(0);
            if (t) {
                switch (t->b2) {
                case 3: return;
                default: flags &= ~0x10;
                }
            }
        }
        }
        signed char r24 = (signed char)acc->m->o18->c()->c();
        signed char r25 = -1;
        void* sched = getInstance__15gfTaskSchedulerFv();
        unsigned tid = acc->m->o64->e(0x10000000);
        Task* t = (Task*)getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(sched, 0xa, tid);
        if (!t) {
            int n = 3;
            do {
                Task* c = (Task*)__dynamic_cast(getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(sched, 0xc, tid), 0x3c, lbl_27_data_248, __RTTI__6gfTask, 0);
                if (!c) { t = 0; break; }
                tid = getModuleAccesser__23soExternalValueAccesserFP11StageObject(c)->m->o64->e(0x10000000);
                t = (Task*)getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(sched, 0xa, tid);
                if (t) break;
            } while (--n > 0);
        }
        if (t && ((t->flag >> 6) & 1)) {
            Task* c = (Task*)__dynamic_cast(t, 0x3c, lbl_27_data_69C0, __RTTI__6gfTask, 0);
            if (c) r25 = (signed char)getPlayerNo__9ftManagerFi(g_ftManager, c->f10c);
        }
        switch (kind) {
        case 0:
            switch (id) {
            case 0x16: r24 = -1; break;
            }
            break;
        case 1:
            switch (id) {
            case 0x59: case 0x55: case 0x34: case 0x5b: r24 = -1; break;
            }
            break;
        }
        int r16 = 0;
        switch (kind) {
        case 1: case 4: case 5: {
            void* it = __dynamic_cast(obj, 0x3c, lbl_27_data_4A000, lbl_27_data_248, 0);
            if (it) r16 = getParam__8BaseItemFQ215itValueAccesser8ParamInt(it, 0x5bce);
        }
        }
        fn_27_21851C(self, &pos, f31, r24, r25, kind, cnt, id, a7, a8, flags, a9, r16);
    }
}
}
