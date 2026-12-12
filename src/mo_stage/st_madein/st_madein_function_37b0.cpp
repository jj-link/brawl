#pragma force_active on

#include <types.h>
#include <gm/gm_global.h>
#include <gr/gr_gimmick.h>
#include <gr/gr_madein.h>
#include <gr/gr_tengan_event.h>
#include <mt/mt_prng.h>
#include <mt/mt_spline.h>
#include <st/st_melee.h>
#include <st/stage.h>

struct StMadeinStage {
    char pad0[0x284];
    grTenganEvent e284;
    char pad330[0xAC];
    grTenganEvent e3DC;
    grTenganEvent e488;
    char pad534[0x204];
    s32 groundIdx;
    s32 unk73C;
    u8 unk740;
    char pad741[3];
    float unk744;
    char pad748[0x18];
    Vec3f spline[4];
    char pad790[0x60];
    float t;
    char pad7F4[0x160];
    u8 unk954[4];
    char pad958[0x38];
    float unk990;
    float unk994;
    float unk998;
    char pad99C[0x59];
    u8 unk9F5;
    char pad9F6[2];
    float unk9F8;
    float unk9FC;
};

static const u32 kZero[] = {0x00000000};
static const u32 kMinHeight[] = {0x41400000};
static const u32 pool8[] = {0x41200000};
static const u32 kStartHeight[] = {0x41a00000};
static const u32 kEnd[] = {0x3f800000};
static const u32 pool14[] = {0x40a00000, 0x43c80000, 0xc1200000};
static const u32 pool20[] = {0x40800000};
static const u32 kGravity[] = {0x40c00000};
static const u32 pool28[] = {0x41000000, 0x447a0000, 0x44d48000, 0x00000000, 0x00000000, 0x00000004, 0x00000008, 0x00000032, 0x00000038, 0x00000000, 0x00000040, 0x00000061, 0x00000041, 0x00000044, 0x41800000, 0x42820000, 0x3f000000};
static const u32 kNoFall[] = {0x40000000};
static const u32 kRandomSpan[] = {0x42c80000};
static const u32 kDamping[] = {0x3f4ccccd};
static const u32 pool78[] = {0x42960000};
static const u32 kRandomMidpoint[] = {0x42480000};
static const u32 pool80[] = {0x42340000, 0x3d4ccccd, 0x3c23d70a, 0x00000000, 0x00000000, 0x00000000, 0x00000001, 0x00000001, 0x00000002, 0x00000002, 0x00000003, 0x00000003, 0x3dcccccd, 0x41c00000, 0x44960000, 0x44160000, 0xc3c80000};
static const u32 kTurn[] = {0x43340000};
static const u32 poolC8[] = {0x42b40000, 0x42200000, 0xc2200000, 0x42a00000, 0x41f00000, 0x43480000, 0x3d23d70a};
static const u32 kOpposite[] = {0xbf800000};
static const u32 poolE8[] = {0x43160000, 0x00000000};
#define POOL_FLOAT(name) (*reinterpret_cast<const float*>(name))
extern "C" u32 fn_8004E96C(GameGlobal* game);

extern "C" s32 fn_65_37B0(StMadeinStage* self, float dt) {
    (void)pool8;
    (void)pool14;
    (void)pool20;
    (void)pool28;
    (void)pool78;
    (void)pool80;
    (void)poolC8;
    (void)poolE8;
    (void)4503599627370496.0;
    float rate = 0.015f;
    Vec3f pos, rot;
    s32 i;
    Stage* stage = reinterpret_cast<Stage*>(self);

    switch (self->e284.getPhase()) {
    case 0: {
        unsigned int r;
        self->unk954[3] = 1;
        self->unk954[2] = 1;
        self->unk954[1] = 1;
        self->unk954[0] = 1;
        r = randi(3);
        if (r >= 2) {
            r = 2;
        }
        self->groundIdx = r + 1;
        r = randi(2);
        if (r >= 1) {
            r = 1;
        }
        self->unk73C = r;
        self->e284.setPhase(1);
        self->e488.start();
        {
            float v = 0.2f + POOL_FLOAT(kDamping) * randf();
            self->unk998 = v;
            if (v > 0.7f) {
                self->unk998 = POOL_FLOAT(kNoFall);
            }
        }
        self->unk990 = POOL_FLOAT(kZero);
        self->unk994 = POOL_FLOAT(kStartHeight);
        r = randi(0x65);
        if (r >= 0x64) {
            r = 0x64;
        }
        if (r < 0x1E) {
            self->unk740 = 1;
            self->unk998 = POOL_FLOAT(kNoFall);
        } else {
            self->unk740 = 0;
        }
        r = randi(0x29);
        if (r >= 0x28) {
            r = 0x28;
        }
        self->unk744 = static_cast<float>(r + 0x1E);
        break;
    }
    case 1: {
        float height;
        float x;
        float oppositeX;
        if (static_cast<u32>(self->e488.isEvent()) == 1U) {
            return 0;
        }
        static_cast<grMadein*>(stage->getGround(self->groundIdx))->setMotion(0);
        static_cast<grMadein*>(stage->getGround(self->groundIdx))->startEntityAutoLoop();
        height = POOL_FLOAT(kStartHeight);
        self->t = POOL_FLOAT(kZero);
        x = POOL_FLOAT(kTurn) + (POOL_FLOAT(kRandomMidpoint) - POOL_FLOAT(kRandomSpan) * randf());
        if (self->unk73C == 0) {
            rot.m_y = POOL_FLOAT(kTurn);
            rot.m_x = POOL_FLOAT(kZero);
            rot.m_z = POOL_FLOAT(kZero);
            x *= POOL_FLOAT(kOpposite);
        } else {
            rot.m_x = POOL_FLOAT(kZero);
            rot.m_y = POOL_FLOAT(kZero);
            rot.m_z = POOL_FLOAT(kZero);
        }
        self->spline[0].m_x = x;
        self->spline[0].m_y = height;
        self->spline[0].m_z = POOL_FLOAT(kZero);
        self->spline[1].m_x = x;
        self->spline[1].m_y = height;
        self->spline[1].m_z = POOL_FLOAT(kZero);
        oppositeX = POOL_FLOAT(kOpposite) * x;
        self->spline[2].m_x = oppositeX;
        self->spline[2].m_y = height;
        self->spline[2].m_z = POOL_FLOAT(kZero);
        self->spline[3].m_x = oppositeX;
        self->spline[3].m_y = height;
        self->spline[3].m_z = POOL_FLOAT(kZero);
        self->t += rate * dt;
        mtBezierCurve(self->t, self->spline, &pos);
        static_cast<grGimmick*>(stage->getGround(self->groundIdx))->setPos(&pos);
        static_cast<grGimmick*>(stage->getGround(self->groundIdx))->setRot(&rot);
        self->e284.setPhase(2);
        self->unk9F5 = 1;
        self->unk9F8 = pos.m_x;
        self->unk9FC = pos.m_y;
        break;
    }
    case 2: {
        u32 advance = 1;
        if (self->unk740 != 0) {
            if (self->t >= 0.38f) {
                advance = 0;
                self->unk744 -= dt;
                if (self->unk744 < POOL_FLOAT(kZero)) {
                    self->unk744 = POOL_FLOAT(kZero);
                    self->unk740 = 0;
                }
            }
        }
        if (advance == 1) {
            self->t = self->t + rate * dt;
        }
        mtBezierCurve(self->t, self->spline, &pos);
        pos.m_y = POOL_FLOAT(kMinHeight) + self->unk990;
        if (pos.m_y < POOL_FLOAT(kMinHeight)) {
            pos.m_y = POOL_FLOAT(kMinHeight);
        }
        static_cast<grGimmick*>(stage->getGround(self->groundIdx))->setPos(&pos);
        self->unk9F8 = pos.m_x;
        self->unk9FC = pos.m_y;
        if (self->t >= 0.4f) {
            reinterpret_cast<stMelee*>(self)->playSeBasic(static_cast<SndID>(0x1CA7), POOL_FLOAT(kZero));
            self->e284.setPhase(3);
        }
        if (fn_8004E96C(g_GameGlobal) == 1) {
            i = 0;
            do {
                u8* p = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(stage->getGround(self->groundIdx)) + 0x15C);
                if (p[i + 0x1C] != 0) {
                    self->unk954[i] = 0;
                }
                i++;
            } while (i < 4);
        }
        break;
    }
    case 3: {
        self->t = self->t + rate * dt;
        if (self->t >= POOL_FLOAT(kEnd)) {
            self->t = POOL_FLOAT(kEnd);
        }
        mtBezierCurve(self->t, self->spline, &pos);
        pos.m_y = POOL_FLOAT(kMinHeight) + self->unk990;
        if (pos.m_y < POOL_FLOAT(kMinHeight)) {
            pos.m_y = POOL_FLOAT(kMinHeight);
        }
        static_cast<grGimmick*>(stage->getGround(self->groundIdx))->setPos(&pos);
        self->unk9F8 = pos.m_x;
        self->unk9FC = pos.m_y;
        if (fn_8004E96C(g_GameGlobal) == 1) {
            i = 0;
            do {
                u8* p = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(stage->getGround(self->groundIdx)) + 0x15C);
                if (p[i + 0x1C] != 0) {
                    self->unk954[i] = 0;
                }
                i++;
            } while (i < 4);
        }
        if (POOL_FLOAT(kEnd) == self->t) {
            static_cast<grMadein*>(stage->getGround(self->groundIdx))->endEntity();
            if (!self->e3DC.isEvent()) {
                self->unk9F5 = 0;
                self->e284.end();
            }
            return 1;
        }
        break;
    }
    default:
        break;
    }

    if (self->t > self->unk998) {
        float offset = self->unk990;
        float velocity = self->unk994;
        self->unk990 = (offset + velocity) - POOL_FLOAT(kGravity);
        self->unk994 = velocity * POOL_FLOAT(kDamping);
    }
    return 0;
}
