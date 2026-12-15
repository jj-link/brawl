#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_matrix.h>
#include <orch_helpers.h>

static inline void Vec3fAddPS(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 lhsXY;
    register f32 lhsZ;
    register f32 rhsXY;
    register f32 rhsZ;
    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_add rhsXY, lhsXY, rhsXY }
    asm { ps_add lhsZ, lhsZ, rhsZ }
    asm { psq_st rhsXY, 0(out), 0, 0 }
    asm { psq_st lhsZ, 8(out), 1, 0 }
}

#pragma force_active on

struct RotationConstants {
    float zero;
    char pad04[0x2c];
    float maxY;
    char pad34[4];
    float maxX;
    float minX;
    float minY;
    float degreesToRadians;
};

extern const RotationConstants lbl_57_rodata_210;

struct RotationParameters {
    char pad00[0x90];
    float maxStep;
};

struct Ground_base {
    char pad00[0x3c];
};

class Ground : public Ground_base {
public:
    virtual void processDefault();
    virtual void processBegin();
    virtual void fn_57_77B8();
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
    virtual void fn_57_7740();
    virtual void fn_57_77BC();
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
    virtual void fn_57_3A9C();
    virtual void startup();
    virtual void setNode();
    virtual void fn_57_638();
    virtual RotationParameters* fn_57_3A94();

    char pad40[0x164 - 0x40];
    Matrix* matrix;
    char pad168[0x184 - 0x168];
    Vec3f targetRotation;
    Vec3f rotation;
};

inline Vec3f Vec3f::operator+(const Vec3f& v) {
    Vec3f out;
    Vec3fAddPS(&out, this, &v);
    return out;
}

inline Vec3f Vec3f::operator-(const Vec3f& v) {
    Vec3f out;
    Vec3fSub_vb75923(&out, this, &v);
    return out;
}

extern "C" void fn_8003EA9C(Matrix*, float);
extern "C" void fn_8003EBF4(Matrix*, float);

#pragma opt_propagation off
extern "C" void fn_57_8118(Ground* self, float) {
    const RotationConstants* constants = &lbl_57_rodata_210;
    RotationParameters* parameters = self->fn_57_3A94();
    if (parameters) {
        float maxStep = parameters->maxStep;
        Vec3f step;
        Vec3f current;
        Vec3f difference;
        using nw4r::math::VEC3;
        VEC3 result;

        current.m_x = self->rotation.m_x;
        current.m_y = self->rotation.m_y;
        current.m_z = self->rotation.m_z;
        Vec3fSub_vb75923(&difference, &self->targetRotation, &current);
        step = difference;

        if (step.m_x > constants->zero && step.m_x > maxStep) {
            step.m_x = maxStep;
        }
        if (step.m_x < constants->zero && step.m_x < -maxStep) {
            step.m_x = -maxStep;
        }
        if (step.m_y > constants->zero && step.m_y > maxStep) {
            step.m_y = maxStep;
        }
        if (step.m_y < constants->zero && step.m_y < -maxStep) {
            step.m_y = -maxStep;
        }

        self->rotation = current + step;

        if (self->rotation.m_x > constants->maxX) {
            self->rotation.m_x = constants->maxX;
        }
        if (self->rotation.m_x < constants->minX) {
            self->rotation.m_x = constants->minX;
        }
        if (self->rotation.m_y > constants->maxY) {
            self->rotation.m_y = constants->maxY;
        }
        if (self->rotation.m_y < constants->minY) {
            self->rotation.m_y = constants->minY;
        }

        float y = self->rotation.m_y;
        self->matrix->rotY(constants->degreesToRadians * y);
        float x = self->rotation.m_x;
        fn_8003EA9C(self->matrix, constants->degreesToRadians * x);
        float z = self->rotation.m_z;
        fn_8003EBF4(self->matrix, constants->degreesToRadians * z);
    }
}