#include <types.h>
#include <gf/gf_3d_scene.h>
#include <if/if_mngr.h>
#include <snd/snd_system.h>
#pragma force_active on

extern "C" {
extern const float lbl_88_rodata_0[];
extern void fn_800DCD84(IfMngr*, float);
extern double fn_804008E4(double, double*);
}

struct Obj2 {
    char pad[0x2c];
    unsigned char b2c;
};

struct Self {
    char pad[0x1d8];
    unsigned char state;
    char pad1[0x1e4 - 0x1d9];
    float f1e4;
    char pad2[0x1ec - 0x1e8];
    Obj2* p1ec;
    char pad3[0x2a0 - 0x1f0];
    unsigned char active;
    char pad4[0x578 - 0x2a1];
    float f578;
    char pad5[0x58c - 0x57c];
    float f58c;
    char pad6[0x5ac - 0x590];
    float f5ac;
    float f5b0;
};

extern "C" void fn_88_2858(Self* self) {
    float orig = self->f5ac;
    static const float zero[] = {0.0f, 1500.0f};
    static const float period[] = {3000.0f};
    static const float scale[] = {
        10.0f, 125.0f, 90.0f, 30.0f, 9.0f, 34.0f, -34.0f, -54.0f,
        15.0f, 54.0f, 120.0f, -1.0f, 60.0f, 0.25f, 0.05f, 176.0f,
        0.0f, 3.0f, 0.6f, 1.0f, 150.0f, 39.0f, 48.0f
    };
    static const float feet[] = {3.2808399f};
    static const float frames[] = {400.0f};
    float t = (self->f58c - self->f578) / scale[0];
    self->f5ac = t * feet[0];
    if (self->f5ac < zero[0]) {
        self->f5ac = zero[0];
    }
    float cl = self->f5ac;
    float divisor = period[0];
    self->f5b0 = cl;
    float f3 = (float)(int)(scale[0] * cl) / scale[0];
    self->f5ac = f3;
    float i2 = (float)(int)(f3 / divisor);
    float r = frames[0] * ((f3 - divisor * i2) / divisor);
    self->f1e4 = r;

    g_gfSceneRoot->setCurrentFrame(r);

    Obj2* o = self->p1ec;
    if (o != 0) {
        if ((o->b2c >> 6) & 1) {
            if (self->active != 0) {
                int st = self->state;
                switch (st) {
                case 3:
                case 4: 
                    fn_800DCD84(g_IfMngr, self->f5ac);
                    double sp10;
                    double sp8;
                    fn_804008E4(self->f5ac, &sp10);
                    fn_804008E4(orig, &sp8);
                    if ((sp10 - sp8) >= 1.0) {
                        g_sndSystem->playSE(static_cast<SndID>(0x1edd), 0, 0, 0, -1);
                    }
                    break;
                }
            }
        }
    }
}
