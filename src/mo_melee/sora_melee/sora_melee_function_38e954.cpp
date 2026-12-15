#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_array.h>
#include <so/so_value_accesser.h>

#pragma force_active on

struct wnPokeTrainerMBall {
    struct BallInfo {
        char pad0[0x18];
        Vec3f position;
        Vec3f rotation;
        u32 rotationNode;
        u32 translationNode;
        f32 unk38;
    };

    struct ParticleInfo {
        char pad0[0xc];
        Vec3f position;
        Vec3f rotation;
        char pad24[0x14];
        u32 node;
        f32 unk3C;
    };

    char pad0[0x60];
    soModuleAccesser* moduleAccesser;
    char pad64[0x1844 - 0x64];
    soArrayVector<BallInfo, 2> balls;
    soArrayVector<ParticleInfo, 2> particles;

    soArrayFixed<BallInfo>& getBalls() { return balls; }
    soArrayFixed<ParticleInfo>& getParticles() { return particles; }
};

inline void Vec3fSub(register Vec3f& out, register const Vec3f& lhs, register const Vec3f& rhs) {
    register f32 lhsZ, rhsXY, lhsXY;
    asm {
        psq_l lhsXY, Vec3f.m_x(lhs), 0, 0
    }
    asm {
        psq_l rhsXY, Vec3f.m_x(rhs), 0, 0
    }
    asm {
        psq_l lhsZ, Vec3f.m_z(lhs), 1, 0
    }
    asm {
        psq_l f3, Vec3f.m_z(rhs), 1, 0
    }
    asm {
        ps_sub lhsXY, lhsXY, rhsXY
    }
    asm {
        ps_sub rhsXY, lhsZ, f3
    }
    asm {
        psq_st lhsXY, Vec3f.m_x(out), 0, 0
    }
    asm {
        psq_st rhsXY, Vec3f.m_z(out), 1, 0
    }
}

extern const f32 lbl_27_rodata_7D14;

extern "C" void fn_27_38E954(wnPokeTrainerMBall* self) {
    soModuleAccesser* accesser = self->moduleAccesser;
    const Vec3f position = accesser->getPostureModule().getPos();
    Vec3f rotation = accesser->getPostureModule().getRot(0);
    Vec3f scale;
    scale.m_z = scale.m_y = scale.m_x = accesser->getPostureModule().getScale();
    accesser->m_enumerationStart->m_modelModule->setNodeSRT(0, &scale, &rotation, (Vec3f*)&position);

    Vec3f nodeScale;
    nodeScale.m_z = nodeScale.m_y = nodeScale.m_x = soValueAccesser::getConstantFloat(accesser, 0xfa0, 0);
    accesser->m_enumerationStart->m_modelModule->setNodeScale(0xe, &nodeScale);
    accesser->m_enumerationStart->m_modelModule->setNodeScale(0x10, &nodeScale);

    Vec3f nodeRotation;
    nodeRotation.m_y = accesser->getPostureModule().getRotYLr();
    nodeRotation.m_x = lbl_27_rodata_7D14;
    nodeRotation.m_z = lbl_27_rodata_7D14;
    accesser->m_enumerationStart->m_modelModule->setNodeRotate(0xa, &nodeRotation);

    Vec3f ballTranslation;
    for (s32 i = 0; i < self->getBalls().size(); i++) {
        Vec3fSub(ballTranslation, self->getBalls().at(i).position, position);
        accesser->m_enumerationStart->m_modelModule->setNodeTranslate(
            self->getBalls().at(i).translationNode, &ballTranslation);
        wnPokeTrainerMBall::BallInfo& ball = self->getBalls().at(i);
        accesser->m_enumerationStart->m_modelModule->setNodeRotate(
            self->getBalls().at(i).rotationNode, &ball.rotation);
    }

    Vec3f particleTranslation;
    for (s32 i = 0; i < self->getParticles().size(); i++) {
        Vec3fSub(particleTranslation, self->getParticles().at(i).position, position);
        accesser->m_enumerationStart->m_modelModule->setNodeTranslate(
            self->getParticles().at(i).node, &particleTranslation);
        wnPokeTrainerMBall::ParticleInfo& particle = self->getParticles().at(i);
        accesser->m_enumerationStart->m_modelModule->setNodeRotate(
            self->getParticles().at(i).node, &particle.rotation);
    }
}
