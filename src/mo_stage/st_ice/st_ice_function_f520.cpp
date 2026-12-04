#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <snd/snd_3d_generator.h>
#include <ec/ec_mgr.h>
#include <ai/ai_mgr.h>

extern "C" {
extern const char lbl_62_data_5628[];
void fn_27_1F299C(void* mgr, int id);
}

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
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
    virtual void fn_62_F244();
    virtual void fn_62_F2D4();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(unsigned long);
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_62_3114();
    virtual void startup();
    virtual void setNode();
    virtual void fn_62_A44();
    virtual void fn_62_310C();
    virtual void fn_62_3108();
    virtual void fn_62_2C7C();
    virtual void fn_62_3100();
    virtual void fn_62_30F4();
    virtual void fn_62_30E4();
    virtual void fn_62_30D4();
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
    virtual void fn_62_30D0();
    virtual void fn_62_30CC();
    virtual void fn_62_30C4();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual float getMotionFrame(unsigned long);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_62_30BC();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_62_3140();
    virtual void fn_62_3138();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_62_3130();
    virtual void onDamage();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void fn_62_FF84();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack();
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_62_F360();
    virtual void fn_62_F520();
    virtual void fn_62_F858();
    virtual void fn_62_F900();
    virtual void fn_62_FA78(int, int, int, float*);

    u8 pad40[0x44 - 0x40];
    nw4r::g3d::ScnMdl** unk44;
    u8 pad48[0x150 - 0x48];
    u8 unk150;
    u8 pad151[3];
    float unk154;
    float* unk158;
    float* unk15C;
    float* unk160;
    u8* unk164;
    u8 pad168[4];
    float unk16C;
    u8 pad170[8];
    Vec3f pos178;
    u32 unk184;
    snd3DGenerator generator188;
    u8 unk190;
    u8 pad191[3];
    int unk194;
};

extern "C" void fn_62_F520(Ground* self, float delta) {
    float pool;
    pool = 0.0f;
    pool = 24.0f;
    pool = 40.0f;
    pool = 80.0f;

    self->unk154 = self->unk154 - delta;
    if (self->unk154 < 0.0f) {
        self->unk154 = 0.0f;
    }

    self->unk16C = self->unk16C - delta;
    if (self->unk16C < 0.0f) {
        self->unk16C = 0.0f;
    }

    switch (self->unk150) {
    case 0:
        self->fn_62_FA78(1, 0, 1, 0);
        self->setVisibility(0);
        self->pos178.m_y = self->unk160[4] - 100.0f;
        self->unk190 = 0;
        self->pos178.m_x = 0.0f;
        self->pos178.m_z = 0.0f;
        self->unk150 = 1;
        break;

    case 1:
        if (*self->unk164 == 5) {
            self->pos178.m_x = *self->unk15C;
            self->pos178.m_y = 70.0f + self->unk158[1];
            self->pos178.m_z = 0.0f;
            self->unk184 = g_ecMgr->setEffect((EfID)0x480007, &self->pos178);

            Vec2f bounds[2] = {
                Vec2f(self->pos178.m_x - 30.0f,
                      30.0f + self->pos178.m_y),
                Vec2f(30.0f + self->pos178.m_x,
                      self->pos178.m_y - 30.0f)
            };
            self->unk194 = g_aiMgr->setDangerZone(
                &bounds[0], &bounds[1], self->unk194, false, false);
            self->unk154 = 45.0f;
            self->unk150 = 6;
        }
        break;

    case 6:
        self->pos178.m_x = *self->unk15C;
        self->pos178.m_y = 70.0f + self->unk158[1];
        self->pos178.m_z = 0.0f;
        g_ecMgr->setPos(self->unk184, &self->pos178);
        if (0.0f == self->unk154) {
            self->fn_62_FA78(0, 0, 1, &self->unk16C);
            self->setVisibility(1);
            u32 effect = g_ecMgr->setEffect((EfID)0x480006);
            g_ecMgr->setParent(effect, *self->unk44, lbl_62_data_5628, false);
            self->unk150 = 7;
        }
        break;

    case 7:
        if (0.0f == self->unk16C) {
            if (self->unk194 != -1) {
                fn_27_1F299C(g_aiMgr, self->unk194);
                self->unk194 = -1;
            }
            *self->unk164 = 0xE;
            self->unk150 = 0;
        }
        if (self->unk190 == 0) {
            if (self->getMotionFrame(0) >= 10.0f) {
                self->generator188.playSE((SndID)0x1C8B, 0, 0, -1);
                self->unk190 = 1;
            }
        }
        break;
    }
}
