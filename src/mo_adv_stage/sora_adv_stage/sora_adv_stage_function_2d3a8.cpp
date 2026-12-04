#include <types.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma fp_contract off

struct AttackData {
    int w[23];
};

extern "C" {
void getPos__9grGimmickFv(Vec3f* out, void* self);
void setFrameUpdate__19grGimmickMotionPathFf(void* self, f32 frame);
void unbindNodeAnim__16gfModelAnimationFPQ34nw4r3g3d6ScnMdl(void* anim, void* mdl);
void setTeamYakumono__10grYakumonoFUlUl(void* self, u32 teamId, u32 teamOwnerId);
void setAttackGimmick__10grYakumonoFiiUlPQ29grGimmick10AttackDataPQ29grGimmick13AttackDetails(
    void* self, int index, int groupIndex, u32 nodeIndex, void* attackData, void* attackDetails);
void stopGimmickSE__9grGimmickFUl(void* self, u32 idx);
void* fn_27_263AD0(void* self, int x);
void fn_27_23253C(void* self, void* key, u32 value);
void fn_40_2D748(void* self);
void fn_40_572C(int x);

extern int lbl_40_bss_15C;
extern void* g_stTriggerMng;
extern f32 lbl_27_data_547E0;
extern const f32 lbl_40_rodata_4F0[];
extern AttackData lbl_40_data_B010;
}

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
    virtual void fn_40_2D3A8();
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
    virtual void fn_40_2C708();
    virtual void fn_40_2D248();
    virtual void loadGroundData();
    virtual void bindData();
    virtual void setupMelee();
    virtual void setVisibility();
    virtual void fn_40_2DA58();
    virtual void fn_40_2DAAC();
    virtual void receiveCollMsg();
    virtual void receiveCollMsg_Landing();
    virtual void receiveCollMsg_Heading();
    virtual void receiveCollMsg_Wall();
    virtual void receiveCollMsg_Attack();
    virtual void unloadData();
    virtual void getModelCount();
    virtual void fn_40_2C760();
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
    virtual void fn_40_2D1AC(void* p, int id);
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
    virtual void getGimmickData();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void getTransparencyFlag();
    virtual int onDamage();

    char pad40[4];
    void** unk44;
    void** unk48;
    char pad4C[0x80];
    grYakumono* unkCC;
    char padD0[0x7C];
    grYakumono* unk14C;
    char pad150[8];
    u8 unk158;
    char pad159[3];
    f32 unk15C;
    char pad160[0x20];
    f32 unk180;
    f32 unk184;
    f32 unk188;
};

struct EffectParam {
    int a;
    int b;
    Vec3f pos;
    int c;
    int d;
};

extern "C" void fn_40_2D3A8(grYakumono* self) {
    const f32* c = lbl_40_rodata_4F0;
    f32 delta = lbl_27_data_547E0;
    Vec3f pos2;
    int state = self->unk158;

    switch (state) {
    case 1: {
        EffectParam p;
        Vec3f pos;
        Vec3f zero;
        zero.m_x = c[0];
        zero.m_y = c[0];
        zero.m_z = c[0];
        p.a = 0x20;
        p.b = 0;
        ((u32*)&p.pos)[0] = ((u32*)&zero)[0];
        ((u32*)&p.pos)[1] = ((u32*)&zero)[1];
        ((u32*)&p.pos)[2] = ((u32*)&zero)[2];
        getPos__9grGimmickFv(&pos, self);
        p.pos.m_x = pos.m_x;
        p.pos.m_z = pos.m_z;
        p.pos.m_y = pos.m_y + c[14];
        self->unk14C->fn_40_2D1AC(&p, -1);

        if (self->unk15C > c[15]) {
            fn_40_2D748(self);
            self->unk158 = 2;
            self->unk15C = c[0];

            EffectParam q;
            Vec3f zero2;
            zero2.m_x = c[0];
            zero2.m_y = c[0];
            zero2.m_z = c[0];
            q.a = 0x1f;
            q.b = 0;
            ((u32*)&q.pos)[0] = ((u32*)&zero2)[0];
            ((u32*)&q.pos)[1] = ((u32*)&zero2)[1];
            ((u32*)&q.pos)[2] = ((u32*)&zero2)[2];
            self->unk14C->fn_40_2D1AC(&q, -1);

            void* mng = g_stTriggerMng;
            void* d = fn_27_263AD0(self->unk14C, 0);
            fn_27_23253C(mng, d, 0x3b);
        }
    }
    break;

    case 2: {
        EffectParam p;
        Vec3f pos;
        Vec3f zero;
        zero.m_x = c[0];
        zero.m_y = c[0];
        zero.m_z = c[0];
        p.a = 0x20;
        p.b = 0;
        ((u32*)&p.pos)[0] = ((u32*)&zero)[0];
        ((u32*)&p.pos)[1] = ((u32*)&zero)[1];
        ((u32*)&p.pos)[2] = ((u32*)&zero)[2];
        getPos__9grGimmickFv(&pos, self);
        p.pos.m_x = pos.m_x;
        p.pos.m_z = pos.m_z;
        p.pos.m_y = pos.m_y + c[14];
        self->unk14C->fn_40_2D1AC(&p, -1);

        getPos__9grGimmickFv(&pos2, self->unkCC);
        self->unk180 = pos2.m_x;
        self->unk184 = pos2.m_y;
        self->unk188 = pos2.m_z;

        if (self->unkCC->onDamage() != 0) {
            Vec3f zero3;
            zero3.m_x = c[0];
            zero3.m_y = c[0];
            zero3.m_z = c[0];

            EffectParam s;
            s.a = 0x21;
            s.b = 0;
            ((u32*)&s.pos)[0] = ((u32*)&zero3)[0];
            ((u32*)&s.pos)[1] = ((u32*)&zero3)[1];
            ((u32*)&s.pos)[2] = ((u32*)&zero3)[2];
            self->unk14C->fn_40_2D1AC(&s, -1);

            setFrameUpdate__19grGimmickMotionPathFf(self->unkCC, c[0]);
            unbindNodeAnim__16gfModelAnimationFPQ34nw4r3g3d6ScnMdl(
                *self->unk48, *self->unk44);

            AttackData d = lbl_40_data_B010;
            Vec3f zero4;
            zero4.m_x = c[0];
            zero4.m_y = c[0];
            zero4.m_z = c[0];
            d.w[1] = ((u32*)&zero4)[0];
            d.w[2] = ((u32*)&zero4)[1];
            d.w[3] = ((u32*)&zero4)[2];

            setTeamYakumono__10grYakumonoFUlUl(self, 0x10, -1);
            setAttackGimmick__10grYakumonoFiiUlPQ29grGimmick10AttackDataPQ29grGimmick13AttackDetails(
                self, 0, 0, 0, &d, 0);
            stopGimmickSE__9grGimmickFUl(self, 1);
            stopGimmickSE__9grGimmickFUl(self, 2);
            stopGimmickSE__9grGimmickFUl(self, 3);
            stopGimmickSE__9grGimmickFUl(self, 4);
            fn_40_572C(lbl_40_bss_15C);
            self->unk158 = 3;
        }
    }
    break;
    case 4: break;
    }

done:
    self->unk15C += delta;
}
