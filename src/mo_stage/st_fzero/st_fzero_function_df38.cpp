#include <new>
#include <sr/sr_common.h>
#include <types.h>
#include <so/collision/so_collision_group.h>
#include <so/collision/so_collision_attack_part.h>
#include <gr/gr_gimmick.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/so_array_vector_calculator.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on

extern "C" {
extern char lbl_61_data_3C38[];
extern char lbl_61_data_350C[];
extern char lbl_61_data_3B40[];
extern char lbl_61_data_2920[];
extern char lbl_61_data_2FC8[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_3DC[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_61_9C00(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*),
                       unsigned long, int);
}

struct FZeroPair {
    void* first;
    void* second;

    FZeroPair() : first(0), second(0) {}
};

typedef Vec3f FZeroPosition;

class FZeroSceneObject {
public:
    virtual bool isKindOf(const void*);
};

struct FZeroCreateInfo {
    void* self;
    FZeroSceneObject* scene;
    int kind;
    FZeroPosition* position;
    FZeroPair* unk10;
};

class AbsoluteArrayStorage {
    void* table;

public:
    AbsoluteArrayStorage() : table(lbl_61_data_2FC8) {}
};

struct FZeroBits {
    unsigned int top : 4;
    unsigned int last : 2;
    unsigned int full : 1;
    unsigned int rest : 25;
};

struct FZeroAttackStorage {
    void* vtable;
    void* calculator;
    unsigned int flags;
    char parts[0x120];
    void* groupVtable;
    void* groupCalculator;
    FZeroBits groupBits;
    char group[0x78];
    void* absoluteVtable;
    char module[0xa0];
};

class FZeroAttackArray
    : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

static const float fzeroZero[1] = {0.0f};
static const float fzeroOne[11] = {
    1.0f, 176.0f, 0.0f, 1.0e-5f, 25.0f, 1.17549435e-38f,
    0.5f, 10.0f, 1.40625f, 180.0f, -180.0f
};

extern "C" void fn_61_DF38(char* self) {
    FZeroPair* pair = static_cast<FZeroPair*>(
        ::operator new(8, Heaps::StageInstance));
    if (pair)
        pair = new (pair) FZeroPair;
    *reinterpret_cast<FZeroPair**>(self + 0x18c) = pair;
    pair->first = 0;
    (*reinterpret_cast<FZeroPair**>(self + 0x18c))->second = 0;

    FZeroCreateInfo info = {0, 0, 16, 0, 0};
    info.self = self;

    {
        FZeroSceneObject* scene =
            **reinterpret_cast<FZeroSceneObject***>(self + 0x44);
        int valid = 0;
        if (scene) {
            const void* key = lbl_8040ABD8;
            if (scene->isKindOf(&key))
                valid = 1;
        }
        info.scene = valid ? scene : 0;
    }

    FZeroPosition position = reinterpret_cast<grGimmick*>(self)->getPos();
    info.position = &position;
    info.unk10 = *reinterpret_cast<FZeroPair**>(self + 0x18c);

    char* object = static_cast<char*>(
        ::operator new(0x5bc, Heaps::StageInstance));
    if (object) {
        fn_27_262728(object, &info, lbl_61_data_3C38, object + 0x50c,
                     lbl_27_bss_398, lbl_27_bss_3DC,
                     lbl_27_bss_598, lbl_27_bss_444);

        *reinterpret_cast<void**>(object + 0x3c) = lbl_61_data_350C;
        *reinterpret_cast<void**>(object + 0x40) = lbl_61_data_350C + 0x64;
        *reinterpret_cast<void**>(object + 0x48) = lbl_61_data_350C + 0x70;
        *reinterpret_cast<void**>(object + 0x54) = lbl_61_data_350C + 0x84;
        *reinterpret_cast<void**>(object + 0x64) = lbl_61_data_350C + 0xdc;

        gfTask::Category category = static_cast<gfTask::Category>(
            static_cast<unsigned char>(
                *reinterpret_cast<unsigned int*>(object + 0x2c) >> 7));
        FZeroAttackStorage* storage =
            reinterpret_cast<FZeroAttackStorage*>(object + 0x358);
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        int taskId = *reinterpret_cast<int*>(object + 0x28);

        char scratch0[0x6c];
        char scratch1[0x60];
        char scratch2[0x6c];
        {
            soCollisionAttackPart part(static_cast<soCollision::Category>(6),
                                       false);
            storage->vtable = lbl_61_data_3B40;
            storage->calculator = lbl_61_data_3B40 + 0x48;
            storage->flags &= 0x003fffff;
            __construct_array(storage->parts, fn_61_9C00,
                              __dt__21soCollisionAttackPartFv, 0x90, 2);

            FZeroAttackArray* array =
                reinterpret_cast<FZeroAttackArray*>(storage);
            int count = soArrayVectorCalculator::resize(
                *reinterpret_cast<soArrayVectorCalcInterface*>(
                    &storage->calculator),
                2, array->isEmpty(), array->isFull(), array->capacity(),
                array->getTopIndex(), array->getLastIndex());
            for (int i = 0; i < count; ++i)
                reinterpret_cast<soArray<soCollisionAttackPart>*>(storage)
                    ->push(part);
        }

        storage->groupVtable = lbl_61_data_2920;
        storage->groupCalculator = lbl_61_data_2920 + 0x48;
        storage->groupBits.top = 0;
        storage->groupBits.last = 1;
        storage->groupBits.full = 0;
        __construct_array(storage->group, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(
                &storage->groupCalculator),
            1, 1);

        soArray<soCollisionAttackAbsolute>* absolutes =
            reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(
                new (&storage->absoluteVtable) AbsoluteArrayStorage);

        *reinterpret_cast<float*>(scratch0 + 0x2c) = fzeroOne[0];
        *reinterpret_cast<float*>(scratch2 + 0x2c) = fzeroOne[0];
        *reinterpret_cast<float*>(scratch1 + 0x2c) = fzeroOne[0];

        new (storage->module) soCollisionAttackModuleImpl(
            reinterpret_cast<soModuleAccesser*>(object + 0xa8),
            taskId, category,
            reinterpret_cast<soArray<soCollisionAttackPart>*>(storage),
            reinterpret_cast<soArray<soCollisionGroup>*>(
                &storage->groupVtable),
            absolutes, desc, true);

        fn_27_26320C(object);
        fn_27_2632F4(object, info.position, -1.0f, fzeroZero[0]);
        *reinterpret_cast<int*>(object + 0x5ac) = 0;
        *reinterpret_cast<int*>(object + 0x5b0) = 0;
        *reinterpret_cast<int*>(object + 0x5b4) = 0;
        *reinterpret_cast<int*>(object + 0x5b8) = 0;
    }

    fn_27_264D9C(self, object);
}
