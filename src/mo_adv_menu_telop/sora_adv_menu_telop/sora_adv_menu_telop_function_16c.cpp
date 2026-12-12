#include <types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <gf/gf_3d_scene.h>
#include <mu/mu_object.h>

#pragma force_active on

extern "C" {
extern char lbl_38_data_8[];

void fn_38_4D4(void*, void*);
void* fn_801B01BC(void*);
void fn_80191B9C(void*, u32, GXColor*);
void fn_80191AA4(void*, u32, GXColor);
}

struct TelopTask {
    char pad0[0x40];
    void* file;
    char pad44[4];
    MuObject* model;
    s32 state;
    char pad50[4];
    u32 frameEnd;
    u32 duration;
    u32 frameStart;
    u32 frameCount;
    float alpha;
    float alphaStep;
    char pad6C[4];
    u8 alphaTarget;
    u8 alphaByte;
};

struct TelopMatAccess {
    nw4r::g3d::ScnMdl::CopiedMatAccess access;
    char pad[4];

    TelopMatAccess(nw4r::g3d::ScnMdl* scn, u32 id)
        : access(scn, id) {}
};

inline void startTelop(TelopTask* self)
{
    self->alphaByte = 0xFF;
    self->alpha = 0.0f;
    self->state = 1;
    self->alphaStep = 255.0f / (float)self->duration;
    self->state = 1;
}

inline void setTelopAlpha(TelopTask* self)
{
    nw4r::g3d::ScnMdl* scn = self->model->m_scnMdl;
    nw4r::g3d::ResMdl mdl = scn->m_resMdl;
    nw4r::g3d::ResMat mat = mdl.GetResMat(lbl_38_data_8);
    TelopMatAccess access(scn, mat.ref().m_id);
    void* channels = fn_801B01BC(&access.access);
    GXColor color;
    fn_80191B9C(&channels, 2, &color);
    color.a = self->alphaTarget;
    fn_80191AA4(&channels, 2, color);
}

extern "C" void fn_38_16C(TelopTask* self)
{
    switch (self->state) {
    case 0: {
        fn_38_4D4(self, self->file);
        startTelop(self);
    }
    case 1: {
        float value = self->alpha + self->alphaStep;
        self->alpha = value;
        if (value >= 255.0f) {
            self->alpha = 255.0f;
            self->state = 2;
        }
        self->alphaTarget = (u8)self->alpha;
        setTelopAlpha(self);
        break;
    }
    case 2:
        if (self->frameCount + 1 >= self->frameEnd) {
            self->alphaStep = -255.0f / (float)self->frameStart;
            self->state = 3;
        }
        break;
    case 3: {
        float value = self->alpha + self->alphaStep;
        self->alpha = value;
        if (value <= 0.0f) {
            self->alpha = 0.0f;
            self->state = 4;
        }
        self->alphaTarget = (u8)self->alpha;
        setTelopAlpha(self);
        break;
    }
    case 4:
        self->alphaTarget = 0;
        setTelopAlpha(self);
        if (self->model != 0) {
            g_gfSceneRoot->remove(self->model->m_scnMdl);
        }
        self->state = 5;
        break;
    case 5:
        if (self->model != 0) {
            delete self->model;
            self->model = 0;
        }
        self->state = 6;
        break;
    }
}
