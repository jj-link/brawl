#pragma force_active on
#pragma use_simple_stdpnew on

#include <new>
#include <types.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_group.h>

struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};

struct Params {
    void* ground;
    void* model;
    int kind;
    Vec3f* pos;
    Pair* data;
};

struct Constants {
    float zero, forty, half, minusOne;
    Params params;
    float one;
};

template <int N>
struct AttackInit {
    char prefix[0x2c];
    float scale;
    char suffix[N - 0x30];

    void init(float value) {
        scale = value;
    }
};

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

class Model {
public:
    virtual bool test(const void**);
};

extern "C" {
extern const Constants lbl_54_rodata_138;
extern char lbl_8040ABD8[];
extern char lbl_54_data_3140[];
extern char lbl_27_bss_398[];
extern char lbl_27_bss_3DC[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_54_data_2C38[];
extern char lbl_54_data_3048[];
extern char lbl_54_data_1A40[];
extern char lbl_54_data_1E80[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, Vec3f*, float, float);
void fn_27_264D9C(void*, void*);
void* fn_54_5AB8(void*);
void* __dt__21soCollisionAttackPartFv(void*, short);
void* __ct__16soCollisionGroupFv(void*);
void* fn_27_37D3C(void*, short);
void __construct_array(
    void*, void* (*)(void*), void* (*)(void*, short), unsigned long, int);
}

class AbsoluteArrayStorage {
    void* table;

public:
    AbsoluteArrayStorage() : table(lbl_54_data_1E80) {}
};

namespace Matching {
class Array {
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
}

inline void initializeParts(char* h) {
    soCollisionAttackPart part((soCollision::Category)6, false);
    *(void**)h = lbl_54_data_3048;
    *(void**)(h + 4) = lbl_54_data_3048 + 0x48;
    *(unsigned int*)(h + 8) &= 0x7ffff;
    __construct_array(
        h + 0xc, fn_54_5AB8, __dt__21soCollisionAttackPartFv, 0x90, 5);

    Matching::Array* ar = (Matching::Array*)h;
    int n = soArrayVectorCalculator::resize(
        *(soArrayVectorCalcInterface*)(h + 4), 5,
        ar->empty(), ar->full(), ar->capacity(), ar->top(), ar->last());
    for (int i = 0; i < n; ++i) {
        ar->push(part);
    }
}

inline Model* getModel(Model* mdl) {
    bool found = false;
    if (mdl) {
        const void* key = lbl_8040ABD8;
        if (mdl->test(&key)) {
            found = true;
        }
    }
    if (found) {
        return mdl;
    }
    return 0;
}

#pragma pool_data on
extern "C" void fn_54_DB98(char* self) {
    static const float poolHead[5] = {0.0f, 50.0f, 40.0f, -40.0f, 2.0f};
    static const float poolM1[1] = {-1.0f};
    Pair* data = new (Heaps::StageInstance) Pair;
    *(Pair**)(self + 0x17c) = data;
    data->a = 0;
    (*(Pair**)(self + 0x17c))->b = 0;

    Params params = {0, 0, 16, 0, 0};
    params.ground = self;
    params.model = getModel(**(Model***)(self + 0x44));

    Vec3f pos = ((grGimmick*)self)->getPos();
    params.pos = &pos;
    params.data = *(Pair**)(self + 0x17c);

    char* obj = (char*)::operator new(0x76c, Heaps::StageInstance);
    if (obj) {
        fn_27_262728(
            obj, &params, lbl_54_data_3140, obj + 0x6bc,
            lbl_27_bss_398, lbl_27_bss_3DC, lbl_27_bss_598,
            lbl_27_bss_444);

        *(void**)(obj + 0x3c) = lbl_54_data_2C38;
        *(void**)(obj + 0x40) = lbl_54_data_2C38 + 0x64;
        *(void**)(obj + 0x48) = lbl_54_data_2C38 + 0x70;
        *(void**)(obj + 0x54) = lbl_54_data_2C38 + 0x84;
        *(void**)(obj + 0x64) = lbl_54_data_2C38 + 0xdc;

        gfTask::Category cat =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2c) >> 7);
        char* h = obj + 0x358;
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        int id = *(int*)(obj + 0x28);

        initializeParts(h);

        *(void**)(h + 0x2dc) = lbl_54_data_1A40;
        *(void**)(h + 0x2e0) = lbl_54_data_1A40 + 0x48;
        Bits* bits = (Bits*)(h + 0x2e4);
        bits->a = 0;
        bits->b = 1;
        bits->c = 0;
        __construct_array(
            h + 0x2e8, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(h + 0x2e0), 1, 1);

        AttackInit<0x70> init1;
        AttackInit<0x60> init2;
        AttackInit<0x6c> init3;
        static const float poolOne[7] = {1.0f, -90.0f, -100.0f, -50.0f, 100.0f, 90.0f, 0.0f};
        init1.init(poolOne[0]);
        init3.init(poolOne[0]);
        init2.init(poolOne[0]);

        soArray<soCollisionAttackAbsolute>* absolute =
            (soArray<soCollisionAttackAbsolute>*)
                new (h + 0x360) AbsoluteArrayStorage;
        new (h + 0x364) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(obj + 0xa8), id, cat,
            (soArray<soCollisionAttackPart>*)h,
            (soArray<soCollisionGroup>*)(h + 0x2dc),
            absolute, desc, true);

        fn_27_26320C(obj);
        fn_27_2632F4(
            obj, params.pos, poolM1[0],
            poolHead[0]);

        *(int*)(obj + 0x75c) = 0;
        *(int*)(obj + 0x760) = 0;
        *(int*)(obj + 0x764) = 0;
        *(int*)(obj + 0x768) = 0;
    }

    fn_27_264D9C(self, obj);
}
