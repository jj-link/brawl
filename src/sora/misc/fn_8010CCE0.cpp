#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <gf/gf_3d_scene.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <math.h>
#include <stdio.h>
#pragma force_active on
using namespace nw4r::math;
struct Obj {
    char pad0[0x104];
    void* m104;
    char pad108[0x128 - 0x108];
    MuObject* m128;
    char pad12c[0x164 - 0x12c];
    nw4r::g3d::ScnMdl* m164;
    char pad168[0x238 - 0x168];
    void* m238;
    char pad23c[0x348 - 0x23c];
    float m348;
    float m34c;
    float m350;
    float m354;
    float m358;
    float m35c;
    u8 m360;
};
extern char lbl_8045D348[];
extern char lbl_8059E664[6];
extern const float lbl_805A28B4;
extern const float lbl_805A28B8;
extern const float lbl_805A28BC;
extern const float lbl_805A2870;
extern "C" Vec fn_800B6C38(void*, const char*);
extern "C" Vec fn_800E45E4(char*);
extern "C" void fn_800B7224(void*, u32, const char*, void*);
extern "C" void fn_800B6838(void*, const VEC3*);
static inline nw4r::g3d::ResMat getMaterial(const char* name, MuObject* model) {
    return model->m_resMdl.GetResMat(name);
}

static inline nw4r::g3d::ResMat getResourceMaterial(const char* name, nw4r::g3d::ResMdl* resource) {
    return resource->GetResMat(name);
}

#pragma opt_propagation off
extern "C" void fn_8010CCE0(Obj* self, int frame, MuObject* mdl, int, float value) {
    char* strs = lbl_8045D348;
    char* arg2 = reinterpret_cast<char*>(mdl);
    void* node = self->m104;
    mdl = self->m128;
    nw4r::g3d::ScnMdl* scn = self->m164;
    if (self->m360) {
        VEC3 pos = fn_800B6C38(node, lbl_8059E664);
        VEC3 target = fn_800E45E4(arg2);
        g_gfSceneRoot->remove(scn);
        g_gfSceneRoot->add(gfSceneRoot::Layer_Info, scn);
        VEC3 diff;
        VEC3 ad;
        register const VEC3* from = &pos;
        register const VEC3* to = &target;
        register VEC3* delta = &diff;
        register VEC3* distance = &ad;
        register f32 z, absolute, xy, d, c, b, a;
        asm { psq_l a, 0(to), 0, 0 }
        asm { psq_l b, 0(from), 0, 0 }
        asm { ps_sub xy, a, b }
        asm { psq_l c, 8(to), 1, 0 }
        asm { psq_l d, 8(from), 1, 0 }
        asm { ps_sub z, c, d }
        asm { psq_st xy, 0(delta), 0, 0 }
        asm { ps_abs absolute, xy }
        asm { psq_st z, 8(delta), 1, 0 }
        asm { psq_st absolute, 0(distance), 0, 0 }
        if (lbl_805A28B4 == value) {
            void* tex = self->m238;
            char* name = strs + 0xfc;
            const char* material = strs + 0x108;
            nw4r::g3d::ResMat mat = mdl->m_resMdl.GetResMat(material);
            fn_800B7224(mdl, mat.ref().m_id, name, tex);
        } else {
            char buf[20];
            sprintf(buf, strs + 0x118, (int)value);
            void* tex = self->m238;
            const char* material = strs + 0x108;
            nw4r::g3d::ResMat mat = mdl->m_resMdl.GetResMat(material);
            fn_800B7224(mdl, mat.ref().m_id, buf, tex);
        }
        self->m348 += ad.x / lbl_805A28B8;
        self->m34c += ad.y / lbl_805A28B8;
        self->m354 = frame * 12;
        if (frame == 0) {
            self->m348 = lbl_805A2870;
            self->m34c = lbl_805A2870;
        }
        float s = ad.y * (float)sin(lbl_805A28BC * self->m354);
        self->m35c = s;
        VEC3 p(pos.x + self->m348, s + (pos.y - self->m34c), lbl_805A2870);
        fn_800B6838(mdl, &p);
    } else {
        g_gfSceneRoot->remove(scn);
    }
    if (frame == 15) {
        self->m360 = 0;
        self->m348 = lbl_805A2870;
        self->m34c = lbl_805A2870;
    }
}
