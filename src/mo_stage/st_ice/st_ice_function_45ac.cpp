#include <new>
#include <memory.h>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <so/collision/so_collision_attack_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on

struct IceParams {
    void* owner;
    void* scene;
    int value;
    void* position;
    void* list;
};

struct IceConstants {
    float values[14];
    IceParams defaults;
    float remaining[14];
};

extern "C" {
extern const IceConstants lbl_62_rodata_80;
extern char lbl_62_data_2268[];
extern char lbl_62_data_E68[];
extern char lbl_62_data_1888[];
extern char lbl_62_data_16B8[];
extern char lbl_62_data_1D60[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_3DC[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_62_55F0(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
}

struct IceList {
    void* first;
    void* second;

    IceList() : first(0), second(0) {}
};

struct ArrayBits {
    unsigned int top : 2;
    unsigned int last : 2;
    unsigned int size : 2;
    unsigned int full : 1;
    unsigned int rest : 25;
};

struct AttackStorage {
    void* vtable;
    void* calculator;
    unsigned int flags;
    char parts[0x120];
    void* groupVtable;
    void* groupCalculator;
    ArrayBits groupBits;
    char groups[0x78];
    void* absoluteVtable;
};

class AttackArray : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

class AbsoluteArrayStorage {
    void* table;

public:
    AbsoluteArrayStorage() : table(lbl_62_data_1D60) {}
};

struct PaddedData {
    char prefix[36];
    float a;
    float b;
    float c;
    char padding[56];

    PaddedData(float value) {
        a = value;
        b = value;
        c = value;
    }
};

static const float kZero[1] = { 0.0f };
static const float kOne[13] = { 1.0f, 1620.0f, 625.0f, 1840.0f, 0.5f, 1.25f, 400.0f, 16384.0f, 0.00390625f, 0.01f, 0.0f, 176.0f, 0.0f };
extern "C" void fn_62_45AC(char* self) {
    const IceConstants* constants;
    char* obj;
    gfTask::Category category;
    AttackStorage* storage;
    soEventObserverRegistrationDesc* desc;
    int taskId;
    bool empty;
    bool full;
    int capacity;
    int top;
    int last;

    constants = &lbl_62_rodata_80;

    IceList* list = static_cast<IceList*>(
        __nw__FUlQ25Heaps8HeapType(8, 15));
    if (list) {
        new (list) IceList;
    }

    *reinterpret_cast<IceList**>(self + 0x1B8) = list;
    list->first = 0;
    (*reinterpret_cast<IceList**>(self + 0x1B8))->second = 0;

    IceParams params = { 0, 0, 16, 0, 0 };
    params.owner = self;

    nw4r::g3d::ScnMdl* item =
        **reinterpret_cast<nw4r::g3d::ScnMdl***>(self + 0x44);
    int valid = 0;
    if (item) {
        void* key = lbl_8040ABD8;
        if (item->IsDerivedFrom(reinterpret_cast<int*>(&key))) {
            valid = 1;
        }
    }
    params.scene = valid ? item : 0;

    Vec3f pos = reinterpret_cast<grGimmick*>(self)->getPos();
    params.position = &pos;
    params.list = *reinterpret_cast<IceList**>(self + 0x1B8);

    obj = static_cast<char*>(
        __nw__FUlQ25Heaps8HeapType(0x5BC, 15));
    if (obj) {
        fn_27_262728(obj, &params, lbl_62_data_2268, obj + 0x50C,
                     lbl_27_bss_398, lbl_27_bss_3DC,
                     lbl_27_bss_598, lbl_27_bss_444);

        *reinterpret_cast<void**>(obj + 0x3C) = lbl_62_data_E68;
        *reinterpret_cast<void**>(obj + 0x40) = lbl_62_data_E68 + 0x64;
        *reinterpret_cast<void**>(obj + 0x48) = lbl_62_data_E68 + 0x70;
        *reinterpret_cast<void**>(obj + 0x54) = lbl_62_data_E68 + 0x84;
        *reinterpret_cast<void**>(obj + 0x64) = lbl_62_data_E68 + 0xDC;

        storage = reinterpret_cast<AttackStorage*>(obj + 0x358);
        desc = lbl_27_data_54C60;
        taskId = *reinterpret_cast<int*>(obj + 0x28);
        category = static_cast<gfTask::Category>(
            static_cast<unsigned char>(
                *reinterpret_cast<unsigned int*>(obj + 0x2C) >> 7));

        {
            soCollisionAttackPart part(
                static_cast<soCollision::Category>(6), false);

            storage->vtable = lbl_62_data_1888;
            storage->calculator = lbl_62_data_1888 + 0x48;
            storage->flags &= 0x3FFFFF;

            __construct_array(storage->parts, fn_62_55F0,
                              __dt__21soCollisionAttackPartFv, 0x90, 2);

            AttackArray* array = reinterpret_cast<AttackArray*>(storage);
            last = array->getLastIndex();
            top = array->getTopIndex();
            capacity = array->capacity();
            full = array->isFull();
            empty = array->isEmpty();

            int count = soArrayVectorCalculator::resize(
                *reinterpret_cast<soArrayVectorCalcInterface*>(
                    &storage->calculator),
                2, empty, full, capacity, top, last);

            for (int i = 0; i < count; ++i) {
                reinterpret_cast<soArray<soCollisionAttackPart>*>(
                    storage)->push(part);
            }
        }

        storage->groupVtable = lbl_62_data_16B8;
        storage->groupCalculator = lbl_62_data_16B8 + 0x48;
        storage->groupBits.top = 0;
        storage->groupBits.last = 0;
        storage->groupBits.size = 1;
        storage->groupBits.full = 0;

        __construct_array(storage->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);

        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(
                &storage->groupCalculator),
            1, 1);

        PaddedData data(kOne[0]);
        soArray<soCollisionAttackAbsolute>* absolutes =
            (soArray<soCollisionAttackAbsolute>*)
                new (&storage->absoluteVtable) AbsoluteArrayStorage;

        new (reinterpret_cast<char*>(storage) + 0x1B4)
            soCollisionAttackModuleImpl(
                reinterpret_cast<soModuleAccesser*>(obj + 0xA8),
                taskId,
                category,
                reinterpret_cast<soArray<soCollisionAttackPart>*>(storage),
                reinterpret_cast<soArray<soCollisionGroup>*>(
                    &storage->groupVtable),
                absolutes,
                desc,
                true);

        fn_27_26320C(obj);
        fn_27_2632F4(obj, params.position, -1.0f, kZero[0]);

        *reinterpret_cast<int*>(obj + 0x5AC) = 0;
        *reinterpret_cast<int*>(obj + 0x5B0) = 0;
        *reinterpret_cast<int*>(obj + 0x5B4) = 0;
        *reinterpret_cast<int*>(obj + 0x5B8) = 0;
    }

    fn_27_264D9C(self, obj);
}
