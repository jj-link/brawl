#include <new>
#include <types.h>
#include <nw4r/g3d/g3d_scnobj.h>
#include <gf/gf_task.h>
#include <gr/gr_gimmick.h>
#include <so/so_array.h>
#include <so/so_array_vector_calculator.h>
#include <so/collision/so_collision_group.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on

extern "C" {
extern char lbl_47_data_2290[], lbl_47_data_B14[], lbl_47_data_18E0[], lbl_47_data_1790[];
extern char lbl_47_data_1BD0[], lbl_47_data_1638[], lbl_47_data_14E0[], lbl_47_data_13A0[], lbl_47_data_DF0[];
extern char lbl_27_bss_598[], lbl_27_bss_444[], lbl_27_bss_5FF4[], lbl_47_bss_24[], lbl_8040ABD8[];
extern signed char lbl_47_bss_58;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void* fn_47_2C4C(void*, int);
void fn_47_3FB8(void*);
void fn_47_4124(void*);
void fn_47_49D0(void*);
void fn_47_49F4(void*);
void fn_27_37D3C(void*);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void* __register_global_object(void*, void*, void*);
}

struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable = 0; vtable = lbl_47_data_DF0; }
};
extern "C" GlobalObject lbl_47_bss_5C;

typedef nw4r::g3d::ScnObj SceneObject;
struct ShapeVec { float x, y, z; };
struct Shape {
    ShapeVec a, b;
    float f;
    unsigned char flags;
};
struct ShapeEx { Shape shape; int count; void* ptr; };
struct List { ShapeEx* ptr; int count; };
struct Link {
    int zero;
    List* list;
    int spare;
    Link() : zero(0), list(0), spare(0) {}
};
struct Root {
    int count;
    Link* link;
    Root() : count(0), link(0) {}
};
struct Self {
    char pad0[0x44];
    SceneObject** object;
    char pad48[0x7c];
    void* ptr;
    char padc8[0x9c];
    float* param;
    char pad168[0x2c];
    Shape* shape;
    ShapeEx* shapeEx;
    List* list;
    Link* link;
    Root* root;
};
struct Context {
    void* owner;
    void* object;
    int kind;
    Vec3f* pos;
    void* root;
};
struct Bits {
    unsigned int a:4, b:2, c:1, rest:25;
};
template<class T> class CollisionArrayInterface : public soArrayVectorAbstract<T> {
public:
    virtual bool isEmpty() const = 0;
    virtual void push(const T&) = 0;
};
template<class T> struct ArrayView {
    void* vtable;
    void* calc;
    unsigned int flags;
    char parts[sizeof(T)];
};
struct Groups { void* vt; void* calc; Bits bits; char elements[0x78]; };
struct HitGroups { void* vt; void* calc; Bits bits; char elements[0x38]; };
struct AttackStorage {
    ArrayView<soCollisionAttackPart> parts;
    Groups groups;
    void* absolutes;
    char impl[0xa0];
};
struct HitStorage {
    ArrayView<soCollisionHitPart> parts;
    Groups groups;
    HitGroups hitgroups;
    char impl[0x68];
};
struct OtherStorage { void* vt; void* calc; Bits bits; char elements[0xa0]; };
struct AbsoluteArrayStorage {
    void* table;
    AbsoluteArrayStorage() : table(lbl_47_data_1BD0) {}
};
struct PaddedData {
    char prefix[36];
    float a,b,c;
    char padding[56];
    PaddedData(float v) { a=v; b=v; c=v; }
};

inline void initPaddedData(float value) {
    PaddedData data(value);
}
static const float mansionPoolPrefix[] = {
    0.0f, 0.875f, 90.0f, 0.01745329238474369f, 0.5f, 0.8f,
    176.0f, 0.0f, 0.25f, 0.75f
};
static const float mansionPoolOne[] = { 1.0f, 0.001f };

extern "C" void fn_47_245C(Self* self) {
    self->shape = (Shape*)operator new(0x20, (Heaps::HeapType)15);
    self->shapeEx = (ShapeEx*)operator new(0x28, (Heaps::HeapType)15);
    self->list = (List*)operator new(8, (Heaps::HeapType)15);
    self->link = new ((Heaps::HeapType)15) Link;
    self->root = new ((Heaps::HeapType)15) Root;
    self->shape->a.x = mansionPoolPrefix[0];
    self->shape->a.y = 2.5f;
    self->shape->a.z = -self->param[2];
    self->shape->b.x = mansionPoolPrefix[0];
    self->shape->b.y = 32.5f;
    self->shape->b.z = -self->param[2];
    self->shape->f = 5.0f;
    self->shape->flags |= 0x80;
    self->shapeEx->shape = *self->shape;
    self->shapeEx->count = 1;
    self->shapeEx->ptr = self->ptr;
    self->list->ptr = self->shapeEx;
    self->list->count = 1;
    self->link->list = self->list;
    self->link->zero = 0;
    self->root->count = 1;
    self->root->link = self->link;

    char* o;
    soEventObserverRegistrationDesc* desc;
    AttackStorage* a;
    unsigned char cat;
    SceneObject* obj;
    bool found;
    Context ctx = { 0, 0, 16, 0, 0 };
    ctx.owner = self;
    found = false;
    obj = *self->object;
    if (obj) {
        int* key = (int*)lbl_8040ABD8;
        if (obj->IsDerivedFrom((int*)&key)) found = true;
    }
    ctx.object = found ? obj : 0;
    Vec3f pos = ((grGimmick*)self)->getPos();
    ctx.pos = &pos;
    ctx.root = self->root;
    o = (char*)operator new(0x818, (Heaps::HeapType)15);
    if (o) {
        fn_27_262728(o, &ctx, lbl_47_data_2290, o + 0x47c, o + 0x658, o + 0x76c, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(o + 0x3c) = lbl_47_data_B14;
        *(void**)(o + 0x40) = lbl_47_data_B14 + 0x64;
        *(void**)(o + 0x48) = lbl_47_data_B14 + 0x70;
        *(void**)(o + 0x54) = lbl_47_data_B14 + 0x84;
        *(void**)(o + 0x64) = lbl_47_data_B14 + 0xdc;
        a = (AttackStorage*)(o + 0x358);
        desc = lbl_27_data_54C60;
        int id = *(int*)(o + 0x28);
        cat = (unsigned char)(*(unsigned int*)(o + 0x2c) >> 7);
        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            a->parts.vtable = lbl_47_data_18E0;
            a->parts.calc = lbl_47_data_18E0 + 0x48;
            a->parts.flags &= 0x01ffffff;
            __construct_array(a->parts.parts, fn_47_4124, __dt__21soCollisionAttackPartFv, 0x90, 1);
            int count = soArrayVectorCalculator::resize(*((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts), 1,
                ((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts)->isEmpty(), ((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts)->isFull(),
                ((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts)->capacity(), ((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts)->getTopIndex(), ((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts)->getLastIndex());
            for (int i = 0; i < count; i++) ((CollisionArrayInterface<soCollisionAttackPart>*)&a->parts)->push(part);
        }
        a->groups.vt = lbl_47_data_1790;
        a->groups.calc = lbl_47_data_1790 + 0x48;
        a->groups.bits.a = 0;
        a->groups.bits.b = 1;
        a->groups.bits.c = 0;
        __construct_array(a->groups.elements, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&a->groups.calc, 1, 1);
        initPaddedData(mansionPoolOne[0]);
        soArray<soCollisionAttackAbsolute>* absolutes =
            (soArray<soCollisionAttackAbsolute>*)new (&a->absolutes) AbsoluteArrayStorage;
        new (a->impl) soCollisionAttackModuleImpl((soModuleAccesser*)(o + 0xa8), id, (gfTask::Category)cat,
            (soArray<soCollisionAttackPart>*)&a->parts, (soArray<soCollisionGroup>*)&a->groups,
            absolutes, desc, true);

        soEventObserverRegistrationDesc* hitDesc = lbl_27_data_54C60;
        HitStorage* h = (HitStorage*)(o + 0x51c);
        unsigned char hitCat = (unsigned char)(*(unsigned int*)(o + 0x2c) >> 7);
        int hitId = *(int*)(o + 0x28);
        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            h->parts.vtable = lbl_47_data_1638;
            h->parts.calc = lbl_47_data_1638 + 0x48;
            h->parts.flags &= 0x01ffffff;
            __construct_array(h->parts.parts, fn_47_3FB8, __dt__18soCollisionHitPartFv, 0x68, 1);
            int count = soArrayVectorCalculator::resize(*((CollisionArrayInterface<soCollisionHitPart>*)&h->parts), 1,
                ((CollisionArrayInterface<soCollisionHitPart>*)&h->parts)->isEmpty(), ((CollisionArrayInterface<soCollisionHitPart>*)&h->parts)->isFull(),
                ((CollisionArrayInterface<soCollisionHitPart>*)&h->parts)->capacity(), ((CollisionArrayInterface<soCollisionHitPart>*)&h->parts)->getTopIndex(), ((CollisionArrayInterface<soCollisionHitPart>*)&h->parts)->getLastIndex());
            for (int i = 0; i < count; i++) ((CollisionArrayInterface<soCollisionHitPart>*)&h->parts)->push(part);
        }
        h->groups.vt = lbl_47_data_1790;
        h->groups.calc = lbl_47_data_1790 + 0x48;
        h->groups.bits.a = 0;
        h->groups.bits.b = 1;
        h->groups.bits.c = 0;
        __construct_array(h->groups.elements, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->groups.calc, 1, 1);
        h->hitgroups.vt = lbl_47_data_14E0;
        h->hitgroups.calc = lbl_47_data_14E0 + 0x48;
        h->hitgroups.bits.a = 0;
        h->hitgroups.bits.b = 1;
        h->hitgroups.bits.c = 0;
        __construct_array(h->hitgroups.elements, __ct__19soCollisionHitGroupFv, __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&h->hitgroups.calc, 1, 1);
        new (h->impl) soCollisionHitModuleImpl((soModuleAccesser*)(o + 0xa8), hitId, (gfTask::Category)hitCat,
            (soArray<soCollisionHitPart>*)&h->parts, (soArray<soCollisionGroup>*)&h->groups,
            (soArray<soCollisionHitGroup>*)&h->hitgroups, hitDesc, true);
        OtherStorage* s = (OtherStorage*)(o + 0x6c0);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_47_data_13A0;
        s->calc = lbl_47_data_13A0 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_47_49D0, fn_47_49F4, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)&s->calc, 1, 1);
        if (!lbl_47_bss_58) {
            GlobalObject* object = new (&lbl_47_bss_5C) GlobalObject;
            __register_global_object(object, (void*)fn_47_2C4C, lbl_47_bss_24);
            lbl_47_bss_58 = 1;
        }
        fn_27_26F06C((char*)s + 0xac, o + 0xa8, s, lbl_27_bss_5FF4, &lbl_47_bss_5C, desc2);
        fn_27_26320C(o);
        fn_27_2632F4(o, ctx.pos, -1.0f, mansionPoolPrefix[0]);
    }
    fn_27_264D9C(self, o);
}
