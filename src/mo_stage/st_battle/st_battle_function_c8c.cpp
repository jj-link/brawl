#include <types.h>
#include <GX.h>
#include <gf/gf_3d_scene.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

struct AccessWrap {
    nw4r::g3d::ScnMdl::CopiedMatAccess value;
    char pad[4];
    AccessWrap(nw4r::g3d::ScnMdl* m, u32 id) : value(m, id) {}
};

extern "C" {
extern char lbl_43_data_568[];

u32 fn_8018F394(nw4r::g3d::ResMdl*);
nw4r::g3d::ResMat fn_8018F340(nw4r::g3d::ResMdl*, u32);
int fn_80191314(const nw4r::g3d::ResMatTevColor*, GXTevRegID, GXColor*);
void fn_80190A3C(nw4r::g3d::ResMatTevColor*, bool);
}

static inline float clampValue(float x, float lo, float hi) {
    float y = nw4r::math::FSelect(x - lo, x, lo);
    return nw4r::math::FSelect(y - hi, hi, y);
}

static inline char* getDL(const nw4r::g3d::ResMat& material) {
    char* base = (char*)material.ptr();
    s32 offset = material.ref().m_offToDisplayLists;
    if (offset) return base + offset;
    return 0;
}

static inline void findMat(unsigned char* self) {
    nw4r::g3d::ResMdl sp24;
    nw4r::g3d::ScnMdl* obj = **(nw4r::g3d::ScnMdl***)(self + 0x44);
    if (!obj)
        return;
    sp24 = obj->m_resMdl;
    if (!sp24.IsValid())
        return;

    u32 i = 0;
    u32 count = fn_8018F394(&sp24);
    while (i != count) {
        nw4r::g3d::ResMat found = sp24.GetResMat(lbl_43_data_568);
        if (found.IsValid()) {
            *(u32*)(self + 0x150) = found.ref().m_id;
            break;
        }
        i++;
    }
    if (i == count)
        *(u32*)(self + 0x150) = 0xff;
}

extern "C" void fn_43_C8C(unsigned char* self) {

    if (!self[0xc8])
        return;

    if (*(u32*)(self + 0x150) == 0) {
        nw4r::g3d::ResMdl sp24;
        nw4r::g3d::ScnMdl* obj = **(nw4r::g3d::ScnMdl***)(self + 0x44);
        if (!obj)
            return;
        sp24 = obj->m_resMdl;
        if (!sp24.IsValid())
            return;

        u32 i = 0;
        u32 count = fn_8018F394(&sp24);
        while (i != count) {
            nw4r::g3d::ResMat found = sp24.GetResMat(lbl_43_data_568);
            if (found.IsValid()) {
                *(u32*)(self + 0x150) = found.ref().m_id;
                break;
            }
            i++;
        }
        if (i == count)
            *(u32*)(self + 0x150) = 0xff;
    }

    if (*(u32*)(self + 0x150) == 0xff)
        return;

    float frame = 0.0f;
    nw4r::g3d::AnmScnRes* anm = g_gfSceneRoot->m_anmScnRes;
    if (anm)
        frame = anm->GetFrame();

    float alpha;
    if (frame >= 5600.0f && frame <= 6000.0f) {
        float x = (6000.0f - frame) / 400.0f;
        alpha = clampValue(x, 0.0f, 1.0f);
    } else if (frame >= 400.0f && frame <= 5600.0f) {
        alpha = 1.0f;
    } else if (frame >= 0.0f && frame <= 400.0f) {
        float x = frame / 400.0f;
        alpha = clampValue(x, 0.0f, 1.0f);
    } else {
        alpha = 0.0f;
    }

    nw4r::g3d::ResMdl sp20;
    nw4r::g3d::ResMat mat;
    nw4r::g3d::ResMatTevColor tev;
    nw4r::g3d::ScnMdl* model;
    void* orig = 0;
    u32 dstColor = 0xffffffff;
    u32 srcColor = 0xffffffff;
    model = **(nw4r::g3d::ScnMdl***)(self + 0x44);
    if (!model)
        return;
    sp20 = model->m_resMdl;
    if (!sp20.IsValid())
        return;

    mat = fn_8018F340(&sp20, *(u32*)(self + 0x150));
    if (!mat.IsValid())
        return;

    AccessWrap access(model, mat.ref().m_id);
    tev = access.value.GetResMatTevColor(false);
    if (!tev.IsValid())
        return;

    orig = getDL(mat) + 0x20;
    if (!orig)
        return;

    fn_80191314(reinterpret_cast<nw4r::g3d::ResMatTevColor*>(&orig), GX_TEVREG0,
                reinterpret_cast<GXColor*>(&srcColor));
    fn_80191314(&tev, GX_TEVREG0, reinterpret_cast<GXColor*>(&dstColor));

    unsigned char srcA = *((unsigned char*)&srcColor + 3);
    *((unsigned char*)&dstColor + 3) = (u8)(int)((f32)srcA * alpha);

    GXColor color = *(GXColor*)&dstColor;
    tev.GXSetTevColor(1, color);
    fn_80190A3C(&tev, false);
    mat.DCStore(false);
}
