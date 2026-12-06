#include <types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <GX.h>
#include <nw4r/ut/ut_Color.h>

#pragma force_active on

using namespace nw4r::g3d;

struct SelfObj {
    char pad[4];
    nw4r::ut::Color* c4;
    nw4r::ut::Color* c8;
};

struct Access {
    ScnMdl::CopiedMatAccess value;
    char pad[4];

    Access(ScnMdl* obj, u32 id) : value(obj, id) {}
};

extern "C" {
extern char lbl_74_data_2E58[];
void fn_80190A3C(ResMatTevColor*, bool);
}

static inline ScnMdl* asModel(void* scene) {
    ScnMdl* model = static_cast<ScnMdl*>(scene);
    return model;
}

static inline bool getResource(void* scene, ScnMdl*& model, ResMdl& resource) {
    model = static_cast<ScnMdl*>(scene);
    if (model == 0) return false;
    resource = model->m_resMdl;
    return resource.IsValid();
}

extern "C" void fn_74_CC80(SelfObj* self, int arg1, ScnMdl* mdl) {
    if (mdl == 0) return;
    if (arg1 == 3 || arg1 < 3) return;
    if (arg1 >= 5) return;

    ResMdl mdlPtr;
    ResMat mat;
    ResMatTevColor tev;

    ScnMdl* model = asModel(mdl);
    if (model != 0) {
        mdlPtr = model->m_resMdl;
        if (mdlPtr.IsValid()) {
            mat = mdlPtr.GetResMat(lbl_74_data_2E58);
            if (mat.IsValid()) {
                Access access(model, mat.ptr()->m_id);
                tev = access.value.GetResMatTevColor(false);
                if (tev.IsValid()) {
                    tev.GXSetTevColor(1, *self->c4);
                    tev.GXSetTevColor(2, *self->c8);
                    fn_80190A3C(&tev, false);
                    mat.DCStore(false);
                }
            }
        }
    }
}
