#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
namespace {
inline void subtractPosition(register Vec3f* pOut, register const Vec3f* lhs,
                             register const Vec3f* rhs) {
    register f32 diffXY, rhsXY, diffZ, lhsXY, lhsZ, rhsZ;
    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { ps_sub diffXY, lhsXY, rhsXY }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_sub diffZ, lhsZ, rhsZ }
    asm { psq_st diffXY, 0(pOut), 0, 0 }
    asm { psq_st diffZ, 8(pOut), 1, 0 }
}

inline void Vec3fAddPS(register Vec3f* pOut, register const Vec3f* lhs,
                      register const Vec3f* rhs) {
    register f32 fr3, fr1, fr2, o1, o0, fr0;
    asm { psq_l fr0, 0(lhs), 0, 0 }
    asm { psq_l fr1, 0(rhs), 0, 0 }
    asm { psq_l fr2, 8(lhs), 1, 0 }
    asm { psq_l fr3, 8(rhs), 1, 0 }
    asm { ps_add o0, fr0, fr1 }
    asm { ps_add o1, fr2, fr3 }
    asm { psq_st o0, 0(pOut), 0, 0 }
    asm { psq_st o1, 8(pOut), 1, 0 }
}
}

extern "C" const float lbl_66_rodata_288[];
extern "C" const char lbl_66_data_38E8[];
extern "C" const char lbl_66_data_38F8[];
extern "C" void fn_8003DE70(Vec3f*);

struct Ground_base {
    char pad[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_66_129DC();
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
    virtual void fn_66_12984();
    virtual void fn_66_12A90();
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
    virtual void fn_66_2D00();
    virtual void startup();
    virtual void setNode();
    virtual void fn_66_6BC();
    virtual void fn_66_2CF8();
    virtual void fn_66_2CF4();
    virtual void fn_66_2BF4();
    virtual void fn_66_2CEC();
    virtual void fn_66_2CE0();
    virtual void fn_66_2CD0();
    virtual void fn_66_BBC();
    virtual u32 getNodeIndex(u32, const char*);
    virtual bool getNodePosition(Vec3f*, u32, u32);
    virtual bool getNodePosition_2(Vec3f*, u32, const char*);
};

struct Stage_base {
    char pad[0x3c];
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
    virtual void fn_66_1B4();
    virtual void fn_66_274();
    virtual void createObjPokeTrainer();
    virtual void fn_66_2AC4();
    virtual void fn_66_2AC0();
    virtual void fn_66_2AB4();
    virtual void fn_66_2AAC();
    virtual void fn_66_2AA4();
    virtual void fn_66_29AC();
    virtual void getItemGenPac();
    virtual void getItemPacEnemyFigure();
    virtual void getEnemyPac();
    virtual void getAdvRadarData();
    virtual void initializeStage();
    virtual void closeStage();
    virtual void renderDebugPositions();
    virtual void fn_66_26C();
    virtual void process();
    virtual void updateStagePositions();
    virtual void debugCollision();
    virtual void fn_66_2A9C();
    virtual void fn_66_2A94();
    virtual void getZoneLightSetIndex();
    virtual void fn_66_2A78();
    virtual void clearCameraParam();
    virtual void initCameraParam();
    virtual void startLoadLocalData();
    virtual void isLoadLocalData();
};

struct Vec3fPad {
    Vec3f v;
    float pad;
};

extern "C" void fn_66_12C64(Ground* self, Vec3f* out, float scale) {
    const float* c = lbl_66_rodata_288;

    if (out) {
        float zero = c[1];
        out->m_x = zero;
        out->m_y = zero;
        out->m_z = zero;

        if (scale < zero)
            scale = zero;
        if (scale > c[2])
            scale = c[2];

        Vec3f second;
        Vec3f first;
        Vec3fPad delta;
        Vec3f difference;
        self->getNodePosition_2(&first, 0, lbl_66_data_38E8);
        self->getNodePosition_2(&second, 0, lbl_66_data_38F8);

        subtractPosition(&difference, &second, &first);
        delta.v = difference;

        float sq = delta.v.m_z * delta.v.m_z +
                   (delta.v.m_x * delta.v.m_x + delta.v.m_y * delta.v.m_y);
        float len;

        if ((float)(double)nw4r::math::FAbs(sq) <= c[3])
            len = c[1];
        else
            len = sq * rsqrtf(sq);

        float amount = scale * len;
        fn_8003DE70(&delta.v);
        delta.v.m_x *= amount;
        delta.v.m_y *= amount;
        delta.v.m_z *= amount;

        Vec3f result;
        Vec3fAddPS(&result, &first, &delta.v);

        *out = result;
        out->m_z -= c[4];
    }
}
