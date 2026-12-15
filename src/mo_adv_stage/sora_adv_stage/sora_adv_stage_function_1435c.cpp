#include <gf/gf_camera.h>
#include <gr/ground.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_resnode.h>
#include <nw4r/math/math_types.h>
#include <snd/snd_3d_generator.h>
#include <types.h>

#pragma force_active on
#pragma opt_lifetimes on

using nw4r::math::VEC3;

namespace {

inline VEC3* addPosition(register VEC3* output, register const VEC3* origin,
                         register const VEC3* offset) {
    register f32 offsetXY, originXY, offsetZ, originZ;

    asm { psq_l originXY, VEC3.x(origin), 0, 0 }
    asm { psq_l offsetXY, VEC3.x(offset), 0, 0 }
    asm { ps_add offsetXY, originXY, offsetXY }
    asm { psq_l originZ, VEC3.z(origin), 1, 0 }
    asm { psq_l offsetZ, VEC3.z(offset), 1, 0 }
    asm { ps_add offsetZ, originZ, offsetZ }
    asm { psq_st offsetXY, VEC3.x(output), 0, 0 }
    asm { psq_st offsetZ, VEC3.z(output), 1, 0 }
    return output;
}

struct StageSoundEntry {
    char pad0[0x14];
    VEC3 position;
};

struct StageSoundDefinition {
    char pad0[6];
    u8 relativeToCamera;
    char pad7[9];
    VEC3 offset;
    char nodeName[0x34];
};

struct StageSoundState {
    char pad0[0x10];
    StageSoundEntry* entries;
    StageSoundDefinition* definitions;
    char pad18[8];
    Ground* ground;
    char pad24[4];
    snd3DGenerator* generator;
};

}

extern "C" void fn_40_1435C(StageSoundState* self, u32 index) {
    StageSoundEntry* entry = &self->entries[index];
    VEC3 cameraPosition;
    VEC3 nodePosition;

    entry->position = self->definitions[index].offset;

    if (self->definitions[index].relativeToCamera) {
        gfCameraManager* camera = gfCameraManager::getManager();
        if (camera) {
            const Vec3f& center = camera->getCamera(0)->m_centerPos;
            cameraPosition.x = center.m_x;
            cameraPosition.y = center.m_y;
            cameraPosition.z = center.m_z;
            VEC3 sum;
            entry->position = *addPosition(&sum, &cameraPosition, &self->definitions[index].offset);
        }
    } else if (self->ground) {
        nw4r::g3d::ResMdl model = self->ground->m_sceneModels[0]->m_resMdl;
        nw4r::g3d::ResNodeData* node = model.GetResNode(self->definitions[index].nodeName).ptr();
        if (node) {
            const Vec3f& translation = node->m_translation;
            nodePosition.x = translation.m_x;
            nodePosition.y = translation.m_y;
            nodePosition.z = translation.m_z;
            VEC3 sum;
            entry->position = *addPosition(&sum, &nodePosition, &self->definitions[index].offset);
        }
    }

    if (self->generator) {
        self->generator->setPos(reinterpret_cast<Vec3f*>(&entry->position));
    }
}
