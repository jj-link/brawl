#include <types.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on
extern "C" int fn_10_DC38(Vec2f* v);

struct RO {
    float one;
    float zero;
    char pad[68];
    float factor;
    float epsilon;
};

struct Bounds {
    float left;
    float right;
    float top;
    float bottom;
};

struct Input {
    char pad[0x1dc];
    int index;
};

struct SelChar {
    char pad0[0x40];
    void* unk40;
    void* model;
    char pad48[0x48];
    Vec3f pos;
    Input* input;
    char padA0[0x24];
    bool moving;
    char padC5[7];
    float scale;
    int padD0;
    int d4;
    int d8;
};

union V2 {
    unsigned long long bits;
    Vec2f vec;
};

inline void getPos(SelChar* self, V2& out) {
    Vec2f p(self->pos.m_x, self->pos.m_y);
    __memcpy(&out, &p, 8);
}

inline int getMode(SelChar* self) {
    V2 v;
    V2 p;
    p.vec.m_y = self->pos.m_y;
    p.vec.m_x = self->pos.m_x;
    __memcpy(&v, &p, 8);
    return fn_10_DC38(&v.vec);
}

inline Vec2f mulD(const Vec2f& v, const RO& k, Vec2f& c) {
    c.m_x = v.m_x;
    c.m_y = v.m_y;
    Vec2f res;
    res.m_x = c.m_x * k.factor;
    res.m_y = c.m_y * k.factor;
    return res;
}

inline float clampF(float v, float lo, float hi) {
    float t = nw4r::math::FSelect(v - lo, v, lo);
    return nw4r::math::FSelect(t - hi, hi, t);
}

inline bool nearZero(float x, const RO* k) {
    bool result = false;
    if ((float)(double)nw4r::math::FAbs(x) < k->epsilon)
        result = true;
    return result;
}

inline bool isZero(const Vec2f& v, const RO* k) {
    bool result = false;
    if (nearZero(v.m_x, k)) {
        if (nearZero(v.m_y, k)) result = true;
    }
    return result;
}

extern "C" {
extern const RO lbl_10_rodata_7D0;
extern const Bounds lbl_10_rodata_828;
unsigned long long fn_10_1AE30(SelChar* self, int index);
void fn_801AAF04(void* obj, int idx, Matrix* mtx);
int fn_10_1B2A4(SelChar* self, int* out, int flag);
void fn_10_1B488(SelChar* self, int a, int b);

void fn_10_1ABF4(SelChar* self) {
    int target;
    const RO* ro = &lbl_10_rodata_7D0;
    const Bounds* b = &lbl_10_rodata_828;
    int tmp = 0;

    if (self->input->index < 0) {
        self->d4 = 0;
        self->d8 = 0;
        return;
    }

    Vec2f dir;
    Vec2f np;
    V2 vel;
    V2 raw;
    V2 pos;
    raw.bits = fn_10_1AE30(self, self->input->index);
    getPos(self, pos);
    vel.vec = mulD(raw.vec, *ro, dir);
    np.m_y = pos.vec.m_y + vel.vec.m_y;
    np.m_x = pos.vec.m_x + vel.vec.m_x;

    np.m_x = clampF(np.m_x, b->left, b->right);
    np.m_y = clampF(np.m_y, b->bottom, b->top);
    self->pos.m_x = np.m_x;
    self->pos.m_y = np.m_y;

    Vec3f scale, rot;
    float s = self->scale;
    scale.m_x = s;
    scale.m_y = s;
    scale.m_z = ro->one;
    rot.m_x = ro->zero;
    rot.m_y = ro->zero;
    rot.m_z = ro->zero;
    Matrix mtx;
    mtx.setSRT(scale, rot, self->pos);
    fn_801AAF04(self->model, 0, &mtx);

    self->moving = !isZero(vel.vec, ro);

    target = getMode(self);
    fn_10_1B488(self, target, fn_10_1B2A4(self, &tmp, 0));
}
}
