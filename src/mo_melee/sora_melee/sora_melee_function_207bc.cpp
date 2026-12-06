#include <types.h>
#include <nw4r/g3d/g3d_anmchr.h>
#include <nw4r/g3d/g3d_anmvis.h>
#include <nw4r/g3d/g3d_anmtexpat.h>
#include <nw4r/g3d/g3d_anmtexsrt.h>
#include <nw4r/g3d/g3d_anmshp.h>

#pragma force_active on
#pragma pool_data off

using namespace nw4r::g3d;

extern const float lbl_27_rodata_370;
extern const float lbl_27_rodata_374;
extern const double lbl_27_rodata_378;

struct Context {
    AnmObjChrRes* chr;
    AnmObjVisRes* vis;
    AnmObjTexPatRes* texPat;
    AnmObjTexSrtRes* texSrt;
    AnmObjShpRes* shp;
    float frame;
    char pad18[8];
    float speed;
    union {
        struct {
            unsigned char loop : 1;
            unsigned char reverse : 1;
            unsigned char disabled : 1;
            unsigned char remaining : 5;
        };
        u8 raw;
        s8 signedFlags;
        struct {
            unsigned int playbackFlags : 3;
            unsigned int reservedFlags : 5;
        };
        struct {
            unsigned char otherPlaybackFlags : 2;
            bool stopped : 1;
        };
    };

    float getEnd(bool inactive) {
        if (!inactive) {
            if (chr) return (float)(int)chr->m_anmChrFile->m_animLength - lbl_27_rodata_374;
            if (vis) return (float)(int)vis->m_anmVisFile->m_animLength - lbl_27_rodata_374;
            if (texPat) return (float)(int)texPat->m_anmTexPatFile->m_animLength - lbl_27_rodata_374;
            if (texSrt) return (float)(int)texSrt->m_anmTexSrtFile->m_animLength - lbl_27_rodata_374;
            if (shp) return (float)(int)shp->m_anmShpFile->m_animLength - lbl_27_rodata_374;
        }
        return lbl_27_rodata_370;
    }

    void applyFrame(float value) {
        if (!disabled) {
            if (chr) chr->SetFrame(value);
            if (vis) vis->SetFrame(value);
            if (texPat) texPat->SetFrame(value);
            if (texSrt) texSrt->SetFrame(value);
            if (shp) shp->SetFrame(value);
            frame = value;
        }
    }
};

extern "C" void fn_27_207BC(Context* self, float dt) {
    if (!self->disabled) {
        self->frame += self->speed * dt;
        if (self->frame >= self->getEnd((self->raw >> 5) & 1)) {
            if (self->loop == 1) {
                self->frame -= self->getEnd((self->raw >> 5) & 1);
            } else {
                self->frame = self->getEnd((self->raw >> 5) & 1);
            }
        }
        if (!self->reverse) {
            self->applyFrame(self->frame);
        } else {
            Context* c = self;
            c->applyFrame(c->getEnd((reinterpret_cast<const char*>(c)[0x24] >> 5) & 1) - c->frame);
        }
    }
}
