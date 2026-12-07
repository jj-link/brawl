#pragma force_active on
#pragma fp_contract off

typedef unsigned int u32;

struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct ftManager { void* getOwner(int); };

class Posture {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual V3 getPos();
    virtual void setPos(V3*);
};
class Motion {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void setDir(V3*, int);
    virtual void change(int, int, int, int);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23();
    virtual void** getList();
};
class Status {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void changeStatus(int, void*);
};
class M5C {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void set(int, int, int, int);
    virtual void unset(int, int);
};
class Work {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int getInt(u32);
    virtual void setInt(int, u32);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual float getFloat(u32);
    virtual void setFloat(float, u32);
    virtual void s14(); virtual void s15(); virtual void s16();
    virtual u32 isFlag(u32);
    virtual void offFlag(u32);
};
class Effect {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void req(int, V3*, V3*, float, int, int);
};

struct Modules {
    char p0[0xc]; Posture* posture;
    char p1[0x40]; Motion* motion;
    char p2[0x8]; M5C* m5c; Status* status; Work* work;
    char p3[0x20]; Effect* effect;
};
struct Unk8 { char p[0x28]; void* unk28; };
struct Acc { char p0[8]; Unk8* unk8; char p1[0xcc]; Modules* mod; };

struct Params {
    int p0; int c4; int c8; int cc; int p10; float f14; char p18[0x14];
    float f2c; float f30; float f34; float f38; float f3c;
};
struct AnimList { int a, b; int* list; int count; };

extern "C" {
Params* getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(Acc*, u32, u32);
float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(Acc*, u32, u32);
int getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(Acc*, u32, u32);
void* getInstance__9itManagerFv();
int randi__Fl(int);
int fn_27_173204(void*, Acc*);
void fn_27_193378(Acc*, float);
void fn_27_10D9F0(void*, int, int, int, int);
void* fn_27_112D74(void*);
void fn_27_2A9928(void*, void*, V3*, float*, int, int, void*);
float fn_27_895B4(float, float, float, float);
extern struct ftManager* g_ftManager;
extern float lbl_27_rodata_2250;
}

inline float sumW(Acc* acc, u32 a, u32 b) {
    Work* w = acc->mod->work;
    float r = w->getFloat(b) + w->getFloat(a);
    return r;
}

inline float addW(Acc* acc, float base, u32 b) {
    float r = base + acc->mod->work->getFloat(b);
    return r;
}

inline void reqEffect(Acc* acc, V3* pos) {
    struct Rot { float x, y, z; };
    Rot rot;
    rot.x = lbl_27_rodata_2250;
    rot.y = lbl_27_rodata_2250;
    rot.z = lbl_27_rodata_2250;
    Effect* eff = acc->mod->effect;
    eff->req(0x6a, pos, (V3*)&rot, getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0xbe9, 0), 0, -1);
}

inline void spawnItems(void* self, Acc* acc) {
    void* o;
    ftManager* mgr2;
    int n;
    V3 pos = acc->mod->posture->getPos();
    n = fn_27_173204(self, acc);
    if (n > 0) {
        mgr2 = g_ftManager;
        float sp[2];
        sp[0] = lbl_27_rodata_2250;
        sp[1] = lbl_27_rodata_2250;
        o = acc->unk8->unk28;
        fn_27_2A9928(getInstance__9itManagerFv(), o, &pos, sp, n, 0, fn_27_112D74(mgr2->getOwner(acc->mod->work->getInt(0x10000000))));
    }
}

extern "C" void fn_27_1723A0(void* self, Acc* acc) {
    Motion* mo;
    int state = acc->mod->work->getInt(0x20000004);
    int mode = acc->mod->work->getInt(0x10000029);
    if (state == 0) {
        switch (mode) {
        case 0:
            state = 2;
            break;
        case 1:
            switch (acc->mod->work->getInt(0x20000000)) {
            case 0: {
            Params* p = getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0xA812, 0);
            int cnt = acc->mod->work->getInt(0x20000001);
            acc->mod->work->setInt(cnt + 1, 0x20000001);
            if (cnt + 1 > p->c4) {
                V3 pos = acc->mod->posture->getPos();
                acc->mod->work->setInt(1, 0x20000000);
                reqEffect(acc, &pos);
                acc->mod->motion->setDir(&pos, 1);
                acc->mod->motion->change(0x58, 0, 1, 1);
                state = 2;
                fn_27_173204(self, acc);
            } else {
                V3 pos = acc->mod->posture->getPos();
                pos.y += acc->mod->work->getFloat(0x21000005);
                pos.z += acc->mod->work->getFloat(0x21000006);
                acc->mod->posture->setPos(&pos);
                if (acc->mod->work->isFlag(0x22000011) == 1) {
                    float v = acc->mod->work->getFloat(0x21000007);
                    v += p->f14;
                    acc->mod->work->setFloat(v, 0x21000007);
                    fn_27_193378(acc, v);
                }
            }
            break;
            }
            }
            break;
        case 2: {
            Params* p = getConstantIndefinite__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0xA813, 0);
            int cnt = acc->mod->work->getInt(0x20000001);
            acc->mod->work->setInt(cnt + 1, 0x20000001);
            if (acc->mod->work->isFlag(0x22000011) == 1) {
                float v = acc->mod->work->getFloat(0x21000007);
                v += p->f3c;
                acc->mod->work->setFloat(v, 0x21000007);
                fn_27_193378(acc, v);
            }
            switch (acc->mod->work->getInt(0x20000000)) {
            case 0:
                if (cnt + 1 > p->c4) {
                    acc->mod->work->setInt(0, 0x20000001);
                    acc->mod->work->setInt(1, 0x20000000);
                    acc->mod->status->changeStatus(2, acc);
                    ftManager* mgr = g_ftManager;
                    fn_27_10D9F0(mgr, 7, getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0x5a39, 0), 0, 0);
                    acc->mod->m5c->unset(7, -1);
                    M5C* m = acc->mod->m5c;
                    m->set(6, getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0x5a38, 0), 0, -1);
                    spawnItems(self, acc);
                    self = *acc->mod->motion->getList();
                    mo = acc->mod->motion;
                    mo->change(static_cast<AnimList*>(self)->list[randi__Fl(static_cast<AnimList*>(self)->count)], 0, 0, 0);
                } else {
                    V3 v(sumW(acc, 0x21000004, 0x21000008), sumW(acc, 0x21000005, 0x21000009), sumW(acc, 0x21000006, 0x2100000a));
                    acc->mod->work->setFloat(v.x, 0x21000008);
                    acc->mod->work->setFloat(v.y, 0x21000009);
                    acc->mod->work->setFloat(v.z, 0x2100000a);
                }
                break;
            case 1:
                if (cnt + 1 > p->c8) {
                    acc->mod->work->setInt(2, 0x20000000);
                    acc->mod->work->setInt(0, 0x20000001);
                    acc->mod->work->setFloat(lbl_27_rodata_2250, 0x21000004);
                    acc->mod->work->setFloat(p->f2c, 0x21000005);
                    acc->mod->work->setFloat(p->f38, 0x21000006);
                }
                break;
            case 2:
                if (cnt + 1 > p->cc) {
                    acc->mod->work->setInt(3, 0x20000000);
                    acc->mod->work->setInt(0, 0x20000001);
                    acc->mod->motion->change(0x47, 0, 1, 0);
                    acc->mod->status->changeStatus(2, acc);
                    acc->mod->m5c->set(0xe, 0, 0, -1);
                    state = 2;
                } else {
                    float y = acc->mod->work->getFloat(0x21000005);
                    y += fn_27_895B4(y, -p->f30, p->f34, getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(acc, 0xbd1, 0));
                    acc->mod->work->setFloat(y, 0x21000005);
                    V3 v(sumW(acc, 0x21000004, 0x21000008), addW(acc, y, 0x21000009), sumW(acc, 0x21000006, 0x2100000a));
                    acc->mod->work->setFloat(v.x, 0x21000008);
                    acc->mod->work->setFloat(v.y, 0x21000009);
                    acc->mod->work->setFloat(v.z, 0x2100000a);
                }
                break;
            }
            break;
        }
        }
    }
    if (state == 2) acc->mod->work->offFlag(0x22000010);
    acc->mod->work->setInt(state, 0x20000004);
}