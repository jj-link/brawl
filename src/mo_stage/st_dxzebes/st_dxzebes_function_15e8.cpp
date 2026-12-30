#include <types.h>
#include <st/st_melee.h>
#include <gr/gr_madein.h>
#include <ec/ec_mgr.h>
#include <mt/mt_prng.h>
#pragma force_active on

namespace {

struct Entry {
    u8 state; char p1; s16 timer;
    f32 x, y; char pad[8]; f32 cur, target; grMadein* gr;
};
struct Self : stMelee {
    char pad[0x220 - sizeof(stMelee)];
    Entry e[20];
};
struct PlatformConstants {
    char pad_0[0x28];
    float neutral;
    char pad_2c[0x30];
    float z;
    char pad_60[0xc0];
    float step;
    float searchDistanceSquared;
};

} // namespace

extern "C" {
extern const PlatformConstants lbl_84_rodata_0;
extern char lbl_84_data_1C8[];
}
#define ENTRY (*(self->e + (offset >> 5)))
extern "C" int fn_84_15E8(Self& stage, int idx) {
    Self* self = &stage;
    const PlatformConstants& k = lbl_84_rodata_0;
    const int offset = idx * sizeof(Entry);
    Entry& selected = *(self->e + (offset >> 5));
    Entry* e = &selected;
    int result = 0;
    if (e->state != 0 && e->gr != 0) {
        float d = e->target - e->cur;
        float step = k.step;
        if (d > step) e->cur = e->cur + step;
        else if (d < -step) e->cur = e->cur - step;
        else e->cur = e->target;
        switch (e->state) {
        case 3: {
            if (ENTRY.timer-- < 0) {
                Vec3f p; p.m_x = ENTRY.x; p.m_y = ENTRY.y; p.m_z = k.z;
                self->playSeBasic(snd_se_stage_Zebes_cellbreak, k.neutral);
                e->state = 0;
                e->gr->endEntity();
            }
            break;
        }
        case 2: {
            Vec3f p; p.m_x = ENTRY.x; p.m_y = ENTRY.y; p.m_z = k.z;
            e->state = 0;
            ENTRY.gr->endEntity();
            g_ecMgr->setParent(g_ecMgr->setEffect(ef_ptc_stg_dx_zebes_haretu), *ENTRY.gr->m_sceneModels, lbl_84_data_1C8, false);
            if (idx < 7 && idx != 0 && idx != 6) {
                int i;
                float best = k.searchDistanceSquared;
                int bi = -1;
                for (i = 7; i < 20; i++) {
                    if (self->e[i].state == 1) {
                        float dx = self->e[i].x - ENTRY.x;
                        float dy = self->e[i].y - ENTRY.y;
                        float dd = dx * dx + dy * dy;
                        if (dd < best) { bi = i; best = dd; }
                    }
                }
                if (bi != -1) {
                    e->state = self->e[bi].state;
                    e->cur = self->e[bi].cur;
                    e->target = self->e[bi].target;
                    ENTRY.gr->setMotionRatio(k.neutral);
                    ENTRY.gr->setMotionFrame(k.neutral, 0);
                    ENTRY.gr->startEntityAutoLoop();
                    self->e[bi].state = 0;
                    self->e[bi].gr->endEntity();
                } else {
                    for (i = 7; i < 20; i++) {
                        if (i != 0 && i != 6 && self->e[i].state == 1) {
                            self->e[i].state = 3;
                            self->e[i].timer = randi(60) + 10;
                        }
                    }
                    result = 1;
                }
            }
            break;
        }
        }
    }
    return result;
}
