#include <new>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>
#include <sr/sr_common.h>

class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_51_data_75C0[], lbl_51_data_5BB8[];
extern char lbl_51_data_1FA0[], lbl_51_data_20F8[];
extern char lbl_51_data_1E48[], lbl_51_data_1D08[];
extern char lbl_51_data_1738[], lbl_51_bss_170[];
extern char lbl_27_bss_384[], lbl_27_bss_598[];
extern char lbl_27_bss_444[], lbl_27_bss_5FF4[];
extern char lbl_8040ABD8[];
extern signed char lbl_51_bss_58;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*,
                  soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*),
                       unsigned long, int);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_51_583C(void*);
void fn_51_6254(void*);
void fn_51_6278(void*);
void fn_51_4A00(void*);
}

struct GlobalObject {
    void* vtable;
    GlobalObject() {
        vtable = 0;
        vtable = lbl_51_data_1738;
    }
};

extern "C" {
extern GlobalObject lbl_51_bss_5C;
void __register_global_object(GlobalObject&, void*, void*);
}

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

template<class T> class ArrayInterface : public soArrayVectorAbstract<T> {
public:
    virtual bool isEmpty() const = 0;
};

struct HitArray {
    void* vtable;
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

struct Data {
    struct Point { float x, y, z; };
    Point start;
    Point end;
    float x;
    unsigned char flag;
};

struct Data2 {
    Data d;
    int one;
    void* ptr;
};

struct Pair {
    void* ptr;
    int count;
};

struct Triple {
    void* a;
    void* b;
    void* c;
};

struct Pair2 {
    int count;
    void* ptr;
};

struct Init {
    void* owner;
    void* model;
    int value;
    Vec3f* pos;
    void* data;
};

typedef nw4r::g3d::G3dObj Model;

struct Self {
    char pad[0x44];
    Model** model;
    char pad2[0x138];
    Data* a;
    Data2* b;
    Pair* c;
    Triple* d;
    Pair2* e;
    char pad3[0x14];
    void* data;
};

static inline u32 isModel(Model* model) {
    char* key = lbl_8040ABD8;
    return model->IsDerivedFrom((int*)&key);
}

#pragma push
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma pool_data on
static const float prefixOne[1] = {1.0f};
static const float prefixZero[3] = {0.0f, 6.0f, 0.001f};
extern "C" void fn_51_10100(Self* self) {
    char* h;
    gfTask::Category category;
    HitArray* hit;
    int found;
    soEventObserverRegistrationDesc* desc;
    int id;
    self->a = (Data*)operator new(0x20, Heaps::StageInstance);
    self->b = (Data2*)operator new(0x28, Heaps::StageInstance);
    self->c = (Pair*)operator new(8, Heaps::StageInstance);

    Triple* t = (Triple*)operator new(12, Heaps::StageInstance);
    if (t) {
        t->a = 0;
        t->b = 0;
        t->c = 0;
    }
    self->d = t;

    Pair2* u = (Pair2*)operator new(8, Heaps::StageInstance);
    if (u) {
        u->count = 0;
        u->ptr = 0;
    }
    self->e = u;

    float poolOne = prefixOne[0];
    float scale = 4.5f;
    float zero = prefixZero[0];
    self->a->start.x = zero;
    self->a->start.y = zero;
    self->a->start.z = zero;
    self->a->end.x = zero;
    self->a->end.y = zero;
    self->a->end.z = zero;
    self->a->x = scale;
    self->a->flag |= 0x80;

    self->b->d = *self->a;

    self->b->one = 1;
    self->b->ptr = self->data;
    self->c->ptr = self->b;
    self->c->count = 1;
    self->d->b = self->c;
    self->d->a = 0;
    self->e->ptr = self->d;
    self->e->count = 1;

    Init init = {0, 0, 16, 0, 0};
    init.owner = self;

    Model* model = *self->model;
    found = 0;
    if (model != 0) {
        if (isModel(model))
            found = 1;
    }
    init.model = found ? model : 0;

    Vec3f pos = ((grGimmick*)self)->getPos();
    init.pos = &pos;
    init.data = self->e;

    h = (char*)operator new(0x658, Heaps::StageInstance);
    if (h) {
        fn_27_262728(h, &init, lbl_51_data_75C0, lbl_27_bss_384,
                      h + 0x498, h + 0x5ac, lbl_27_bss_598,
                      lbl_27_bss_444);

        *(void**)(h + 0x3c) = lbl_51_data_5BB8;
        *(void**)(h + 0x40) = lbl_51_data_5BB8 + 0x64;
        *(void**)(h + 0x48) = lbl_51_data_5BB8 + 0x70;
        *(void**)(h + 0x54) = lbl_51_data_5BB8 + 0x84;
        *(void**)(h + 0x64) = lbl_51_data_5BB8 + 0xdc;

        category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(h + 0x2c) >> 7);
        hit = (HitArray*)(h + 0x35c);
        desc = lbl_27_data_54C60;
        id = *(int*)(h + 0x28);

        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            hit->vtable = lbl_51_data_1FA0;
            hit->calc = lbl_51_data_1FA0 + 0x48;
            hit->flags &= 0x01ffffff;
            __construct_array(hit->parts, fn_51_583C,
                              __dt__18soCollisionHitPartFv, 0x68, 1);

            soArrayVectorAbstract<soCollisionHitPart>* array =
                (soArrayVectorAbstract<soCollisionHitPart>*)hit;
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&hit->calc, 1,
                ((ArrayInterface<soCollisionHitPart>*)hit)->isEmpty(),
                array->isFull(), array->capacity(),
                array->getTopIndex(), array->getLastIndex());
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionHitPart>*)hit)->push(part);
        }

        hit->vt2 = lbl_51_data_20F8;
        hit->calc2 = lbl_51_data_20F8 + 0x48;
        hit->bits2.a = 0;
        hit->bits2.b = 1;
        hit->bits2.c = 0;
        __construct_array(hit->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->calc2, 1, 1);

        hit->vt3 = lbl_51_data_1E48;
        hit->calc3 = lbl_51_data_1E48 + 0x48;
        hit->bits3.a = 0;
        hit->bits3.b = 1;
        hit->bits3.c = 0;
        __construct_array(hit->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->calc3, 1, 1);

        new (hit->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(h + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)hit,
            (soArray<soCollisionGroup>*)&hit->vt2,
            (soArray<soCollisionHitGroup>*)&hit->vt3, desc, true);

        Storage* s = (Storage*)(h + 0x500);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_51_data_1D08;
        s->calc = lbl_51_data_1D08 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_51_6254, fn_51_6278, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&s->calc, 1, 1);

        if (!lbl_51_bss_58) {
            GlobalObject* object = new (&lbl_51_bss_5C) GlobalObject;
            __register_global_object(*object, (void*)fn_51_4A00,
                                     lbl_51_bss_170);
            lbl_51_bss_58 = 1;
        }

        fn_27_26F06C((char*)s + 0xac, h + 0xa8, s, lbl_27_bss_5FF4,
                     &lbl_51_bss_5C, desc2);
        fn_27_26320C(h);
        fn_27_2632F4(h, init.pos, -1.0f, prefixZero[0]);
    }

    fn_27_264D9C(self, h);
}
