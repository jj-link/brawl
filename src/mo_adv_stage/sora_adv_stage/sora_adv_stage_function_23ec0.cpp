#include <new>
#include <gr/gr_gimmick.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <nw4r/g3d/g3d_resfile.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on
#pragma opt_lifetimes on

extern "C" {
extern char lbl_40_data_5028[], lbl_40_data_6540[], lbl_40_data_6990[];
extern char lbl_40_data_6A78[], lbl_40_data_6B70[], lbl_40_data_6C60[];
extern char lbl_40_data_6D58[];
extern char lbl_27_bss_384[], lbl_27_bss_444[], lbl_27_bss_598[];
extern char lbl_27_bss_5FF4[], lbl_40_bss_DE8[];
extern char lbl_8040ABD8[];
extern signed char lbl_40_bss_CB0;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_269CFC();
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, const Vec3f*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*,
                  soEventObserverRegistrationDesc*);
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void __construct_array(void*, void (*)(void*), void (*)(void*),
                       unsigned long, int);
void fn_40_1DE00(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_40_1E2D4(void*);
void fn_40_1E2F8(void*);
void fn_40_1CB1C(void*);
void __register_global_object(void*, void*, void*);
}

struct GlobalObject {
    void* vtable;
    GlobalObject() {
        vtable = 0;
        vtable = lbl_40_data_5028;
    }
};

extern "C" GlobalObject lbl_40_bss_CB4;

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

class HitStorage {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(const soCollisionHitPart&);
    virtual void v11();
    virtual void v12();
    virtual int v13();
    virtual bool v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int v27();
    virtual int v28();

    void* calc;
    unsigned int flags;
    char parts[0x68];
    void* vt2;
    void* calc2;
    Bits bits2;
    char groups[0x78];
    void* vt3;
    void* calc3;
    Bits bits3;
    char hitgroups[0x38];
    char impl[0x68];
};

struct Storage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0xa0];
};

struct InitArgs {
    void* owner;
    void* model;
    int field8;
    const Vec3f* position;
    void* field10;
};

struct ResourceData {
    char pad[0x70];
    float values[7];
    signed char enabled;
};

struct GimmickFlags {
    unsigned int a : 11;
    unsigned int b : 2;
    unsigned int c : 2;
    unsigned int enabled : 1;
    unsigned int rest : 16;
};

struct GimmickData {
    char pad[0x15c];
    ResourceData* resource;
    char pad160[4];
    ResourceData* current;
    float values[7];
    GimmickFlags flags;
    void* valuePtr;
    int one;
    int zero;
    int zero2;
    void* link;
    int one2;
    void* link2;
};

class SceneObject {
public:
    virtual bool check(const void*);
};

static const float sZero[1] = {0.0f};

extern "C" void fn_40_23EC0(grGimmick* self) {
    GimmickData* data = (GimmickData*)self;
    fn_27_269CFC();

    ResourceData* resource = data->resource;
    data->current = resource;
    GimmickFlags flags = *(GimmickFlags*)&data->flags;
    flags.a = 0;
    flags.b = 1;
    flags.c = 0;
    data->values[0] = resource->values[0];
    data->values[1] = resource->values[1];
    data->values[2] = resource->values[2];
    data->values[3] = resource->values[3];
    data->values[4] = resource->values[4];
    data->values[5] = resource->values[5];
    data->values[6] = resource->values[6];
    data->flags = flags;
    flags.enabled = resource->enabled != 0;
    data->valuePtr = data->values;
    data->one = 1;
    data->flags = flags;
    data->zero2 = 0;
    data->link = &data->valuePtr;
    data->zero = 0;
    data->one2 = 1;
    data->link2 = &data->zero;

    char* object;
    unsigned char category;
    HitStorage* h;
    bool isModel;
    soEventObserverRegistrationDesc* desc;
    int id;
    InitArgs args = { 0, 0, 16, 0, 0 };
    args.owner = self;
    {
        SceneObject* scene = **(SceneObject***)((char*)self + 0x44);
        isModel = false;
        if (scene) {
            const void* key = lbl_8040ABD8;
            if (scene->check(&key))
                isModel = true;
        }
        args.model = isModel ? scene : 0;
    }
    Vec3f position = self->getPos();
    args.position = &position;
    args.field10 = &data->one2;

    object = (char*)__nw__FUlQ25Heaps8HeapType(0x658, 0xf);
    if (object) {
        fn_27_262728(object, &args, lbl_40_data_6D58, lbl_27_bss_384,
                     object + 0x498, object + 0x5ac,
                     lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(object + 0x3c) = lbl_40_data_6540;
        *(void**)(object + 0x40) = lbl_40_data_6540 + 0x64;
        *(void**)(object + 0x48) = lbl_40_data_6540 + 0x70;
        *(void**)(object + 0x54) = lbl_40_data_6540 + 0x84;
        *(void**)(object + 0x64) = lbl_40_data_6540 + 0xdc;

        h = (HitStorage*)(object + 0x35c);
        desc = lbl_27_data_54C60;
        id = *(int*)(object + 0x28);
        category = (unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            *(void**)h = lbl_40_data_6C60;
            h->calc = lbl_40_data_6C60 + 0x48;
            h->flags &= 0x01ffffff;
            __construct_array(h->parts, fn_40_1DE00,
                              __dt__18soCollisionHitPartFv, 0x68, 1);
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&h->calc, 1,
                h->v4(), h->v14(), h->v13(), h->v27(), h->v28());
            for (int i = 0; i < count; ++i)
                h->v10(part);
        }
        h->vt2 = lbl_40_data_6B70;
        h->calc2 = lbl_40_data_6B70 + 0x48;
        h->bits2.a = 0;
        h->bits2.b = 1;
        h->bits2.c = 0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc2, 1, 1);

        h->vt3 = lbl_40_data_6A78;
        h->calc3 = lbl_40_data_6A78 + 0x48;
        h->bits3.a = 0;
        h->bits3.b = 1;
        h->bits3.c = 0;
        __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc3, 1, 1);
        new (h->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, (gfTask::Category)category,
            (soArray<soCollisionHitPart>*)h,
            (soArray<soCollisionGroup>*)&h->vt2,
            (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);

        Storage* s = (Storage*)(object + 0x500);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_40_data_6990;
        s->calc = lbl_40_data_6990 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_40_1E2D4, fn_40_1E2F8, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&s->calc, 1, 1);

        if (!lbl_40_bss_CB0) {
            GlobalObject* global = new (&lbl_40_bss_CB4) GlobalObject;
            __register_global_object(global, (void*)fn_40_1CB1C,
                                     lbl_40_bss_DE8);
            lbl_40_bss_CB0 = 1;
        }
        fn_27_26F06C((char*)s + 0xac, object + 0xa8, s,
                     lbl_27_bss_5FF4, &lbl_40_bss_CB4, desc2);
        fn_27_26320C(object);
        fn_27_2632F4(object, args.position, -1.0f, *sZero);
    }
    fn_27_264D9C(self, object);
    if (((nw4r::g3d::ResFile*)((char*)self + 0x40))->GetResAnmClrNumEntries())
        self->changeMatColAnim(0, 0);
}
