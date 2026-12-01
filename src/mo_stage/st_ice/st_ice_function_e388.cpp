#include <types.h>
#include <new>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_scnmdl.h>

class soCollisionAttackModule;
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/so_array_vector_calculator.h>

#pragma force_active on
#pragma use_simple_stdpnew on

class AttackArrayInterface : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct SpArgs {
    void* self;
    nw4r::g3d::ScnMdl* query;
    s32 n;
    void* pos;
    void* arg1a0;
};

struct ArrayBits {
    unsigned int top : 4;
    unsigned int size : 2;
    unsigned int full : 1;
    unsigned int rest : 25;
};

extern "C" char lbl_62_data_26C0[];

struct GlobalObject {
    void* vtable;

    GlobalObject() {
        vtable = 0;
        vtable = lbl_62_data_26C0;
    }
};

extern "C" {
extern char lbl_62_data_5618[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_62_data_3628[], lbl_62_data_4760[], lbl_62_data_16B8[];
extern char lbl_62_data_1D60[], lbl_62_data_2C58[], lbl_62_data_2B00[];
extern char lbl_62_data_29C0[];
extern char lbl_8040ABD8[], lbl_27_bss_5FF4[];
extern GlobalObject lbl_62_bss_148;
extern char lbl_62_bss_150[];
extern signed char lbl_62_bss_144;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void fn_27_37D3C(void*);
void fn_62_55F0(void*);
void fn_62_9F5C(void*);
void fn_62_A3E0(void*);
void fn_62_A404(void*);
void fn_62_9A7C(void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __dt__18soCollisionHitPartFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __register_global_object(GlobalObject&, void*, void*);
}

struct PaddedData;

struct AbsoluteArrayStorage {
    void* table;

    explicit AbsoluteArrayStorage(const PaddedData&) : table(lbl_62_data_1D60) {}
};

struct PaddedData {
    char prefix[36];
    float slipChance;
    float hitStopFrame;
    float hitStopDelay;
    char padding[56];

    PaddedData(float v) {
        slipChance = v;
        hitStopFrame = v;
        hitStopDelay = v;
    }
};

#pragma pool_data on

extern "C" void fn_62_E388(char* self) {
    static const float poolHead[2] = {0.0f, 0.2f};
    static const float poolOne[3] = {1.0f, 0.025f, 57.29578f};
    char* b190 = (char*)operator new(0x20, Heaps::StageInstance);
    *(void**)(self + 0x190) = b190;
    char* b194 = (char*)operator new(0x28, Heaps::StageInstance);
    *(void**)(self + 0x194) = b194;
    char* b198 = (char*)operator new(8, Heaps::StageInstance);
    *(void**)(self + 0x198) = b198;

    char* b19c = (char*)operator new(0xc, Heaps::StageInstance);
    if (b19c != 0) {
        *(u32*)(b19c + 0) = 0;
        *(u32*)(b19c + 4) = 0;
        *(u32*)(b19c + 8) = 0;
    }
    *(void**)(self + 0x19c) = b19c;

    char* b1a0 = (char*)operator new(8, Heaps::StageInstance);
    if (b1a0 != 0) {
        *(u32*)(b1a0 + 0) = 0;
        *(u32*)(b1a0 + 4) = 0;
    }
    *(void**)(self + 0x1a0) = b1a0;

    f32 five = 5.0f;
    f32 zero = poolHead[0];

    *(f32*)(*(char**)(self + 0x190) + 0x00) = zero;
    *(f32*)(*(char**)(self + 0x190) + 0x04) = zero;
    *(f32*)(*(char**)(self + 0x190) + 0x08) = zero;
    *(f32*)(*(char**)(self + 0x190) + 0x0c) = zero;
    *(f32*)(*(char**)(self + 0x190) + 0x10) = zero;
    *(f32*)(*(char**)(self + 0x190) + 0x14) = zero;
    *(f32*)(*(char**)(self + 0x190) + 0x18) = five;
    *(u8*)(*(char**)(self + 0x190) + 0x1c) |= 0x80;

    {
        char* dst = *(char**)(self + 0x194);
        char* src = *(char**)(self + 0x190);
        __memcpy(dst, src, 12);
        __memcpy(dst + 12, src + 12, 12);
        *(f32*)(dst + 0x18) = *(f32*)(src + 0x18);
        *(u8*)(dst + 0x1c) = *(u8*)(src + 0x1c);
    }

    *(s32*)(*(char**)(self + 0x194) + 0x20) = 1;
    *(void**)(*(char**)(self + 0x194) + 0x24) = *(void**)(self + 0xc4);
    *(void**)(*(char**)(self + 0x198) + 0) = *(void**)(self + 0x194);
    *(s32*)(*(char**)(self + 0x198) + 4) = 1;
    *(void**)(*(char**)(self + 0x19c) + 4) = *(void**)(self + 0x198);
    *(s32*)(*(char**)(self + 0x19c) + 0) = 0;
    *(s32*)(*(char**)(self + 0x1a0) + 0) = 1;
    *(void**)(*(char**)(self + 0x1a0) + 4) = *(void**)(self + 0x19c);

    SpArgs sp = {0, 0, 16, 0, 0};
    sp.self = self;
    soEventObserverRegistrationDesc* desc;
    char* h;
    char* attack;
    gfTask::Category category;
    bool found = false;
    nw4r::g3d::ScnMdl* model = **(nw4r::g3d::ScnMdl***)(self + 0x44);
    if (model != 0) {
        const void* key = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&key))
            found = true;
    }
    sp.query = found ? model : 0;

    Vec3f pos = ((grGimmick*)self)->getPos();
    sp.pos = &pos;
    sp.arg1a0 = *(void**)(self + 0x1a0);

    h = (char*)operator new(0x818, Heaps::StageInstance);
    if (h != 0) {
        fn_27_262728(h, &sp, lbl_62_data_5618, h + 0x47c, h + 0x658,
                     h + 0x76c, lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(h + 0x3c) = lbl_62_data_3628;
        *(void**)(h + 0x40) = lbl_62_data_3628 + 0x64;
        *(void**)(h + 0x48) = lbl_62_data_3628 + 0x70;
        *(void**)(h + 0x54) = lbl_62_data_3628 + 0x84;
        *(void**)(h + 0x64) = lbl_62_data_3628 + 0xdc;

        desc = lbl_27_data_54C60;
        attack = h + 0x358;
        category = (gfTask::Category)(unsigned char)(*(unsigned int*)(h + 0x2c) >> 7);
        int id = *(int*)(h + 0x28);

        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            *(void**)(attack + 0x00) = lbl_62_data_4760;
            *(void**)(attack + 0x04) = lbl_62_data_4760 + 0x48;
            *(u32*)(attack + 0x08) &= 0x01ffffff;
            __construct_array(attack + 0x0c, fn_62_55F0,
                              __dt__21soCollisionAttackPartFv, 0x90, 1);

            AttackArrayInterface* parts = (AttackArrayInterface*)attack;
            int count = soArrayVectorCalculator::resize(
                *parts, 1, parts->isEmpty(), parts->isFull(), parts->capacity(),
                parts->getTopIndex(), parts->getLastIndex());
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionAttackPart>*)attack)->push(part);
        }

        *(void**)(attack + 0x9c) = lbl_62_data_16B8;
        *(void**)(attack + 0xa0) = lbl_62_data_16B8 + 0x48;
        ArrayBits* bits1 = (ArrayBits*)(attack + 0xa4);
        bits1->top = 0;
        bits1->size = 1;
        bits1->full = 0;
        __construct_array(attack + 0xa8, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(attack + 0xa0), 1, 1);

        AbsoluteArrayStorage* absolutes =
            new (attack + 0x120) AbsoluteArrayStorage(PaddedData(poolOne[0]));
        new (attack + 0x124) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(h + 0xa8), id, category,
            (soArray<soCollisionAttackPart>*)attack,
            (soArray<soCollisionGroup>*)(attack + 0x9c),
            (soArray<soCollisionAttackAbsolute>*)absolutes, desc, true);

        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
        char* hit = h + 0x51c;
        gfTask::Category category2 =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(h + 0x2c) >> 7);
        int id2 = *(int*)(h + 0x28);

        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            *(void**)(hit + 0x00) = lbl_62_data_2C58;
            *(void**)(hit + 0x04) = lbl_62_data_2C58 + 0x48;
            *(u32*)(hit + 0x08) &= 0x01ffffff;
            __construct_array(hit + 0x0c, fn_62_9F5C,
                              __dt__18soCollisionHitPartFv, 0x68, 1);

            HitArrayInterface* parts = (HitArrayInterface*)hit;
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)(hit + 0x04), 1,
                parts->isEmpty(), parts->isFull(), parts->capacity(),
                parts->getTopIndex(), parts->getLastIndex());
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionHitPart>*)hit)->push(part);
        }

        *(void**)(hit + 0x74) = lbl_62_data_16B8;
        *(void**)(hit + 0x78) = lbl_62_data_16B8 + 0x48;
        ArrayBits* bits2 = (ArrayBits*)(hit + 0x7c);
        bits2->top = 0;
        bits2->size = 1;
        bits2->full = 0;
        __construct_array(hit + 0x80, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(hit + 0x78), 1, 1);

        *(void**)(hit + 0xf8) = lbl_62_data_2B00;
        *(void**)(hit + 0xfc) = lbl_62_data_2B00 + 0x48;
        ArrayBits* bits3 = (ArrayBits*)(hit + 0x100);
        bits3->top = 0;
        bits3->size = 1;
        bits3->full = 0;
        __construct_array(hit + 0x104, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(hit + 0xfc), 1, 1);

        new (hit + 0x13c) soCollisionHitModuleImpl(
            (soModuleAccesser*)(h + 0xa8), id2, category2,
            (soArray<soCollisionHitPart>*)hit,
            (soArray<soCollisionGroup>*)(hit + 0x74),
            (soArray<soCollisionHitGroup>*)(hit + 0xf8), desc2, true);

        char* other = h + 0x6c0;
        soEventObserverRegistrationDesc* desc3 = lbl_27_data_54C60;
        *(void**)(other + 0x00) = lbl_62_data_29C0;
        *(void**)(other + 0x04) = lbl_62_data_29C0 + 0x48;
        ArrayBits* bits4 = (ArrayBits*)(other + 0x08);
        bits4->top = 0;
        bits4->size = 1;
        bits4->full = 0;
        __construct_array(other + 0x0c, fn_62_A3E0, fn_62_A404, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(other + 0x04), 1, 1);

        if (!lbl_62_bss_144) {
            GlobalObject* object = new (&lbl_62_bss_148) GlobalObject;
            __register_global_object(*object, (void*)fn_62_9A7C,
                                     lbl_62_bss_150);
            lbl_62_bss_144 = 1;
        }

        fn_27_26F06C(other + 0xac, h + 0xa8, other, lbl_27_bss_5FF4,
                     &lbl_62_bss_148, desc3);
        fn_27_26320C(h);
        fn_27_2632F4(h, sp.pos, -1.0f, poolHead[0]);
    }

    fn_27_264D9C(self, h);
}
