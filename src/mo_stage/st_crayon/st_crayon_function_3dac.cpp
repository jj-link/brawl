#include <types.h>
#include <gr/gr_calc_world_callback.h>
#include <math.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

struct Crayon {
    char pad0[0x150];
    float step;
    char pad1[0x18];
    int status;
    float x;
    float y;
    float vx;
    float vy;
    float duration;
    int state;
    int flip;
    float timer;
    float elapsed;
    float angle;
};

extern "C" {
void fn_56_46BC(void* self);
int fn_56_4A50(Vec2f* v);
extern int lbl_56_data_1118[];
}

extern "C" void fn_56_3DAC(Crayon* self, float delta) {
            grNodeCallbackData* q;
    float pool;
    pool = 0.0f;
    double poolDouble = 2.2250738585072014e-308 * 3.552713678800501e-15;
    poolDouble = 0.0;
    pool = 1.0f;
    pool = -1.0f;
    pool = 15.0f;
    pool = 0.5f;
    pool = 6.2831855f;
    pool = 360.0f;
    pool = 480.0f;
    pool = 100.0f;
    pool = 180.0f;
    pool = 0.25f;
    pool = 0.2f;
    pool = 60.0f;
    pool = 30.0f;
    pool = 150.0f;
    pool = -100.0f;
    pool = 20.0f;
    pool = 800.0f;
    pool = 16.0f;
    pool = 50.0f;
    pool = 0.01f;
    pool = -0.01f;
    pool = 1.5707964f;
    double bias = 4503601774854144.0;

    grCalcWorldCallBack* h = (grCalcWorldCallBack*)((char*)self + 0xd0);
    if (h == 0) {
        return;
    }

    float period = 60.0f;
    switch (self->state) {
    case 0: {
        fn_56_46BC(self);
        h->m_nodeCallbackDatas->m_pos.m_x = self->x;
        h->m_nodeCallbackDatas->m_pos.m_y = self->y;
        float r = randf();
        float duration = 30.0f + 150.0f * r;
        self->timer = 0.0f;
        self->elapsed = 0.0f;
        self->state = 2;
        self->duration = duration;
        break;
    }
    case 1: {
        h->m_nodeCallbackDatas->m_pos.m_x +=
            delta * (self->vx * (float)cos((double)self->angle));
        h->m_nodeCallbackDatas->m_pos.m_y +=
            delta * (self->vy * (float)sin((double)self->angle));
        if (h->m_nodeCallbackDatas->m_pos.m_x < 100.0f &&
            h->m_nodeCallbackDatas->m_pos.m_x > -100.0f &&
            h->m_nodeCallbackDatas->m_pos.m_y < 20.0f) {
            h->m_nodeCallbackDatas->m_pos.m_x -=
                self->vx * (float)cos((double)self->angle);
            h->m_nodeCallbackDatas->m_pos.m_y -=
                self->vy * (float)sin((double)self->angle);
            self->timer = 0.0f;
            self->state = 3;
        }
        if (self->timer >= self->duration) {
            self->state = 2;
            self->timer = 0.0f;
        }
        break;
    }
    case 2: {
        h->m_nodeCallbackDatas->m_pos.m_y -=
            delta * (0.2f * (float)sin(
                (double)(6.2831855f * self->timer / period)));
        if (self->elapsed >= 800.0f) {
            self->status = 11;
            self->timer = 0.0f;
            self->state = 0;
        } else if (self->timer >= period) {
            q = h->m_nodeCallbackDatas;
            Vec2f b;
            Vec2f a;
            a.m_y = q->m_pos.m_y;
            a.m_x = q->m_pos.m_x;
            __memcpy(&b, &a, sizeof(b));
            int idx = (int)(16.0f * randf());
            int off = lbl_56_data_1118[idx];
            int direction = fn_56_4A50(&b);
            float v = (float)(direction + off);
            self->angle = 6.2831855f * v / 360.0f;
            if (h->m_nodeCallbackDatas->m_pos.m_x < 100.0f &&
                h->m_nodeCallbackDatas->m_pos.m_x > -100.0f &&
                h->m_nodeCallbackDatas->m_pos.m_y < 50.0f &&
                h->m_nodeCallbackDatas->m_pos.m_y > 20.0f) {
                self->angle = 6.2831855f *
                    (float)(lbl_56_data_1118[(int)(16.0f * randf())] + 90) /
                    360.0f;
            }
            float c = (float)cos((double)self->angle);
            grCalcWorldCallBack* facingCallback =
                (grCalcWorldCallBack*)((unsigned int)self + 0xd0);
            if (facingCallback != 0) {
                if (c > 0.01f) {
                    if (0.0f != facingCallback->m_nodeCallbackDatas->m_rot.m_y &&
                        self->flip == 0) {
                        self->flip = 1;
                    }
                } else if (c < -0.01f) {
                    if (180.0f != facingCallback->m_nodeCallbackDatas->m_rot.m_y &&
                        self->flip == 0) {
                        self->flip = 1;
                    }
                }
            }
            float r = randf();
            float duration = 30.0f + 150.0f * r;
            self->timer = 0.0f;
            self->state = 1;
            self->duration = duration;
        }
        break;
    }
    case 3: {
        h->m_nodeCallbackDatas->m_pos.m_y -=
            delta * (0.2f * (float)sin(
                (double)(6.2831855f * self->timer / period)));
        if (self->elapsed >= 800.0f) {
            self->status = 11;
            self->timer = 0.0f;
            self->state = 0;
        } else if (self->timer >= period) {
            self->angle = 1.5707964f;
            float r = randf();
            float duration = 30.0f + 150.0f * r;
            self->timer = 0.0f;
            self->state = 1;
            self->duration = duration;
        }
        break;
    }
    }
    self->elapsed = self->elapsed + self->step;
}
