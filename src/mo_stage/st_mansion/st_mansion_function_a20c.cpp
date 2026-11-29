#include <types.h>
#include <ec/ec_mgr.h>
#include <snd/snd_3d_generator.h>
#include <snd/snd_system.h>
#include <mt/mt_vector.h>

#pragma pool_data on
#pragma force_active on

extern "C" float randf__Fv();
extern "C" void cmReqQuake__FiP5Vec3f(int, Vec3f*);
extern "C" void setEnableCollisionStatus__6GroundFb(void*, bool);

struct Ground_base {
    char pad[0x3c];
};

#define V(n) virtual void n();

class Ground : public Ground_base {
public:
    V(processDefault)
    V(processBegin)
    V(fn_47_9ADC)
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
    V(fn_47_A1B4)
    V(fn_47_9B30)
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
    V(onDamage)
    V(onInflict)
    V(onInflictEach)
    V(onGimmickEvent)
    V(enableYakumono)
    V(disableYakumono)
    V(enableHit)
    V(disableHit)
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
    V(fn_47_A20C)
    V(fn_47_9BBC)
    virtual void fn_47_9CBC(int, int, int, float*);

    char pad40[4];
    nw4r::g3d::ScnMdl** model;
    char pad48[0x108];
    unsigned char state;
    char pad151[3];
    float timer;
    char pad158[4];
    unsigned char* command;
    char pad160[0xe];
    unsigned char mode;
    char pad16f;
    int node;
    char pad174[4];
    float motion;
    snd3DGenerator sound;
};

#undef V

extern "C" void fn_47_A20C(Ground* self, float delta) {
    float remaining = self->timer - delta;
    self->timer = remaining;
    if (remaining < 0.0f)
        self->timer = 0.0f;

    switch (self->state) {
    case 0:
        self->fn_47_9CBC(0, 0, 1, &self->motion);
        self->setVisibility(1);
        setEnableCollisionStatus__6GroundFb(self, true);
        self->state = 2;
        break;

    case 2:
        self->setMotionFrame(0.0f, 0);
        if (*self->command == 1) {
            setEnableCollisionStatus__6GroundFb(self, false);
            self->state = 3;
            self->timer = 10.0f;
        }
        break;

    case 3:
        self->setMotionFrame(0.0f, 0);
        if (0.0f == self->timer) {
            u32 effect;
            switch (self->mode) {
            case 0:
                effect = g_ecMgr->setEffect((EfID)0x350001);
                break;
            case 1:
                effect = g_ecMgr->setEffect((EfID)0x350003);
                break;
            }

            g_ecMgr->setParent(effect, *self->model, (u16)self->node, true);

            float r = randf__Fv();
            if (r < (1.0f / 3.0f))
                self->sound.playSE((SndID)0x1b6b, 0, 0, -1);
            else if (r < 0.6666666865348816f)
                self->sound.playSE((SndID)0x1b6c, 0, 0, -1);
            else
                self->sound.playSE((SndID)0x1b6d, 0, 0, -1);

            Vec3f pos(0.0f, 0.0f, 0.0f);
            cmReqQuake__FiP5Vec3f(4, &pos);
            self->state = 4;
        }
        break;

    case 4:
        self->motion -= delta;
        if (self->motion < 0.0f)
            self->motion = 0.0f;

        if (0.0f == self->motion) {
            Vec3f pos(0.0f, 1.0f, 0.0f);
            cmReqQuake__FiP5Vec3f(4, &pos);
            self->setVisibility(0);
            *self->command = 2;
            g_sndSystem->playSE((SndID)0x1b6e, 0, 0, 0, -1);
            self->state = 5;
        }
        break;

    case 5:
        if (*self->command == 4) {
            self->fn_47_9CBC(0, 0, 1, &self->motion);
            self->setVisibility(1);
            setEnableCollisionStatus__6GroundFb(self, true);
            self->state = 6;
        }
        break;

    case 6:
        self->setMotionFrame(0.0f, 0);
        if (*self->command == 0)
            self->state = 0;
        break;
    }
}
