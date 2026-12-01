#include <new>
#include <nw4r/g3d/g3d_scnmdl.h>

class soCollisionAttackModule;

#include <so/collision/so_collision_hit_module_impl.h>
#include <gr/gr_gimmick.h>
#include <sr/sr_common.h>

#pragma force_active on
#pragma use_simple_stdpnew on

struct GlobalObject;

extern "C" {
extern char lbl_68_data_1EE8[], lbl_68_data_C34[];
extern char lbl_68_data_1868[], lbl_68_data_1718[], lbl_68_data_15C0[];
extern char lbl_68_data_1480[], lbl_68_data_F28[];
extern char lbl_27_bss_384[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_27_bss_5FF4[], lbl_68_bss_24[];
extern signed char lbl_68_bss_40;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
extern unsigned char lbl_8040ABD8[];

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_68_5D0C(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_68_61E0(void*);
void fn_68_6204(void*);
void fn_68_4F18(void*);
void __register_global_object(GlobalObject&, void*, void*);
}

struct GlobalObject {
    void* vtable;

    GlobalObject() {
        vtable = 0;
        vtable = lbl_68_data_F28;
    }
};

extern "C" GlobalObject lbl_68_bss_44;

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
    virtual bool isEmpty() const;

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

struct Params {
    float a[3];
    float b[3];
    float scale;
    unsigned char flags;
};

struct ExtendedParams {
    Params params;
    int count;
    void* owner;
};

struct ParamList {
    ExtendedParams* data;
    int count;
};

struct ParamLink {
    void* first;
    ParamList* list;
    void* last;

    ParamLink() : first(0), list(0), last(0) {}
};

struct ParamRoot {
    int count;
    ParamLink* link;

    ParamRoot() : count(0), link(0) {}
};

struct BuildArgs {
    void* owner;
    void* model;
    int kind;
    Vec3f* position;
    ParamRoot* root;
};

#pragma pool_data on

static const float sPoolHead[10] = {0.0f, 60.0f, 4.0f, 2.0f, 1.0f, 0.7f, 0.35f, 0.001f, 11.0f, 5.5f};
#pragma opt_lifetimes off

extern "C" void fn_68_495C(char* self) {
    char* object;
    gfTask::Category category;
    HitStorage* h;
    int valid;
    soEventObserverRegistrationDesc* desc;
    int id;

    *(Params**)(self + 0x190) =
        (Params*)operator new(0x20, Heaps::StageInstance);
    *(ExtendedParams**)(self + 0x194) =
        (ExtendedParams*)operator new(0x28, Heaps::StageInstance);
    *(ParamList**)(self + 0x198) =
        (ParamList*)operator new(8, Heaps::StageInstance);

    ParamLink* link = (ParamLink*)operator new(0xc, Heaps::StageInstance);
    if (link)
        link = new (link) ParamLink;
    *(ParamLink**)(self + 0x19c) = link;

    ParamRoot* root = (ParamRoot*)operator new(8, Heaps::StageInstance);
    if (root)
        root = new (root) ParamRoot;
    *(ParamRoot**)(self + 0x1a0) = root;

    float scale = 6.0f;
    float zero = sPoolHead[0];
    (*(Params**)(self + 0x190))->a[0] = zero;
    (*(Params**)(self + 0x190))->a[1] = zero;
    (*(Params**)(self + 0x190))->a[2] = zero;
    (*(Params**)(self + 0x190))->b[0] = zero;
    (*(Params**)(self + 0x190))->b[1] = zero;
    (*(Params**)(self + 0x190))->b[2] = zero;
    (*(Params**)(self + 0x190))->scale = scale;
    (*(Params**)(self + 0x190))->flags |= 0x80;

    (*(ExtendedParams**)(self + 0x194))->params = **(Params**)(self + 0x190);
    (*(ExtendedParams**)(self + 0x194))->count = 1;
    (*(ExtendedParams**)(self + 0x194))->owner = *(void**)(self + 0xc4);
    (*(ParamList**)(self + 0x198))->data = *(ExtendedParams**)(self + 0x194);
    (*(ParamList**)(self + 0x198))->count = 1;
    (*(ParamLink**)(self + 0x19c))->list = *(ParamList**)(self + 0x198);
    (*(ParamLink**)(self + 0x19c))->first = 0;
    (*(ParamRoot**)(self + 0x1a0))->count = 1;
    (*(ParamRoot**)(self + 0x1a0))->link = *(ParamLink**)(self + 0x19c);

    BuildArgs args = { 0, 0, 16, 0, 0 };
    args.owner = self;

    valid = 0;
    bool full;
    int capacity;
    int topIndex;
    nw4r::g3d::G3dObj* model = **(nw4r::g3d::G3dObj***)(self + 0x44);
    if (model) {
        const void* type = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&type))
            valid = 1;
    }
    args.model = valid ? model : 0;

    Vec3f pos = ((grGimmick*)self)->getPos();
    args.position = &pos;
    args.root = *(ParamRoot**)(self + 0x1a0);

    object = (char*)operator new(0x658, Heaps::StageInstance);
    if (object) {
        fn_27_262728(object, &args, lbl_68_data_1EE8, lbl_27_bss_384,
                     object + 0x498, object + 0x5ac,
                     lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(object + 0x3c) = lbl_68_data_C34;
        *(void**)(object + 0x40) = lbl_68_data_C34 + 0x64;
        *(void**)(object + 0x48) = lbl_68_data_C34 + 0x70;
        *(void**)(object + 0x54) = lbl_68_data_C34 + 0x84;
        *(void**)(object + 0x64) = lbl_68_data_C34 + 0xdc;

        category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
        h = (HitStorage*)(object + 0x35c);
        desc = lbl_27_data_54C60;
        id = *(int*)(object + 0x28);

        {
            soCollisionHitPart part((soCollision::Category)7, 0x3ff);
            *(void**)h = lbl_68_data_1868;
            h->calc = lbl_68_data_1868 + 0x48;
            h->flags &= 0x01ffffff;
            __construct_array(h->parts, fn_68_5D0C,
                              __dt__18soCollisionHitPartFv, 0x68, 1);

            soArrayVectorAbstract<soCollisionHitPart>* parts =
                (soArrayVectorAbstract<soCollisionHitPart>*)h;
            model = (nw4r::g3d::G3dObj*)parts->getLastIndex();
            topIndex = parts->getTopIndex();
            capacity = parts->capacity();
            full = parts->isFull();
            bool empty = h->isEmpty();
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&h->calc, 1, empty, full,
                capacity, topIndex, (int)model);
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionHitPart>*)h)->push(part);
        }

        h->vt2 = lbl_68_data_1718;
        h->calc2 = lbl_68_data_1718 + 0x48;
        h->bits2.a = 0;
        h->bits2.b = 1;
        h->bits2.c = 0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc2, 1, 1);

        h->vt3 = lbl_68_data_15C0;
        h->calc3 = lbl_68_data_15C0 + 0x48;
        h->bits3.a = 0;
        h->bits3.b = 1;
        h->bits3.c = 0;
        __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->calc3, 1, 1);

        new (h->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)h,
            (soArray<soCollisionGroup>*)&h->vt2,
            (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);

        Storage* s;
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s = (Storage*)(object + 0x500);
        s->vt = lbl_68_data_1480;
        s->calc = lbl_68_data_1480 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_68_61E0, fn_68_6204, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&s->calc, 1, 1);

        if (!lbl_68_bss_40) {
            GlobalObject* global = new (&lbl_68_bss_44) GlobalObject;
            __register_global_object(*global, (void*)fn_68_4F18,
                                     lbl_68_bss_24);
            lbl_68_bss_40 = 1;
        }

        fn_27_26F06C((char*)s + 0xac, object + 0xa8, s,
                     lbl_27_bss_5FF4, &lbl_68_bss_44, desc2);
        fn_27_26320C(object);
        fn_27_2632F4(object, args.position, -1.0f, sPoolHead[0]);
    }

    fn_27_264D9C(self, object);
}
