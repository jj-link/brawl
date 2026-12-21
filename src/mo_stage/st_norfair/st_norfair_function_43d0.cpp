#include <new>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <sr/sr_common.h>
#include <nw4r/g3d/g3d_scnmdl.h>
class soCollisionAttackModule;
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/collision/so_collision_attack_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_54_data_2540[], lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_54_data_DD4[], lbl_54_data_1B90[], lbl_54_data_1A40[], lbl_54_data_1E80[];
extern char lbl_54_data_1790[], lbl_54_data_18E8[], lbl_54_data_1650[], lbl_54_data_10B0[];
extern char lbl_8040ABD8[], lbl_27_bss_5FF4[], lbl_54_bss_34[];
extern signed char lbl_54_bss_68;
extern void* lbl_54_bss_6C;
extern const float lbl_54_rodata_80[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_27_37D3C(void*);
void fn_54_4C58(void*);
void fn_54_5AB8(void*);
void fn_54_594C(void*);
void fn_54_6364(void*);
void fn_54_6388(void*);
void __register_global_object(void*, void*, void*);
}

struct SoArrayBits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

struct AbsoluteArrayStorage {
    void* table;

    AbsoluteArrayStorage() : table(lbl_54_data_1E80) {}
};

struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];

    PaddedData(float x) {
        a = x;
        b = x;
        c = x;
    }
};

class AttackArrayInterface : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

struct CreateArgs {
    grGimmick* parent;
    nw4r::g3d::ScnMdl* model;
    int flags;
    Vec3f* position;
    void* collision;
};

static inline bool isSceneModel(nw4r::g3d::ScnMdl* model) {
    bool found = false;
    if (model != 0) {
        const char* type = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&type) != 0) {
            found = true;
        }
    }
    return found;
}

#pragma push
#pragma opt_propagation on
#pragma pool_data on

extern "C" void fn_54_43D0(char* self) {
    static const float epsilon[1] = { 0.001f };
    static const float zero[1] = { 0.0f };
    static const float increment[1] = { 0.041f };
    static const float one[1] = { 1.0f };
    static const double bias[1] = { 4503599627370496.0 };
    (void)epsilon;
    (void)increment;
    (void)bias;
    char* o;
    char* atk;
    gfTask::Category cat;
    nw4r::g3d::ScnMdl* model;
    unsigned long desc;
    int id;

    *(void**)(self + 0x17c) = operator new[](0x40, Heaps::StageInstance);
    *(void**)(self + 0x180) = operator new[](0x50, Heaps::StageInstance);
    *(void**)(self + 0x184) = operator new(8, Heaps::StageInstance);

    {
        unsigned int* q = (unsigned int*)operator new(0xc, Heaps::StageInstance);
        if (q != 0) {
            q[0] = 0;
            q[1] = 0;
            q[2] = 0;
        }
        *(unsigned int**)(self + 0x188) = q;
    }

    {
        unsigned int* q = (unsigned int*)operator new(8, Heaps::StageInstance);
        if (q != 0) {
            q[0] = 0;
            q[1] = 0;
        }
        *(unsigned int**)(self + 0x18c) = q;
    }

    *(float*)(*(char**)(self + 0x17c) + 0x00) = -20.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x04) = 2.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x08) = zero[0];
    *(float*)(*(char**)(self + 0x17c) + 0x0c) = -20.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x10) = 22.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x14) = zero[0];
    *(float*)(*(char**)(self + 0x17c) + 0x18) = 4.0f;
    *(unsigned char*)(*(char**)(self + 0x17c) + 0x1c) |= 0x80;

    {
        char* d = *(char**)(self + 0x180);
        char* s = *(char**)(self + 0x17c);
        __memcpy(d, s, 12);
        __memcpy(d + 0x0c, s + 0x0c, 12);
        *(float*)(d + 0x18) = *(float*)(s + 0x18);
        *(unsigned char*)(d + 0x1c) = *(unsigned char*)(s + 0x1c);
    }

    *(int*)(*(char**)(self + 0x180) + 0x20) = 1;
    *(int*)(*(char**)(self + 0x180) + 0x24) = *(int*)(self + 0xc4);

    *(float*)(*(char**)(self + 0x17c) + 0x20) = 20.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x24) = 2.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x28) = zero[0];
    *(float*)(*(char**)(self + 0x17c) + 0x2c) = 20.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x30) = 22.0f;
    *(float*)(*(char**)(self + 0x17c) + 0x34) = zero[0];
    *(float*)(*(char**)(self + 0x17c) + 0x38) = 4.0f;
    *(unsigned char*)(*(char**)(self + 0x17c) + 0x3c) |= 0x80;

    {
        char* d = *(char**)(self + 0x180);
        char* s = *(char**)(self + 0x17c);
        __memcpy(d + 0x28, s + 0x20, 12);
        __memcpy(d + 0x34, s + 0x2c, 12);
        *(float*)(d + 0x40) = *(float*)(s + 0x38);
        *(unsigned char*)(d + 0x44) = *(unsigned char*)(s + 0x3c);
    }

    *(int*)(*(char**)(self + 0x180) + 0x48) = 1;
    *(int*)(*(char**)(self + 0x180) + 0x4c) = *(int*)(self + 0xc4);

    *(void**)(*(char**)(self + 0x184)) = *(void**)(self + 0x180);
    *(int*)(*(char**)(self + 0x184) + 4) = 2;
    *(void**)(*(char**)(self + 0x188) + 4) = *(void**)(self + 0x184);
    *(void**)(*(char**)(self + 0x188)) = 0;
    *(int*)(*(char**)(self + 0x18c)) = 1;
    *(void**)(*(char**)(self + 0x18c) + 4) = *(void**)(self + 0x188);

    CreateArgs args = { 0, 0, 16, 0, 0 };
    grGimmick* ground = (grGimmick*)self;
    args.parent = ground;
    model = ground->m_sceneModels[0];
    desc = 0;
    if (model != 0) {
        const char* type = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&type) != 0) {
            desc = 1;
        }
    }
    args.model = desc ? model : 0;

    Vec3f pos = ground->getPos();
    args.position = &pos;
    args.collision = *(void**)(self + 0x18c);

    o = (char*)operator new(0x880, Heaps::StageInstance);
    if (o != 0) {
        fn_27_262728(o, &args, lbl_54_data_2540, o + 0x47c, o + 0x6c0,
                     o + 0x7d4, lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(o + 0x3c) = lbl_54_data_DD4;
        *(void**)(o + 0x40) = lbl_54_data_DD4 + 0x64;
        *(void**)(o + 0x48) = lbl_54_data_DD4 + 0x70;
        *(void**)(o + 0x54) = lbl_54_data_DD4 + 0x84;
        *(void**)(o + 0x64) = lbl_54_data_DD4 + 0xdc;

        atk = o + 0x358;
        desc = (unsigned long)lbl_27_data_54C60;
        id = *(int*)(o + 0x28);
        cat = (gfTask::Category)(unsigned char)(*(unsigned int*)(o + 0x2c) >> 7);

        {
            soCollisionAttackPart part((soCollision::Category)6, false);
            *(void**)(atk + 0) = lbl_54_data_1B90;
            *(void**)(atk + 4) = lbl_54_data_1B90 + 0x48;
            *(unsigned int*)(atk + 8) &= 0x01ffffff;
            __construct_array(atk + 0xc, fn_54_5AB8,
                              __dt__21soCollisionAttackPartFv, 0x90, 1);

            soArrayVectorAbstract<soCollisionAttackPart>* av =
                (soArrayVectorAbstract<soCollisionAttackPart>*)atk;
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)(atk + 4), 1,
                ((AttackArrayInterface*)atk)->isEmpty(), av->isFull(),
                av->capacity(), av->getTopIndex(), av->getLastIndex());
            for (int i = 0; i < count; i++) {
                ((soArray<soCollisionAttackPart>*)atk)->push(part);
            }
        }

        *(void**)(atk + 0x9c) = lbl_54_data_1A40;
        *(void**)(atk + 0xa0) = lbl_54_data_1A40 + 0x48;
        SoArrayBits* gb = (SoArrayBits*)(atk + 0xa4);
        gb->a = 0;
        gb->b = 1;
        gb->c = 0;
        __construct_array(atk + 0xa8, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(atk + 0xa0), 1, 1);

        union {
            unsigned long align;
            char storage[sizeof(soCollisionHitPart)];
        } hitPartStorage;
        PaddedData data(one[0]);
        soArray<soCollisionAttackAbsolute>* absolutes =
            (soArray<soCollisionAttackAbsolute>*)new (atk + 0x120) AbsoluteArrayStorage;

        new (atk + 0x124) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(o + 0xa8), id, cat,
            (soArray<soCollisionAttackPart>*)atk,
            (soArray<soCollisionGroup>*)(atk + 0x9c),
            absolutes,
            (soEventObserverRegistrationDesc*)desc, true);

        soEventObserverRegistrationDesc* desc2;
        char* hit;
        gfTask::Category cat2;
        int id2;
        hit = o + 0x51c;
        desc2 = lbl_27_data_54C60;
        id2 = *(int*)(o + 0x28);
        cat2 = (gfTask::Category)(unsigned char)(*(unsigned int*)(o + 0x2c) >> 7);

        {
            new (hitPartStorage.storage) soCollisionHitPart((soCollision::Category)6, 0x3ff);
            *(void**)(hit + 0) = lbl_54_data_18E8;
            *(void**)(hit + 4) = lbl_54_data_18E8 + 0x48;
            *(unsigned int*)(hit + 8) &= 0x003fffff;
            __construct_array(hit + 0xc, fn_54_594C,
                              __dt__18soCollisionHitPartFv, 0x68, 2);

            soArrayVectorAbstract<soCollisionHitPart>* hv =
                (soArrayVectorAbstract<soCollisionHitPart>*)hit;
            int count2 = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)(hit + 4), 2,
                ((HitArrayInterface*)hit)->isEmpty(), hv->isFull(),
                hv->capacity(), hv->getTopIndex(), hv->getLastIndex());
            for (int i = 0; i < count2; i++) {
                ((soArray<soCollisionHitPart>*)hit)->push(*(soCollisionHitPart*)hitPartStorage.storage);
            }
            ((soCollisionHitPart*)hitPartStorage.storage)->~soCollisionHitPart();
        }

        *(void**)(hit + 0xdc) = lbl_54_data_1A40;
        *(void**)(hit + 0xe0) = lbl_54_data_1A40 + 0x48;
        SoArrayBits* hb = (SoArrayBits*)(hit + 0xe4);
        hb->a = 0;
        hb->b = 1;
        hb->c = 0;
        __construct_array(hit + 0xe8, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(hit + 0xe0), 1, 1);

        *(void**)(hit + 0x160) = lbl_54_data_1790;
        *(void**)(hit + 0x164) = lbl_54_data_1790 + 0x48;
        SoArrayBits* hgb = (SoArrayBits*)(hit + 0x168);
        hgb->a = 0;
        hgb->b = 1;
        hgb->c = 0;
        __construct_array(hit + 0x16c, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(hit + 0x164), 1, 1);

        new (hit + 0x1a4) soCollisionHitModuleImpl(
            (soModuleAccesser*)(o + 0xa8), id2, cat2,
            (soArray<soCollisionHitPart>*)hit,
            (soArray<soCollisionGroup>*)(hit + 0xdc),
            (soArray<soCollisionHitGroup>*)(hit + 0x160),
            desc2, true);

        char* a3;
        soEventObserverRegistrationDesc* desc3;
        desc3 = lbl_27_data_54C60;
        a3 = o + 0x728;
        *(void**)(a3 + 0) = lbl_54_data_1650;
        *(void**)(a3 + 4) = lbl_54_data_1650 + 0x48;
        SoArrayBits* a3b = (SoArrayBits*)(a3 + 8);
        a3b->a = 0;
        a3b->b = 1;
        a3b->c = 0;
        __construct_array(a3 + 0xc, fn_54_6364, fn_54_6388, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)(a3 + 4), 1, 1);

        if (lbl_54_bss_68 == 0) {
            struct GlobalObject {
                void* table;
                GlobalObject() {
                    table = 0;
                    table = lbl_54_data_10B0;
                }
            };
            GlobalObject* global = new (&lbl_54_bss_6C) GlobalObject;
            __register_global_object(global, (void*)fn_54_4C58, lbl_54_bss_34);
            lbl_54_bss_68 = 1;
        }

        fn_27_26F06C(a3 + 0xac, o + 0xa8, a3, lbl_27_bss_5FF4,
                      &lbl_54_bss_6C, desc3);
        fn_27_26320C(o);
        fn_27_2632F4(o, args.position, -1.0f, zero[0]);
    }

    fn_27_264D9C(self, o);
}

#pragma pop
