#include <types.h>
#include <mt/mt_matrix.h>
#include <ec/ec_mgr.h>
#include <gr/gr_gimmick.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

static inline void LocalScale(register const Vec* in, register Vec* out, register f32 scale) {
    register f32 xy, z;
    register f32 sxy, sz;
    asm {
        psq_l xy, 0(in), 0, 0
        psq_l z, 8(in), 1, 0
        ps_muls0 sxy, xy, scale
        ps_muls0 sz, z, scale
        psq_st sxy, 0(out), 0, 0
        psq_st sz, 8(out), 1, 0
    }
}

static inline void Vec3fAddPS(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 o1;
    register f32 fr3;
    register f32 fr1;
    register f32 fr2;
    register f32 o0;
    register f32 fr0;
    asm {
        psq_l fr0, 0(lhs), 0, 0
        psq_l fr1, 0(rhs), 0, 0
        psq_l fr2, 8(lhs), 1, 0
        psq_l fr3, 8(rhs), 1, 0
        ps_add o0, fr0, fr1
        ps_add o1, fr2, fr3
        psq_st o0, 0(pOut), 0, 0
        psq_st o1, 8(pOut), 1, 0
    }
}

static inline void AddPosition(register Vec3f* pOut, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 o1;
    register f32 fr0;
    register f32 pzR;
    register f32 fr1;
    register f32 fr2;
    register f32 o0;
    asm { // Position
        psq_l fr0, 0(lhs), 0, 0
        psq_l fr1, 0(rhs), 0, 0
        psq_l fr2, 8(lhs), 1, 0
        psq_l pzR, 8(rhs), 1, 0
        ps_add o0, fr0, fr1
        ps_add o1, fr2, pzR
        psq_st o0, 0(pOut), 0, 0
        psq_st o1, 8(pOut), 1, 0
    }
}

static inline void Vec3fScalePS(register Vec3f* pOut, register const Vec3f* in,
                                register f32 scale) {
    register f32 fr0, outXY, fr1;
    asm {
        psq_l fr0, 0(in), 0, 0
        psq_l fr1, 8(in), 1, 0
        ps_muls0 outXY, fr0, scale
        ps_muls0 fr1, fr1, scale
        psq_st outXY, 0(pOut), 0, 0
        psq_st fr1, 8(pOut), 1, 0
    }
}

using nw4r::math::VEC3;
using nw4r::math::VEC3Add;
using nw4r::math::VEC3Scale;

extern "C" {
extern const float lbl_27_rodata_4358[];
void fn_8003E6DC(const Matrix*, Vec3f*);
}

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual bool getNodeMatrix(Matrix* nodeMtx, u32 sceneModelIndex, u32 nodeIndex);
};

struct WordVec3 {
    u32 x, y, z;
};

typedef grGimmick::Effect_Info EffectInfo;

class EffectGimmick : public Object_vptr_3c {
public:
    char pad40[0x70];
    EffectInfo* m_effects;
    char padb4[0x20];
    grNodeCallbackData* m_cc;
};

#define EFF ((EffectInfo*)((char*)self->m_effects + ofs))

extern "C" void fn_27_26D35C(EffectGimmick* self, unsigned int index) {
    VEC3* p;
    const float* k = lbl_27_rodata_4358;
    unsigned int ofs = index * sizeof(EffectInfo);
    Matrix matrix(true);
    Vec3f pos1;
    Vec3f rot1;
    Vec3f scale;
    VEC3 rot2;
    VEC3 scaled;
    VEC3 scaleSrc;
    VEC3 rotTmp;
    VEC3 rotSrc;
    VEC3 result;
    VEC3 pos2;
    VEC3 offset2;
    VEC3 offset1;
    Vec3f tmpPos2;
    Vec3f tmpRot2;
    Vec3f tmpScl2;
    Vec3f tmpPos1;
    Vec3f tmpRot1;
    Vec3f tmpScl1;

    const u16 nodeIndex = reinterpret_cast<const u16&>(EFF->m_nodeIndex);
    if (nodeIndex == 0) {
        grNodeCallbackData* ccScale = self->m_cc;
        if (ccScale != 0) {
            *(WordVec3*)&scaleSrc = *(const WordVec3*)&ccScale->m_scale;
            p = &scaleSrc;
        } else {
            scaleSrc.x = k[16];
            scaleSrc.y = k[16];
            scaleSrc.z = k[16];
            p = &scaleSrc;
        }

        LocalScale((const Vec*)p, (Vec*)&scaled, EFF->m_scale);
        scale = *(Vec3f*)&scaled;

        grNodeCallbackData* ccRot = self->m_cc;
        if (ccRot != 0) {
            *(WordVec3*)&rotSrc = *(const WordVec3*)&ccRot->m_rot;
            p = &rotSrc;
        } else {
            rotSrc.x = k[12];
            rotSrc.y = k[12];
            rotSrc.z = k[12];
            p = &rotSrc;
        }

        f32 divisor = k[18];
        f32 reciprocal = k[16] / divisor;
        LocalScale((const Vec*)p, (Vec*)&rotTmp, k[17]);
        LocalScale((const Vec*)&rotTmp, (Vec*)&rot2, reciprocal);

        if (self->m_cc != 0) {
            if (self->m_cc->m_flags & 8) {
                f32 x, y, z;
                grNodeCallbackData* ccPosition = self->m_cc;
                z = ccPosition->m_matrix.m[2][3];
                y = ccPosition->m_matrix.m[1][3];
                x = ccPosition->m_matrix.m[0][3];
                ccPosition->m_pos.m_x = x;
                ccPosition->m_pos.m_y = y;
                ccPosition->m_pos.m_z = z;
            }
            *(WordVec3*)&pos2 = *(const WordVec3*)&self->m_cc->m_pos;
            p = &pos2;
        } else {
            pos2.x = k[12];
            pos2.y = k[12];
            pos2.z = k[12];
            p = &pos2;
        }

        {  offset2.x = EFF->m_offsetPos.m_x; offset2.y = EFF->m_offsetPos.m_y; offset2.z = k[12]; }
        AddPosition((Vec3f*)&result, (const Vec3f*)p, (const Vec3f*)&offset2);

        if (EFF->m_id != 0) {
            *(WordVec3*)&tmpPos2 = *(const WordVec3*)&result;
            g_ecMgr->setPos(EFF->m_handleId, &tmpPos2);
        }
        if (EFF->m_id != 0) {
            *(WordVec3*)&tmpRot2 = *(const WordVec3*)&rot2;
            g_ecMgr->setRot(EFF->m_handleId, &tmpRot2);
        }
        if (EFF->m_id != 0) {
            *(WordVec3*)&tmpScl2 = *(const WordVec3*)&scale;
            g_ecMgr->setScl(EFF->m_handleId, &tmpScl2);
        }
    } else {
        self->getNodeMatrix(&matrix, 0, nodeIndex);
        f32 z = matrix.m[2][3];
        f32 y = matrix.m[1][3];
        f32 x = matrix.m[0][3];
        pos1.m_y = y;
        pos1.m_x = x;
        pos1.m_z = z;

        matrix.getRotate(&rot1);
        fn_8003E6DC(&matrix, &scale);
        EffectInfo* effect = EFF;
        offset1.x = effect->m_offsetPos.m_x;
        offset1.y = effect->m_offsetPos.m_y;
        offset1.z = k[12];
        Vec3fScalePS(&scale, &scale, effect->m_scale);
        Vec3fAddPS(&pos1, &pos1, (const Vec3f*)&offset1);

        if (effect->m_id != 0) {
            *(WordVec3*)&tmpPos1 = *(const WordVec3*)&pos1;
            g_ecMgr->setPos(EFF->m_handleId, &tmpPos1);
        }
        if (EFF->m_id != 0) {
            *(WordVec3*)&tmpRot1 = *(const WordVec3*)&rot1;
            g_ecMgr->setRot(EFF->m_handleId, &tmpRot1);
        }
        if (EFF->m_id != 0) {
            *(WordVec3*)&tmpScl1 = *(const WordVec3*)&scale;
            g_ecMgr->setScl(EFF->m_handleId, &tmpScl1);
        }
    }
}
