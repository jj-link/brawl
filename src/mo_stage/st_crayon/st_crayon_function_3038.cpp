#include <new>
#include <types.h>
#include <sr/sr_common.h>
#include <gr/gr_yakumono.h>
#include <gf/gf_model.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>

#pragma force_active on
#pragma use_simple_stdpnew on

extern "C" {
extern char lbl_56_data_11F0[];
extern char lbl_56_data_11FC[];
extern char lbl_56_data_1520[];
extern char lbl_56_data_1A18[];
extern char lbl_56_data_1B00[];
extern char lbl_56_data_1BF8[];
extern char lbl_56_data_1CF0[];
extern char lbl_56_data_1FB0[];
extern char lbl_56_data_2290[];
extern char lbl_56_data_2950[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5FF4[];
extern char lbl_56_bss_34[];
extern signed char lbl_56_bss_78;
extern void* lbl_56_bss_7C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
extern unsigned char lbl_8040ABD8[];

void __construct_array(void*, void (*)(void*), void (*)(void*),
                       unsigned long, int);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void fn_27_37D3C(void*);
void fn_56_5770(void*);
void fn_56_5874(void*);
void fn_56_6188(void*);
void fn_56_61AC(void*);
void fn_56_36F4(void*);
void __register_global_object(void*, void (*)(void*), void*);
int resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(
    void*, int, int, int, int, int, int);
void fn_27_262728(void*, void*, const char*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, Vec3f*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void fn_56_4780(void*);
}

struct InitialData {
    void* ground;
    void* model;
    int value;
    Vec3f* position;
    int* state;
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

struct AbsoluteArrayStorage {
    void* table;
    AbsoluteArrayStorage() : table(lbl_56_data_2290) {}
};

struct GlobalObject {
    void* table;
    GlobalObject() {
        table = 0;
        table = lbl_56_data_1520;
    }
};

struct ArrayBits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

template <class T>
struct LocalArray {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(const T&);
    virtual void v11();
    virtual void v12();
    virtual int v13();
    virtual int v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int v27();
    virtual int v28();

    void* calc;
    unsigned int flags;
};

struct AttackArray : LocalArray<soCollisionAttackPart> {
    char parts[0x90];
    void* groupVtable;
    void* groupCalc;
    ArrayBits groupBits;
    char groups[0x78];
    void* absoluteVtable;
    char module[0xA0];
};

struct HitArray : LocalArray<soCollisionHitPart> {
    char parts[0x68];
    void* groupVtable;
    void* groupCalc;
    ArrayBits groupBits;
    char groups[0x78];
    void* hitGroupVtable;
    void* hitGroupCalc;
    ArrayBits hitGroupBits;
    char hitGroups[0x38];
    char module[0x68];
};

#pragma pool_data on
static const float kZero[1] = { 0.0f };

extern "C" void fn_56_3038(
    grYakumono* self, gfArchive* archive, unsigned long arg,
    gfSceneRoot::LayerType layer)
{
    self->grYakumono::startup(archive, arg, layer);

    char* ground = reinterpret_cast<char*>(self);
    *reinterpret_cast<void**>(ground + 0x19C) = lbl_56_data_11F0;
    *reinterpret_cast<int*>(ground + 0x1A0) = 0;
    *reinterpret_cast<int*>(ground + 0x198) = 0;
    *reinterpret_cast<int*>(ground + 0x1A4) = 1;
    *reinterpret_cast<void**>(ground + 0x1A8) = ground + 0x198;

    InitialData data = {0, 0, 16, 0, 0};
    data.ground = self;

    nw4r::g3d::ScnMdl* model = *self->m_sceneModels;
    int valid = false;
    if (model != 0) {
        void* key = lbl_8040ABD8;
        if (model->IsDerivedFrom(reinterpret_cast<int*>(&key)) != 0)
            valid = true;
    }
    model = valid != 0 ? model : 0;
    data.model = model;

    Vec3f position = self->getPos();
    data.position = &position;
    data.state = reinterpret_cast<int*>(ground + 0x1A4);

    char* object = static_cast<char*>(
        operator new(0x818, static_cast<Heaps::HeapType>(15)));
    if (object != 0) {
        fn_27_262728(object, &data, lbl_56_data_2950, object + 0x47C,
                     object + 0x658, object + 0x76C,
                     lbl_27_bss_598, lbl_27_bss_444);

        *reinterpret_cast<void**>(object + 0x3C) = lbl_56_data_11FC;
        *reinterpret_cast<void**>(object + 0x40) = lbl_56_data_11FC + 0x64;
        *reinterpret_cast<void**>(object + 0x48) = lbl_56_data_11FC + 0x70;
        *reinterpret_cast<void**>(object + 0x54) = lbl_56_data_11FC + 0x84;
        *reinterpret_cast<void**>(object + 0x64) = lbl_56_data_11FC + 0xDC;

        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        AttackArray* attack = reinterpret_cast<AttackArray*>(object + 0x358);
        gfTask::Category category = static_cast<gfTask::Category>(
            (*reinterpret_cast<unsigned int*>(object + 0x2C) >> 7) & 0xFF);
        int taskId = *reinterpret_cast<int*>(object + 0x28);

        {
            soCollisionAttackPart part(static_cast<soCollision::Category>(6), false);
            *reinterpret_cast<void**>(attack) = lbl_56_data_1CF0;
            attack->calc = lbl_56_data_1CF0 + 0x48;
            attack->flags &= 0x01FFFFFF;
            __construct_array(attack->parts, fn_56_5874,
                              __dt__21soCollisionAttackPartFv, 0x90, 1);
            int count =
                resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(
                    &attack->calc, 1, attack->v4(), attack->v14(), attack->v13(),
                    attack->v27(), attack->v28());
            for (int i = 0; i < count; ++i)
                attack->v10(part);
        }

        attack->groupVtable = lbl_56_data_1FB0;
        attack->groupCalc = lbl_56_data_1FB0 + 0x48;
        attack->groupBits.a = 0;
        attack->groupBits.b = 1;
        attack->groupBits.c = 0;
        __construct_array(attack->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(&attack->groupCalc), 1, 1);

        u32 hitPartStorage[sizeof(soCollisionHitPart) / sizeof(u32)];
        PaddedData padded(1.0f);
        soArray<soCollisionAttackAbsolute>* absolutes =
            reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(
                new (&attack->absoluteVtable) AbsoluteArrayStorage);
        new (attack->module) soCollisionAttackModuleImpl(
            reinterpret_cast<soModuleAccesser*>(object + 0xA8),
            taskId, category,
            reinterpret_cast<soArray<soCollisionAttackPart>*>(attack),
            reinterpret_cast<soArray<soCollisionGroup>*>(&attack->groupVtable),
            absolutes, desc, true);

        soEventObserverRegistrationDesc* hitDesc = lbl_27_data_54C60;
        HitArray* hit = reinterpret_cast<HitArray*>(object + 0x51C);
        gfTask::Category hitCategory = static_cast<gfTask::Category>(
            (*reinterpret_cast<unsigned int*>(object + 0x2C) >> 7) & 0xFF);
        int hitId = *reinterpret_cast<int*>(object + 0x28);

        {
            new (hitPartStorage)
                soCollisionHitPart(static_cast<soCollision::Category>(6), 0x3FF);
            *reinterpret_cast<void**>(hit) = lbl_56_data_1BF8;
            hit->calc = lbl_56_data_1BF8 + 0x48;
            hit->flags &= 0x01FFFFFF;
            __construct_array(hit->parts, fn_56_5770,
                              __dt__18soCollisionHitPartFv, 0x68, 1);
            int count =
                resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(
                    &hit->calc, 1, hit->v4(), hit->v14(), hit->v13(),
                    hit->v27(), hit->v28());
            for (int i = 0; i < count; ++i)
                hit->v10(*reinterpret_cast<soCollisionHitPart*>(hitPartStorage));
            reinterpret_cast<soCollisionHitPart*>(hitPartStorage)
                ->soCollisionHitPart::~soCollisionHitPart();
        }

        hit->groupVtable = lbl_56_data_1FB0;
        hit->groupCalc = lbl_56_data_1FB0 + 0x48;
        hit->groupBits.a = 0;
        hit->groupBits.b = 1;
        hit->groupBits.c = 0;
        __construct_array(hit->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(&hit->groupCalc), 1, 1);

        hit->hitGroupVtable = lbl_56_data_1B00;
        hit->hitGroupCalc = lbl_56_data_1B00 + 0x48;
        hit->hitGroupBits.a = 0;
        hit->hitGroupBits.b = 1;
        hit->hitGroupBits.c = 0;
        __construct_array(hit->hitGroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(&hit->hitGroupCalc), 1, 1);

        new (hit->module) soCollisionHitModuleImpl(
            reinterpret_cast<soModuleAccesser*>(object + 0xA8),
            hitId, hitCategory,
            reinterpret_cast<soArray<soCollisionHitPart>*>(hit),
            reinterpret_cast<soArray<soCollisionGroup>*>(&hit->groupVtable),
            reinterpret_cast<soArray<soCollisionHitGroup>*>(&hit->hitGroupVtable),
            hitDesc, true);

        char* other = object + 0x6C0;
        soEventObserverRegistrationDesc* otherDesc = lbl_27_data_54C60;
        *reinterpret_cast<void**>(other) = lbl_56_data_1A18;
        *reinterpret_cast<void**>(other + 4) = lbl_56_data_1A18 + 0x48;
        ArrayBits* bits = reinterpret_cast<ArrayBits*>(other + 8);
        bits->a = 0;
        bits->b = 1;
        bits->c = 0;
        __construct_array(other + 0xC, fn_56_6188, fn_56_61AC, 0xA0, 1);
        soArrayVectorCalculator::postInitialize(
            *reinterpret_cast<soArrayVectorCalcInterface*>(other + 4), 1, 1);

        if (!lbl_56_bss_78) {
            GlobalObject* global = new (&lbl_56_bss_7C) GlobalObject;
            __register_global_object(global, fn_56_36F4, lbl_56_bss_34);
            lbl_56_bss_78 = 1;
        }
        fn_27_26F06C(other + 0xAC, object + 0xA8, other,
                     lbl_27_bss_5FF4, &lbl_56_bss_7C, otherDesc);
        fn_27_26320C(object);
        fn_27_2632F4(object, data.position, -1.0f, kZero[0]);
    }

    fn_27_264D9C(self, object);
    void* scene = **reinterpret_cast<void***>(ground + 0x44);
    *reinterpret_cast<void**>(ground + 0x154) = scene;
    *reinterpret_cast<int*>(ground + 0x158) =
        *reinterpret_cast<int*>(static_cast<char*>(scene) + 0xE8);
    gfModelAnimation* animation = **reinterpret_cast<gfModelAnimation***>(ground + 0x48);
    *reinterpret_cast<gfModelAnimation**>(ground + 0x15C) = animation;
    animation->unbindMatColAnim(reinterpret_cast<nw4r::g3d::ScnMdl*>(scene));
    fn_56_4780(self);
}
