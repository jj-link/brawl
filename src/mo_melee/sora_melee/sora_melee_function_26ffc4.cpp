#include <gr/gr_gimmick_spring.h>
#include <gf/gf_memory_util.h>

#pragma force_active on

extern const float lbl_27_rodata_4410[];
extern const char lbl_27_data_57510[];
extern const char lbl_27_data_5751C[];

extern "C" nw4r::g3d::ResAnmShpData* fn_8018E068(nw4r::g3d::ResFile*, int);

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
    virtual void renderOpa();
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
    virtual void* getGimmickData();
};

static const float s_zero = 0.0f;
static const float s_two = 2.0f;

struct MotionPathInfoWords {
    unsigned long words[9];
};

class SpringAccess : public grGimmickSpring {
public:
    using grYakumono::m_yakumono;
    using grGimmickSpring::m_springData;
    using grGimmickSpring::m_animOnLength;
    using grGimmickSpring::m_animOffLength;
    using grGimmickSpring::m_areaData;
    using grGimmickSpring::m_areaDataSet;
    using grGimmickSpring::m_ykData;
};

extern "C" void startup__15grGimmickSpringFP9gfArchiveUlUl(
    SpringAccess* self, gfArchive* archive, unsigned long arg, unsigned long layer)
{
    static const float prefix[4] = {0.0f, 0.0f, 176.0f, -0.0f};
    Vec3f pos;
    Vec3f rot;

    self->grYakumono::startup(archive, arg, (gfSceneRoot::LayerType)layer);
    self->m_springData =
        (grGimmickSpringData*)((Object_vptr_3c*)self)->getGimmickData();

    if (self->m_modelAnims) {
        self->m_modelAnims[0]->unbindNodeAnim(self->m_sceneModels[0]);
    }

    self->makeCalcuCallback(1, (Heaps::HeapType)15);
    self->setCalcuCallbackRoot(3);

    MotionPathInfoWords info = { (unsigned long)archive, (unsigned long)&self->m_springData->m_motionPathData, 0x01000000, 0, 0, 0, 0, 0, 0 };
    self->createAttachMotionPath(
        (grGimmickMotionPathInfo*)&info, 0, lbl_27_data_5751C);

    pos = Vec3f(
        self->m_springData->m_pos.m_x,
        self->m_springData->m_pos.m_y,
        prefix[0]);
    rot = Vec3f(
        prefix[0],
        prefix[0],
        self->m_springData->m_rot);
    self->setPos(&pos);
    self->setRot(&rot);

    unsigned long node = self->Ground::getNodeIndex(0, lbl_27_data_57510);
    gfMemFill(&self->m_ykData, 0, 12);

    ((u8*)&self->m_areaData)[0] = 0;
    ((u8*)&self->m_areaData)[1] = 21;
    self->m_areaData.m_0x4 = 0;
    self->m_areaData.m_0x8 = 0;
    self->m_areaData.m_shapeFlag.m_mask = 1;
    self->m_areaData.m_nodeIndex = node;

    float* area = (float*)((char*)self->m_springData + 0x20);
    self->m_areaData.m_offsetPos.m_x = area[0];
    self->m_areaData.m_offsetPos.m_y = area[1] - 2.0f;
    self->m_areaData.m_range.m_x = area[2];
    self->m_areaData.m_range.m_y = 2.0f + area[3];

    self->grYakumono::setAreaGimmick(
        &self->m_areaData, &self->m_areaDataSet, &self->m_ykData, false);

    g_stTriggerMng->createTrigger((Gimmick::AreaKind)0x23, -1)
        ->setObserveYakumono(self->m_yakumono);

    self->m_animOffLength = fn_8018E068(&self->m_resFile, 0)->m_animLength;
    self->m_animOnLength = fn_8018E068(&self->m_resFile, 1)->m_animLength;
    self->createIsValidTrigger(&self->m_springData->m_triggerData);
}
