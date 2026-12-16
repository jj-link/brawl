#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

static inline void addVectors(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 lhsXY;
    register f32 rhsXY;
    register f32 lhsZ;
    register f32 rhsZ;
    register f32 sumXY;
    register f32 sumZ;
    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_add sumXY, lhsXY, rhsXY }
    asm { ps_add sumZ, lhsZ, rhsZ }
    asm { psq_st sumXY, 0(out), 0, 0 }
    asm { psq_st sumZ, 8(out), 1, 0 }
}

#pragma force_active on

inline Vec3f Vec3f::operator+(const Vec3f& v) {
    Vec3f out;
    addVectors(&out, this, &v);
    return out;
}

extern "C" {
extern const float lbl_49_rodata_58;
extern const float lbl_49_rodata_88;
void fn_8003DE70(Vec3f*);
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
    virtual void fn_49_1D38();
    virtual void fn_49_1DCC();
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
    virtual void fn_49_1900();
    virtual void startup();
    virtual void setNode();
    virtual void fn_49_4AC();
    virtual void fn_49_18F8();
    virtual void fn_49_18F4();
    virtual void fn_49_13A8();
    virtual void fn_49_18EC();
    virtual void fn_49_18E0();
    virtual void fn_49_18D0();
    virtual void fn_49_18C0();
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
    virtual void fn_49_18BC();
    virtual void fn_49_18B8();
    virtual void fn_49_18B0();
    virtual void setMotionRatio();
    virtual void setMotionFrame();
    virtual void getMotionFrame();
    virtual void setMotionLoop();
    virtual void setMatAlphaMul();
    virtual void setMatAlpha();
    virtual void updateG3dProcCalcWorld();
    virtual void preExit();
    virtual void fn_49_18A8();
    virtual void invalidatedByCameraClipping();
    virtual void setTransparencyFlag();
    virtual void updateCallback();
    virtual void fixedPosition();
    virtual void setTgtNode();
    virtual void getTgtNode();
    virtual void fn_49_192C();
    virtual void fn_49_1924();
    virtual void changeNodeAnim();
    virtual void createFadeVisibleProduction();
    virtual void createSoundEffectVisibleProductionForExcel();
    virtual void createEffectVisibleProductionForExcel();
    virtual void setSimpleEffectVisibleProduction();
    virtual void dbDispInvalidatedByCameraClippingSphere();
    virtual void setTransparency();
    virtual void fn_49_191C();
    virtual void onDamage();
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
    virtual void setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab();
    virtual void setAttackGimmick();
    virtual void setSoCollisionAttackData();
    virtual void setAttackGimmickDetails();
    virtual void isEnableAttackPersonAttacked();
    virtual void isEnableAttackAttribute();
    virtual void fn_49_1E64();
    virtual void fn_49_2CD4();
    virtual void fn_49_2DF0();
    virtual void fn_49_32DC();
    virtual void fn_49_37D0();
    virtual void fn_49_3538();
    virtual void fn_49_39C0();
    virtual int fn_49_3BA0(int, int, Vec3f*);
};

extern "C" int fn_49_39C0(
    Ground* self, int a1, int a2, int a3, Vec3f* out, float scale
) {
    Vec3f base_buf[4];
    Vec3f other_buf[4];
    Vec3f norm;
    Vec3f diff;
    nw4r::math::VEC3 result;

    if (!self->fn_49_3BA0(a1, a3, base_buf))
        return 0;
    if (!self->fn_49_3BA0(a2, a3, other_buf))
        return 0;

    Vec3f* base;
    int offset;
    u32 i = 0;

    do {
        offset = (u8)i * 12;
        Vec3f* other = (Vec3f*)((char*)other_buf + offset);
        base = (Vec3f*)((char*)base_buf + offset);

        Vec3fSub_v6fb5be(&diff, other, base);

        float x = diff.m_x;
        float z = diff.m_z;
        float y = diff.m_y;

        norm.m_x = x;
        norm.m_y = y;
        norm.m_z = z;

        float mag2 = x * x + y * y + z * z;
        float mag;

        if ((float)(double)nw4r::math::FAbs(mag2) <= lbl_49_rodata_88)
            mag = lbl_49_rodata_58;
        else
            mag = mag2 * rsqrtf(mag2);

        float scaled = scale * mag;
        fn_8003DE70(&norm);

        norm.m_x *= scaled;
        ++i;
        norm.m_y *= scaled;
        norm.m_z *= scaled;

        *(Vec3f*)((char*)out + offset) = *base + norm;
    } while (i < 4U);

    return 1;
}
