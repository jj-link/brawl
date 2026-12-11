#pragma force_active on
#pragma peephole on
#pragma ieee_strict off

#include <types.h>
#include <gr/gr_tengan_event.h>
#include <gm/gm_global.h>
#include <gr/gr_madein.h>
#include <st/st_melee.h>
#include <cm/cm_quake.h>
#include <mt/mt_prng.h>

#pragma pool_data on
#pragma pool_fp_consts on

struct StMadeinState {
    char pad0[0x284];
    grTenganEvent event;
    char pad1[0x3DC - 0x330];
    grTenganEvent event2;
    char pad2[0x748 - 0x488];
    f32 f748, f74C, f750, f754, f758, f75C;
    char pad3[0x7F0 - 0x760];
    f32 f7F0;
    char pad4[0x954 - 0x7F4];
    bool c954[4];
    char pad5[0x9F4 - 0x958];
    bool c9F4;
    char pad6[0x9F8 - 0x9F5];
    f32 f9F8, f9FC;

    grMadein* ground(int index) {
        return (grMadein*)((Stage*)this)->getGround(index);
    }
};

static const f32 zero[] = {0.f};
static const f32 shadowHeight[] = {12.f};
static const f32 floorHeight[] = {10.f,20.f};
static const f32 one[] = {1.f,5.f,400.f,-10.f,4.f,6.f};
static const struct {
    f32 speeds[3];
    u32 indices[11];
    f32 dimensions[2];
} movement = {{8.f, 1000.f, 1700.f}, {0, 0, 4, 8, 50, 56, 0, 64, 97, 65, 68}, {16.f, 65.f}};
static const f32 half[] = {0.5f};
static const f32 speedRange[] = {2.f,100.f,.8f,75.f,50.f,45.f,.05f};
static const struct {
    f32 rates[1];
    u32 indices[9];
    f32 limits[7];
} phase = {{.01f}, {0, 0, 0, 1, 1, 2, 2, 3, 3}, {.1f, 24.f, 1200.f, 600.f, -400.f, 180.f, 90.f}};
static const f32 rightLimit[] = {40.f};
static const f32 leftLimit[] = {-40.f};
static const f32 startHeight[] = {80.f};
__declspec(force_export) static const f32 heightParams[] = {30.f,200.f,.04f};
static const f32 negativeDirection[] = {-1.f};
static const f32 endHeight[] = {150.f};

extern "C" u32 fn_8004E96C(void*);

extern "C" s32 fn_65_329C(StMadeinState& self, f32 dt) {
    Vec3f position;
    switch (self.event.getPhase()) {
    case 0: {
        self.c954[3] = 1;
        self.c954[2] = 1;
        self.c954[1] = 1;
        self.c954[0] = 1;
        self.event.setPhase(self.event.getPhase() + 1);

        self.f7F0 = zero[0];
        self.f75C = zero[0];
        self.f748 = zero[0];
        self.f74C = startHeight[0];
        self.f750 = zero[0];

        u32 r = randi(2);
        if (r >= 1)
            r = 1;
        if (r == 0)
            self.f754 = negativeDirection[0];
        else
            self.f754 = one[0];

        self.f758 = one[0] + speedRange[0] * randf();
        position.m_x = self.f748;
        position.m_y = self.f74C;
        position.m_z = self.f750;
        position.m_y = shadowHeight[0];
        self.ground(7)->setPos(&position);
        self.ground(7)->setMotion(0U);
        self.ground(7)->startEntity();
        self.c9F4 = 0;
        break;
    }

    case 1: {
        self.f75C -= dt;
        self.f748 += dt * (self.f758 * self.f754);
        if (self.f748 < leftLimit[0]) {
            self.f748 = leftLimit[0];
            self.f75C = zero[0];
        }
        if (self.f748 > rightLimit[0]) {
            self.f748 = rightLimit[0];
            self.f75C = zero[0];
        }
        if (self.f75C <= zero[0]) {
            u32 r = randi(16);
            if (r >= 15)
                r = 15;
            self.f75C = floorHeight[0] + static_cast<f32>(r);
            if (one[0] * randf() < half[0])
                self.f754 = negativeDirection[0];
            else
                self.f754 = one[0];
            self.f758 = half[0] + speedRange[0] * randf();
        }
        self.f7F0 += phase.rates[0] * dt;
        if (self.f7F0 >= one[0])
            self.f7F0 = one[0];
        position.m_x = self.f748;
        position.m_y = self.f74C;
        position.m_z = self.f750;
        position.m_y = shadowHeight[0];
        self.ground(7)->setPos(&position);
        self.f9F8 = self.f748;
        self.f9FC = self.f74C;
        if (one[0] == self.f7F0) {
            self.ground(5)->setPos((Vec3f*)&self.f748);
            self.ground(5)->setMotion(0U);
            self.ground(5)->startEntity();
            self.event.setPhase(self.event.getPhase() + 1);
            self.c9F4 = 1;
        }
        break;
    }

    case 2:
        self.f74C -= movement.speeds[0] * dt;
        if (self.f74C < floorHeight[0])
            self.f74C = floorHeight[0];
        self.ground(5)->setPos((Vec3f*)&self.f748);
        self.f9F8 = self.f748;
        self.f9FC = self.f74C;
        if (fn_8004E96C(g_GameGlobal) == 1) {
            for (s32 i = 0; i < 4; i++) {
                u8* base = (u8*)*(void**)((char*)self.ground(5) + 0x15C);
                if (base[i + 0x1C] != 0)
                    self.c954[i] = 0;
            }
        }
        if (floorHeight[0] == self.f74C) {
            ((stMelee*)&self)->playSeBasic((SndID)0x1CA6, zero[0]);
            self.event.setPhase(self.event.getPhase() + 1);
            self.ground(6)->setMotion(1U);
            self.ground(6)->startEntity();
            cmRemoveQuake(1);
            self.ground(7)->setMotion(1U);
            self.ground(7)->startEntity();
            self.c9F4 = 0;
        }
        break;

    case 3:
        self.f74C += movement.speeds[0] * dt;
        if (self.f74C > endHeight[0])
            self.f74C = endHeight[0];
        self.ground(5)->setPos((Vec3f*)&self.f748);
        self.f9F8 = self.f748;
        self.f9FC = self.f74C;
        if (endHeight[0] == self.f74C &&
            self.ground(6)->isEndEntity() == 1 &&
            !self.event2.isEvent()) {
            self.ground(5)->endEntity();
            self.ground(7)->endEntity();
            self.event.end();
        }
        break;
    }
    return 0;
}