#include <types.h>
#include <st/st_melee.h>
#include <gr/gr_tengan_event.h>
#include <cm/cm_quake.h>
#include <ef/ef_screen.h>
#include <snd/snd_id.h>

#pragma force_active on

extern "C" void cmReqQuake__FiP5Vec3f(int, Vec3f*);
extern "C" int fn_8005DF98(efScreen*, int, u8, u16, GXColor*, f32);

static const f32 origin[8] = {
    0.0f, -100.0f, 15.0f, -180.0f, 400.0f, 30.0f, 34.0f, 5.0f
};

struct FlashTiming {
    f32 duration[1];
    f32 otherValues[30];
    GXColor otherColors[2];
    f32 thresholds[4];
};

static const FlashTiming flashTiming = {
    {20.0f},
    {
        1.0f, 3.0f, 10.0f, 2.0f, 0.5f, 100.0f, 500.0f, 60.0f, 300.0f, 600.0f, 40.0f,
        90.0f, 45.0f, -30.0f, 120.0f, -1.0f, -0.5f, 180.0f, -300.0f, -25.0f,
        440.0f, 0.1f, 16.0f, -200.0f, 32.0f, 0.33333334f, 0.6666667f, 1.1f, 8.0f, 0.017453292f
    },
    {{255, 255, 255, 128}, {255, 255, 255, 128}},
    {200.0f, 70.0f, 140.0f, 48.0f}
};

// All instruction offsets match. The standalone checker still reports two
// relocation differences and different bytes in the gaps of the local pool.
extern "C" int fn_60_40AC(stMelee* self) {
    u8* stage = reinterpret_cast<u8*>(self);

    switch (reinterpret_cast<grTenganEvent*>(stage + 0xa2c)->getPhase()) {
    case 0: {
        reinterpret_cast<grTenganEvent*>(stage + 0xa2c)->setPhase(1);
        self->setGravityHalf();

        Vec3f position(origin[0], origin[0], origin[0]);
        cmReqQuake__FiP5Vec3f(cmQuake::Amplitude_Small, &position);
        self->playSeBasic(snd_se_stage_Tengan_gravity_01, origin[0]);

        GXColor color = {255, 255, 255, 128};
        fn_8005DF98(g_efScreen, 0, 0x80, 2, &color, flashTiming.duration[0]);
        break;
    }
    case 1:
        if (reinterpret_cast<grTenganEvent*>(stage + 0xa2c)->isReadyEnd() == true) {
            GXColor color = {255, 255, 255, 128};
            fn_8005DF98(g_efScreen, 0, 0x80, 2, &color, flashTiming.duration[0]);

            cmRemoveQuake(1);
            self->setGravityNormal();
            reinterpret_cast<grTenganEvent*>(stage + 0xa2c)->end();
            self->playSeBasic(snd_se_stage_Tengan_gravity_02, origin[0]);
        }
        break;
    }

    return 0;
}
