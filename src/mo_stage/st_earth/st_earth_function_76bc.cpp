#include <new>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <mt/mt_trig.h>
#include <nw4r/g3d/g3d_scnobj.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_attack_part.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/so_array_vector_calculator.h>
#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_66_data_153C[], lbl_66_data_2CC0[], lbl_66_data_2060[], lbl_66_data_2320[];
extern char lbl_66_data_2600[], lbl_66_data_1F68[], lbl_66_data_1E70[], lbl_66_data_1D88[], lbl_66_data_1860[];
extern char lbl_66_bss_44[], lbl_27_bss_598[], lbl_27_bss_444[], lbl_27_bss_5FF4[], lbl_8040ABD8[];
extern signed char lbl_66_bss_88;
extern void* lbl_66_bss_8C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_27_37D3C(void*);
void fn_66_97B4(void*);
void fn_66_96B0(void*);
void fn_66_A0C8(void*);
void fn_66_A0EC(void*);
void fn_66_7ED0(void*);
void __register_global_object(void*, void*, void*);
}

typedef nw4r::g3d::ScnObj SceneObject;
struct Ctx {
    void* self;
    void* unk4;
    int unk8;
    Vec3f* pos;
    void* unk10;
};
struct GroupBits { unsigned int top:2, last:2, size:2, full:1, rest:25; };
struct AttackArray {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(const soCollisionAttackPart&);
    virtual void v11(); virtual void v12();
    virtual int v13();
    virtual bool v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual int v27();
    virtual int v28();
    void* calc; unsigned int flags; char parts[0x90];
    void* vt2; void* calc2; GroupBits bits2; char groups[0x78];
    void* vt3; char impl[0xa0];
};
struct HitArray {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(const soCollisionHitPart&);
    virtual void v11(); virtual void v12();
    virtual int v13();
    virtual bool v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual int v27();
    virtual int v28();
    void* calc; unsigned int flags; char parts[0x68];
    void* vt2; void* calc2; GroupBits bits2; char groups[0x78];
    void* vt3; void* calc3; GroupBits bits3; char hitgroups[0x38];
    char impl[0x68];
};
struct OtherStorage {
    void* vt; void* calc; GroupBits bits; char elements[0xa0];
};
struct PaddedData {
    char prefix[36];
    float a,b,c;
    char padding[56];
    PaddedData(float value) { a=value; b=value; c=value; }
};
class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage() : table(lbl_66_data_2600) {}
    AbsoluteArrayStorage(const PaddedData&) : table(lbl_66_data_2600) {}
};
struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable = 0; vtable = lbl_66_data_1860; }
};
struct Shape { unsigned int pos[3]; unsigned int rot[3]; float radius; unsigned char flags; };
struct Prefix { float v[7]; };
struct V3 { float x, y, z; };
struct FirstFlag { unsigned char first : 1; unsigned char rest : 7; };

#pragma pool_data on
static const float kPrefix[7] = { 0.0f, 90.0f, 500.0f, 250.0f, 0.05f, 3.0f, 2.0f };

extern "C" void fn_66_76BC(grGimmick* self) {
    char* s = (char*)self;

    *(void**)(s + 0x1A8) = operator new(0x20, (Heaps::HeapType)0xF);
    *(void**)(s + 0x1AC) = operator new(0x28, (Heaps::HeapType)0xF);
    *(void**)(s + 0x1B0) = operator new(8, (Heaps::HeapType)0xF);
    void* t = operator new(0xC, (Heaps::HeapType)0xF);
    if (t != 0) {
        ((unsigned int*)t)[0] = 0;
        ((unsigned int*)t)[1] = 0;
        ((unsigned int*)t)[2] = 0;
    }
    *(void**)(s + 0x1B4) = t;
    void* u = operator new(8, (Heaps::HeapType)0xF);
    if (u != 0) {
        ((unsigned int*)u)[0] = 0;
        ((unsigned int*)u)[1] = 0;
    }
    *(void**)(s + 0x1B8) = u;

    float sp18, sp14;
    float f31 = 10.0f;
    mtSinCosf(-2.0943951f, &sp18, &sp14);
    V3 initial;
    initial.x = f31 * sp18;
    initial.y = -4.0f;
    initial.z = f31 * sp14;
    float f0 = 6.0f;
    ((float*)*(void**)(s + 0x1A8))[0] = initial.x;
    ((float*)*(void**)(s + 0x1A8))[1] = initial.y;
    ((float*)*(void**)(s + 0x1A8))[2] = initial.z;
    ((float*)*(void**)(s + 0x1A8))[3] = kPrefix[0];
    ((float*)*(void**)(s + 0x1A8))[4] = kPrefix[0];
    ((float*)*(void**)(s + 0x1A8))[5] = kPrefix[0];
    ((float*)*(void**)(s + 0x1A8))[6] = 6.0f;
    FirstFlag* flag = (FirstFlag*)((char*)*(void**)(s + 0x1A8) + 0x1C);
    flag->first = 0;

    unsigned int* b = (unsigned int*)*(void**)(s + 0x1AC);
    unsigned int* a = (unsigned int*)*(void**)(s + 0x1A8);
    *(Shape*)b = *(Shape*)a;
    ((unsigned int*)*(void**)(s + 0x1AC))[8] = 1;
    ((unsigned int*)*(void**)(s + 0x1AC))[9] = 3;

    ((void**)*(void**)(s + 0x1B0))[0] = *(void**)(s + 0x1AC);
    ((void**)*(void**)(s + 0x1B0))[1] = (void*)1;
    ((void**)*(void**)(s + 0x1B4))[1] = *(void**)(s + 0x1B0);
    ((void**)*(void**)(s + 0x1B4))[0] = 0;
    ((void**)*(void**)(s + 0x1B8))[0] = (void*)1;
    ((void**)*(void**)(s + 0x1B8))[1] = *(void**)(s + 0x1B4);

    char* d;
    soEventObserverRegistrationDesc* r27;
    AttackArray* h;
    unsigned char r29;
    bool r22 = false;
    int r26;
    SceneObject* r21;
    Ctx ctx = { 0, 0, 16, 0, 0 };
    ctx.self = self;
    r21 = *(SceneObject**)*(void**)(s + 0x44);
    const void* key;
    if (r21 != 0 && (key = lbl_8040ABD8, r21->IsDerivedFrom((int*)&key))) r22 = true;
    ctx.unk4 = r22 ? r21 : 0;
    Vec3f pos = self->getPos();
    ctx.pos = &pos;
    ctx.unk10 = *(void**)(s + 0x1B8);

    d = (char*)operator new(0x818, (Heaps::HeapType)0xF);
    if (d != 0) {
        fn_27_262728(d, &ctx, lbl_66_data_2CC0, d + 0x47C, d + 0x658, d + 0x76C, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(d + 0x3C) = lbl_66_data_153C;
        *(void**)(d + 0x40) = lbl_66_data_153C + 0x64;
        *(void**)(d + 0x48) = lbl_66_data_153C + 0x70;
        *(void**)(d + 0x54) = lbl_66_data_153C + 0x84;
        *(void**)(d + 0x64) = lbl_66_data_153C + 0xDC;
        h = (AttackArray*)(d + 0x358);
        r27 = lbl_27_data_54C60;
        r26 = *(int*)(d + 0x28);
        r29 = (unsigned char)((*(unsigned int*)(d + 0x2C)) >> 7);
        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            *(void**)h = lbl_66_data_2060;
            h->calc = lbl_66_data_2060 + 0x48;
            h->flags &= 0x01FFFFFF;
            __construct_array(h->parts, fn_66_97B4, __dt__21soCollisionAttackPartFv, 0x90, 1);
            int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&h->calc, 1,
                h->v4(), h->v14(), h->v13(), h->v27(), h->v28());
            for (int i = 0; i < count; i++) h->v10(part);
        }
        h->vt2 = lbl_66_data_2320;
        h->calc2 = lbl_66_data_2320 + 0x48;
        h->bits2.top=0; h->bits2.last=0; h->bits2.size=1; h->bits2.full=0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc2, 1, 1);
        soArray<soCollisionAttackAbsolute>* absolutes = (soArray<soCollisionAttackAbsolute>*)new (&h->vt3) AbsoluteArrayStorage(PaddedData(1.0f));
        new (h->impl) soCollisionAttackModuleImpl((soModuleAccesser*)(d + 0xA8), r26, (gfTask::Category)r29,
            (soArray<soCollisionAttackPart>*)h, (soArray<soCollisionGroup>*)&h->vt2,
            absolutes, r27, true);

        soEventObserverRegistrationDesc* desc2;
        HitArray* hp;
        unsigned char cat2;
        int id2;
        hp = (HitArray*)(d + 0x51C);
        desc2 = lbl_27_data_54C60;
        id2 = *(int*)(d + 0x28);
        cat2 = (unsigned char)((*(unsigned int*)(d + 0x2C)) >> 7);
        {
            soCollisionHitPart part2((soCollision::Category)6, 0x3FF);
            *(void**)hp = lbl_66_data_1F68;
            hp->calc = lbl_66_data_1F68 + 0x48;
            hp->flags &= 0x01FFFFFF;
            __construct_array(hp->parts, fn_66_96B0, __dt__18soCollisionHitPartFv, 0x68, 1);
            int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&hp->calc, 1,
                hp->v4(), hp->v14(), hp->v13(), hp->v27(), hp->v28());
            for (int i = 0; i < count; i++) hp->v10(part2);
        }
        hp->vt2 = lbl_66_data_2320;
        hp->calc2 = lbl_66_data_2320 + 0x48;
        hp->bits2.top=0; hp->bits2.last=0; hp->bits2.size=1; hp->bits2.full=0;
        __construct_array(hp->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&hp->calc2, 1, 1);
        hp->vt3 = lbl_66_data_1E70;
        hp->calc3 = lbl_66_data_1E70 + 0x48;
        hp->bits3.top=0; hp->bits3.last=0; hp->bits3.size=1; hp->bits3.full=0;
        __construct_array(hp->hitgroups, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&hp->calc3, 1, 1);
        new (hp->impl) soCollisionHitModuleImpl((soModuleAccesser*)(d + 0xA8), id2, (gfTask::Category)cat2,
            (soArray<soCollisionHitPart>*)hp, (soArray<soCollisionGroup>*)&hp->vt2,
            (soArray<soCollisionHitGroup>*)&hp->vt3, desc2, true);

        OtherStorage* o = (OtherStorage*)(d + 0x6C0);
        soEventObserverRegistrationDesc* desc3 = lbl_27_data_54C60;
        o->vt = lbl_66_data_1D88;
        o->calc = lbl_66_data_1D88 + 0x48;
        o->bits.top=0; o->bits.last=0; o->bits.size=1; o->bits.full=0;
        __construct_array(o->elements, fn_66_A0C8, fn_66_A0EC, 0xA0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&o->calc, 1, 1);
        if (lbl_66_bss_88 == 0) {
            GlobalObject* obj = new (&lbl_66_bss_8C) GlobalObject;
            __register_global_object(obj, (void*)fn_66_7ED0, lbl_66_bss_44);
            lbl_66_bss_88 = 1;
        }
        fn_27_26F06C((char*)o + 0xAC, d + 0xA8, o, lbl_27_bss_5FF4, &lbl_66_bss_8C, desc3);
        fn_27_26320C(d);
        fn_27_2632F4(d, ctx.pos, -1.0f, kPrefix[0]);
    }
    fn_27_264D9C(self, d);
}
