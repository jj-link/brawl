#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <so/collision/so_collision_attack_part.h>
#include <so/collision/so_collision_log.h>
#include <so/effect/so_effect_module_impl.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <types.h>

#pragma force_active on

static inline void requestHitEffects(
    soModuleAccesser* accesser, const soCollisionAttackData* attack,
    const soCollisionLog* collision, float power, float impact, float direction,
    float scalePerPower, float baseScale, float minScale, float maxScale,
    float largeHitThreshold
) {
    float scale;
    float angle;
    Vec3f coinRotation;
    Vec3f largeHitRotation;
    Vec3f rotation;
    Vec3f position;

    position = collision->m_pos;
    rotation.m_x = 0.0f;
    rotation.m_y = 0.0f;
    rotation.m_z = 2.0f * (3.1415927f * randf());

    scale = baseScale + power * scalePerPower;
    if (scale < minScale) {
        scale = minScale;
    } else if (scale > maxScale) {
        scale = maxScale;
    }

    if (attack->m_vector == soCollisionAttackData::Vec_None) {
        angle = 0.0f;
    } else {
        angle = 0.017453292f * static_cast<float>(attack->m_vector);
    }

    switch (static_cast<unsigned int>(attack->m_attribute) & 0x1f) {
    case soCollisionAttackData::Attribute_Normal:
    case soCollisionAttackData::Attribute_Turn:
    case soCollisionAttackData::Attribute_Water:
        if (impact >= largeHitThreshold) {
            largeHitRotation.m_x = 0.0f;
            largeHitRotation.m_y = 0.0f;
            largeHitRotation.m_z = 0.0f;
            accesser->getEffectModule().req(
                (EfID)0x10, &position, &largeHitRotation, 1.0f, 0, -1);
        } else if (randi(soValueAccesser::getConstantInt(accesser, 0x55f4, 0)) != 0) {
            accesser->getEffectModule().req(
                (EfID)1, &position, &rotation, scale, 0, -1);
        } else {
            accesser->getEffectModule().req(
                (EfID)0x51, &position, &rotation, scale, 0, -1);
        }
        {
            float neg = -direction;
            rotation.m_y = 1.5707964f * neg;
            rotation.m_z = angle * neg;
        }
        accesser->getEffectModule().req((EfID)2, &position, &rotation, scale, 0, -1);
        break;

    case soCollisionAttackData::Attribute_Cutup:
    case soCollisionAttackData::Attribute_Grass: {
        accesser->getEffectModule().req((EfID)5, &position, &rotation, scale, 0, -1);
        float neg = -direction;
        rotation.m_y = 1.5707964f * neg;
        rotation.m_z = angle * neg;
        accesser->getEffectModule().req((EfID)6, &position, &rotation, scale, 0, -1);
        break;
    }

    case soCollisionAttackData::Attribute_Electric:
        accesser->getEffectModule().req((EfID)4, &position, &rotation, 1.0f, 0, -1);
        break;

    case soCollisionAttackData::Attribute_Fire:
        accesser->getEffectModule().req((EfID)3, &position, &rotation, 1.0f, 0, -1);
        break;

    case soCollisionAttackData::Attribute_Coin: {
        coinRotation.m_x = 0.0f;
        coinRotation.m_y = 0.0f;
        coinRotation.m_z = 0.0f;
        accesser->getEffectModule().req(
            (EfID)0x57, &position, &coinRotation, 1.0f, 0, -1);
        break;
    }

    case soCollisionAttackData::Attribute_Ice: {
        accesser->getEffectModule().req((EfID)0x3F, &position, &rotation, 1.0f, 0, -1);
        float neg = -direction;
        rotation.m_y = 1.5707964f * neg;
        rotation.m_z = 0.0f;
        accesser->getEffectModule().req((EfID)0x40, &position, &rotation, 1.0f, 0, -1);
        break;
    }

    default:
        break;
    }
}

extern "C" void fn_27_60CDC(
    soModuleAccesser* accesser, const soCollisionAttackData* attack,
    const soCollisionLog* collision, float power, float impact, float direction,
    float scalePerPower, float baseScale, float minScale, float maxScale,
    float largeHitThreshold
) {
    requestHitEffects(accesser, attack, collision, power, impact, direction,
                      scalePerPower, baseScale, minScale, maxScale,
                      largeHitThreshold);
}
