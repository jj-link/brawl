#include <new>
#include <types.h>
#include <gr/gr_yakumono_punch_slider.h>
#include <so/so_array.h>
#include <so/so_array_vector_calculator.h>
#include <so/collision/so_collision_group.h>
#include <so/collision/so_collision_attack_part.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" char lbl_27_data_B620[];
extern "C" char lbl_27_data_125F0[];

struct ArrBits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

struct HitBits {
    unsigned int node : 9;
    unsigned int a : 2;
    unsigned int b : 2;
    unsigned int c : 2;
    unsigned int d : 1;
    unsigned int rest : 16;
};

template <typename T>
class CollisionArrayView : public soArrayVectorAbstract<T> {
public:
    virtual bool isEmpty() const = 0;
    virtual void push(const T&) = 0;
};

struct GlobalObject {
    void* vtable;
    GlobalObject() {
        vtable = 0;
        vtable = lbl_27_data_B620;
    }
};

struct InitParam {
    void* ground;
    void* observer;
    int kind;
    void* pos;
    void* ykData;
};

#pragma pool_data on
static const float kPool[4] = {0.0f, 0.1f, 0.3f, 5.0f};
static const float kScale[5] = {1.0f, 10.0f, 0.2f, 0.05f, 0.5f};

struct CollisionWork {
    char pad0[0x28];
    float a;
    char pad1[0x68];
    float b;
    char pad2[0x5c];
    float c;
    char pad3[0x40];
    unsigned long hitPart[sizeof(soCollisionHitPart) / sizeof(unsigned long)];
    unsigned long attackPart[sizeof(soCollisionAttackPart) / sizeof(unsigned long)];
};

class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage(CollisionWork& work) : table(lbl_27_data_125F0) { const float scale = kScale[0]; work.c = scale; work.a = scale; work.b = scale; }
};

extern "C" {
extern char lbl_27_data_560A4[], lbl_8040ABD8[], lbl_27_data_564E0[];
extern char lbl_27_bss_598[], lbl_27_bss_444[];
extern char lbl_27_data_560B4[], lbl_27_data_3E748[], lbl_27_data_46F8[];
extern char lbl_27_data_39430[], lbl_27_data_1A108[], lbl_27_data_1E0A0[];
extern char lbl_27_data_56078[], lbl_27_bss_5EA8[], lbl_27_bss_5FF4[];
extern signed char lbl_27_bss_1088;
extern GlobalObject lbl_27_bss_108C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26C314(void*, void*, int);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void fn_27_7DC10(void*);
void __register_global_object(GlobalObject&, void*, void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __ct__21soCollisionAttackPartFv(void*);
void __dt__21soCollisionAttackPartFv(void*, int);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*, int);
void __ct__18soCollisionHitPartFv(void*);
void __dt__18soCollisionHitPartFv(void*, int);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*, int);
void fn_27_D3188(void*);
void fn_27_86D4C(void*, int);
}

inline void buildAttack(char* obj, char* att, soEventObserverRegistrationDesc* desc, int id, gfTask::Category category, CollisionWork& work) {
    {
        new (work.attackPart) soCollisionAttackPart((soCollision::Category)6, false);
        *(void**)(att) = lbl_27_data_3E748;
        *(void**)(att + 4) = lbl_27_data_3E748 + 0x48;
        *(unsigned int*)(att + 8) &= 0x1ffffff;
        __construct_array(
            att + 0xc, __ct__21soCollisionAttackPartFv,
            reinterpret_cast<void (*)(void*)>(__dt__21soCollisionAttackPartFv),
            0x90, 1);
        CollisionArrayView<soCollisionAttackPart>* av = reinterpret_cast<CollisionArrayView<soCollisionAttackPart>*>(att);
        int count = soArrayVectorCalculator::resize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(att + 4), 1,
            av->isEmpty(), av->isFull(), av->capacity(), av->getTopIndex(), av->getLastIndex());
        for (int i = 0; i < count; ++i) {
            av->push(*reinterpret_cast<soCollisionAttackPart*>(work.attackPart));
        }
        reinterpret_cast<soCollisionAttackPart*>(work.attackPart)->~soCollisionAttackPart();
    }
    *(void**)(att + 0x9c) = lbl_27_data_46F8;
    *(void**)(att + 0xa0) = lbl_27_data_46F8 + 0x48;
    ArrBits* fl = (ArrBits*)(att + 0xa4);
    fl->a = 0;
    fl->b = 1;
    fl->c = 0;
    __construct_array(
        att + 0xa8, __ct__16soCollisionGroupFv,
        reinterpret_cast<void (*)(void*)>(fn_27_37D3C), 0x78, 1);
    soArrayVectorCalculator::postInitialize(
        *reinterpret_cast<soArrayVectorCalcInterface*>(att + 0xa0), 1, 1);
    soArray<soCollisionAttackAbsolute>* absolutes =
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(
            new (att + 0x120) AbsoluteArrayStorage(work));
    new (att + 0x124) soCollisionAttackModuleImpl(
        (soModuleAccesser*)(obj + 0xa8), id, category,
        reinterpret_cast<soArray<soCollisionAttackPart>*>(att),
        reinterpret_cast<soArray<soCollisionGroup>*>(att + 0x9c),
        absolutes, desc, true);
}

inline void buildHit(char* obj, char* hit, soEventObserverRegistrationDesc* desc2, int id2, gfTask::Category category2, CollisionWork& work) {
    {
        new (work.hitPart) soCollisionHitPart((soCollision::Category)6, 0x3ff);
        *(void**)(hit) = lbl_27_data_39430;
        *(void**)(hit + 4) = lbl_27_data_39430 + 0x48;
        *(unsigned int*)(hit + 8) &= 0x1ffffff;
        __construct_array(
            hit + 0xc, __ct__18soCollisionHitPartFv,
            reinterpret_cast<void (*)(void*)>(__dt__18soCollisionHitPartFv),
            0x68, 1);
        CollisionArrayView<soCollisionHitPart>* av = reinterpret_cast<CollisionArrayView<soCollisionHitPart>*>(hit);
        int count = soArrayVectorCalculator::resize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(hit + 4), 1,
            av->isEmpty(), av->isFull(), av->capacity(), av->getTopIndex(), av->getLastIndex());
        for (int i = 0; i < count; ++i) {
            av->push(*reinterpret_cast<soCollisionHitPart*>(work.hitPart));
        }
        reinterpret_cast<soCollisionHitPart*>(work.hitPart)->~soCollisionHitPart();
    }
    *(void**)(hit + 0x74) = lbl_27_data_46F8;
    *(void**)(hit + 0x78) = lbl_27_data_46F8 + 0x48;
    ArrBits* fl2 = (ArrBits*)(hit + 0x7c);
    fl2->a = 0;
    fl2->b = 1;
    fl2->c = 0;
    __construct_array(
        hit + 0x80, __ct__16soCollisionGroupFv,
        reinterpret_cast<void (*)(void*)>(fn_27_37D3C), 0x78, 1);
    soArrayVectorCalculator::postInitialize(
        *reinterpret_cast<soArrayVectorCalcInterface*>(hit + 0x78), 1, 1);
    *(void**)(hit + 0xf8) = lbl_27_data_1E0A0;
    *(void**)(hit + 0xfc) = lbl_27_data_1E0A0 + 0x48;
    ArrBits* fl3 = (ArrBits*)(hit + 0x100);
    fl3->a = 0;
    fl3->b = 1;
    fl3->c = 0;
    __construct_array(
        hit + 0x104, __ct__19soCollisionHitGroupFv,
        reinterpret_cast<void (*)(void*)>(__dt__19soCollisionHitGroupFv),
        0x38, 1);
    soArrayVectorCalculator::postInitialize(
        *reinterpret_cast<soArrayVectorCalcInterface*>(hit + 0xfc), 1, 1);
    new (hit + 0x13c) soCollisionHitModuleImpl(
        (soModuleAccesser*)(obj + 0xa8), id2, category2,
        reinterpret_cast<soArray<soCollisionHitPart>*>(hit),
        reinterpret_cast<soArray<soCollisionGroup>*>(hit + 0x74),
        reinterpret_cast<soArray<soCollisionHitGroup>*>(hit + 0xf8),
        desc2, true);
}



#define F(T, off) (*(T*)((char*)self + (off)))
#define SD(off) (*(float*)(F(char*, 0x154) + (off)))
#define MP(off) (*(float*)(F(char*, 0x150) + (off)))

extern "C" void startup__21grYakumonoPunchSliderFP9gfArchiveUlUl(
    grYakumonoPunchSlider* self, gfArchive* archive, u32, u32 layer) {
    self->grYakumono::startup(archive, 0x108, (gfSceneRoot::LayerType)layer);
    char* gdata = F(char*, 0xbc);
    F(char*, 0x154) = gdata;
    F(int, 0x15c) = (u16)self->Ground::getNodeIndex(0, gdata + 0xfc);
    F(int, 0x160) = self->getNodeIndex(0, lbl_27_data_560A4);
    self->setCulcCallback(archive);
    self->createMotionPath();
    MP(0x168) = SD(0x98);
    MP(0x16c) = SD(0x9c);
    MP(0x170) = SD(0xa0);
    MP(0x174) = SD(0xa4);
    F(grGimmickMotionPath*, 0x150)->startup(archive, 0, (gfSceneRoot::LayerType)0);

    F(float, 0x188) = SD(0x10);
    F(float, 0x18c) = SD(0x14);
    F(float, 0x190) = SD(0x18);
    F(float, 0x194) = SD(0x1c);
    F(float, 0x198) = SD(0x20);
    F(float, 0x19c) = SD(0x24);
    F(float, 0x1a0) = SD(0x28);
    F(HitBits, 0x1a4).node = F(int, 0x15c);
    F(HitBits, 0x1a4).a = 0;
    F(HitBits, 0x1a4).b = 1;
    F(HitBits, 0x1a4).c = 0;
    F(HitBits, 0x1a4).d =
        (*(signed char*)(F(char*, 0x154) + 0x2c) != 0);
    F(void*, 0x1a8) = &F(float, 0x190) - 2;
    F(int, 0x1ac) = 1;
    F(int, 0x1b4) = 0;
    F(void*, 0x1b8) = &F(int, 0x1ac) - 1;
    F(int, 0x1b0) = 0;
    F(int, 0x1bc) = 1;
    F(void*, 0x1c0) = &F(int, 0x1b4) - 1;

    InitParam param = {0, 0, 16, 0, 0};
    param.ground = self;
    char* obj;
    soEventObserverRegistrationDesc* desc;
    char* att;
    gfTask::Category category;
    nw4r::g3d::ScnMdl* p;
    bool found;
    int id;

    found = false;
    p = self->m_sceneModels[0];
    if (p) {
        const void* key = lbl_8040ABD8;
        if (p->IsDerivedFrom((int*)&key)) {
            found = true;
        }
    }
    param.observer = found ? p : 0;
    Vec3f pos = self->getPos();
    param.pos = &pos;
    param.ykData = &F(char*, 0x1c0) - 1;

    obj = static_cast<char*>(operator new(0x818, Heaps::StageInstance));
    if (obj) {
        CollisionWork work;
        fn_27_262728(
            obj, &param, lbl_27_data_564E0, obj + 0x47c, obj + 0x658,
            obj + 0x76c, lbl_27_bss_598, lbl_27_bss_444);
        *(void**)(obj + 0x3c) = lbl_27_data_560B4;
        *(void**)(obj + 0x40) = lbl_27_data_560B4 + 0x64;
        *(void**)(obj + 0x48) = lbl_27_data_560B4 + 0x70;
        *(void**)(obj + 0x54) = lbl_27_data_560B4 + 0x84;
        *(void**)(obj + 0x64) = lbl_27_data_560B4 + 0xdc;

        {
            desc = lbl_27_data_54C60;
            att = obj + 0x358;
            category = (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2c) >> 7);
            id = *(int*)(obj + 0x28);
            buildAttack(obj, att, desc, id, category, work);
        }

        {
            soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;
            char* hit = obj + 0x51c;
            gfTask::Category category2 =
                (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2c) >> 7);
            int id2 = *(int*)(obj + 0x28);
            buildHit(obj, hit, desc2, id2, category2, work);
        }

        char* third = obj + 0x6c0;
        soEventObserverRegistrationDesc* desc3 = lbl_27_data_54C60;
        *(void**)(third) = lbl_27_data_1A108;
        *(void**)(third + 4) = lbl_27_data_1A108 + 0x48;
        ArrBits* fl4 = (ArrBits*)(third + 8);
        fl4->a = 0;
        fl4->b = 1;
        fl4->c = 0;
        __construct_array(
            third + 0xc, fn_27_D3188,
            reinterpret_cast<void (*)(void*)>(fn_27_86D4C), 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(third + 4), 1, 1);
        if (!lbl_27_bss_1088) {
            GlobalObject* object = new (&lbl_27_bss_108C) GlobalObject;
            __register_global_object(*object, (void*)fn_27_7DC10, lbl_27_bss_5EA8);
            lbl_27_bss_1088 = 1;
        }
        fn_27_26F06C(
            third + 0xac, obj + 0xa8, third, lbl_27_bss_5FF4,
            &lbl_27_bss_108C, desc3);
        fn_27_26320C(obj);
        fn_27_2632F4(obj, param.pos, -1.0f, kPool[0]);
    }
    fn_27_264D9C(self, obj);
    fn_27_26C314(self, lbl_27_data_56078, 0);
}
