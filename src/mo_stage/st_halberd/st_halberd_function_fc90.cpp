#include <new>
#include <so/so_module_accesser.h>
#include <so/so_array_vector_calculator.h>
#include <so/collision/so_collision_group.h>
#include <so/collision/so_collision_attack_part.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <gr/gr_gimmick.h>
#pragma force_active on
#pragma use_simple_stdpnew on

struct Local {
    void* a;
    void* b;
    s32 c;
    void* d;
    void* e;
};

struct Rodata360 {
    f32 f0;
    Local local;
    f32 f18;
    f32 f1C;
    f32 f20;
};

class KeyedObj {
public:
    virtual bool slot2(void** key);
};

class AttackArrayInterface : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct GroupBits { unsigned int top:2, last:2, size:2, full:1, rest:25; };

struct BlockHead {
    void* a;
    void* b;
};
struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];
    PaddedData(float p) { a = p; b = p; c = p; }
    PaddedData(const float* p) { a = p[1]; b = p[1]; c = p[1]; }
};

extern "C" {
extern const Rodata360 lbl_57_rodata_300;
extern char lbl_27_bss_398[], lbl_27_bss_3DC[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_57_data_27A0[], lbl_57_data_1858[], lbl_57_data_1FB8[], lbl_57_data_2108[], lbl_57_data_2450[];
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_57_A654(void*);
void fn_27_37D3C(void*);
void __ct__16soCollisionGroupFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void getPos__9grGimmickFv(Vec3f*, void*);
}

inline void copyLocal(Local* out, const Local* in) { *out = *in; }

inline KeyedObj* getKeyedObj(char* self) {
    bool r22 = false;
    KeyedObj* r21 = *(KeyedObj**)(*(char**)(self + 0x44));
    if (r21 != 0) {
        void* key = lbl_8040ABD8;
        if (r21->slot2(&key)) r22 = true;
    }
    if (r22) return r21;
    return 0;
}

class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage() : table(lbl_57_data_2450) {}
};

#pragma pool_data on
static const float kZero[1] = { 0.0f };
static const float kOne[15] = { 1.0f, 1.17549435e-38f, 1.40625f, 90.0f, 180.0f, 360.0f, 0.35f, 32768.0f, 0.00390625f, 0.1f, 30.0f, 1e-5f, 0.25f, 176.0f, 0.0f };
extern "C" void fn_57_FC90(char* self) {
    BlockHead* blk = (BlockHead*)__nw__FUlQ25Heaps8HeapType(8, 0xF);
    if (blk != 0) {
        blk->a = 0;
        blk->b = 0;
    }
    *(BlockHead**)(self + 0x1E0) = blk;
    blk->a = 0;
    (*(BlockHead**)(self + 0x1E0))->b = 0;

    Local local = { 0, 0, 16, 0, 0 };
    local.a = self;

    local.b = getKeyedObj(self);

    Vec3f pos;
    getPos__9grGimmickFv(&pos, self);
    local.d = &pos;
    local.e = *(void**)(self + 0x1E0);

    char* obj = (char*)__nw__FUlQ25Heaps8HeapType(0x5BC, 0xF);
    if (obj != 0) {
        fn_27_262728(obj, &local, lbl_57_data_27A0, obj + 0x50C, lbl_27_bss_398,
                     lbl_27_bss_3DC, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(obj + 0x3C) = lbl_57_data_1858;
        *(void**)(obj + 0x40) = lbl_57_data_1858 + 0x64;
        *(void**)(obj + 0x48) = lbl_57_data_1858 + 0x70;
        *(void**)(obj + 0x54) = lbl_57_data_1858 + 0x84;
        *(void**)(obj + 0x64) = lbl_57_data_1858 + 0xDC;
        gfTask::Category category = (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2C) >> 7);
        char* r28 = obj + 0x358;
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        int id = *(int*)(obj + 0x28);
        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            *(void**)r28 = lbl_57_data_2108;
            *(void**)(r28 + 4) = lbl_57_data_2108 + 0x48;
            *(unsigned int*)(r28 + 8) &= 0x3FFFFF;
            __construct_array(r28 + 0xC, fn_57_A654, __dt__21soCollisionAttackPartFv, 0x90, 2);
            AttackArrayInterface* arr = (AttackArrayInterface*)r28;
            int count = soArrayVectorCalculator::resize(*(soArrayVectorCalcInterface*)(r28 + 4), 2,
                arr->isEmpty(), arr->isFull(), arr->capacity(), arr->getTopIndex(), arr->getLastIndex());
            for (int i = 0; i < count; ++i) {
                ((soArray<soCollisionAttackPart>*)r28)->push(part);
            }
        }
        *(void**)(r28 + 0x12C) = lbl_57_data_1FB8;
        *(void**)(r28 + 0x130) = lbl_57_data_1FB8 + 0x48;
        GroupBits* bits = (GroupBits*)(r28 + 0x134);
        bits->top = 0;
        bits->last = 0;
        bits->size = 1;
        bits->full = 0;
        __construct_array(r28 + 0x138, __ct__16soCollisionGroupFv, fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(*(soArrayVectorCalcInterface*)(r28 + 0x130), 1, 1);
        PaddedData data(kOne[0]);
        soArray<soCollisionAttackAbsolute>* absolutes = (soArray<soCollisionAttackAbsolute>*)new (r28 + 0x1B0) AbsoluteArrayStorage;
        new (r28 + 0x1B4) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(obj + 0xA8), id, category,
            (soArray<soCollisionAttackPart>*)r28,
            (soArray<soCollisionGroup>*)(r28 + 0x12C),
            absolutes,
            desc, true);
        fn_27_26320C(obj);
        fn_27_2632F4(obj, local.d, -1.0f, kZero[0]);
        *(int*)(obj + 0x5AC) = 0;
        *(int*)(obj + 0x5B0) = 0;
        *(int*)(obj + 0x5B4) = 0;
        *(int*)(obj + 0x5B8) = 0;
    }
    fn_27_264D9C(self, obj);
}
