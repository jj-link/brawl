#include <new>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <yk/yakumono.h>
#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on

extern "C" char lbl_72_data_D98[];
struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable=0; vtable=lbl_72_data_D98; }
};
extern "C" {
extern const float lbl_72_rodata_80[];
extern char lbl_72_data_4280[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_72_data_2288[], lbl_72_data_33C8[], lbl_72_data_1730[], lbl_72_data_1B70[];
extern char lbl_72_data_3020[], lbl_72_data_1480[], lbl_72_data_1340[];
extern char lbl_72_bss_140[], lbl_27_bss_5FF4[];
extern unsigned char lbl_8040ABD8[];
extern signed char lbl_72_bss_58;
extern GlobalObject lbl_72_bss_5C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void* __nwa__FUlQ25Heaps8HeapType(unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void fn_27_264D9C(void*, void*);
void setReactionFrame__8YakumonoFi(void*, int);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_72_44D8(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_72_436C(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_72_4D84(void*);
void fn_72_4DA8(void*);
void fn_72_2F7C(void*);
void __register_global_object(GlobalObject&, void*, void*);
int resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(void*, int, int, int, int, int, int);
void postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(void*, int, int);
}

struct Bits { unsigned int a:4, b:2, c:1, rest:25; };
template <class P, int N>
struct PartArr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(const P&);
    virtual void v11(); virtual void v12(); virtual int v13(); virtual bool v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual int v27(); virtual int v28();
    void* calc; unsigned int flags; char parts[N];
};
struct AttackStorage {
    PartArr<soCollisionAttackPart, 0x1b0> p;
    void* vt2; void* calc2; Bits bits2; char groups[0x78];
    void* vt3;
    char impl[0x100];
};
struct HitStorage {
    PartArr<soCollisionHitPart, 0x138> p;
    void* vt2; void* calc2; Bits bits2; char groups[0x78];
    void* vt3; void* calc3; Bits bits3; char hitgroups[0x38];
    char impl[0x68];
};
struct OtherStorage {
    void* vt; void* calc; Bits bits; char elements[0xa0];
    char impl[0x10];
};
struct CollisionScratch {
    char abs0Prefix[0x28];
    float abs0;
    char abs1Prefix[0x68];
    float abs1;
    char abs2Prefix[0x5c];
    float abs2;
    char abs2Suffix[0x40];
    unsigned long hitPart[0x68 / 4];
    unsigned long attackPart[0x90 / 4];
};
class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage() : table(lbl_72_data_1B70) {}
};

struct Vec3 { float x, y, z; };
struct Seg { Vec3 a; Vec3 b; float w; unsigned char flag:1; unsigned char pad:7; };
struct SegEntry { Seg s; int kind; int id; };
struct SegList { SegEntry* e; int n; };
struct Node0 { void* a; SegList* b; int c; };
struct Node1 { int a; Node0* b; };
struct Desc { void* a; void* b; int c; void* d; void* e; };
struct Config { float head[5]; Desc init; };
static const Config kInitial = {{0.0f, 25.0f, 4.0f, 30.0f, 2.0f}, {0, 0, 16, 0, 0}};
static const float kLead[] = {0.0f, 25.0f, 4.0f, 30.0f, 2.0f};

struct Caster { virtual int isType(const void**); };

class Ground {
public:
    char pad[0x3c];
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_72_9F5C();
    virtual void fn_72_A04C();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_72_1A98();
    virtual void startup();
    virtual void fn_72_A918();
    virtual void fn_72_468();
    virtual void fn_72_1A90();
    virtual void fn_72_1A8C();
    virtual void fn_72_1128();
    virtual void fn_72_1A84();
    virtual void fn_72_1A78();
    virtual void fn_72_1A68();
    virtual void fn_72_1A58();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3*, int, int);
    char pad40[4];
    Caster** m44;
    char pad48[0x16c - 0x48];
    unsigned char m16C;
    char pad16d[0x184 - 0x16d];
    int m184;
    char pad188[8];
    Seg* m190;
    SegEntry* m194;
    SegList* m198;
    Node0* m19C;
    Node1* m1A0;
};

inline void copyDesc(Desc* out, const Desc* in) { *out = *in; }

inline Caster* getModel(Ground* self) {
    bool ok = false;
    Caster* c = *self->m44;
    if (c) {
        const void* key = lbl_8040ABD8;
        if (c->isType(&key)) ok = true;
    }
    if (ok) return c;
    return 0;
}

extern "C" void fn_72_A9D0(Ground* self) {

    self->m190 = (Seg*)__nwa__FUlQ25Heaps8HeapType(0x60, 15);
    self->m194 = (SegEntry*)__nwa__FUlQ25Heaps8HeapType(0x78, 15);
    self->m198 = (SegList*)__nw__FUlQ25Heaps8HeapType(8, 15);
    Node0* n0 = (Node0*)__nw__FUlQ25Heaps8HeapType(0xc, 15);
    if (n0) { n0->a = 0; n0->b = 0; n0->c = 0; }
    self->m19C = n0;
    Node1* n1 = (Node1*)__nw__FUlQ25Heaps8HeapType(8, 15);
    if (n1) { n1->a = 0; n1->b = 0; }
    self->m1A0 = n1;
    Vec3 pos;
    self->getNodePosition(&pos, 0, self->m184);
    self->m190[0].a.x = -10.0f;
    self->m190[0].a.y = 5.0f;
    self->m190[0].a.z = -pos.z;
    self->m190[0].b.x = -10.0f;
    self->m190[0].b.y = 5.0f;
    self->m190[0].b.z = -pos.z;
    self->m190[0].w = 10.0f;
    self->m190[0].flag = 1;
    self->m190[1].a.x = kLead[0];
    self->m190[1].a.y = 5.0f;
    self->m190[1].a.z = -pos.z;
    self->m190[1].b.x = kLead[0];
    self->m190[1].b.y = 5.0f;
    self->m190[1].b.z = -pos.z;
    self->m190[1].w = 10.0f;
    self->m190[1].flag = 1;
    self->m190[2].a.x = 10.0f;
    self->m190[2].a.y = 5.0f;
    self->m190[2].a.z = -pos.z;
    self->m190[2].b.x = 10.0f;
    self->m190[2].b.y = 5.0f;
    self->m190[2].b.z = -pos.z;
    self->m190[2].w = 10.0f;
    self->m190[2].flag = 1;
    switch (self->m16C) {
    case 0:
        self->m190[0].a.y = 7.5f;
        self->m190[0].b.y = 7.5f;
        self->m190[1].a.y = 7.0f;
        self->m190[1].b.y = 7.0f;
        self->m190[2].a.y = 7.5f;
        self->m190[2].b.y = 7.5f;
        break;
    case 1:
        self->m190[0].a.y = 8.5f;
        self->m190[0].b.y = 8.5f;
        self->m190[1].a.y = 5.5f;
        self->m190[1].b.y = 5.5f;
        self->m190[2].a.y = 2.5f;
        self->m190[2].b.y = 2.5f;
        break;
    case 2:
        self->m190[0].a.y = 2.5f;
        self->m190[0].b.y = 2.5f;
        self->m190[1].a.y = 5.5f;
        self->m190[1].b.y = 5.5f;
        self->m190[2].a.y = 9.5f;
        self->m190[2].b.y = 9.5f;
        break;
    }

    self->m194[0].s = self->m190[0];
    self->m194[0].kind = 1;
    self->m194[0].id = self->m184;
    self->m194[1].s = self->m190[1];
    self->m194[1].kind = 1;
    self->m194[1].id = self->m184;
    self->m194[2].s = self->m190[2];
    self->m194[2].kind = 1;
    self->m194[2].id = self->m184;
    self->m198->e = self->m194;
    self->m198->n = 3;
    self->m19C->b = self->m198;
    self->m19C->a = 0;
    self->m1A0->a = 1;
    self->m1A0->b = self->m19C;

    Desc d = {self, 0, 0x10, 0, 0};
    d.b = getModel(self);
    d.d = &pos;
    d.e = self->m1A0;

    char* p = (char*)__nw__FUlQ25Heaps8HeapType(0xa08, 15);
    if (p) {
        fn_27_262728(p, &d, lbl_72_data_4280, p + 0x59c, p + 0x848, p + 0x95c, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(p+0x3c) = lbl_72_data_2288;
        *(void**)(p+0x40) = lbl_72_data_2288+0x64;
        *(void**)(p+0x48) = lbl_72_data_2288+0x70;
        *(void**)(p+0x54) = lbl_72_data_2288+0x84;
        *(void**)(p+0x64) = lbl_72_data_2288+0xdc;
        CollisionScratch scratch;
        {
            soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
            AttackStorage* a = (AttackStorage*)(p+0x358);
            gfTask::Category category = (gfTask::Category)(unsigned char)(*(unsigned int*)(p+0x2c)>>7);
            int id = *(int*)(p+0x28);
            {
                new (&scratch.attackPart) soCollisionAttackPart((soCollision::Category)6, false);
                *(void**)&a->p = lbl_72_data_33C8;
                a->p.calc = lbl_72_data_33C8 + 0x48;
                a->p.flags &= 0x003fffff;
                __construct_array(a->p.parts, fn_72_44D8, __dt__21soCollisionAttackPartFv, 0x90, 3);
                int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&a->p.calc, 3,
                    a->p.v4(), a->p.v14(), a->p.v13(), a->p.v27(), a->p.v28());
                for (int i = 0; i < count; i++) a->p.v10(reinterpret_cast<soCollisionAttackPart&>(scratch.attackPart));
                reinterpret_cast<soCollisionAttackPart&>(scratch.attackPart).~soCollisionAttackPart();
            }
            a->vt2 = lbl_72_data_1730;
            a->calc2 = lbl_72_data_1730 + 0x48;
            a->bits2.a = 0; a->bits2.b = 1; a->bits2.c = 0;
            __construct_array(a->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&a->calc2, 1, 1);
            soArray<soCollisionAttackAbsolute>* absolute = (soArray<soCollisionAttackAbsolute>*)new (&a->vt3) AbsoluteArrayStorage;
            scratch.abs2 = 1.0f;
            scratch.abs0 = 1.0f;
            scratch.abs1 = 1.0f;
            new (a->impl) soCollisionAttackModuleImpl((soModuleAccesser*)(p+0xa8), id, category,
                (soArray<soCollisionAttackPart>*)a, (soArray<soCollisionGroup>*)&a->vt2,
                absolute, desc, true);
        {
            soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
            HitStorage* h = (HitStorage*)(p+0x63c);
            gfTask::Category category = (gfTask::Category)(unsigned char)(*(unsigned int*)(p+0x2c)>>7);
            int id = *(int*)(p+0x28);
            {
                new (&scratch.hitPart) soCollisionHitPart((soCollision::Category)7, 0x3ff);
                *(void**)&h->p = lbl_72_data_3020;
                h->p.calc = lbl_72_data_3020 + 0x48;
                h->p.flags &= 0x003fffff;
                __construct_array(h->p.parts, fn_72_436C, __dt__18soCollisionHitPartFv, 0x68, 3);
                int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&h->p.calc, 3,
                    h->p.v4(), h->p.v14(), h->p.v13(), h->p.v27(), h->p.v28());
                for (int i = 0; i < count; i++) h->p.v10(reinterpret_cast<soCollisionHitPart&>(scratch.hitPart));
                reinterpret_cast<soCollisionHitPart&>(scratch.hitPart).~soCollisionHitPart();
            }
            h->vt2 = lbl_72_data_1730;
            h->calc2 = lbl_72_data_1730 + 0x48;
            h->bits2.a = 0; h->bits2.b = 1; h->bits2.c = 0;
            __construct_array(h->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc2, 1, 1);
            h->vt3 = lbl_72_data_1480;
            h->calc3 = lbl_72_data_1480 + 0x48;
            h->bits3.a = 0; h->bits3.b = 1; h->bits3.c = 0;
            __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
            soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc3, 1, 1);
            new (h->impl) soCollisionHitModuleImpl((soModuleAccesser*)(p+0xa8), id, category,
                (soArray<soCollisionHitPart>*)h, (soArray<soCollisionGroup>*)&h->vt2,
                (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);
        }
        }
        OtherStorage* s = (OtherStorage*)(p+0x8b0);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_72_data_1340;
        s->calc = lbl_72_data_1340+0x48;
        s->bits.a = 0; s->bits.b = 1; s->bits.c = 0;
        __construct_array(s->elements, fn_72_4D84, fn_72_4DA8, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&s->calc, 1, 1);
        if (!lbl_72_bss_58) {
            GlobalObject* object = new (&lbl_72_bss_5C) GlobalObject;
            __register_global_object(*object, (void*)fn_72_2F7C, lbl_72_bss_140);
            lbl_72_bss_58 = 1;
        }
        fn_27_26F06C(s->impl, p+0xa8, s, lbl_27_bss_5FF4, &lbl_72_bss_5C, desc2);
        fn_27_26320C(p);
        fn_27_2632F4(p, d.d, -1.0f, kLead[0]);
    }
    fn_27_264D9C(self, p);
    ((Yakumono*)p)->setReactionFrame(0);
}
