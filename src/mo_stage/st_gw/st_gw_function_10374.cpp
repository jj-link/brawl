#include <new>
#include <types.h>
#include <sr/sr_common.h>
#include <mt/mt_vector.h>
#include <gr/gr_gimmick.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_group.h>
#include <so/collision/so_collision_attack_part.h>
#include <so/so_array_vector_calculator.h>

#pragma force_active on
#pragma use_simple_stdpnew on

struct InitArgs {
    void* owner;
    void* entry;
    int kind;
    Vec3f* position;
    void* list;
};

struct Rodata108 {
    float zero;
    float minusOne;
    float third;
    float twoThirds;
    float pointNine;
    InitArgs args;
    float one;
};

struct List {
    void* first;
    void* second;
    List() : first(0), second(0) {}
};

class EntryProbe {
public:
    virtual bool has(const void*);
};

class AttackArray {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual bool empty();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void push(const soCollisionAttackPart&);
    virtual void slot11();
    virtual void slot12();
    virtual int capacity();
    virtual bool full();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual int top();
    virtual int last();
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
    char parts[0x90];
    void* groupVtable;
    void* groupCalculator;
    ArrayBits groupBits;
    char groups[0x78];
    void* absoluteVtable;
    char implementation[0xA0];
};

extern "C" unsigned char lbl_63_data_38D8[];
class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage() : table(lbl_63_data_38D8) {}
};
struct PadA {
    char p0[36];
    float v;
    char p1[56];
};
struct PadB {
    char p0[40];
    float v;
    char p1[68];
};
struct PadC {
    char p0[36];
    float v;
    char p1[64];
    PadC(float f) { v = f; }
};

extern "C" {
extern Rodata108 lbl_63_rodata_108;
extern unsigned char lbl_8040ABD8[];
extern unsigned char lbl_63_data_48C8[];
extern unsigned char lbl_63_data_43C8[];
extern unsigned char lbl_63_data_47D0[];
extern unsigned char lbl_63_data_3308[];
extern unsigned char lbl_27_bss_398[];
extern unsigned char lbl_27_bss_3DC[];
extern unsigned char lbl_27_bss_444[];
extern unsigned char lbl_27_bss_598[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void getPos__9grGimmickFv(Vec3f*, grGimmick*);
void __construct_array(void*, void*, void*, unsigned long, int);
void* fn_63_9C4C(void*);
void* fn_27_37D3C(void*, short);
void* __ct__16soCollisionGroupFv(void*);
void* __dt__21soCollisionAttackPartFv(void*, short);
}

extern "C" void fn_63_10374(void* object) {
    EntryProbe* entry;
    bool valid;
    static const float zeros[1] = {0.0f};
    static const float minuses[1] = {-1.0f};
    float dz[3] = {0.33333334f, 0.6666667f, 0.9f};
    unsigned char* self = static_cast<unsigned char*>(object);
    const Rodata108* rod = &lbl_63_rodata_108;

    List* list = static_cast<List*>(operator new(8, (Heaps::HeapType)15));
    if (list)
        new (list) List;
    *reinterpret_cast<List**>(self + 0x184) = list;
    list->first = 0;
    (*reinterpret_cast<List**>(self + 0x184))->second = 0;

    InitArgs args = {object, 0, 0x10, 0, 0};

    entry = **reinterpret_cast<EntryProbe***>(self + 0x44);
    valid = false;
    if (entry) {
        const void* key = lbl_8040ABD8;
        if (entry->has(&key))
            valid = true;
    }
    args.entry = valid ? entry : 0;

    Vec3f pos = static_cast<grGimmick*>(object)->getPos();
    args.position = &pos;
    args.list = *reinterpret_cast<void**>(self + 0x184);

    unsigned char* module =
        static_cast<unsigned char*>(operator new(0x52C, (Heaps::HeapType)15));
    if (module) {
        fn_27_262728(module, &args, lbl_63_data_48C8, module + 0x47C,
                     lbl_27_bss_398, lbl_27_bss_3DC, lbl_27_bss_598,
                     lbl_27_bss_444);

        *reinterpret_cast<void**>(module + 0x3C) = lbl_63_data_43C8;
        *reinterpret_cast<void**>(module + 0x40) = lbl_63_data_43C8 + 0x64;
        *reinterpret_cast<void**>(module + 0x48) = lbl_63_data_43C8 + 0x70;
        *reinterpret_cast<void**>(module + 0x54) = lbl_63_data_43C8 + 0x84;
        *reinterpret_cast<void**>(module + 0x64) = lbl_63_data_43C8 + 0xDC;

        gfTask::Category category = static_cast<gfTask::Category>(
            static_cast<unsigned char>(
                *reinterpret_cast<unsigned int*>(module + 0x2C) >> 7));
        AttackStorage* storage = reinterpret_cast<AttackStorage*>(module + 0x358);
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        int id = *reinterpret_cast<int*>(module + 0x28);

        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            storage->vtable = lbl_63_data_47D0;
            storage->calculator = lbl_63_data_47D0 + 0x48;
            storage->flags &= 0x01FFFFFF;
            __construct_array(storage->parts, (void*)fn_63_9C4C,
                              (void*)__dt__21soCollisionAttackPartFv, 0x90, 1);

            int count = soArrayVectorCalculator::resize(
                *reinterpret_cast<soArrayVectorCalcInterface*>(&storage->calculator),
                1, reinterpret_cast<AttackArray*>(storage)->empty(), reinterpret_cast<AttackArray*>(storage)->full(), reinterpret_cast<AttackArray*>(storage)->capacity(), reinterpret_cast<AttackArray*>(storage)->top(), reinterpret_cast<AttackArray*>(storage)->last());
            for (int i = 0; i < count; ++i)
                reinterpret_cast<AttackArray*>(storage)->push(part);
        }

        storage->groupVtable = lbl_63_data_3308;
        storage->groupCalculator = lbl_63_data_3308 + 0x48;
        storage->groupBits.top = 0;
        storage->groupBits.last = 0;
        storage->groupBits.size = 1;
        storage->groupBits.full = 0;
        __construct_array(storage->groups, (void*)__ct__16soCollisionGroupFv,
                          (void*)fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(&storage->groupCalculator),
            1, 1);

        PadC dc(1.0f); PadA da; PadB db; db.v = 1.0f; da.v = 1.0f;
        soArray<soCollisionAttackAbsolute>* absolutes = (soArray<soCollisionAttackAbsolute>*)new (&storage->absoluteVtable) AbsoluteArrayStorage;
        new (storage->implementation) soCollisionAttackModuleImpl(
            reinterpret_cast<soModuleAccesser*>(module + 0xA8), id, category,
            reinterpret_cast<soArray<soCollisionAttackPart>*>(storage),
            reinterpret_cast<soArray<soCollisionGroup>*>(&storage->groupVtable),
            absolutes,
            desc, true);

        fn_27_26320C(module);
        fn_27_2632F4(module, args.position, minuses[0], zeros[0]);
        *reinterpret_cast<void**>(module + 0x51C) = 0;
        *reinterpret_cast<void**>(module + 0x520) = 0;
        *reinterpret_cast<void**>(module + 0x524) = 0;
        *reinterpret_cast<void**>(module + 0x528) = 0;
    }

    fn_27_264D9C(object, module);
}
