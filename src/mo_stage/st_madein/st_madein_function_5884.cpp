#include <gr/gr_tengan_event.h>
#include <gr/gr_madein.h>
#include <st/st_melee.h>
#include <ft/ft_manager.h>
#include <mt/mt_prng.h>

#pragma force_active on

struct Rates {
    float v[4];
};

extern "C" {
extern Rates lbl_65_rodata_140;
extern const float lbl_65_rodata_0;
}

struct Self {
    char pad0[0x284];
    grTenganEvent event;
    char pad330[0xac];
    grTenganEvent timer;
    char pad488[0x4cc];
    unsigned char result[4];
    char pad958[0x44];
    unsigned char choice;
    unsigned char state[12];
    unsigned char score[4];
    char pad9ad[0x47];
    unsigned char active[12];
    float pos[12][2];
};

extern "C" int fn_65_5884(Self* self) {
    stMelee* stage = (stMelee*)self;

    switch (self->event.getPhase()) {
    case 0: {
        unsigned int n = randi(3);
        if (n >= 2)
            n = 2;
        self->choice = n;
        ((grMadein*)stage->getGround(0x65))->startEntity();
        self->event.setPhase(self->event.getPhase() + 1);
        self->score[0] = 0;
        self->score[1] = 0;
        self->score[2] = 0;
        self->score[3] = 0;
        break;
    }

    case 1: {
        ((grMadein*)stage->getGround(self->choice + 0x62))->setMotion(0);
        ((grMadein*)stage->getGround(self->choice + 0x62))->startEntity();

        int count = 0;
        for (int i = 0; i < 4; i++) {
            if (g_ftManager->getEntryId(i) != -1)
                count++;
        }

        Vec3f pos;
        for (unsigned int i = 0; i < 12; i++) {
            Rates rates = lbl_65_rodata_140;
            int index = count - 1;
            if (index < 0)
                index = 0;

            if (randf() > rates.v[index])
                self->state[i] = 1;
            else
                self->state[i] = 0;

            stage->getGround(0x65)->getNodePosition(&pos, 0, i + 1);
            ((grMadein*)stage->getGround(i + 0x66))->setPos(&pos);
            ((grMadein*)stage->getGround(i + 0x66))->setMotion(self->state[i]);
            ((grMadein*)stage->getGround(i + 0x66))->startEntity();
            self->active[i] = 1;
            self->pos[i][0] = pos.m_x;
            self->pos[i][1] = pos.m_y;
        }

        self->event.setPhase(self->event.getPhase() + 1);
        break;
    }

    case 2:
        for (unsigned int i = 0; i < 12; i++) {
            if (self->state[i] >= 2) {
                if (self->state[i] == 3 &&
                    ((grMadein*)stage->getGround(i + 0x66))->isEndEntity() == true) {
                    ((grMadein*)stage->getGround(i + 0x66))->endEntity();
                    self->active[i] = 0;
                    self->state[i] = 4;
                }
            } else if (((grMadein*)stage->getGround(i + 0x66))->isHit()) {
                unsigned char* ground =
                    (unsigned char*)stage->getGround(i + 0x66);
                unsigned char* hit = *(unsigned char**)(ground + 0x160);
                self->score[*(int*)(hit + 0x38)]++;
                self->state[i]++;

                ((grMadein*)stage->getGround(i + 0x66))->setMotion(self->state[i]);
                ((grMadein*)stage->getGround(i + 0x66))->startEntity();

                if (self->state[i] == 2) {
                    unsigned int n = randi(2);
                    if (n >= 1)
                        n = 1;
                    stage->playSeBasic((SndID)(n + 0x1cb0), lbl_65_rodata_0);
                    ((grMadein*)stage->getGround(i + 0x66))->deleteHitPoint();
                    self->state[i] = 3;
                } else {
                    stage->playSeBasic((SndID)0x1caf, lbl_65_rodata_0);
                }
            }
        }
        break;
    }

    if (!self->timer.isEvent()) {
        self->result[3] = 0;
        self->result[2] = 0;
        self->result[1] = 0;
        self->result[0] = 0;

        ((grMadein*)stage->getGround(self->choice + 0x62))->endEntity();
        ((grMadein*)stage->getGround(0x65))->endEntity();

        bool all = 1;
        for (unsigned int i = 0; i < 12; i++) {
            ((grMadein*)stage->getGround(i + 0x66))->endEntity();
            if (self->state[i] < 3)
                all = 0;
        }

        if (all == 1) {
            unsigned char a = self->score[1];
            unsigned char b;
            unsigned char c = (unsigned char)((signed char*)self->score)[3];
            b = (unsigned char)((signed char*)self->score)[2];

            if (self->score[0] > a)
                a = self->score[0];
            if (a > b)
                b = a;
            if (b > c)
                c = b;

            unsigned int maximum = c;
            if (maximum != 0) {
                for (int j = 0; j < 4; j++) {
                    if (maximum == self->score[j])
                        self->result[j] = 1;
                }
            }
        }

        self->event.end();
    }

    return 0;
}
