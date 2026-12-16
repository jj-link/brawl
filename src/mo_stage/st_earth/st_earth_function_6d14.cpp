// Verified at 99.9%. Six instructions differ because the vector addition
// uses f1 and f2 in the opposite order from the original.
#pragma force_active on

#include <types.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_3d_generator.h>


extern "C" {
extern const float lbl_66_rodata_178[];
void fn_27_2637E8(void* obj, int a, int b, int c);
}

struct EarthParams {
    char pad[0x64];
    float duration;
};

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
    virtual void fn_66_6B40();
    virtual void fn_66_6C30();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility(u32 flag);
    virtual void setVisibilityByClipping();
    virtual void setVisibilityAttachedEffect();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void fn_66_2D00();
    virtual void startup();
    virtual void setNode();
    virtual void fn_66_6BC();
    virtual const EarthParams* fn_66_2CF8();
    virtual void fn_66_2CF4();
    virtual void fn_66_2BF4();
    virtual void fn_66_2CEC();
    virtual void fn_66_2CE0();
    virtual void fn_66_2CD0();
    virtual void fn_66_BBC();
    virtual void getNodeIndex();
    virtual void getNodePosition(Vec3f* pos, u32 idx, u32 type);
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
    virtual void fn_66_2CCC();
    virtual void fn_66_2CC8();
    virtual void fn_66_2CC0();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual float getMotionFrame(u32 idx);
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_66_2CB8();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_66_2D2C();
    virtual void fn_66_2D24();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_66_2D1C();
    virtual void fn_66_86E4();
    virtual void onInflict();
    virtual void onInflictEach();
    virtual void onGimmickEvent();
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
    virtual void fn_66_6CBC();
    virtual void fn_66_6D14();
    virtual void fn_66_7534();
    virtual void fn_66_76BC();
    virtual void fn_66_7F10();
    virtual void fn_66_8034(u32 state, u32 flag, float* frame);
    virtual void fn_66_8468();
    virtual void fn_66_8484();

    char pad40[0x80];
    u32 m0C0;
    char padC4[0x88];
    void* m14C;
    u8 m150;
    char pad151[3];
    float m154;
    char pad158[1];
    u8 m159;
    char pad15A[2];
    float m15C;
    u8 m160;
    char pad161[3];
    float m164;
    nw4r::math::VEC3 m168;
    nw4r::math::VEC3 m174;
    Vec3f m180;
    char pad18C[0x0c];
    float m198;
    u8 m19C;
    char pad19D[3];
    float m1A0;
    char pad1A4[0x18];
    snd3DGenerator m1BC;
    s32 m1C4;
};

static inline void addPosition(register Vec3f* out,
                               register const nw4r::math::VEC3* base,
                               register const nw4r::math::VEC3* offset)
{
    register f32 offsetZ;
    register f32 offsetXY;
    register f32 baseZ;
    register f32 baseXY;
    asm { psq_l baseXY, 0(base), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l baseZ, 8(base), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add offsetXY, baseXY, offsetXY }
    asm { ps_add baseZ, baseZ, offsetZ }
    asm { psq_st offsetXY, 0(out), 0, 0 }
    asm { psq_st baseZ, 8(out), 1, 0 }
}

extern "C" void fn_66_6D14(Ground* self, float delta)
{
    Vec3f v17a, v17b, v18, v20, vFinal;
    float t;
    const float* k = lbl_66_rodata_178;

    const EarthParams* obj = self->fn_66_2CF8();
    if (obj == 0) {
        return;
    }

    self->m154 -= delta;
    if (self->m154 < k[0]) {
        self->m154 = k[0];
    }
    if (self->m14C != 0) {
        fn_27_2637E8(self->m14C, 0, 2, 0);
    }

    switch (self->m150) {
    case 0:
        self->m168.x = k[0];
        self->m168.y = k[2];
        self->m168.z = k[0];
        self->m150 = 1;
        self->setVisibility(0);
        break;
    case 1:
        self->m1C4 = -1;
        break;
    case 16:
        if (self->m19C != 7) {
            self->fn_66_8034(7, 0, &self->m1A0);
        }
        self->m168.x = k[0];
        self->m168.y = k[0];
        self->m168.z = k[0];
        self->m180.m_x = self->m174.x;
        self->m180.m_y = self->m174.y;
        self->m180.m_z = self->m174.z;
        self->m150 = 0x11;
        self->setVisibility(1);
        break;
    case 17:
        if (self->getMotionFrame(0) >= self->m1A0) {
            if (self->m19C != 0) {
                self->fn_66_8034(0, 0, &self->m1A0);
                self->getNodePosition(&v17a, self->m0C0, 3);
                self->m1BC.setPos(&v17a);
                self->m1C4 = self->m1BC.playSE((SndID)0x1CCB, 0, 0, -1);
            } else {
                self->m150 = 0x12;
                self->m164 = k[0];
            }
        } else {
            if (self->getMotionFrame(0) >= self->m1A0 - k[3] && self->m19C == 7 && self->m1C4 < 0) {
                self->getNodePosition(&v17b, self->m0C0, 3);
                self->m1BC.setPos(&v17b);
                self->m1C4 = self->m1BC.playSE((SndID)0x1CCA, 0, 0, -1);
            }
        }
        break;
    case 18:
        self->m164 = self->m164 - k[4] * delta;
        self->m168.y = self->m168.y + self->m164;
        t = self->m180.m_y + self->m168.y;
        if (t <= self->m174.y) {
            self->getNodePosition(&v18, self->m0C0, 3);
            self->m1BC.setPos(&v18);
            self->m1C4 = self->m1BC.playSE((SndID)0x1CCC, 0, 0, -1);
            self->m168.y = k[0];
            self->m198 = obj->duration;
            self->m150 = 0x13;
        }
        break;
    case 19:
        if (k[0] == self->m198) {
            self->fn_66_8484();
        } else {
            if (self->m14C != 0) {
                fn_27_2637E8(self->m14C, 0, 0, 0);
            }
            if (self->getMotionFrame(0) >= self->m1A0) {
                if (self->m19C == 0) {
                    self->fn_66_8034(1, 0, &self->m1A0);
                } else if (self->m19C != 2) {
                    self->fn_66_8034(2, 1, &self->m1A0);
                }
            }
        }
        break;
    case 22:
        self->fn_66_8034(4, 0, &self->m1A0);
        self->m150 = 0x17;
        /* fallthrough */
    case 23:
        if (k[0] == self->m198) {
            self->fn_66_8484();
            break;
        }
        self->m15C = self->m15C - delta;
        if (self->m15C < k[0]) {
            self->m15C = k[0];
        }
        switch ((s32)self->m159) {
        case 0: {
            float r = k[6] * randf();
            self->m159 = (u8)(self->m159 + 1);
            self->m15C = k[5] + r;
            break;
        }
        case 1:
            if (!(self->m15C > k[0])) {
                self->fn_66_7F10();
                self->m15C = k[5] + k[6] * randf();
                if (self->m160 == 1) {
                    self->m159 = 0xFF;
                } else {
                    self->m159 = (u8)(self->m159 + 1);
                }
            }
            break;
        case 2:
            if (!(self->m15C > k[0])) {
                self->fn_66_7F10();
                self->m15C = k[5] + k[6] * randf();
                if (self->m160 == 2) {
                    self->m159 = 0xFF;
                } else {
                    self->m159 = (u8)(self->m159 + 1);
                }
            }
            break;
        case 3:
            if (!(self->m15C > k[0])) {
                self->fn_66_7F10();
                self->m15C = k[5] + k[6] * randf();
                if (self->m160 == 3) {
                    self->m159 = 0xFF;
                } else {
                    self->m159 = (u8)(self->m159 + 1);
                }
            }
            break;
        case 4:
            if (!(self->m15C > k[0])) {
                self->fn_66_7F10();
                self->m15C = k[5] + k[6] * randf();
                if (self->m160 == 4) {
                    self->m159 = 0xFF;
                } else {
                    self->m159 = (u8)(self->m159 + 1);
                }
            }
            break;
        }
        if (self->getMotionFrame(0) >= self->m1A0) {
            self->fn_66_8034(2, 1, &self->m1A0);
            self->m150 = 0x13;
        }
        break;
    case 20:
        if (k[0] == self->m198) {
            self->fn_66_8034(6, 0, &self->m1A0);
        } else {
            self->fn_66_8034(5, 0, &self->m1A0);
        }
        self->getNodePosition(&v20, self->m0C0, 3);
        self->m1BC.setPos(&v20);
        self->m1C4 = self->m1BC.playSE((SndID)0x1CCD, 0, 0, -1);
        Vec3f sum;
        addPosition(&sum, &self->m174, &self->m168);
        self->m180.m_x = sum.m_x;
        self->m180.m_y = sum.m_y;
        self->m180.m_z = sum.m_z;
        self->m168.x = k[0];
        self->m168.y = k[0];
        self->m168.z = k[0];
        self->m150 = 0x15;
        break;
    case 21:
        if (self->getMotionFrame(0) >= self->m1A0) {
            self->m150 = 0;
        }
        break;
    }

    self->getNodePosition(&vFinal, self->m0C0, 3);
    self->m1BC.setPos(&vFinal);
}
