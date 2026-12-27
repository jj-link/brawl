#include <new>
#include <types.h>
#include <revolution/MTX/mtx.h>
#include <gr/gr_gimmick.h>
#include <sr/sr_common.h>
#include <so/collision/so_collision_group.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_66_data_3430[], lbl_66_data_2F20[], lbl_66_data_3338[];
extern char lbl_66_data_2320[], lbl_66_data_1E70[], lbl_66_data_1D88[];
extern char lbl_66_data_1860[], lbl_66_bss_180[];
extern char lbl_27_bss_384[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_27_bss_5FF4[];
extern signed char lbl_66_bss_88;
extern unsigned char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_66_96B0(void*);
void fn_66_A0C8(void*);
void fn_66_A0EC(void*);
void fn_66_7ED0(void*);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, const Vec3f*, float, float);
void fn_27_263800(void*, int, int);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __register_global_object(void*, void*, void*);
}

struct Shape {
    Vec a;
    Vec b;
    float radius;
    unsigned char flag : 1;
    unsigned char remaining : 7;
};

struct ShapeEntry {
    Shape shape;
    int kind;
    int value;
};

struct ShapeList {
    ShapeEntry* entries;
    int count;
};

struct ShapeHolder {
    int value;
    ShapeList* list;
    int other;
};

struct ShapeRoot {
    int count;
    ShapeHolder* holder;
};

typedef nw4r::g3d::ScnObj SceneObject;

struct Earth {
    char pad0[0x44];
    SceneObject** scene;
    char pad48[0x124];
    Shape* shapes;
    ShapeEntry* entries;
    ShapeList* list;
    ShapeHolder* holder;
    ShapeRoot* root;
};

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

class HitArray : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
    virtual bool isFull() const = 0;
    virtual s32 capacity() const = 0;
    virtual s32 getTopIndex() const = 0;
    virtual s32 getLastIndex() const = 0;
};

struct HitStorage {
    void* vtable;
    void* calc;
    unsigned int flags;
    char parts[0xd0];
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

struct GlobalObject {
    void* vtable;
    GlobalObject() {
        vtable = 0;
        vtable = lbl_66_data_1860;
    }
};

extern "C" GlobalObject lbl_66_bss_8C;

struct InitArgs {
    Earth* ground;
    SceneObject* scene;
    int value;
    const Vec3f* pos;
    ShapeRoot* root;
};

static const float kZero[1] = { 0.0f };

static inline void initializeObject(char* object, InitArgs& args);
static inline void initializeObject(char* object, InitArgs* args);

extern "C" void fn_66_10594(Earth* self) {
    self->shapes = (Shape*)operator new[](0x40, Heaps::StageInstance);
    self->entries = (ShapeEntry*)operator new[](0x50, Heaps::StageInstance);
    self->list = (ShapeList*)operator new(8, Heaps::StageInstance);

    ShapeHolder* holder = (ShapeHolder*)operator new(12, Heaps::StageInstance);
    if (holder) {
        holder->value = 0;
        holder->list = 0;
        holder->other = 0;
    }
    self->holder = holder;

    ShapeRoot* root = (ShapeRoot*)operator new(8, Heaps::StageInstance);
    if (root) {
        root->count = 0;
        root->holder = 0;
    }
    self->root = root;

    self->shapes[0].a.x = kZero[0];
    self->shapes[0].a.y = 2.0f;
    self->shapes[0].a.z = 10.0f;
    self->shapes[0].b.x = kZero[0];
    self->shapes[0].b.y = 22.0f;
    self->shapes[0].b.z = 10.0f;
    self->shapes[0].radius = 2.0f;
    self->shapes[0].flag = 1;
    self->entries[0].shape = self->shapes[0];
    self->entries[0].kind = 3;
    self->entries[0].value = 0;

    self->shapes[1].a.x = kZero[0];
    self->shapes[1].a.y = 30.0f;
    self->shapes[1].a.z = 10.0f;
    self->shapes[1].b.x = kZero[0];
    self->shapes[1].b.y = kZero[0];
    self->shapes[1].b.z = kZero[0];
    self->shapes[1].radius = 6.0f;
    self->shapes[1].flag = 0;
    self->entries[1].shape = self->shapes[1];
    self->entries[1].kind = 3;
    self->entries[1].value = 0;

    self->list->entries = self->entries;
    self->list->count = 2;
    self->holder->list = self->list;
    self->holder->value = 0;
    self->root->count = 1;
    self->root->holder = self->holder;

    char* object;
    gfTask::Category category;
    HitStorage* h;
    int valid;
    soEventObserverRegistrationDesc* desc;
    int id;
    SceneObject* scene;
    valid = 0;
    InitArgs args = { 0, 0, 0x10, 0, 0 };
    args.ground = self;
    scene = *self->scene;
    if (scene) {
        const void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key))
            valid = 1;
    }
    scene = valid ? scene : 0;
    args.scene = scene;
    Vec3f pos = reinterpret_cast<grGimmick*>(self)->getPos();
    args.pos = &pos;
    args.root = self->root;

    object = (char*)operator new(0x6c0, Heaps::StageInstance);
    if (object) {
        fn_27_262728(object, &args, lbl_66_data_3430, lbl_27_bss_384,
                     object + 0x500, object + 0x614, lbl_27_bss_598,
                     lbl_27_bss_444);
        *(void**)(object + 0x3c) = lbl_66_data_2F20;
        *(void**)(object + 0x40) = lbl_66_data_2F20 + 0x64;
        *(void**)(object + 0x48) = lbl_66_data_2F20 + 0x70;
        *(void**)(object + 0x54) = lbl_66_data_2F20 + 0x84;
        *(void**)(object + 0x64) = lbl_66_data_2F20 + 0xdc;


        h = (HitStorage*)(object + 0x35c);
        unsigned int flags = *(unsigned int*)(object + 0x2c);
        desc = lbl_27_data_54C60;
        id = *(int*)(object + 0x28);
        category = (gfTask::Category)(unsigned char)(flags >> 7);
        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            *(void**)h = lbl_66_data_3338;
            h->calc = lbl_66_data_3338 + 0x48;
            h->flags &= 0x003fffff;
            __construct_array(h->parts, fn_66_96B0, __dt__18soCollisionHitPartFv, 0x68, 2);
            HitArray* hitArray = reinterpret_cast<HitArray*>(h);
            s32 count = soArrayVectorCalculator::resize(
                *hitArray, 2, hitArray->isEmpty(), hitArray->isFull(),
                hitArray->capacity(), hitArray->getTopIndex(), hitArray->getLastIndex());
            for (s32 i = 0; i < count; ++i)
                reinterpret_cast<soArray<soCollisionHitPart>*>(h)->push(part);
        }

        h->vt2 = lbl_66_data_2320;
        h->calc2 = lbl_66_data_2320 + 0x48;
        h->bits2.a = 0;
        h->bits2.b = 1;
        h->bits2.c = 0;
        __construct_array(h->groups, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc2, 1, 1);

        h->vt3 = lbl_66_data_1E70;
        h->calc3 = lbl_66_data_1E70 + 0x48;
        h->bits3.a = 0;
        h->bits3.b = 1;
        h->bits3.c = 0;
        __construct_array(h->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->calc3, 1, 1);

        new (h->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)h,
            (soArray<soCollisionGroup>*)&h->vt2,
            (soArray<soCollisionHitGroup>*)&h->vt3, desc, true);

        Storage* s = (Storage*)(object + 0x568);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_66_data_1D88;
        s->calc = lbl_66_data_1D88 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_66_A0C8, fn_66_A0EC, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&s->calc, 1, 1);

        if (!lbl_66_bss_88) {
            GlobalObject* gobj = new (&lbl_66_bss_8C) GlobalObject;
            __register_global_object(gobj, (void*)fn_66_7ED0, lbl_66_bss_180);
            lbl_66_bss_88 = 1;
        }
        fn_27_26F06C((char*)s + 0xac, object + 0xa8, s,
                     lbl_27_bss_5FF4, &lbl_66_bss_8C, desc2);
        fn_27_26320C(object);
        fn_27_2632F4(object, args.pos, -1.0f, kZero[0]);
    }
    fn_27_264D9C(self, object);
    fn_27_263800(object, 1, 0);
}
