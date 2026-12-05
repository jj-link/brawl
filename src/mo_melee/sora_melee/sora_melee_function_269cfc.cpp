#pragma force_active on
#include <types.h>
#include <gm/gm_global.h>
#include <gr/gr_gimmick.h>

struct GroundVtBase {
    char pad[0x3c];
};

class GroundVt : public GroundVtBase {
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
    virtual void fn_27_269CA4();
    virtual void fn_27_26A0D0();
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
    virtual void fn_27_269CFC();
    virtual void setNode();
    virtual void setStageData();
    virtual void getStageData();
    virtual void initStageData();
    virtual void setMdlIndex();
    virtual void getMdlIndex();
    virtual void isEnableCalcCollision();
    virtual void enableCalcCollision();
    virtual void disableCalcCollision();
    virtual void getNodeIndex();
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
    virtual void setValid();
    virtual void setValidAttachedEffect();
    virtual void fn_27_269FF0();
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
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void fn_27_269F8C();
};

extern "C" {
void startup__10grYakumonoFP9gfArchiveUlQ211gfSceneRoot9LayerType(
    void* self, gfArchive* archive, u32 unk1, gfSceneRoot::LayerType layer);
void unbindNodeAnim__16gfModelAnimationFPQ34nw4r3g3d6ScnMdl(void* anim, void* mdl);
void createAttachMotionPath__9grGimmickFP23grGimmickMotionPathInfoP13stTriggerDataPCc(
    void* self, grGimmickMotionPathInfo* info, stTriggerData* trig, const char* name);
void makeCalcuCallback__9grGimmickFUlQ25Heaps8HeapType(
    void* self, u32 numCallbackData, int heapType);
void setCalcuCallbackRoot__9grGimmickFUl(void* self, u32 unk1);
void setPos__9grGimmickFP5Vec3f(void* self, Vec3f* pos);
void setRot__9grGimmickFP5Vec3f(void* self, Vec3f* rot);
void createIsValidTrigger__9grGimmickFP13stTriggerData(void* self, stTriggerData* trig);
void createSoundWork__9grGimmickFUlUl(void* self, u32 unk1, u32 unk2);
void createEffectWork__9grGimmickFi(void* self, int numEffects);
}

extern "C" char lbl_27_data_564F0[];

struct Blk27 {
    void* w[9];
};

extern Blk27 lbl_27_rodata_432C;
extern "C" const float lbl_27_rodata_4328;

inline void setSound(char* self, int index, SndID id, Vec2f offset) {
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_id = id;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_repeatFrame = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_nodeIndex = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_endFrame = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_offsetPos = offset;
}

inline void setSoundSecond(Vec2f offset, char* self) {
    (*(grGimmick::Effect_Info**)(self + 0xA8))[1].m_id = 0x225c;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[1].m_repeatFrame = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[1].m_nodeIndex = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[1].m_endFrame = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[1].m_offsetPos = offset;
}

inline void wrapSound(char* self, Vec2f off) { setSound(self, 1, (SndID)0x225c, off); }
inline void wrapSound2(Vec2f off, char* self) { setSound(self, 1, (SndID)0x225c, off); }
inline void setSoundRef(char* self, int index, SndID id, const Vec2f& offset) {
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_id = id;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_repeatFrame = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_nodeIndex = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_endFrame = 0;
    (*(grGimmick::Effect_Info**)(self + 0xA8))[index].m_offsetPos = offset;
}
inline void bothSounds(char* self, Vec2f a, Vec2f b) {
    setSound(self, 0, (SndID)0x225b, a);
    setSoundSecond(b, self);
}

extern "C" void fn_27_269CFC(
    char* self, gfArchive* archive, u32 unk1, gfSceneRoot::LayerType layer) {
    startup__10grYakumonoFP9gfArchiveUlQ211gfSceneRoot9LayerType(
        self, archive, unk1, layer);

    void* anim = *(void**)(self + 0x48);
    if (anim != 0) {
        unbindNodeAnim__16gfModelAnimationFPQ34nw4r3g3d6ScnMdl(
            *(void**)anim, *(void**)(*(char**)(self + 0x44)));
    }

    *(void**)(self + 0x15c) = ((GroundVt*)self)->getGimmickData();

    unsigned char* adv = (unsigned char*)g_GameGlobal->m_advData;
    u8 cur = adv[0x5FD];
    u8 prev = adv[0x4916];
    s32 idx = cur - prev;
    s32 lo = cur - 5;
    if (idx < lo) {
        idx = lo;
    }
    if (idx < 0) {
        idx = 0;
    }
    if (idx > 14) {
        idx = 14;
    }

    char* p = *(char**)(self + 0x15c);
    *(float*)(p + 0xC) = ((float*)(p + 0x34))[(u8)idx];

    Blk27 blk = lbl_27_rodata_432C;
    blk.w[0] = archive;
    blk.w[1] = *(char**)(self + 0x15c) + 0x1C;
    createAttachMotionPath__9grGimmickFP23grGimmickMotionPathInfoP13stTriggerDataPCc(
        self, (grGimmickMotionPathInfo*)&blk,
        (stTriggerData*)(*(char**)(self + 0x15c) + 0x28), lbl_27_data_564F0);

    makeCalcuCallback__9grGimmickFUlQ25Heaps8HeapType(self, 1, 0xF);
    setCalcuCallbackRoot__9grGimmickFUl(self, 3);

    char* q = *(char**)(self + 0x15c);
    Vec3f pos(*(float*)(q + 0x0), *(float*)(q + 0x4), lbl_27_rodata_4328);
    Vec3f rot(
        lbl_27_rodata_4328, lbl_27_rodata_4328,
        *(float*)(*(char**)(self + 0x15c) + 0x8));
    setPos__9grGimmickFP5Vec3f(self, &pos);
    setRot__9grGimmickFP5Vec3f(self, &rot);

    ((GroundVt*)self)->fn_27_269F8C();

    createIsValidTrigger__9grGimmickFP13stTriggerData(
        self, (stTriggerData*)(*(char**)(self + 0x15c) + 0x2C));
    createSoundWork__9grGimmickFUlUl(self, 2, 1);

    setSound(
        self, 0, (SndID)0x225b,
        Vec2f(lbl_27_rodata_4328, lbl_27_rodata_4328));
    wrapSound(self, Vec2f(lbl_27_rodata_4328, lbl_27_rodata_4328));
    createEffectWork__9grGimmickFi(self, 1);
}
