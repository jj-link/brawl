#pragma force_active on
#pragma fp_contract off

#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <revolution/OS/OSFastCast.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <mt/mt_common.h>
#include <mt/mt_matrix.h>
#include <ec/ec_mgr.h>
#include <snd/snd_3d_generator.h>
#include "orch_helpers.h"

extern "C" {
    void fn_8003DE70(Vec3f*);
    float fn_801622C4(float);
    void cmReqQuake__FiP5Vec3f(int, Vec3f*);
    extern const float lbl_52_rodata_238[];
    extern const char lbl_52_data_2D98[];
}

struct BombParameters {
    char pad[0x78];
    float minDuration;
    float maxDuration;
};

struct GroundBase {
    char pad[0x3c];
};

class Ground : public GroundBase {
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
    virtual void fn_52_D974();
    virtual void fn_52_DA04();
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
    virtual void fn_52_36EC();
    virtual void startup();
    virtual void setNode();
    virtual void fn_52_83C();
    virtual BombParameters* fn_52_36E4();
    virtual void fn_52_36E0();
    virtual void fn_52_35C8();
    virtual void fn_52_36D8();
    virtual void fn_52_36CC();
    virtual void fn_52_36BC();
    virtual void fn_52_36AC();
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
    virtual void fn_52_36A8();
    virtual void fn_52_36A4();
    virtual void fn_52_369C();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_52_3694();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_52_3718();
    virtual void fn_52_3710();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_52_3708();
    virtual void onDamage();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
    virtual void enableYakumono();
    virtual void disableYakumono();
    virtual void enableHit();
    virtual void disableHit();
    virtual void disableAttack(unsigned long);
    virtual void enableArea();
    virtual void disableArea();
    virtual void setSleepArea();
    virtual void setTeamYakumonoOwnerId();
    virtual void setTeamYakumono();
    virtual void getTeamYakumono();
    virtual void setOffsetAttack();
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_52_864();
    virtual void fn_52_A24();
    virtual void fn_52_DA90();
    virtual void fn_52_DAE8();
    virtual void fn_52_E120();
    virtual void fn_52_E1C8();
    virtual void fn_52_E564();
    virtual void fn_52_E6AC();

    char _40[4];
    nw4r::g3d::ScnMdl** model;
    char _48[0x150 - 0x48];
    unsigned char state;
    char _151[3];
    float timer;
    char _158[0x160 - 0x158];
    float duration;
    Matrix* nodeBase;
    Matrix* p168;
    unsigned char* p16C;
    char _170[4];
    unsigned char* p174;
    Vec3f* v178;
    Vec3f position;
    Vec3f start;
    Vec3f target;
    char _1A0[2];
    unsigned char f1A2;
    char _1A3[5];
    unsigned long handle;
    snd3DGenerator sound;
};

extern "C" void fn_52_DAE8(Ground* self, float delta) {
    const float* const c = lbl_52_rodata_238;

    Vec3f pos;
    Vec3f v;
    Vec3f dir;
    Vec3f ppos;
    Vec3f dn;
    Vec3f d;
    Vec3f ptmp;
    Vec3f zero1;
    Vec3f zero2;
    Vec3f d2;
    Vec3f p;
    float nodeZ;
    float s;
    float sq;
    float len;
    float f31;
    u16 ang;

    BombParameters* params = self->fn_52_36E4();
    if (params == 0) return;

    float t = self->timer - delta;
    self->timer = t;
    if (t < c[0]) self->timer = c[0];

    switch (self->state) {
    case 0:
        self->setVisibility(0);
        self->disableAttack(0);
        self->f1A2 = 0;
        self->state = 1;
        break;

    case 1: {
        if (*self->p174 != 1) break;
        self->setVisibility(1);
        self->fn_52_E564();

        Matrix* node = self->nodeBase + (*self->p16C + 8);
        Vec3f* src = self->v178;
        float z = node->_23;
        float y = node->_13;
        float x = node->_03;
        self->start.m_x = x;
        self->start.m_y = y;
        self->start.m_z = z;
        self->start.m_x = x + c[1];
        self->position = self->start;
        self->target = *src;

        float tm = params->minDuration + (params->maxDuration - params->minDuration) * randf();
        v = self->start;
        v.m_x -= c[1];
        Vec3fSub_v905145(&d, &self->target, &v);
        self->timer = tm;
        self->duration = tm;
        dir = d;
        fn_8003DE70(&dir);
        {
        Vec3f* dp = &dir;
        dp->m_x *= c[2];
        dp->m_y *= c[2];
        dp->m_z *= c[2];
        }
        {
            register const Vec3f* start = &v;
            register const Vec3f* displacement = &dir;
            register Vec3f* out = &ptmp;
            register f32 axy, bxy, az, bz, xy, dz;
            asm { psq_l axy, 0(start), 0, 0 }
            asm { psq_l az, 8(start), 1, 0 }
            asm { psq_l bxy, 0(displacement), 0, 0 }
            asm { psq_l bz, 8(displacement), 1, 0 }
            asm { ps_add xy, axy, bxy }
            asm { ps_add dz, az, bz }
            asm { psq_st xy, 0(out), 0, 0 }
            asm { psq_st dz, 8(out), 1, 0 }
        }
        pos = ptmp;

        g_ecMgr->setDrawPrio(1);
        g_ecMgr->setEffect((EfID)0x3A0001, &pos);
        g_ecMgr->setDrawPrio(-1);
        g_ecMgr->setDrawPrio(1);
        self->handle = g_ecMgr->setEffect((EfID)0x3A0002);
        g_ecMgr->setDrawPrio(-1);
        g_ecMgr->setParent(
            self->handle, *self->model, lbl_52_data_2D98, false);

        if (randf() < c[3]) {
            self->sound.playSE((SndID)0x1BA4, 0, 0, -1);
        } else {
            self->sound.playSE((SndID)0x1BA5, 0, 0, -1);
        }

        zero1.m_x = c[0];
        zero1.m_y = c[0];
        zero1.m_z = c[0];
        cmReqQuake__FiP5Vec3f(3, &zero1);
        self->state = 2;
    }

    case 2: {
        if (c[0] == self->timer) {
            if (self->handle != 0) {
                g_ecMgr->endEffect(self->handle);
                self->handle = 0;
            }
            self->disableAttack(0);
            self->f1A2 = 0;
            self->fn_52_E6AC();

            Matrix* deck = self->p168 + 6;
            float pz = deck->_23;
            float py = deck->_13;
            float px = deck->_03;
            ppos.m_y = py;
            ppos.m_x = px;
            ppos.m_z = pz;
            if (self->v178->m_y == ppos.m_y) {
                g_ecMgr->setEffect((EfID)0x3A0004, &self->position);
                if (randf() < c[3]) {
                    self->sound.playSE((SndID)0x1BA6, 0, 0, -1);
                } else {
                    self->sound.playSE((SndID)0x1BA7, 0, 0, -1);
                }
            } else {
                g_ecMgr->setEffect((EfID)0x3A0003, &self->position);
                if (randf() < c[3]) {
                    self->sound.playSE((SndID)0x1BA8, 0, 0, -1);
                } else {
                    self->sound.playSE((SndID)0x1BA9, 0, 0, -1);
                }
            }

            zero2.m_x = c[0];
            zero2.m_y = c[0];
            zero2.m_z = c[0];
            cmReqQuake__FiP5Vec3f(5, &zero2);
            *self->p174 = 2;
            self->state = 0;
        } else {
            f31 = c[4] - self->timer / self->duration;
            if (f31 < c[0]) f31 = c[0];
            if (f31 > c[4]) f31 = c[4];

            {
                register const Ground* ground = self;
                register Vec3f* out = &d2;
                register f32 lhs, rhs, lz, rz, xy, dz;
                asm { psq_l lhs, 0x194(ground), 0, 0 }
                asm { psq_l rhs, 0x188(ground), 0, 0 }
                asm { psq_l lz, 0x19c(ground), 1, 0 }
                asm { ps_sub xy, lhs, rhs }
                asm { psq_l rz, 0x190(ground), 1, 0 }
                asm { ps_sub dz, lz, rz }
                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st dz, 8(out), 1, 0 }
            }
            dn = d2;
            sq = dn.m_z * dn.m_z +
                 (dn.m_x * dn.m_x + dn.m_y * dn.m_y);
            if ((float)(double)nw4r::math::FAbs(sq) <= c[5]) {
                len = c[0];
            } else {
                len = sq * rsqrtf(sq);
            }

            fn_8003DE70(&dn);
            s = len * f31;
            dn.m_x *= s;
            dn.m_y *= s;
            dn.m_z *= s;
            {
                Vec3f interpolated;
                register const Ground* start = self;
                register const Vec3f* displacement = &dn;
                register Vec3f* out = &interpolated;
                register f32 axy, az, bxy, bz, dz;
                asm { psq_l bxy, 0(displacement), 0, 0 }
                asm { psq_l axy, 392(start), 0, 0 }
                asm { ps_add axy, axy, bxy }
                asm { psq_l az, 400(start), 1, 0 }
                asm { psq_l bz, 8(displacement), 1, 0 }
                asm { ps_add dz, az, bz }
                asm { psq_st axy, 0(out), 0, 0 }
                asm { psq_st dz, 8(out), 1, 0 }
                self->position = interpolated;
            }

            ang = static_cast<u16>(c[6] * f31);
            float r = fn_801622C4(c[7] * __OSu16tof32(&ang));
            self->position.m_y = self->position.m_y +
                r * ((c[8] * self->duration) / params->minDuration);
        }
        break;
    }
    }
}
