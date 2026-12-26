#pragma force_active on

// Stage event update.
#include <types.h>
#include <gr/gr_tengan_event.h>
#include <gr/gr_madein.h>
#include <st/st_melee.h>
#include <cm/cm_quake.h>

struct StMadeinState {
    char pad0[0x534];
    grTenganEvent event;
    char pad1[0x7F0 - 0x534 - sizeof(grTenganEvent)];
    float t;
    char pad2[0x954 - 0x7F4];
    u8 flags[4];
};

struct PlayerTable {
    s32 values[8];
};

static const float kZero[4] = {0.0f, 12.0f, 10.0f, 20.0f};
static const float kOne[5] = {1.0f, 5.0f, 400.0f, -10.0f, 4.0f};
static const float kRestDuration[1] = {6.0f};
static const float kScaleBonus[25] = {
    8.0f, 1000.0f, 1700.0f, 0.0f, 0.0f,
    5.60519386e-45f, 1.12103877e-44f, 7.00649232e-44f, 7.84727140e-44f,
    0.0f, 8.96831017e-44f, 1.35925951e-43f, 9.10844002e-44f, 9.52882956e-44f,
    16.0f, 65.0f, 0.5f, 2.0f, 100.0f, 0.8f, 75.0f, 50.0f, 45.0f,
    0.05f, 0.01f
};

extern "C" {
void fn_27_239FEC(void* self, u8 slot, Vec3f* out);
void cmReqQuake__FiP5Vec3f(s32 id, Vec3f* offset);

void fn_65_2580(StMadeinState* self, float dt) {
    const s32 table[8] = {0, 0, 1, 1, 2, 2, 3, 3};
    s32 grounds[4];
    Vec3f pos;
    Vec3f scale1;
    Vec3f scale2;
    Vec3f quake1;
    Vec3f quake2;

    if (self->event.isEvent()) {
        for (int i = 0; i < 4; i++) {
            if (self->flags[i] == 0)
                grounds[i] = i + 0x46;
            else
                grounds[i] = i + 0x4A;

            if (stMelee::getPlayerPosition(i, &pos)) {
                fn_27_239FEC(self, (u8)i, &pos);
                pos.m_z = kZero[0];
                ((grMadein*)((Stage*)self)->getGround(grounds[i]))->setPos(&pos);
            }
        }

        switch (self->event.getPhase()) {
        case 0:
        case 2:
        case 4:
        case 6:
            if (stMelee::getPlayerPosition(
                    table[self->event.getPhase()], &pos) == 1U) {
                self->t = kZero[0];
                ((grMadein*)((Stage*)self)->getGround(
                    grounds[table[self->event.getPhase()]]))->setMotion(0);
                ((grMadein*)((Stage*)self)->getGround(
                    grounds[table[self->event.getPhase()]]))->startEntity();

                float s = kOne[0] + kScaleBonus[0] * (kOne[0] - self->t);
                scale1.m_x = s;
                scale1.m_y = s;
                scale1.m_z = s;
                ((grMadein*)((Stage*)self)->getGround(
                    grounds[table[self->event.getPhase()]]))->setScale(&scale1);
            }
            self->event.setPhase(self->event.getPhase() + 1);
            cmRemoveQuake(1);
            break;

        case 1:
        case 3:
        case 5:
        case 7:
            if (stMelee::getPlayerPosition(
                    table[self->event.getPhase()], &pos) == 1U) {
                self->t += 0.1f * dt;
                if (self->t >= kOne[0])
                    self->t = kOne[0];

                float s = kOne[0] + kScaleBonus[0] * (kOne[0] - self->t);
                scale2.m_x = s;
                scale2.m_y = s;
                scale2.m_z = s;
                ((grMadein*)((Stage*)self)->getGround(
                    grounds[table[self->event.getPhase()]]))->setScale(&scale2);

                if (kOne[0] == self->t) {
                    self->event.setPhase(self->event.getPhase() + 1);
                    quake1.m_x = kZero[0];
                    quake1.m_y = kZero[0];
                    quake1.m_z = kZero[0];
                    cmReqQuake__FiP5Vec3f(3, &quake1);
                    self->t = kZero[0];
                }
            } else {
                self->event.setPhase(self->event.getPhase() + 1);
                quake2.m_x = kZero[0];
                quake2.m_y = kZero[0];
                quake2.m_z = kZero[0];
                cmReqQuake__FiP5Vec3f(3, &quake2);
                self->t = kZero[0];
            }
            break;

        case 8:
            cmRemoveQuake(1);
            self->event.setPhase(self->event.getPhase() + 1);
            break;

        case 9:
        case 11:
        case 13:
        case 15:
            self->t += dt;
            if (self->t >= 24.0f)
                self->t = 24.0f;

            if (24.0f == self->t) {
                self->t = kZero[0];
                self->event.setPhase(self->event.getPhase() + 1);
            }

            for (unsigned i = 0; i < 4; i++) {
                if (stMelee::getPlayerPosition(i, &pos))
                    ((grMadein*)((Stage*)self)->getGround(grounds[i]))->startEntity();
            }
            break;

        case 10:
        case 12:
        case 14:
        case 16:
            self->t += dt;
            if (self->t >= kRestDuration[0])
                self->t = kRestDuration[0];

            if (kRestDuration[0] == self->t) {
                self->t = kZero[0];
                self->event.setPhase(self->event.getPhase() + 1);
            }

            for (unsigned i = 0; i < 4; i++)
                ((grMadein*)((Stage*)self)->getGround(grounds[i]))->endEntity();
            break;

        case 17:
            for (unsigned i = 0; i < 4; i++)
                ((grMadein*)((Stage*)self)->getGround(grounds[i]))->endEntity();
            self->event.end();
            cmRemoveQuake(1);
            break;
        }
    }
}
}
