#include <types.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <new>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_resnode.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#pragma force_active on

using nw4r::g3d::ResMdl;
using nw4r::g3d::ResNode;
using nw4r::g3d::ScnMdl;

static inline void copyResMdl(ResMdl* out, const ScnMdl* sceneModel) {
    *out = sceneModel->m_resMdl;
}

static inline ResMdl* constructResMdl(void* out, const ScnMdl* sceneModel) {
    return new (out) ResMdl(sceneModel->m_resMdl);
}

extern "C" void fn_800B67E0(MuObject* object, const Vec3f* translation, const char* nodeName) {
    ScnMdl* sceneModel = object->m_sceneModel;
    unsigned int storage;
    ResMdl& model = *reinterpret_cast<ResMdl*>(&storage);
    copyResMdl(&model, sceneModel);
    ResNode node = model.GetResNode(nodeName);
    node.SetTranslate(translation->m_x, translation->m_y, translation->m_z);
}
