#include <new>
#include <sr/sr_common.h>
#include <types.h>
#include <gr/gr_gimmick.h>
#include <nw4r/g3d/g3d_obj.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <yk/yakumono.h>
#pragma force_active on

#pragma use_simple_stdpnew on

extern "C" {
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, soEventObserverRegistrationDesc*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void fn_63_9C4C(void*);
void fn_63_9AE0(void*);
void fn_63_ABB8(void*);
void fn_63_ABDC(void*);
void fn_63_8674(void*);
void __ct__16soCollisionGroupFv(void*);
void fn_27_37D3C(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void __dt__18soCollisionHitPartFv(void*);
void __register_global_object(void*, void*, void*);

extern const float lbl_63_rodata_138[];
extern unsigned char lbl_8040ABD8[];
extern char lbl_63_data_4E20[];
extern char lbl_63_data_48D8[];
extern char lbl_63_data_47D0[];
extern char lbl_63_data_4D28[];
extern char lbl_63_data_3308[];
extern char lbl_63_data_38D8[];
extern char lbl_63_data_2F58[];
extern char lbl_63_data_2D98[];
extern char lbl_63_data_2668[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_5FF4[];
extern char lbl_63_bss_150[];
extern signed char lbl_63_bss_68;
extern void* lbl_63_bss_6C;
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
}

#pragma pack(push, 1)
struct InitialValues {
    float position[3];
    float rotation[3];
    float scale;
    unsigned char flags;
};
#pragma pack(pop)

struct InitialList {
    soCollisionHitData::Simple* entry;
    int count;
};

struct Setup {
    void* owner;
    void* model;
    int kind;
    Vec3f* position;
    ykData* root;
};

struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];
    PaddedData(float value) { a = value; b = value; c = value; }
};

static inline void initializePadded(float value)
{
    PaddedData data(value);
}

struct GlobalObject {
    void* vtable;
    GlobalObject() { vtable = 0; vtable = lbl_63_data_2668; }
};

class AbsoluteArrayStorage {
    void* table;
public:
    AbsoluteArrayStorage() : table(lbl_63_data_38D8) {}
};

struct Bits {
    unsigned int a : 4;
    unsigned int b : 2;
    unsigned int c : 1;
    unsigned int rest : 25;
};

struct OtherStorage {
    void* vtable;
    void* calculator;
    Bits bits;
    char elements[0xa0];
    char implementation[1];
};

struct AttackStorage {
    void* vtable;
    void* calculator;
    unsigned int flags;
    char parts[0x90];
    void* groupVtable;
    void* groupCalculator;
    Bits groupBits;
    char groups[0x78];
    void* absoluteVtable;
    char implementation[0xa0];
};

struct HitStorage {
    void* vtable;
    void* calculator;
    unsigned int flags;
    char parts[0x68];
    void* groupVtable;
    void* groupCalculator;
    Bits groupBits;
    char groups[0x78];
    void* hitGroupVtable;
    void* hitGroupCalculator;
    Bits hitGroupBits;
    char hitGroups[0x38];
    char implementation[0x68];
};

class AttackArrayInterface : public soArrayVectorAbstract<soCollisionAttackPart> {
public:
    virtual bool isEmpty() const = 0;
};

class HitArrayInterface : public soArrayVectorAbstract<soCollisionHitPart> {
public:
    virtual bool isEmpty() const = 0;
};

static inline nw4r::g3d::G3dObj* asSceneModel(nw4r::g3d::G3dObj* mdl)
{
    bool canCast = false;
    if (mdl) {
        const void* key = lbl_8040ABD8;
        if (mdl->IsDerivedFrom((int*)&key))
            canCast = true;
    }
    return canCast ? mdl : NULL;
}

extern "C" void fn_63_11568(char* self)
{
    char* object;
    soEventObserverRegistrationDesc* attackDesc;
    AttackStorage* attack;
    gfTask::Category attackCategory;
    int found;
    int attackId;
    nw4r::g3d::G3dObj* model;
    static const float prefix[1] = { 0.0f };
    static const float negativeOne[1] = { -1.0f };
    static const float motionConstants[4] = { 0.25f, 0.5f, 0.75f, 0.9f };

    *(void**)(self + 0x190) = operator new(0x20, Heaps::StageInstance);
    *(void**)(self + 0x194) = operator new(0x28, Heaps::StageInstance);
    *(void**)(self + 0x198) = operator new(8, Heaps::StageInstance);

    void* p = operator new(12, Heaps::StageInstance);
    if (p) {
        ((int*)p)[0] = 0;
        ((int*)p)[1] = 0;
        ((int*)p)[2] = 0;
    }
    *(void**)(self + 0x19c) = p;

    p = operator new(8, Heaps::StageInstance);
    if (p) {
        ((int*)p)[0] = 0;
        ((int*)p)[1] = 0;
    }
    *(void**)(self + 0x1a0) = p;

    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_startOffsetPos.m_x = prefix[0];
    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_startOffsetPos.m_y = 20.0f;
    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_startOffsetPos.m_z = prefix[0];
    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_endOffsetPos.m_x = prefix[0];
    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_endOffsetPos.m_y = prefix[0];
    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_endOffsetPos.m_z = prefix[0];
    ((soCollisionHitData::Simple*)*(void**)(self + 0x190))->m_size = 10.0f;
    ((InitialValues*)*(void**)(self + 0x190))->flags |= 0x80;

    *(InitialValues*)*(void**)(self + 0x194) = *(InitialValues*)*(void**)(self + 0x190);
    ((soCollisionHitData::Simple*)*(void**)(self + 0x194))->m_height =
        soCollisionHitData::Height_Low;
    ((soCollisionHitData::Simple*)*(void**)(self + 0x194))->m_nodeIndex = 0;
    ((InitialList*)*(void**)(self + 0x198))->entry =
        (soCollisionHitData::Simple*)*(void**)(self + 0x194);
    ((InitialList*)*(void**)(self + 0x198))->count = 1;
    ((ykDataGroup*)*(void**)(self + 0x19c))->m_hitDataSimpleSet =
        (soSet<soCollisionHitData::Simple>*)*(void**)(self + 0x198);
    ((ykDataGroup*)*(void**)(self + 0x19c))->m_hitGroupIndex = 0;
    ((ykData*)*(void**)(self + 0x1a0))->m_dataGroupNum = 1;
    ((ykData*)*(void**)(self + 0x1a0))->m_dataGroups = (ykDataGroup*)*(void**)(self + 0x19c);

    found = 0;
    Setup setup = { 0, 0, 0x10, NULL, NULL };
    setup.owner = self;

    model = **(nw4r::g3d::G3dObj***)(self + 0x44);
    if (model != 0) {
        const void* key = lbl_8040ABD8;
        if (model->IsDerivedFrom((int*)&key)) {
            found = true;
        }
    }
    setup.model = found != 0 ? model : NULL;

    Vec3f position = ((grGimmick*)self)->getPos();
    setup.position = &position;
    setup.root = (ykData*)*(void**)(self + 0x1a0);

    object = (char*)operator new(0x818, Heaps::StageInstance);
    if (object) {
        fn_27_262728(object, &setup, lbl_63_data_4E20,
                     object + 0x47c, object + 0x658, object + 0x76c,
                     lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(object + 0x3c) = lbl_63_data_48D8;
        *(void**)(object + 0x40) = lbl_63_data_48D8 + 0x64;
        *(void**)(object + 0x48) = lbl_63_data_48D8 + 0x70;
        *(void**)(object + 0x54) = lbl_63_data_48D8 + 0x84;
        *(void**)(object + 0x64) = lbl_63_data_48D8 + 0xdc;

        {
            attack = (AttackStorage*)(object + 0x358);
            attackDesc = lbl_27_data_54C60;
            attackCategory = (gfTask::Category)(unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
            attackId = *(int*)(object + 0x28);
            {
                soCollisionAttackPart part((soCollision::Category)6, false);
                attack->vtable = lbl_63_data_47D0;
                attack->calculator = lbl_63_data_47D0 + 0x48;
                attack->flags &= 0x01ffffff;
                __construct_array(attack->parts, fn_63_9C4C,
                                  __dt__21soCollisionAttackPartFv, 0x90, 1);
                int count = soArrayVectorCalculator::resize(
                    *(soArrayVectorCalcInterface*)&attack->calculator, 1,
                    ((AttackArrayInterface*)attack)->isEmpty(),
                    ((soArrayVectorAbstract<soCollisionAttackPart>*)attack)->isFull(),
                    ((soArrayVectorAbstract<soCollisionAttackPart>*)attack)->capacity(),
                    ((soArrayVectorAbstract<soCollisionAttackPart>*)attack)->getTopIndex(),
                    ((soArrayVectorAbstract<soCollisionAttackPart>*)attack)->getLastIndex());
                for (int i = 0; i < count; ++i)
                    ((soArray<soCollisionAttackPart>*)attack)->push(part);
            }
            attack->groupVtable = lbl_63_data_3308;
            attack->groupCalculator = lbl_63_data_3308 + 0x48;
            attack->groupBits.a = 0;
            attack->groupBits.b = 1;
            attack->groupBits.c = 0;
            __construct_array(attack->groups, __ct__16soCollisionGroupFv,
                              fn_27_37D3C, 0x78, 1);
            soArrayVectorCalculator::postInitialize(
                *(soArrayVectorCalcInterface*)&attack->groupCalculator, 1, 1);
            initializePadded(1.0f);
            soArray<soCollisionAttackAbsolute>* absolutes =
                (soArray<soCollisionAttackAbsolute>*)new (&attack->absoluteVtable) AbsoluteArrayStorage;
            new (attack->implementation) soCollisionAttackModuleImpl(
                (soModuleAccesser*)(object + 0xa8), attackId, attackCategory,
                (soArray<soCollisionAttackPart>*)attack,
                (soArray<soCollisionGroup>*)&attack->groupVtable,
                absolutes, attackDesc, true);
        }

        soEventObserverRegistrationDesc* hitDesc = lbl_27_data_54C60;
        HitStorage* hit = (HitStorage*)(object + 0x51c);
        gfTask::Category category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(object + 0x2c) >> 7);
        int id = *(int*)(object + 0x28);
        {
            soCollisionHitPart part((soCollision::Category)6, 0x3ff);
            hit->vtable = lbl_63_data_4D28;
            hit->calculator = lbl_63_data_4D28 + 0x48;
            hit->flags &= 0x01ffffff;
            __construct_array(hit->parts, fn_63_9AE0,
                              __dt__18soCollisionHitPartFv, 0x68, 1);
            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&hit->calculator, 1,
                ((HitArrayInterface*)hit)->isEmpty(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)hit)->isFull(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)hit)->capacity(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)hit)->getTopIndex(),
                ((soArrayVectorAbstract<soCollisionHitPart>*)hit)->getLastIndex());
            for (int i = 0; i < count; ++i)
                ((soArray<soCollisionHitPart>*)hit)->push(part);
        }
        hit->groupVtable = lbl_63_data_3308;
        hit->groupCalculator = lbl_63_data_3308 + 0x48;
        hit->groupBits.a = 0;
        hit->groupBits.b = 1;
        hit->groupBits.c = 0;
        __construct_array(hit->groups, __ct__16soCollisionGroupFv,
                          fn_27_37D3C, 0x78, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->groupCalculator, 1, 1);

        hit->hitGroupVtable = lbl_63_data_2F58;
        hit->hitGroupCalculator = lbl_63_data_2F58 + 0x48;
        hit->hitGroupBits.a = 0;
        hit->hitGroupBits.b = 1;
        hit->hitGroupBits.c = 0;
        __construct_array(hit->hitGroups, __ct__19soCollisionHitGroupFv,
                          __dt__19soCollisionHitGroupFv, 0x38, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->hitGroupCalculator, 1, 1);
        new (hit->implementation) soCollisionHitModuleImpl(
            (soModuleAccesser*)(object + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)hit,
            (soArray<soCollisionGroup>*)&hit->groupVtable,
            (soArray<soCollisionHitGroup>*)&hit->hitGroupVtable,
            hitDesc, true);

        OtherStorage* other = (OtherStorage*)(object + 0x6c0);
        soEventObserverRegistrationDesc* desc = lbl_27_data_54C60;
        other->vtable = lbl_63_data_2D98;
        other->calculator = lbl_63_data_2D98 + 0x48;
        other->bits.a = 0;
        other->bits.b = 1;
        other->bits.c = 0;
        __construct_array(other->elements, fn_63_ABB8, fn_63_ABDC, 0xa0, 1);
        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&other->calculator, 1, 1);

        if (!lbl_63_bss_68) {
            GlobalObject* global = new (&lbl_63_bss_6C) GlobalObject;
            __register_global_object(global, (void*)fn_63_8674, lbl_63_bss_150);
            lbl_63_bss_68 = 1;
        }

        fn_27_26F06C(other->implementation, object + 0xa8, other,
                     lbl_27_bss_5FF4, &lbl_63_bss_6C, desc);
        fn_27_26320C(object);
        fn_27_2632F4(object, setup.position, negativeOne[0], prefix[0]);
    }

    fn_27_264D9C(self, object);
}
