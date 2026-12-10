#include <new>
#include <types.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on

static const float pool[] = {
    0.0f, 1.100000023841858f, 0.7111111283302307f, 2.5f, 50.0f, 200.0f, 0.15000000596046448f, 0.44999998807907104f, 0.20000000298023224f, 0.6000000238418579f, 0.6499999761581421f, 3.0f, 1.1754943508222875e-38f, 0.5f
};
static const float unit[] = {
    1.0f, 1.40625f, 90.0f, 0.125f, 0.05000000074505806f
};
static const unsigned char radiusData[] = {
    0x41, 0x70, 0x00, 0x00, 0x43, 0xb4, 0x00, 0x00, 0xc3, 0xb4, 0x00, 0x00, 0x43, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3f, 0x59, 0x99, 0x9a, 0x3b, 0x65, 0x60, 0x42, 0x3b, 0xa3, 0xd7, 0x0a, 0x37, 0x27, 0xc5, 0xac, 0x41, 0x20, 0x00, 0x00, 0x43, 0x16, 0x00, 0x00, 0x46, 0x80, 0x00, 0x00, 0x3b, 0x80, 0x00, 0x00, 0x43, 0x96, 0x00, 0x00, 0x3e, 0x99, 0x99, 0x9a, 0x3e, 0xb3, 0x33, 0x33, 0x3f, 0x33, 0x33, 0x33, 0x42, 0xc8, 0x00, 0x00, 0x41, 0xc8, 0x00, 0x00, 0x3d, 0xcc, 0xcc, 0xcd, 0x3e, 0xcc, 0xcc, 0xcd, 0x3c, 0x8e, 0xfa, 0x35, 0x3e, 0xaa, 0xaa, 0xab, 0x40, 0xd0
};

extern "C" char lbl_49_data_BF8[];

struct GlobalObject {
    void* vtable;

    GlobalObject() {
        vtable = 0;
        vtable = lbl_49_data_BF8;
    }
};

extern "C" {
extern char lbl_49_data_2350[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_49_data_918[], lbl_49_data_19A0[], lbl_49_data_1850[];
extern char lbl_49_data_1C90[], lbl_49_data_16F8[], lbl_49_data_15A0[];
extern char lbl_49_data_1460[], lbl_27_bss_5FF4[], lbl_49_bss_24[];
extern signed char lbl_49_bss_58;
extern GlobalObject lbl_49_bss_5C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
extern int lbl_8040ABD8[];

void fn_27_264D9C(void*, void*);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, const Vec3f*, float, float);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_49_60F8(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_49_5F8C(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_49_69A4(void*);
void fn_49_69C8(void*);
void fn_49_4E38(void*);
void __register_global_object(GlobalObject&, void*, void*);
}

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

template<class T>
struct ArrayStorage {
    void* vtable;
    void* calc;
    unsigned int flags;
    char parts[sizeof(T)];
};

template<class T>
class ResizableArray : public soArrayVectorAbstract<T> {
public:
    virtual bool isEmpty() const = 0;
};

struct GroupStorage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0x78];
};

struct HitGroupStorage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0x38];
};

struct AttackStorage {
    ArrayStorage<soCollisionAttackPart> parts;
    GroupStorage groups;
    void* absolutes;
    char impl[0xa0];
};

struct HitStorage {
    ArrayStorage<soCollisionHitPart> parts;
    GroupStorage groups;
    HitGroupStorage hitgroups;
    char impl[0x68];
};

struct Storage {
    void* vt;
    void* calc;
    Bits bits;
    char elements[0xa0];
};

struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];

    PaddedData(float value) {
        a = value;
        b = value;
        c = value;
    }
};

class AbsoluteArrayStorage {
    void* table;

public:
    AbsoluteArrayStorage(const PaddedData&) : table(lbl_49_data_1C90) {}
};

struct YakumonoArgs {
    void* ground;
    nw4r::g3d::G3dObj* model;
    int kind;
    const Vec3f* position;
    void* collisionData;
};

struct PositionData {
    Vec3f position, rotation;
    float radius;
    unsigned char flags;
};

struct PositionCopy {
    PositionData data;
    int count;
    int zero;
};

struct PointerPair {
    void* pointer;
    int count;
};

struct PointerTriple {
    int zero;
    PointerPair* pair;
    int other;

    PointerTriple() : zero(0), pair(0), other(0) {}
};

struct PointerRoot {
    int count;
    PointerTriple* triple;

    PointerRoot() : count(0), triple(0) {}
};

struct KartGround {
    char pad[0x44];
    nw4r::g3d::G3dObj** model;
    char pad48[0x118];
    PositionData* position;
    PositionCopy* copy;
    PointerPair* pair;
    PointerTriple* triple;
    PointerRoot* root;
};

extern "C" void fn_49_466C(KartGround* self) {
    self->position = (PositionData*)operator new(0x20, Heaps::StageInstance);
    self->copy = (PositionCopy*)operator new(0x28, Heaps::StageInstance);
    self->pair = (PointerPair*)operator new(8, Heaps::StageInstance);
    self->triple = new (Heaps::StageInstance) PointerTriple;
    self->root = new (Heaps::StageInstance) PointerRoot;

    self->position->position.m_x = pool[0];
    self->position->position.m_y = pool[0];
    self->position->position.m_z = pool[0];
    self->position->rotation.m_x = pool[0];
    self->position->rotation.m_y = pool[0];
    self->position->rotation.m_z = pool[0];
    self->position->radius = *(const float*)radiusData;
    self->position->flags |= 0x80;

    PositionData* dest = &self->copy->data;
    PositionData* source = self->position;
    __memcpy(&dest->position, &source->position, sizeof(Vec3f));
    __memcpy(&dest->rotation, &source->rotation, sizeof(Vec3f));
    dest->radius = source->radius;
    dest->flags = source->flags;
    self->copy->count = 1;
    self->copy->zero = 0;
    self->pair->pointer = self->copy;
    self->pair->count = 1;
    self->triple->pair = self->pair;
    self->triple->zero = 0;
    self->root->count = 1;
    self->root->triple = self->triple;

    YakumonoArgs args = { 0, 0, 16, 0, 0 };
    args.ground = self;
    char* yakumono;
    soEventObserverRegistrationDesc* desc;
    AttackStorage* a;
    gfTask::Category category;
    int valid = 0;
    nw4r::g3d::G3dObj* model = *self->model;
    if (model) {
        int* key = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&key)) {
            valid = 1;
        }
    }
    args.model = valid ? model : 0;
    Vec3f position = ((grGimmick*)self)->getPos();
    args.position = &position;
    args.collisionData = self->root;

    yakumono = (char*)operator new(0x818, Heaps::StageInstance);
    if (yakumono) {
        fn_27_262728(yakumono, &args, lbl_49_data_2350, yakumono + 0x47c,
                     yakumono + 0x658, yakumono + 0x76c, lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(yakumono + 0x3c) = lbl_49_data_918;
        *(void**)(yakumono + 0x40) = lbl_49_data_918 + 0x64;
        *(void**)(yakumono + 0x48) = lbl_49_data_918 + 0x70;
        *(void**)(yakumono + 0x54) = lbl_49_data_918 + 0x84;
        *(void**)(yakumono + 0x64) = lbl_49_data_918 + 0xdc;

        category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(yakumono + 0x2c) >> 7);
        a = (AttackStorage*)(yakumono + 0x358);
        desc = lbl_27_data_54C60;
        int id = *(int*)(yakumono + 0x28);

        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            *(void**)&a->parts = lbl_49_data_19A0;
            a->parts.calc = lbl_49_data_19A0 + 0x48;
            a->parts.flags &= 0x01ffffff;
            __construct_array(a->parts.parts, fn_49_60F8,
                              __dt__21soCollisionAttackPartFv, 0x90, 1);
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&a->parts.calc, 1,
                ((ResizableArray<soCollisionAttackPart>*)&a->parts)->isEmpty(),
                ((ResizableArray<soCollisionAttackPart>*)&a->parts)->isFull(),
                ((ResizableArray<soCollisionAttackPart>*)&a->parts)->capacity(),
                ((ResizableArray<soCollisionAttackPart>*)&a->parts)->getTopIndex(),
                ((ResizableArray<soCollisionAttackPart>*)&a->parts)->getLastIndex());
            for (int i = 0; i < count; i++) {
                ((soArray<soCollisionAttackPart>*)&a->parts)->push(part);
            }
        }

        a->groups.vt = lbl_49_data_1850;
        a->groups.calc = lbl_49_data_1850 + 0x48;
        a->groups.bits.a = 0;
        a->groups.bits.b = 1;
        a->groups.bits.c = 0;
        __construct_array(a->groups.elements, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&a->groups.calc, 1, 1);

        soArray<soCollisionAttackAbsolute>* absolutes =
            (soArray<soCollisionAttackAbsolute>*)new (&a->absolutes)
                AbsoluteArrayStorage(PaddedData(unit[0]));
        new (a->impl) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(yakumono + 0xa8), id, category,
            (soArray<soCollisionAttackPart>*)&a->parts,
            (soArray<soCollisionGroup>*)&a->groups,
            absolutes, desc, true);

        soEventObserverRegistrationDesc* hitDesc = lbl_27_data_54C60;
        HitStorage* h = (HitStorage*)(yakumono + 0x51c);
        gfTask::Category hitCategory =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(yakumono + 0x2c) >> 7);
        int hitId = *(int*)(yakumono + 0x28);

        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            *(void**)&h->parts = lbl_49_data_16F8;
            h->parts.calc = lbl_49_data_16F8 + 0x48;
            h->parts.flags &= 0x01ffffff;
            __construct_array(h->parts.parts, fn_49_5F8C,
                              __dt__18soCollisionHitPartFv, 0x68, 1);
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&h->parts.calc, 1,
                ((ResizableArray<soCollisionHitPart>*)&h->parts)->isEmpty(),
                ((ResizableArray<soCollisionHitPart>*)&h->parts)->isFull(),
                ((ResizableArray<soCollisionHitPart>*)&h->parts)->capacity(),
                ((ResizableArray<soCollisionHitPart>*)&h->parts)->getTopIndex(),
                ((ResizableArray<soCollisionHitPart>*)&h->parts)->getLastIndex());
            for (int i = 0; i < count; i++) {
                ((soArray<soCollisionHitPart>*)&h->parts)->push(part);
            }
        }

        h->groups.vt = lbl_49_data_1850;
        h->groups.calc = lbl_49_data_1850 + 0x48;
        h->groups.bits.a = 0;
        h->groups.bits.b = 1;
        h->groups.bits.c = 0;
        __construct_array(h->groups.elements, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->groups.calc, 1, 1);

        h->hitgroups.vt = lbl_49_data_15A0;
        h->hitgroups.calc = lbl_49_data_15A0 + 0x48;
        h->hitgroups.bits.a = 0;
        h->hitgroups.bits.b = 1;
        h->hitgroups.bits.c = 0;
        __construct_array(h->hitgroups.elements, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&h->hitgroups.calc, 1, 1);

        new (h->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(yakumono + 0xa8), hitId, hitCategory,
            (soArray<soCollisionHitPart>*)&h->parts,
            (soArray<soCollisionGroup>*)&h->groups,
            (soArray<soCollisionHitGroup>*)&h->hitgroups, hitDesc, true);

        Storage* s = (Storage*)(yakumono + 0x6c0);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        s->vt = lbl_49_data_1460;
        s->calc = lbl_49_data_1460 + 0x48;
        s->bits.a = 0;
        s->bits.b = 1;
        s->bits.c = 0;
        __construct_array(s->elements, fn_49_69A4, fn_49_69C8, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&s->calc, 1, 1);

        if (!lbl_49_bss_58) {
            GlobalObject* object = new (&lbl_49_bss_5C) GlobalObject;
            __register_global_object(*object, (void*)fn_49_4E38, lbl_49_bss_24);
            lbl_49_bss_58 = 1;
        }

        fn_27_26F06C((char*)s + 0xac, yakumono + 0xa8, s, lbl_27_bss_5FF4,
                     &lbl_49_bss_5C, desc2);
        fn_27_26320C(yakumono);
        fn_27_2632F4(yakumono, args.position, -1.0f, pool[0]);
    }
    fn_27_264D9C(self, yakumono);
}
