#include <types.h>
#include <st/stage.h>
#include <gr/gr_gimmick.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

struct State {
    char pad[0xFD8];
    float angle;
    float direction;
    float speed;
    float left;
    float right;
    int mode;
    int previous;
    int count;
    int timer;
};

extern "C" void fn_80_25A0(State* s) {
    (void)0.0f;
    (void)1.0f;
    (void)0.66f;
    (void)0.5f;
    (void)0.75f;
    (void)0.9f;
    (void)30.0f;
    (void)60.0f;
    (void)-0.25f;
    (void)0.03f;
    (void)-2.0f;
    (void)2.0f;
    (void)10.0f;
    (void)3.0f;
    (void)120.0f;
    (void)200.0f;
    (void)4.0f;
    (void)4503601774854144.0;
    (void)1800.0f;
    (void)2450.0f;
    (void)400.0f;
    (void)16384.0f;
    (void)0.00390625f;
    (void)0.4f;
    (void)2900.0f;
    (void)3000.0f;
    (void)100.0f;
    (void)0.2f;
    (void)4100.0f;
    (void)1000.0f;
    (void)0.1f;
    (void)4400.0f;
    (void)5200.0f;
    (void)300.0f;
    (void)7000.0f;
    (void)2000.0f;
    (void)500.0f;
    (void)0.3f;
    (void)3600.0f;
    (void)150.0f;
    (void)6800.0f;
    (void)6970.0f;
    (void)7070.0f;

    Stage* stage = (Stage*)s;
    float absAngle = nw4r::ut::Abs(s->angle);
    float rem = absAngle - (int)(absAngle / 360.0f) * 360.0f;

    switch (s->mode) {
    case 0:
        if (s->count == 0) {
            int dir = s->angle < 0.0f ? 1 : -1;
            float d = (float)dir;
            s->direction = d;
            s->speed = 0.5f * d;
            if (rem <= 0.2f) {
                s->mode = 0;
                s->speed = 0.0f;
            }
        } else {
            if (s->left < s->right) {
                float diff = s->right - s->left;
                s->direction = 1.0f;
                s->speed = 0.3f * diff;
                if (s->speed >= 3.0f) {
                    s->speed = 3.0f;
                }
            } else {
                float diff = s->left - s->right;
                s->direction = -1.0f;
                s->speed = -0.3f * diff;
                if (s->speed <= -3.0f) {
                    s->speed = -3.0f;
                }
            }
        }
        break;

    case 1:
        if (s->timer == 0) {
            if (s->count == 0) {
                int dir = s->angle < 0.0f ? 1 : -1;
                float d = (float)dir;
                s->direction = d;
                s->speed = 0.5f * d;
                if (rem <= 0.2f) {
                    s->mode = 0;
                    s->speed = 0.0f;
                }
            } else {
                s->mode = 0;
            }
        } else {
            --s->timer;
            s->speed += 0.008f * -s->direction;
            if (nw4r::ut::Abs(s->speed) <= 0.008f) {
                s->speed = 0.0f;
            }
        }
        break;
    }

    s->angle += s->speed;
    Vec3f rot(0.0f, 0.0f, s->angle);
    ((grGimmick*)stage->getGround(9))->setRot(&rot);
    ((grGimmick*)stage->getGround(10))->setRot(&rot);
    ((grGimmick*)stage->getGround(11))->setRot(&rot);
    s->right = 0.0f;
    s->previous = s->count;
    s->count = 0;
    s->left = 0.0f;
}
