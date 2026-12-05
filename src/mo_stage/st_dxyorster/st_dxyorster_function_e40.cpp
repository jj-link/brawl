#include <nw4r/math/math_arithmetic.h>
#include <string.h>
#include <ft/ft_manager.h>

#pragma pool_data on
#pragma force_active on

extern "C" {
int fn_27_10B224(ftManager*, float*, void*, void*, int);
}

struct Vec3 {
    float x, y, z;
};

struct Obj {
    char pad[0x24];
    Vec3 a;
    char pad2[0xc];
    Vec3 b;
};

struct Self {
    char pad[0x158];
    Obj* obj;
    unsigned char* f15c;
    unsigned char* f160;
    float t164;
    float t168;
};

static inline int isZeroF(float f) {
    int r = 0;
    if ((float)(double)nw4r::math::FAbs(f) < 1e-5f)
        r = 1;
    return r;
}

static inline bool isZeroVec(const Vec3* v) {
    bool r = false;
    if (isZeroF(v->x) && isZeroF(v->y) && isZeroF(v->z))
        r = true;
    return r;
}

static inline int checkArea(char* buf, float* bounds, const Vec3& pos, float w, float h) {
    float y = pos.y;
    float cy = y - w;
    float x = pos.x;
    const float factor = 0.5f;
    bounds[0] = x - w * factor;
    bounds[1] = x + w * factor;
    bounds[2] = cy + h * factor;
    bounds[3] = cy - h * factor;
    return fn_27_10B224(g_ftManager, bounds, buf, 0, 1);
}

extern "C" void fn_76_E40(Self* self, float dt) {
    float v = self->t164 - dt;
    self->t164 = v;
    if (v < 0.0f)
        self->t164 = 0.0f;
    v = self->t168 - dt;
    self->t168 = v;
    if (v < 0.0f)
        self->t168 = 0.0f;

    if (0.0f == self->t164)
        *self->f15c = 1;
    else
        *self->f15c = 0;

    if (0.0f == self->t168)
        *self->f160 = 1;
    else
        *self->f160 = 0;

    if (isZeroVec(&self->obj->a) != true) {
        char buf[0x24];
        float bounds[4];
        Vec3 pos;
        memset(buf, 0, 0x24);
        pos = self->obj->a;
        float width0 = 10.0f;
        float height0 = 20.0f;
        if (checkArea(buf, bounds, pos, width0, height0) > 0)
            self->t164 = 5.0f;
        memset(buf, 0, 0x24);
        pos = self->obj->b;
        float width1 = 10.0f;
        float height1 = 20.0f;
        if (checkArea(buf, bounds, pos, width1, height1) > 0)
            self->t168 = 5.0f;
    }
}
