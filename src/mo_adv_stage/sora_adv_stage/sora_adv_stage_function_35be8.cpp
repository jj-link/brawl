#include <types.h>
#include <new>

class soCollisionAttackModule;

#include <so/collision/so_collision_hit_module_impl.h>
#include <mt/mt_vector.h>
#include <gr/gr_gimmick.h>
#include <sr/sr_common.h>
#include <gm/gm_global.h>
#include <nw4r/g3d/g3d_obj.h>

#pragma force_active on
#pragma use_simple_stdpnew on
#pragma pool_data on
#pragma pool_fp_consts on

#if 0
struct grYakumono_base {
    char pad[0x3c];
};

class grYakumono : public grYakumono_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_40_35B90();
    virtual void fn_40_36744();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void getModelCount();
    virtual void fn_40_35BE8();
    virtual void setNode();
    virtual void setStageData();
    virtual void getStageData();
    virtual void initStageData();
    virtual void setMdlIndex();
    virtual void getMdlIndex();
    virtual void isEnableCalcCollision();
    virtual void enableCalcCollision();
    virtual void disableCalcCollision();
    virtual unsigned long getNodeIndex(unsigned long, const char*);
    virtual void getNodePosition();
    virtual void getNodePosition_2();
    virtual void getNodeMatrix();
    virtual void getNodeMatrix_2();
    virtual void setNodeVisibility();
    virtual void setNodeVisibility_2();
    virtual void setNodeVisibilityAll();
    virtual void isNodeVisible();
    virtual void setNodeCollision();
    virtual void setNodeCollision_2();
    virtual void getNodeScale();
    virtual void getNodeScale_2();
    virtual void fn_40_369C0();
    virtual void fn_40_36A14();
    virtual void fn_40_36630();
    virtual void setInitializeInfo();
    virtual void getInitializeInfo();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void adventureEventGetItem();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void setGimmickData();
    virtual void* getGimmickData();
};

#endif
#include <gr/gr_yakumono.h>

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
};

typedef nw4r::g3d::G3dObj SceneObject;

class HitArray {
public:
    virtual void k0();
    virtual void k1();
    virtual void k2();
    virtual void k3();
    virtual bool k4();
    virtual void k5();
    virtual void k6();
    virtual void k7();
    virtual void k8();
    virtual void k9();
    virtual void k10(const soCollisionHitPart&);
    virtual void k11();
    virtual void k12();
    virtual int k13();
    virtual bool k14();
    virtual void k15();
    virtual void k16();
    virtual void k17();
    virtual void k18();
    virtual void k19();
    virtual void k20();
    virtual void k21();
    virtual void k22();
    virtual void k23();
    virtual void k24();
    virtual void k25();
    virtual void k26();
    virtual int k27();
    virtual int k28();

    void* calc;
    unsigned int flags;
    char parts[0x68];
    void* vt2;
    void* calc2;

    struct Bits {
        unsigned int a : 4;
        unsigned int b : 2;
        unsigned int c : 1;
        unsigned int rest : 25;
    } bits2;

    char groups[0x78];
    void* vt3;
    void* calc3;
    Bits bits3;
    char hitgroups[0x38];
    char impl[0x68];
};

struct EventArray {
    void* vt;
    void* calc;
    HitArray::Bits bits;
    char elements[0xa0];
};

struct EventSingleton {
    void* table;
    EventSingleton();
};

struct CreateInfo {
    void* owner;
    void* scene;
    int other;
    Vec3f* pos;
    void* node;
};

struct EffectInfo {
    int id;
    unsigned short kind;
    unsigned short node;
    unsigned short extra;
    unsigned short pad;
};

extern "C" {
extern char lbl_40_data_101B8[];
extern char lbl_40_data_101C8[];
extern char lbl_40_data_101D0[];
extern char lbl_40_data_11D60[];
extern char lbl_40_data_4BF0[];
extern char lbl_40_data_5028[];
extern char lbl_40_data_6380[];
extern char lbl_40_data_6990[];
extern char lbl_40_data_6A78[];
extern char lbl_40_data_6B70[];
extern char lbl_40_data_6C60[];
extern char lbl_40_bss_23B8[];
extern signed char lbl_40_bss_CB0;
extern EventSingleton lbl_40_bss_CB4;
extern char lbl_27_bss_384[];
extern char lbl_27_bss_444[];
extern char lbl_27_bss_598[];
extern char lbl_27_bss_5FF4[];
extern char lbl_8040ABD8[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;

void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_264D9C(void*, void*);
void fn_27_26F06C(void*, void*, void*, void*, void*, void*);
void fn_27_37D3C(void*);
void fn_40_1DE00(void*);
void fn_40_1E2D4(void*);
void fn_40_1E2F8(void*);
void fn_40_1CB1C(void*);
void __construct_array(
    void*, void (*)(void*), void (*)(void*), unsigned long, int);
void __dt__18soCollisionHitPartFv(void*);
void __ct__16soCollisionGroupFv(void*);
void __ct__19soCollisionHitGroupFv(void*);
void __dt__19soCollisionHitGroupFv(void*);
void __register_global_object(void*, void*, void*);
}

static const float kZero[1] = { 0.0f };

inline SceneObject* findScene(grYakumono* self)
{
    bool valid = false;
    SceneObject* scene = **(SceneObject***)((char*)self + 0x44);
    if (scene != 0) {
        const void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key))
            valid = true;
    }
    if (valid)
        return scene;
    return 0;
}

inline EventSingleton::EventSingleton() {
    table = 0;
    table = lbl_40_data_5028;
}

inline void setSound(
    grYakumono* self, int index, int id, Vec2f offset)
{
    if (id > 0) {
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_id = id;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_repeatFrame = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_nodeIndex = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_endFrame = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_offsetPos = offset;
    }
}

inline void setEffect(
    grYakumono* self, int index, int id, u32 repeat, u16 node, u32 end,
    Vec2f offset, float scale)
{
    if (id > 0) {
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_id = id;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_repeatFrame = repeat;
        if (!node) {
            (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex =
                self->getNodeIndex(0, lbl_40_data_4BF0);
        } else {
            (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex = node;
        }
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_endFrame = end;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_offsetPos = offset;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_scale = scale;
    }
}

inline void setEffect(
    grYakumono* self, int index, int id, const char* name,
    Vec2f offset, float scale)
{
    if (id > 0) {
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_id = id;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_repeatFrame = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex =
            self->getNodeIndex(0, name);
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_endFrame = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_offsetPos = offset;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_scale = scale;
    }
}

inline void setEffect(
    grYakumono* self, int index, const EffectInfo& e,
    Vec2f offset, float scale)
{
    if (e.id > 0) {
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_id = e.id;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_repeatFrame = e.kind;
        if (!e.node) {
            (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex =
                self->getNodeIndex(0, lbl_40_data_4BF0);
        } else {
            (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex = e.node;
        }
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_endFrame = e.extra;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_offsetPos = offset;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_scale = scale;
    }
}

inline void setSoundC(
    grYakumono* self, int index, int id, Vec2f offset)
{
    if (id > 0) {
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_id = id;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_repeatFrame = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_nodeIndex = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_endFrame = 0;
        (*(grGimmick::Effect_Info**)((char*)self + 0xa8))[index].m_offsetPos = offset;
    }
}

inline void setSoundB(grYakumono* self, int index, int id, Vec2f offset) { setSound(self, index, id, offset); }

inline void setEffectC(
    grYakumono* self, int index, const EffectInfo& e,
    Vec2f offset, float scale)
{
    if (e.id > 0) {
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_id = e.id;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_repeatFrame = e.kind;
        if (!e.node) {
            (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex =
                self->getNodeIndex(0, lbl_40_data_4BF0);
        } else {
            (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_nodeIndex = e.node;
        }
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_endFrame = e.extra;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_offsetPos = offset;
        (*(grGimmick::Effect_Info**)((char*)self + 0xb0))[index].m_scale = scale;
    }
}

inline void setEffectB(grYakumono* self, int index, const EffectInfo& e, Vec2f offset, float scale) { setEffect(self, index, e, offset, scale); }

inline void setBounds(
    grYakumono* self, const Vec2f& lower, const Vec2f& upper)
{
    register float lx;
    register float rx;
    register float by;
    register float dx1;
    register float ty;
    register float dy1;
    register float dx2;
    register float dy2;
    lx = lower.m_x;
    rx = upper.m_x;
    by = lower.m_y;
    ty = upper.m_y;

    asm { ps_sub dy1, by, ty }
    asm { ps_sub dy2, by, ty }
    asm { ps_sub dx1, lx, rx }
    asm { ps_sub dx2, lx, rx }
    asm { ps_sel dy1, dy1, ty, by }
    asm { ps_sel dx1, dx1, rx, lx }
    asm { ps_sel dx2, dx2, lx, rx }
    asm { ps_sel dy2, dy2, by, ty }

    *(float*)((char*)self + 0x168) = dy1;
    *(float*)((char*)self + 0x164) = dx1;
    *(float*)((char*)self + 0x16c) = dx2;
    *(float*)((char*)self + 0x170) = dy2;
}

extern "C" void fn_40_35BE8(
    grYakumono* self, gfArchive* archive, u32 arg2, gfSceneRoot::LayerType arg3)
{
    self->grYakumono::startup(archive, arg2, arg3);

    *(void**)((char*)self + 0x160) = self->getGimmickData();
    ((grGimmick*)self)->makeCalcuCallback(1, Heaps::StageInstance);
    ((grGimmick*)self)->setCalcuCallbackRoot(1);

    char* data = *(char**)((char*)self + 0x160);
    Vec3f pos(*(float*)(data + 0x68), *(float*)(data + 0x6c), kZero[0]);
    ((grGimmick*)self)->setPos(&pos);

    char* global = (char*)g_GameGlobal->m_advData;
    u8 a = (u8)global[0x5fd];
    int idx = a - (unsigned char)global[0x4916];
    int upper = a - 5;

    if (idx < upper)
        idx = upper;
    if (idx < 0)
        idx = 0;
    if (idx > 14)
        idx = 14;

    data = *(char**)((char*)self + 0x160);
    *(float*)(data + 0x24) =
        *(float*)(data + 0x2c + (unsigned char)idx * 4);

    struct MotionInit {
        gfArchive* archive;
        grGimmickMotionPathData* data;
        u32 flags;
        void* effects[6];
    };
    MotionInit motion = { 0, 0, 0x01000000, { 0, 0, 0, 0, 0, 0 } };
    motion.archive = (gfArchive*)archive;
    motion.data =
        (grGimmickMotionPathData*)(*(char**)((char*)self + 0x160) + 0x24);

    ((grGimmick*)self)->createAttachMotionPath(
        (grGimmickMotionPathInfo*)&motion,
        (stTriggerData*)(*(char**)((char*)self + 0x160) + 0xa8),
        lbl_40_data_101B8);

    struct HitSetup {
        Vec3f start;
        Vec3f end;
        f32 size;
        s8 shape;
    };
    struct HitSets {
        char prefix[0x178];
        soCollisionHitData data;
        soSet<soCollisionHitData> set;
        s32 group;
        s32 index;
        soSet<soCollisionHitData>* parts;
        s32 count;
        s32* groups;
    };
    HitSets* sets = (HitSets*)self;
    const HitSetup* setup = *(HitSetup**)((char*)self + 0x160);
    sets->data.m_startOffsetPos = setup->start;
    sets->data.m_endOffsetPos = setup->end;
    sets->data.m_size = setup->size;
    sets->data.m_nodeIndex = 0;
    sets->data.m_part = (soCollision::Part)0;
    sets->data.m_height = soCollisionHitData::Height_Low;
    sets->data.m_0x1c_3 = 0;
    sets->data.m_shapeType = (soCollision::ShapeType)(setup->shape != 0);

    ((soCollisionHitData**)&sets->set)[0] = &sets->data;
    ((u32*)&sets->set)[1] = 1;
    sets->index = 0;
    sets->parts = &sets->set;
    sets->group = 0;
    sets->count = 1;
    sets->groups = &sets->group;

    char* obj;
    gfTask::Category category;
    HitArray* hit;
    SceneObject* scene;
    bool valid;
    soEventObserverRegistrationDesc* desc;
    int id;
    valid = false;
    CreateInfo info = { 0, 0, 10000, 0, 0 };
    info.owner = self;

    scene = **(SceneObject***)((char*)self + 0x44);
    if (scene != 0) {
        const void* key = lbl_8040ABD8;
        if (scene->IsDerivedFrom((int*)&key))
            valid = 1;
    }

    info.scene = valid ? scene : 0;

    info.pos = (Vec3f*)&(const Vec3f&)((grGimmick*)self)->getPos();
    info.node = (char*)self + 0x1ac;

    obj = (char*)operator new(0x658, Heaps::StageInstance);

    if (obj) {
        fn_27_262728(
            obj, &info, lbl_40_data_11D60, lbl_27_bss_384,
            obj + 0x498, obj + 0x5ac, lbl_27_bss_598, lbl_27_bss_444);

        *(void**)(obj + 0x3c) = lbl_40_data_101D0;
        *(void**)(obj + 0x40) = lbl_40_data_101D0 + 0x64;
        *(void**)(obj + 0x48) = lbl_40_data_101D0 + 0x70;
        *(void**)(obj + 0x54) = lbl_40_data_101D0 + 0x84;
        *(void**)(obj + 0x64) = lbl_40_data_101D0 + 0xdc;

        category =
            (gfTask::Category)(unsigned char)(*(unsigned int*)(obj + 0x2c) >> 7);
        hit = (HitArray*)(obj + 0x35c);
        desc = lbl_27_data_54C60;
        id = *(int*)(obj + 0x28);

        {
            soCollisionHitPart part((soCollision::Category)1, 0x3ff);
            *(void**)hit = lbl_40_data_6C60;
            hit->calc = lbl_40_data_6C60 + 0x48;
            hit->flags &= 0x01ffffff;

            __construct_array(
                hit->parts, fn_40_1DE00, __dt__18soCollisionHitPartFv,
                0x68, 1);

            int count = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)&hit->calc,
                1, hit->k4(), hit->k14(), hit->k13(), hit->k27(), hit->k28());

            for (int i = 0; i < count; ++i)
                hit->k10(part);
        }

        hit->vt2 = lbl_40_data_6B70;
        hit->calc2 = lbl_40_data_6B70 + 0x48;
        hit->bits2.a = 0;
        hit->bits2.b = 1;
        hit->bits2.c = 0;

        __construct_array(
            hit->groups, __ct__16soCollisionGroupFv, fn_27_37D3C,
            0x78, 1);

        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->calc2, 1, 1);

        hit->vt3 = lbl_40_data_6A78;
        hit->calc3 = lbl_40_data_6A78 + 0x48;
        hit->bits3.a = 0;
        hit->bits3.b = 1;
        hit->bits3.c = 0;

        __construct_array(
            hit->hitgroups, __ct__19soCollisionHitGroupFv,
            __dt__19soCollisionHitGroupFv, 0x38, 1);

        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&hit->calc3, 1, 1);

        new (hit->impl) soCollisionHitModuleImpl(
            (soModuleAccesser*)(obj + 0xa8), id, category,
            (soArray<soCollisionHitPart>*)hit,
            (soArray<soCollisionGroup>*)&hit->vt2,
            (soArray<soCollisionHitGroup>*)&hit->vt3, desc, true);

        EventArray* events = (EventArray*)(obj + 0x500);
        soEventObserverRegistrationDesc* desc2 = lbl_27_data_54C60;

        events->vt = lbl_40_data_6990;
        events->calc = lbl_40_data_6990 + 0x48;
        events->bits.a = 0;
        events->bits.b = 1;
        events->bits.c = 0;

        __construct_array(
            events->elements, fn_40_1E2D4, fn_40_1E2F8, 0xa0, 1);

        soArrayVectorCalculator::postInitialize(
            *(soArrayVectorCalcInterface*)&events->calc, 1, 1);

        if (!lbl_40_bss_CB0) {
            EventSingleton* singleton =
                new (&lbl_40_bss_CB4) EventSingleton;
            __register_global_object(
                singleton, (void*)fn_40_1CB1C, lbl_40_bss_23B8);
            lbl_40_bss_CB0 = 1;
        }

        fn_27_26F06C(
            (char*)events + 0xac, obj + 0xa8, events,
            lbl_27_bss_5FF4, &lbl_40_bss_CB4, desc2);
        fn_27_26320C(obj);
        fn_27_2632F4(obj, info.pos, -1.0f, kZero[0]);
    }

    fn_27_264D9C(self, obj);

    setBounds(self,
        Vec2f(((grGimmick*)self)->getPos().m_x - 50.0f,
              ((grGimmick*)self)->getPos().m_y - 50.0f),
        Vec2f(50.0f + ((grGimmick*)self)->getPos().m_x,
              50.0f + ((grGimmick*)self)->getPos().m_y));

    data = *(char**)((char*)self + 0x160);
    ((grGimmick*)self)->createIsValidTrigger((stTriggerData*)(data + 0xa4));

    data = *(char**)((char*)self + 0x160);
    *(short*)((char*)self + 0x15c) = *(short*)(data + 0x90);
    ((grGimmick*)self)->createSoundWork(3, 1);

    data = *(char**)((char*)self + 0x160);
    if (*(u32*)(data + 0x80) == 0xFFFFFFFF)
        *(int*)(data + 0x80) = 0x227f;
    data = *(char**)((char*)self + 0x160);

    setSound(self, 0, *(int*)(data + 0x80), Vec2f(kZero[0], kZero[0]));
    data = *(char**)((char*)self + 0x160);
    if (*(u32*)(data + 0x84) == 0xFFFFFFFF)
        *(int*)(data + 0x84) = 0x75;
    data = *(char**)((char*)self + 0x160);
    setSoundB(self, 1, *(int*)(data + 0x84), Vec2f(kZero[0], kZero[0]));

    ((grGimmick*)self)->createEffectWork(3);

    data = *(char**)((char*)self + 0x160);
    setEffect(
        self, 0, *(int*)(data + 0x88), lbl_40_data_6380,
        Vec2f(kZero[0], kZero[0]), 1.0f);

    EffectInfo effect1 = { 0x0103002a, 0, 0, 0, 0 };
    effect1.node = ((Ground*)self)->Ground::getNodeIndex(0, lbl_40_data_101C8);
    setEffect(
        self, 1, effect1,
        Vec2f(kZero[0], kZero[0]), 1.0f);

    EffectInfo effect2 = { 0x0103003a, 0, 0, 0, 0 };
    effect2.node = ((Ground*)self)->Ground::getNodeIndex(0, lbl_40_data_101C8);
    setEffectB(
        self, 2, effect2,
        Vec2f(kZero[0], kZero[0]), 1.0f);
}
