#include <new>
#include <types.h>
#include <nw4r/g3d/g3d_scnobj.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <sr/sr_common.h>

#pragma force_active on
#pragma use_simple_stdpnew on

struct GlobalObject;

extern "C" {
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __register_global_object(GlobalObject&, void*, void*);
void fn_68_D094(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_68_5D0C(void*);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void fn_68_61E0(void*);
void fn_68_6204(void*);
void fn_68_4F18(void*);

extern char lbl_68_data_28A8[];
extern char lbl_68_data_1F80[];
extern char lbl_68_data_2420[];
extern char lbl_68_data_1718[];
extern char lbl_68_data_2668[];
extern char lbl_68_data_1868[];
extern char lbl_68_data_15C0[];
extern char lbl_68_data_1480[];
extern char lbl_68_data_F28[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_5FF4[];
extern char lbl_68_bss_48[];
extern signed char lbl_68_bss_40;
extern GlobalObject lbl_68_bss_44;
extern int lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
}

struct GlobalObject {
    void* vtable;

    GlobalObject() {
        vtable = 0;
        vtable = lbl_68_data_F28;
    }
};

struct InitialVector {
    float v[3];
};

struct InitialValues {
    InitialVector first;
    InitialVector second;
    float g;
    unsigned char flags;
};

struct InitialValuesExtended {
    InitialValues values;
    int count;
    int unused;
};

struct ValueList {
    InitialValuesExtended* values;
    int count;
};

struct ValueHolder {
    int first;
    ValueList* list;
    int last;
};

struct ValueRoot {
    int count;
    ValueHolder* holder;
};

struct StageObject {
    char pad0[0x44];
    nw4r::g3d::ScnObj** scene;
    char pad48[0x12d];
    unsigned char index;
    char pad176[2];
    char* entries;
    char pad17c[0x10];
    InitialValues* values;
    InitialValuesExtended* extended;
    ValueList* list;
    ValueHolder* holder;
    ValueRoot* root;
};

struct ObjectArgs {
    StageObject* stage;
    void* scene;
    int kind;
    void* entry;
    ValueRoot* root;
};

struct ArrayBits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

struct OtherStorage {
    void* vtable;
    void* calculator;
    ArrayBits bits;
    char element[0xa0];
};

class AttackArrayInterface : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct AttackStorage {
    void* vt;
    void* calc;
    unsigned int flags;
    char parts[0x90];
    void* vt2;
    void* calc2;
    ArrayBits bits2;
    char groups[0x78];
    void* vt3;
    char impl[0xa0];
};

struct HitStorage {
    void* vt;
    void* calc;
    unsigned int flags;
    char parts[0x68];
    void* vt2;
    void* calc2;
    ArrayBits bits2;
    char groups[0x78];
    void* vt3;
    void* calc3;
    ArrayBits bits3;
    char hitgroups[0x38];
    char impl[0x68];
};

struct CollisionLocals {
    char pad0[0x28];
    float firstScale;
    char pad2c[0x94 - 0x2c];
    float secondScale;
    char pad98[0xf4 - 0x98];
    float thirdScale;
    char padf8[0x138 - 0xf8];
    char hitPart[0x68];
    char attackPart[0x90];
};

struct AbsoluteArrayStorage {
    void* table;
    AbsoluteArrayStorage() : table(lbl_68_data_2668) {}
};


#pragma pool_data on
#pragma pool_fp_consts on

extern "C" void fn_68_BDF0(StageObject* self) {
    static const f32 kZero[1] = { 0.0f };
    static const f32 kOne[1] = { 1.0f };
    static const f32 kMid[10] = {
        10.5f, -11.0f, 10.0f, 20.0f, 60.0f, 30.0f,
        16384.0f, 0.00390625f, 15.0f, 21.0f
    };
    static const f32 kMinusOne[1] = { -1.0f };
    static const f32 kTail[7] = { 0.75f, 25.0f,
        6.8999996f, 180.0f, 1.5f, 100.0f, 1.15f
    };
    self->values = (InitialValues*)operator new(0x20, Heaps::StageInstance);
    self->extended = (InitialValuesExtended*)operator new(0x28, Heaps::StageInstance);
    self->list = (ValueList*)operator new(8, Heaps::StageInstance);

    ValueHolder* holder = (ValueHolder*)operator new(12, Heaps::StageInstance);
    if (holder) {
        holder->first = 0;
        holder->list = 0;
        holder->last = 0;
    }
    self->holder = holder;

    ValueRoot* root = (ValueRoot*)operator new(8, Heaps::StageInstance);
    if (root) {
        root->count = 0;
        root->holder = 0;
    }
    self->root = root;

    self->values->first.v[0] = kZero[0];
    self->values->first.v[1] = kZero[0];
    self->values->first.v[2] = kZero[0];
    self->values->second.v[0] = kZero[0];
    self->values->second.v[1] = kZero[0];
    self->values->second.v[2] = kZero[0];
    self->values->g = 9.2f;
    self->values->flags |= 0x80;
    {
        InitialValuesExtended* d = self->extended;
        InitialValues* s = self->values;
        d->values.first = s->first;
        d->values.second = s->second;
        d->values.g = s->g;
        d->values.flags = s->flags;
    }
    self->extended->count = 1;
    self->extended->unused = 0;
    self->list->values = self->extended;
    self->list->count = 1;
    self->holder->list = self->list;
    self->holder->first = 0;
    self->root->count = 1;
    self->root->holder = self->holder;

    char* object;
    soEventObserverRegistrationDesc* desc;
    AttackStorage* attack;
    gfTask::Category category;
    int valid;
    int id;
    nw4r::g3d::ScnObj* scene;
    ObjectArgs args = { 0, 0, 0x10, 0, 0 };
    args.stage = self;
    scene = *self->scene;
    valid = 0;
    if (scene) {
        int* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key))
            valid = 1;
    }
    args.scene = valid != 0 ? scene : 0;
    args.entry = self->entries + self->index * 0x28;
    args.root = self->root;

    object = (char*)operator new(0x818, Heaps::StageInstance);
    if (object) {
        fn_27_262728(object, &args, lbl_68_data_28A8, object + 0x47c,
                     object + 0x658, object + 0x76c, lbl_27_bss_598,
                     lbl_27_bss_444);
        *(void**)(object + 0x3c) = lbl_68_data_1F80;
        *(void**)(object + 0x40) = lbl_68_data_1F80 + 0x64;
        *(void**)(object + 0x48) = lbl_68_data_1F80 + 0x70;
        *(void**)(object + 0x54) = lbl_68_data_1F80 + 0x84;
        *(void**)(object + 0x64) = lbl_68_data_1F80 + 0xdc;

        desc = lbl_27_data_54C60;
        attack = (AttackStorage*)(object + 0x358);
        category = (gfTask::Category)(unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
        id = *(int*)(object + 0x28);
        CollisionLocals locals;
        {
            new (locals.attackPart) soCollisionAttackPart((soCollision::Category)6, false);
            attack->vt = lbl_68_data_2420;
            attack->calc = lbl_68_data_2420 + 0x48;
            attack->flags &= 0x01ffffff;
            __construct_array(attack->parts, fn_68_D094,
                              __dt__21soCollisionAttackPartFv, 0x90, 1);
            AttackArrayInterface* arr = (AttackArrayInterface*)attack;
            int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&attack->calc, 1,
                arr->isEmpty(), arr->isFull(), arr->capacity(), arr->getTopIndex(), arr->getLastIndex());
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionAttackPart>*)attack)->push((*(soCollisionAttackPart*)locals.attackPart));
            (*(soCollisionAttackPart*)locals.attackPart).soCollisionAttackPart::~soCollisionAttackPart();
        }
        attack->vt2 = lbl_68_data_1718;
        attack->calc2 = lbl_68_data_1718 + 0x48;
        attack->bits2.a = 0;
        attack->bits2.b = 1;
        attack->bits2.c = 0;
        __construct_array(attack->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&attack->calc2, 1, 1);
        AbsoluteArrayStorage* rawAbsolute = new (&attack->vt3) AbsoluteArrayStorage;
        locals.thirdScale = kOne[0];
        locals.firstScale = kOne[0];
        locals.secondScale = kOne[0];
        new (attack->impl) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, category, (soArray<soCollisionAttackPart>*)attack,
            (soArray<soCollisionGroup>*)&attack->vt2,
            (soArray<soCollisionAttackAbsolute>*)rawAbsolute, desc, true);

        {
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        HitStorage* hit = (HitStorage*)(object + 0x51c);
        gfTask::Category category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
        int id = *(int*)(object + 0x28);
        {
            new (locals.hitPart) soCollisionHitPart((soCollision::Category)6, 0x3ff);
            hit->vt = lbl_68_data_1868;
            hit->calc = lbl_68_data_1868 + 0x48;
            hit->flags &= 0x01ffffff;
            __construct_array(hit->parts, fn_68_5D0C,
                              __dt__18soCollisionHitPartFv, 0x68, 1);
            HitArrayInterface* arr = (HitArrayInterface*)hit;
            int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)&hit->calc, 1,
                arr->isEmpty(), arr->isFull(), arr->capacity(), arr->getTopIndex(), arr->getLastIndex());
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionHitPart>*)hit)->push((*(soCollisionHitPart*)locals.hitPart));
            (*(soCollisionHitPart*)locals.hitPart).soCollisionHitPart::~soCollisionHitPart();
        }
        hit->vt2 = lbl_68_data_1718;
        hit->calc2 = lbl_68_data_1718 + 0x48;
        hit->bits2.a = 0;
        hit->bits2.b = 1;
        hit->bits2.c = 0;
        __construct_array(hit->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->calc2, 1, 1);
        hit->vt3 = lbl_68_data_15C0;
        hit->calc3 = lbl_68_data_15C0 + 0x48;
        hit->bits3.a = 0;
        hit->bits3.b = 1;
        hit->bits3.c = 0;
        __construct_array(hit->hitgroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->calc3, 1, 1);
        new (hit->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, category, (soArray<soCollisionHitPart>*)hit,
            (soArray<soCollisionGroup>*)&hit->vt2,
            (soArray<soCollisionHitGroup>*)&hit->vt3, desc, true);

        }
        OtherStorage* storage = (OtherStorage*)(object + 0x6c0);
        soEventObserverRegistrationDesc* otherDesc = lbl_27_data_54C60;
        storage->vtable = lbl_68_data_1480;
        storage->calculator = lbl_68_data_1480 + 0x48;
        storage->bits.a = 0;
        storage->bits.b = 1;
        storage->bits.c = 0;
        __construct_array(storage->element, fn_68_61E0, fn_68_6204, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&storage->calculator, 1, 1);

        if (!lbl_68_bss_40) {
            GlobalObject* global = new (&lbl_68_bss_44) GlobalObject;
            __register_global_object(*global, (void*)fn_68_4F18, lbl_68_bss_48);
            lbl_68_bss_40 = 1;
        }
        fn_27_26F06C((char*)storage + 0xac, object + 0xa8, storage,
                      lbl_27_bss_5FF4, &lbl_68_bss_44, otherDesc);
        fn_27_26320C(object);
        fn_27_2632F4(object, args.entry, kMinusOne[0], kZero[0]);
    }
    fn_27_264D9C(self, object);
}
