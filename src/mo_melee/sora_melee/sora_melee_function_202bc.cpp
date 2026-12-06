#include <types.h>
#include <nw4r/g3d/g3d_anmchr.h>
#include <nw4r/g3d/g3d_anmshp.h>
#include <nw4r/g3d/g3d_anmtexpat.h>
#include <nw4r/g3d/g3d_anmtexsrt.h>
#include <nw4r/g3d/g3d_anmvis.h>
#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_370;
extern const float lbl_27_rodata_374;
}

struct AnimState {
    nw4r::g3d::AnmObjChrRes* chr;
    nw4r::g3d::AnmObjVisRes* vis;
    nw4r::g3d::AnmObjTexPatRes* texPat;
    nw4r::g3d::AnmObjTexSrtRes* texSrt;
    nw4r::g3d::AnmObjShpRes* shp;
    f32 frame;
    u8 pad18[0x0C];
    u8 flag80 : 1;
    u8 flag40 : 1;
    u8 flag20 : 1;
    u8 otherFlags : 5;

    f32 getEndFrame() const {
        if (flag20 == 0) {
            if (chr) return (f32)(s32)chr->m_anmChrFile->m_animLength - lbl_27_rodata_374;
            if (vis) return (f32)(s32)vis->m_anmVisFile->m_animLength - lbl_27_rodata_374;
            if (texPat) return (f32)(s32)texPat->m_anmTexPatFile->m_animLength - lbl_27_rodata_374;
            if (texSrt) return (f32)(s32)texSrt->m_anmTexSrtFile->m_animLength - lbl_27_rodata_374;
            if (shp) return (f32)(s32)shp->m_anmShpFile->m_animLength - lbl_27_rodata_374;
        }
        return lbl_27_rodata_370;
    }
};

extern "C" bool fn_27_202BC(const AnimState* self) {
    if (self->flag20 == 0 && self->flag80 == 0 && self->frame >= self->getEndFrame()) {
        return true;
    }
    return false;
}
