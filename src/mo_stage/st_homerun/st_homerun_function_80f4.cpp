#include <nw4r/math/math_arithmetic.h>
#include <types.h>
#pragma force_active on
struct Vec3 { float x, y, z; };
struct Obj {
    char pad[0x150];
    unsigned char state;
    char pad151[3];
    float timer;
    Vec3* src;
    Vec3* dest;
    char pad160[0x20];
    unsigned char count;
};
extern "C" void fn_88_80F4(Obj* self, float delta) {
    self->timer -= delta;
    if (self->timer < 0.0f)
        self->timer = 0.0f;
    switch (self->state) {
    case 2:
        break;
    case 0: {
        unsigned int flag = 0;
        int r0 = 0;
        if ((float)(double)nw4r::math::FAbs(self->src[0].x) < 1e-5f) r0 = 1;
        if (r0 != 0) {
            r0 = 0;
            if ((float)(double)nw4r::math::FAbs(self->src[0].y) < 1e-5f) r0 = 1;
            if (r0 != 0) {
                r0 = 0;
                if ((float)(double)nw4r::math::FAbs(self->src[0].z) < 1e-5f) r0 = 1;
                if (r0 != 0) flag = 1;
            }
        }
        if (flag == 1) return;
        self->dest[self->count] = self->src[self->count];
        if (self->count == 0) {
            self->dest[self->count].x = self->src[0].x - 125.0f;
            self->dest[self->count].x += 37.5f;
        } else {
            self->dest[self->count] = self->dest[self->count - 1];
            self->dest[self->count].x += 75.0f;
        }
        self->state = 1;
    }
    case 1:
        self->state = 2;
        break;
    }
}
