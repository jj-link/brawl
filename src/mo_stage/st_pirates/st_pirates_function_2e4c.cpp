#pragma force_active on
#include <mt/mt_prng.h>

struct Pirates {
    char pad[0x5e4];
    unsigned char state;
    char pad2[3];
    float timer;
    unsigned char selected;
    unsigned char flags[4];
};

extern "C" void fn_52_2E4C(Pirates* self, float delta) {
    float pool;
    pool = 0.0f;
    pool = 1.0f;
    pool = -0.01875f;
    pool = -0.008333334f;
    pool = -25.0f;
    pool = 500.0f;
    pool = 25.0f;
    pool = 480.0f;
    pool = -240.0f;
    pool = 240.0f;
    pool = 170.0f;
    pool = -20.0f;
    pool = 1440.0f;
    pool = 190.0f;
    pool = 0.25f;
    pool = 340.0f;
    pool = 80.0f;
    pool = 0.6f;
    pool = 470.0f;
    pool = 22.0f;
    pool = 1.1f;
    pool = 700.0f;
    pool = 960.0f;
    pool = 1920.0f;
    pool = 2400.0f;
    pool = 1500.0f;
    pool = 1020.0f;
    pool = 1100.0f;
    pool = 1430.0f;
    pool = 320.0f;
    pool = 1.0f / 3.0f;
    pool = 2.0f / 3.0f;
    pool = 0.35f;
    pool = 0.7f;
    pool = -40.0f;
    pool = 40.0f;
    pool = 20.0f;
    pool = 100.0f;
    pool = -500.0f;
    pool = 50.0f;
    pool = 0.5f;
    pool = 10.666667f;
    pool = 600.0f;
    pool = 0.75f;
    self->timer -= delta;
    if (self->timer < 0.0f)
        self->timer = 0.0f;

    switch (self->state) {
    case 0:
        self->state = 1;
        self->timer = 600.0f;
        break;
    case 1:
        if (0.0f == self->timer) {
            float r = randf();
            if (r < 0.25f)
                self->selected = 0;
            else if (r < 0.5f)
                self->selected = 1;
            else if (r < 0.75f)
                self->selected = 2;
            else
                self->selected = 3;

            self->flags[self->selected] = 0;
            self->state = 2;
        }
        break;
    case 2:
        if (self->flags[self->selected] != 0)
            self->state = 0;
        break;
    }
}
