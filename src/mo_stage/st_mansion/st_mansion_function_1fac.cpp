#pragma pool_data on

#include <types.h>
#include <ec/ec_mgr.h>
#include <snd/snd_3d_generator.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <cm/cm_quake.h>

#pragma force_active on

extern "C" const char lbl_47_data_AE0[];
void cmReqQuake(int, Vec3f*);

struct Ground_base {
    char pad[0x3c];
};

#define V(name) virtual void name();

class Ground : public Ground_base {
public:
    V(processDefault)
    V(processBegin)
    V(processAnim)
    V(processUpdate)
    V(processPreMapCorrection)
    V(processMapCorrection)
    V(processFixPosition)
    V(processPreCollision)
    V(processCollision)
    V(processCatch)
    V(processHit)
    V(processCamera)
    V(processFixCamera)
    V(processEffect)
    V(processGameProc)
    V(processEnd)
    V(renderPre)
    V(renderOpa)
    V(renderXlu)
    V(processDebug)
    V(renderDebug)
    V(init)
    V(fn_47_1C1C)
    V(fn_47_1D0C)
    V(loadGroundData)
    V(bindData)
    V(setupMelee)
    virtual void setVisibility(unsigned long);
    V(setVisibilityByClipping)
    V(setVisibilityAttachedEffect)
    V(receiveCollMsg)
    V(receiveCollMsg_Landing)
    V(receiveCollMsg_Heading)
    V(receiveCollMsg_Wall)
    V(receiveCollMsg_Attack)
    V(unloadData)
    V(fn_47_1A28)
    V(startup)
    V(setNode)
    V(fn_47_5A0)
    V(fn_47_1A20)
    V(fn_47_1A1C)
    V(fn_47_1748)
    V(fn_47_1A14)
    V(fn_47_1A08)
    V(fn_47_19F8)
    V(fn_47_19E8)
    V(getNodeIndex)
    V(getNodePosition)
    V(getNodePosition_2)
    V(getNodeMatrix)
    V(getNodeMatrix_2)
    V(setNodeVisibility)
    V(setNodeVisibility_2)
    V(setNodeVisibilityAll)
    V(isNodeVisible)
    V(setNodeCollision)
    V(setNodeCollision_2)
    V(getNodeScale)
    V(getNodeScale_2)
    V(setValid)
    V(setValidAttachedEffect)
    V(fn_47_19E4)
    V(fn_47_19E0)
    V(fn_47_19D8)
    V(setMotionRatio)
    virtual void setMotionFrame(float, unsigned long);
    V(getMotionFrame)
    V(setMotionLoop)
    V(setMatAlphaMul)
    V(setMatAlpha)
    V(updateG3dProcCalcWorld)
    V(preExit)
    V(fn_47_19D0)
    V(invalidatedByCameraClipping)
    V(setTransparencyFlag)
    V(updateCallback)
    V(fixedPosition)
    V(setTgtNode)
    V(getTgtNode)
    V(fn_47_1A54)
    V(fn_47_1A4C)
    V(changeNodeAnim)
    V(createFadeVisibleProduction)
    V(createSoundEffectVisibleProductionForExcel)
    V(createEffectVisibleProductionForExcel)
    V(setSimpleEffectVisibleProduction)
    V(dbDispInvalidatedByCameraClippingSphere)
    V(setTransparency)
    V(fn_47_1A44)
    V(fn_47_31D8)
    V(onInflict)
    V(onInflictEach)
    V(onGimmickEvent)
    V(enableYakumono)
    V(disableYakumono)
    virtual void enableHit(unsigned long, unsigned long);
    virtual void disableHit(unsigned long, unsigned long);
    V(disableAttack)
    V(enableArea)
    V(disableArea)
    V(setSleepArea)
    V(setTeamYakumonoOwnerId)
    V(setTeamYakumono)
    V(getTeamYakumono)
    V(setOffsetAttack)
    V(setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab)
    V(setAttackGimmick)
    V(setSoCollisionAttackData)
    V(setAttackGimmickDetails)
    V(isEnableAttackPersonAttacked)
    V(isEnableAttackAttribute)
    V(fn_47_1DC4)
    V(fn_47_1EA8)
    V(fn_47_1FAC)
    V(fn_47_22FC)
    V(fn_47_245C)
    V(fn_47_2C8C)
    virtual void fn_47_2D90(int, int, int, float*);

    char pad40[4];
    nw4r::g3d::ScnMdl** model;
    char pad48[0x108];
    unsigned char state;
    char pad151[3];
    float timer;
    char pad158[0x10];
    unsigned char* event;
    char pad16c[0x1c];
    float timer2;
    char pad18c[4];
    float timer3;
    char pad194[0x14];
    snd3DGenerator sound;
};

#undef V

#pragma keep_static_funcs on
static void prepareMansionConstants(float* p, unsigned int u) {
    p[0] = 0.0f;
    p[1] = 0.875f;
    p[2] = 90.0f;
    p[3] = 0.017453292f;
    p[4] = 0.5f;
    p[5] = 0.8f;
    p[6] = (float)u;
}

extern "C" void fn_47_1FAC(Ground* self, float delta) {
    (void)0.0f;
    (void)0.875f;
    (void)90.0f;
    (void)0.01745329238474369f;
    (void)0.5f;
    (void)0.8f;
    (void)4503599627370496.0;
    (void)0.25f;
    (void)0.75f;
    self->timer -= delta;
    if (self->timer < 0.0f)
        self->timer = 0.0f;

    self->timer2 -= delta;
    if (self->timer2 < 0.0f)
        self->timer2 = 0.0f;

    switch (self->state) {
    case 0:
        self->fn_47_2D90(0, 0, 1, &self->timer3);
        self->setVisibility(1);
        self->fn_47_2C8C();
        self->state = 1;
        break;

    case 1:
        self->setMotionFrame(0.0f, 0);
        self->enableHit(0, 0);
        self->state = 2;
        break;

    case 2:
        self->setMotionFrame(0.0f, 0);
        if (*self->event == 1) {
            self->disableHit(0, 0);
            unsigned long effect = g_ecMgr->setEffect((EfID)0x350005);
            g_ecMgr->setParent(
                effect, *self->model, lbl_47_data_AE0, true);

            Vec3f pos(0.0f, 0.0f, 0.0f);
            cmReqQuake(static_cast<int>(cmQuake::Amplitude_More_Large), &pos);

            float r = randf();
            if (r < 0.25f) {
                self->sound.playSE((SndID)0x1b64, 0, 0, -1);
            } else if (r < 0.5f) {
                self->sound.playSE((SndID)0x1b65, 0, 0, -1);
            } else if (r < 0.75f) {
                self->sound.playSE((SndID)0x1b66, 0, 0, -1);
            } else {
                self->sound.playSE((SndID)0x1b67, 0, 0, -1);
            }
            self->state = 4;
        }
        break;

    case 4:
        self->timer3 -= delta;
        if (self->timer3 < 0.0f)
            self->timer3 = 0.0f;
        if (0.0f == self->timer3) {
            self->setVisibility(0);
            self->state = 5;
        }
        break;

    case 5:
        if (*self->event == 4) {
            self->fn_47_2D90(0, 0, 1, &self->timer3);
            self->setVisibility(1);
            self->state = 6;
        }
        break;

    case 6:
        self->setMotionFrame(0.0f, 0);
        if (*self->event == 0)
            self->state = 0;
        break;
    }
}
