#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <gr/gr_calc_world_callback.h>

#pragma force_active on

using nw4r::g3d::ScnMdlSimple;

struct Stage_base {
    char pad[0x3C];
};

class Stage : public Stage_base {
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
    virtual void fn_81_570();
    virtual void fn_81_620();
    virtual void createObjPokeTrainer();
    virtual void fn_81_4050();
    virtual void fn_81_404C();
    virtual void fn_81_4040();
    virtual void fn_81_4038();
    virtual void fn_81_4030();
    virtual void getItemPac();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_81_618();
    virtual void process();
    virtual void updateStagePositions();
};

struct Ground_base {
    char pad[0x3C];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_81_7A38();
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
    virtual void fn_81_79E0();
    virtual void fn_81_495C();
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
    virtual void startup();
    virtual void fn_81_8234();
    virtual void setStageData();
    virtual void* getStageData();
};

struct BigBlueGround : Ground {
    char pad40[4];
    ScnMdlSimple** model;
    char pad48[0xC4 - 0x48];
    u32 id;
    char padC8[8];
    grCalcWorldCallBack callback;
    char padE0[0x158 - 0xE0];
    nw4r::math::VEC3 pos;
    char pad164[8];
    nw4r::math::VEC3* ptr16c;
    nw4r::math::VEC3* ptr170;
    char pad174[0x190 - 0x174];
    f32 f190;
    f32 f194;
    char pad198[0x1B0 - 0x198];
    u32 unk1b0;
};

typedef nw4r::math::VEC3 Vector3;

static inline Vector3* addPosition(register Vector3* out, register const Vector3* lhs,
                                   register const Vector3* rhs) {
    register f32 lhsXY, rhsXY, lhsZ, rhsZ, xy;

    asm { psq_l lhsXY, Vector3.x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vector3.x(rhs), 0, 0 }
    asm { psq_l rhsZ, Vector3.z(rhs), 1, 0 }
    asm { ps_add xy, lhsXY, rhsXY }
    asm { psq_l lhsZ, Vector3.z(lhs), 1, 0 }
    asm { ps_add lhsZ, lhsZ, rhsZ }
    asm { psq_st xy, Vector3.x(out), 0, 0 }
    asm { psq_st lhsZ, Vector3.z(out), 1, 0 }
    return out;
}

static inline Vector3 addPosition(const Vector3* lhs, const Vector3* rhs) {
    Vector3 out;
    addPosition(&out, lhs, rhs);
    return out;
}

extern "C" void fn_81_809C(BigBlueGround* self) {
    grCalcWorldCallBack* cb = &self->callback;
    if (cb) {
        ScnMdlSimple* model = *self->model;
        if (model) {
            if (!cb->m_nodeCallbackDatas) {
                cb->m_numNodeCallbackData = 2;
                cb->initialize(false, Heaps::StageInstance);
                cb->m_nodeCallbackDatas[0].m_flags |= 1;
                cb->m_nodeCallbackDatas[1].m_flags |= 2;
            }
            if (!model->m_calcWorldCallBack) {
                cb->m_index = 0;
                cb->m_nodeCallbackDatas[0].m_nodeIndex = self->id;
                cb->m_nodeCallbackDatas[1].m_nodeIndex = self->unk1b0;
                model->m_calcWorldCallBack = cb;
                model->EnableScnMdlCallbackTiming(1);
                model->m_nodeIndex = cb->m_nodeCallbackDatas[0].m_nodeIndex;
            }
            if (self->getStageData()) {
                nw4r::math::VEC3 a;
                nw4r::math::VEC3 b;
                a = addPosition(&self->pos, self->ptr16c);
                a.z -= self->f190 * self->f194;
                cb->m_nodeCallbackDatas[0].m_pos = reinterpret_cast<const Vec3f&>(a);
                b = *self->ptr170;
                b.z = -b.z;
                cb->m_nodeCallbackDatas[1].m_rot = reinterpret_cast<const Vec3f&>(b);
            }
        }
    }
}
