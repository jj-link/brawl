#pragma force_active on

#include <types.h>
#include <ef/ef_screen.h>
#include <gf/gf_copyefb.h>
#include <gf/gf_slow_manager.h>
#include <gr/gr_tengan_event.h>
#include <mt/mt_prng.h>
#include <st/st_melee.h>

struct Sub {
    char pad[0xB0];
    float fB0;
    float fB4;
    float fB8;
};

struct Self {
    char pad0[0x9C];
    Sub* p9c;
    char pad1[0x200 - 0xA0];
    float f200;
    char pad2[0x624 - 0x204];
    grTenganEvent event;
    char pad3[0xEF1 - 0x6D0];
    unsigned char efn1;
};

static const float origin[8] = {
    0.0f, -100.0f, 15.0f, -180.0f, 400.0f, 30.0f, 34.0f, 5.0f
};
static const float flashDuration[3] = {20.0f, 1.0f, 3.0f};
static const float copyStep[3] = {10.0f, 2.0f, 0.5f};
static const float probabilityScale[25] = {
    100.0f, 500.0f, 60.0f, 300.0f, 600.0f, 40.0f, 90.0f, 45.0f,
    -30.0f, 120.0f, -1.0f, -0.5f, 180.0f, -300.0f, -25.0f, 440.0f,
    0.1f, 16.0f, -200.0f, 32.0f, 0.33333334f, 0.6666667f, 1.1f, 8.0f,
    0.017453292f
};
static const GXColor firstFlash = {255, 255, 255, 128};
static const GXColor secondFlash = {255, 255, 255, 128};
static const float maximum[1] = {200.0f};

extern "C" {
unsigned int __cvt_fp2unsigned(float f);
void fn_8005DF98(efScreen* screen, int, int, int, GXColor* color, float f);
}

inline void removeSlowRequest(const unsigned char& request) {
    unsigned char copy = request;
    gfSlowManager::removeRequest(copy);
}

extern "C" int fn_60_3158(Self* self) {
    switch (self->event.getPhase()) {
    case 0: {
        Sub* nb = self->p9c;
        if (nb == 0) {
            return 1;
        }
        self->f200 = origin[0];
        gfCopyEFBMgr* mgr = gfCopyEFBMgr::getInstance();
        mgr->m_104 = 1;
        unsigned int v = __cvt_fp2unsigned(self->f200);
        gfCopyEFBMgr::getInstance()->m_108 = v;

        s32 idx = 0;
        float s = probabilityScale[0];
        int target = randi((int)(nb->fB8 * s + (nb->fB0 * s + nb->fB4 * s)) + 1);

        int acc = 0;
        unsigned int done = 0;
        do {
            switch (idx) {
            case 0:
                acc += (int)(nb->fB0 * s);
                break;
            case 1:
                acc += (int)(nb->fB4 * s);
                break;
            case 2:
                acc += (int)(nb->fB8 * s);
                break;
            case 3:
                acc = target;
                break;
            }
            if (acc >= target) {
                done = 1;
            }
            if (acc < target) {
                idx++;
            }
        } while (done != 1);

        switch (idx) {
        case 0:
            self->efn1 = (unsigned char)(gfSlowManager::requestSlow(2) >> 24);
            break;
        case 1:
            self->efn1 = (unsigned char)(gfSlowManager::requestSlow(2) >> 24);
            break;
        case 2:
            self->efn1 = (unsigned char)(gfSlowManager::requestSlow(4) >> 24);
            break;
        }

        self->event.setPhase(1);
        ((stMelee*)self)->playSeBasic((SndID)0x1C51, origin[0]);
        GXColor color = firstFlash;
        fn_8005DF98(g_efScreen, 0, 0x80, 2, &color, flashDuration[0]);
        break;
    }
    case 1: {
        if (self->event.isReadyEnd() == 1) {
            if (maximum[0] == self->f200) {
                ((stMelee*)self)->playSeBasic((SndID)0x1C52, origin[0]);
                GXColor color2 = secondFlash;
                fn_8005DF98(g_efScreen, 0, 0x80, 2, &color2, flashDuration[0]);
            }
            self->f200 = self->f200 - copyStep[0];
            if (self->f200 < origin[0]) {
                self->f200 = origin[0];
            }
            if (origin[0] == self->f200) {
                if (self->efn1 != 0xFF) {
                    removeSlowRequest(self->efn1);
                }
                gfCopyEFBMgr* mgr = gfCopyEFBMgr::getInstance();
                mgr->m_104 = 0;
                unsigned int v1 = __cvt_fp2unsigned(self->f200);
                gfCopyEFBMgr::getInstance()->m_108 = v1;
                return 1;
            }
        } else {
            self->f200 = self->f200 + copyStep[0];
            if (self->f200 >= maximum[0]) {
                self->f200 = maximum[0];
            }
        }
        unsigned int v2 = __cvt_fp2unsigned(self->f200);
        gfCopyEFBMgr::getInstance()->m_108 = v2;
        break;
    }
    default:
        break;
    }
    return 0;
}
