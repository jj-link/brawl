#include <mt/mt_vector.h>
#include <mt/mt_coll2d.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma section const_type ".rodata" ".rodata"

struct Environment {
    float x0, y0, x1, y1;
    char pad10[8];
    Vec2f left, right;
    float height;
    float f2c, f30, f34;
    Environment* parent;
    signed char kind, direction;
    char pad3e[2];
    unsigned int flags;
};

struct Script {
    float f0;
    char pad4[0xd8];
    float direction;
    char pade0[4];
    float e4, e8, ec, f0bound;
};

struct State {
    char pad0[0x50];
    unsigned int flags;
    char pad54[8];
    Vec2f pos;
    char pad64[0x1c];
    float facing;
    char pad84[0x38];
    Environment* env;
    char padc0[8];
    int player;
};

struct Input {
    char pad0[0x3c];
    unsigned short flags;
    char pad3e[4];
    signed char fighter;
    char pad43;
    Script* script;
    int mode;
    char pad4c[4];
    int action, timer;
    char pad58[4];
    short duration;
    char pad5e[0x32];
    char parameters[0x4c];
    unsigned char dc, dd, de, df;
    char pade0[0xa];
    unsigned char ea;
    char padeb[0x2b];
    unsigned short flags116;
};

struct Manager {
    char pad0[0x360];
    float left, right;
    char pad368[8];
    int mode;
};

extern "C" {
extern Manager* g_aiMgr;

State* fn_27_1F1F58(signed char*);
float fn_27_21F484(void*, State*);
float fn_27_21F45C(void*, State*);
float fn_27_21F434(void*, State*);
int fn_800418D0(clAABBox2D*, Vec2f*);
int fn_27_1EFE3C(Manager*, Environment*, Environment*, float, float, float, int);
int fn_27_1ED3D8(Manager*, const Vec2f&, const Vec2f&, int, int, int);
void fn_27_21062C(Script*, Environment*, void*, float, float);
int fn_27_20C514(State*);
int fn_27_20C540(State*);
float fn_27_20BCBC(State*, Vec2f*, float);
}

static inline const Vec2f& initVec(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
    return v;
}

static inline void copyVec(Vec2f& dst, const Vec2f& src) {
    dst.m_x = src.m_x;
    dst.m_y = src.m_y;
}

static inline void setBox(clAABBox2D& box, const Vec2f& lo, const Vec2f& hi) {
    box.m_unk1 = lo.m_x;
    box.m_unk3 = hi.m_x;
    box.m_unk2 = lo.m_y;
    box.m_unk4 = hi.m_y;
}

static inline Vec2f sumEndpoints(const Vec2f& lhs, const Vec2f& rhs) {
    float x0, x1, y0, y1;
    x0 = lhs.m_x;
    x1 = rhs.m_x;
    y0 = lhs.m_y;
    y1 = rhs.m_y;
    x0 += x1;
    y1 = y0 + y1;
    return Vec2f(x0, y1);
}

#define K(o) c##o

extern "C" void fn_27_200538(Input* self, Environment* env, void* arg2) {
    f32 k0 = 0.0f, k0x4 = 50.0f, k0x8 = 0.6000000238418579f, k0xc = -0.6000000238418579f;
    f32 k0x10 = 10.0f, k0x14 = 1.5f, k0x18 = 0.10000000149011612f, k0x1c = 30.0f;
    f32 k0x20 = 1.0f, k0x24 = 5.0f, k0x28 = 0.009999999776482582f, k0x2c = 90.0f;
    f32 k0x30 = 0.25f, k0x34 = 0.699999988079071f, k0x38 = 70.0f, k0x3c = 0.375f;
    f32 k0x40 = 100.0f, k0x44 = 20.0f, k0x48 = 15.0f, k0x4c = 0.5f;
    f32 k0x50 = 0.05000000074505806f, k0x54 = 4.0f, k0x58 = 998001.0f, k0x5c = 500.0f;
    f32 k0x60 = 12.0f, k0x64 = 0.8999999761581421f, k0x68 = 0.20000000298023224f, k0x6c = 400.0f;
    f32 k0x70 = 0.11874999850988388f, k0x74 = 80.0f, k0x78 = 120.0f, k0x7c = 0.015625f;
    f32 k0x80 = 0.30000001192092896f;
    f64 d088 = 5.0, d090 = 0.01;
    f32 k0x98 = -10.0f, k0x9c = 0.4000000059604645f, k0xa0 = 0.9900000095367432f, k0xa4 = 0.75f;
    f32 k0xa8 = 0.800000011920929f, k0xac = 0.3499999940395355f, k0xb0 = 0.949999988079071f, k0xb4 = 0.007000000216066837f;
    f32 k0xb8 = 2.0f, k0xbc = 40.0f, k0xc0 = 0.3199999928474426f, k0xc4 = 3.0f;
    f32 k0xc8 = 0.15000000596046448f, k0xcc = 0.550000011920929f, k0xd0 = 6.0f, k0xd4 = 8.0f;
    f32 k0xd8 = -20.0f, k0xdc = 200.0f, k0xe0 = 25.0f, k0xe4 = 96.0f;
    f32 k0xe8 = 0.004166666883975267f, k0xec = -0.5f, k0xf0 = 1.2999999523162842f, k0xf4 = -50.0f;
    f32 k0xf8 = 0.03999999910593033f, k0xfc = -1.0f, k0x100 = -0.10000000149011612f, k0x104 = 0.125f;
    f32 k0x108 = 0.02857142873108387f, k0x10c = 0.03750000149011612f, k0x110 = 0.015000000596046448f, k0x114 = 2500.0f;
    f32 k0x118 = 60.0f, k0x11c = 0.02199999988079071f, k0x120 = 0.00800000037997961f, k0x124 = -5.0f;
    f32 k0x128 = 0.014999999664723873f, k0x12c = -40.0f, k0x130 = 35.0f, k0x134 = -4.0f;
    f32 k0x138 = 0.00699999975040555f, k0x13c = 32.0f, k0x140 = 256.0f, k0x144 = 128.0f;
    f32 k0x148 = 28.0f, k0x14c = 0.00390625f, k0x150 = 0.0009765625f;
    f64 d158 = 4503601774854144.0, d160 = 4503599627370496.0;
    f32 k0x168 = 7.0f, k0x16c = 1.1754943508222875e-38f, k0x170 = -9.999999747378752e-06f, k0x174 = 0.0625f;
    f32 k0x178 = 150.0f, k0x17c = 0.0078125f;
    f64 d180 = 2.0, d188 = 2.5;
    f32 k0x190 = 1.100000023841858f;
#define c0 0.0f
#define c0x10 10.0f
#define c0x18 0.10000000149011612f
#define c0x20 1.0f
#define c0x24 5.0f
#define c0x44 20.0f
#define c0x48 15.0f
#define c0x4c 0.5f
#define c0x64 0.8999999761581421f
#define c0xa8 0.800000011920929f
#define c0xfc -1.0f
#define c0x118 60.0f
#define c0x190 1.100000023841858f
    clAABBox2D box;
    Vec2f dest;
    State* state = fn_27_1F1F58(&self->fighter);

    switch (static_cast<signed char>(nw4r::ut::Abs<int>(env->kind))) {
    case 16: {
        float dx = K(0x4c) * (K(0x190) * fn_27_21F484(self->parameters, state));
        float height;
        if (self->flags & 0x20)
            height = fn_27_21F45C(self->parameters, state);
        else
            height = fn_27_21F434(self->parameters, state);

        float dy = K(0xa8) * (K(0x64) * height);
        Vec2f lo, hi;
        setBox(box,
               initVec(lo, env->x0 - dx, env->y0 - dy),
               initVec(hi, env->x1 + dx, env->y1 + dy));

        Vec2f point(state->pos.m_x, state->pos.m_y);
        if (!fn_800418D0(&box, &point))
            break;

        int direction = state->facing > K(0) ? 1 : -1;
        env->direction = direction;
        env->kind = (signed char)(unsigned char)direction > 0 ? 17 : -17;
        env->parent = state->env;
        if ((self->flags116 & 2) && self->ea)
            self->flags |= 0x20;
    }
    default:
        if (env->parent != state->env) {
            float height;
            if (self->flags & 0x20)
                height = fn_27_21F45C(self->parameters, state);
            else
                height = fn_27_21F434(self->parameters, state);

            Manager* mgr = g_aiMgr;
            float width = fn_27_21F484(self->parameters, state);
            fn_27_1EFE3C(mgr, state->env, env,
                         state->pos.m_x, width, height, state->player);
        }
        break;
    case 15:
        break;
    }

    int sign = env->kind > 0 ? 1 : -1;
    int facing = env->direction;
    self->script->direction = static_cast<float>(facing);
    self->script->f0 = K(0);

    unsigned char extra;
    if (randi(100) < self->df)
        extra = self->de;
    else
        extra = 0;

    self->duration = (short)(self->dc + (extra + randi(self->dd + 1))) + 12;

    switch (g_aiMgr->mode) {
    case 8: {
        dest = sumEndpoints(env->left, env->right) * K(0x4c);
        if (!fn_27_1ED3D8(g_aiMgr, Vec2f(state->pos.m_x, state->pos.m_y),
                          Vec2f(state->pos.m_x, self->script->e4), 4, 0, 0))
            self->script->direction =
                dest.m_x >= state->pos.m_x ? K(0x20) : K(0xfc);
        break;
    }
    default:
        Environment* current = state->env;
        if (env == current) {
            if (self->mode == 7) {
                if (state->pos.m_x <
                    K(0x4c) * (env->right.m_x + env->left.m_x)) {
                    copyVec(dest, env->right);
                    self->script->direction = K(0x20);
                } else {
                    copyVec(dest, env->left);
                    self->script->direction = K(0xfc);
                }
            } else {
                dest = sumEndpoints(env->right, env->left) * K(0x4c);
                self->script->direction =
                    dest.m_x >= state->pos.m_x ? K(0x20) : K(0xfc);
            }
        } else {
            switch (static_cast<signed char>(nw4r::ut::Abs<int>(env->kind))) {
            case 3: {
                float b, a, leftDiff, d, c, rightDiff;
                a = env->left.m_x;
                b = current->left.m_x;
                leftDiff = b - a;
                c = env->right.m_x;
                d = current->right.m_x;
                rightDiff = d - c;
                float lo = nw4r::math::FSelect(leftDiff, b, a);
                float hi = nw4r::math::FSelect(rightDiff, c, d);
                if (sign > 0) {
                    if (lo < state->pos.m_x)
                        lo = state->pos.m_x;
                } else if (hi > state->pos.m_x) {
                    hi = state->pos.m_x;
                }
                dest.m_x = lo + (hi - lo) * randf();
                dest.m_y = env->height;
                break;
            }
            case 12:
                if (sign > 0)
                    dest = Vec2f(K(0x10) + current->right.m_x, env->height);
                else
                    dest = Vec2f(current->left.m_x - K(0x10), env->height);
                break;
            case 15:
            case 16: {
                Environment* parent = env->parent;
                float t = self->script->direction > K(0) ? K(0x64) : K(0x18);
                dest.m_x = parent->f2c * (K(0x20) - t) + parent->f34 * t;
                dest.m_y = *(float*)&parent->parent - K(0x10);
                self->flags |= 0x80;
                break;
            }
            default:
                if (sign > 0) {
                    if (static_cast<signed char>(
                            nw4r::ut::Abs<int>(env->kind)) == 17) {
                        self->flags |= 0x80;
                        dest = Vec2f(K(0x24) + env->right.m_x, env->right.m_y);
                    } else {
                        dest = Vec2f(env->right.m_x - K(0x10), env->right.m_y);
                    }

                    if (static_cast<signed char>(
                            nw4r::ut::Abs<int>(env->kind)) == 14) {
                        if (dest.m_y < state->env->f30)
                            dest.m_y = state->env->f30;
                    }
                } else {
                    if (static_cast<signed char>(
                            nw4r::ut::Abs<int>(env->kind)) == 17) {
                        self->flags |= 0x80;
                        dest = Vec2f(env->left.m_x - K(0x24), env->left.m_y);
                    } else {
                        dest = Vec2f(K(0x10) + env->left.m_x, env->left.m_y);
                    }

                    if (static_cast<signed char>(
                            nw4r::ut::Abs<int>(env->kind)) == 14) {
                        if (dest.m_y < state->env->f34)
                            dest.m_y = state->env->f34;
                    }
                }
                break;
            }
        }

        if (dest.m_x < K(0x118) + g_aiMgr->left)
            dest.m_x = K(0x118) + g_aiMgr->left;
        else if (dest.m_x > g_aiMgr->right - K(0x118))
            dest.m_x = g_aiMgr->right - K(0x118);
        break;
    }

    if (nw4r::math::FAbs(self->script->direction) < K(0x4c))
        self->script->direction =
            dest.m_x >= state->pos.m_x ? K(0x20) : K(0xfc);

    int flag = self->script->direction < K(0x20) ? 0x100 : 0x200;
    Environment* current = state->env;
    unsigned int flags = current->flags;
    if (!(flags & flag)) {
        if (!(dest.m_y < state->pos.m_y - K(0x20) && (flags & 0x20020))) {
            if (dest.m_x > current->right.m_x || dest.m_x < current->left.m_x) {
                float y = self->script->direction < K(0)
                              ? current->f30
                              : current->f34;
                if (dest.m_y < y)
                    dest.m_y = y;
            }
        }
    }

    fn_27_21062C(self->script, env, arg2, dest.m_x, dest.m_y);

    if (state->flags & 1) {
        if (static_cast<signed char>(nw4r::ut::Abs<int>(env->kind)) == 17)
            self->action = 60;
        else
            self->action = 23;
        self->timer = 0;
    } else {
        if ((fn_27_20C514(state) || fn_27_20C540(state)) &&
            state->pos.m_y > self->script->e4 &&
            state->pos.m_x > self->script->e8 - K(0x44) &&
            state->pos.m_x < K(0x44) + self->script->f0bound) {
            self->action = 22;
            self->timer = -60;
            return;
        }

        if (fn_27_1ED3D8(g_aiMgr, Vec2f(state->pos.m_x, K(0x10) + state->pos.m_y),
                         Vec2f(state->pos.m_x + K(0x48) * self->script->direction,
                               K(0x10) + state->pos.m_y), 24, 0, 0) &&
            randf() < K(0x4c)) {
            self->action = 24;
            self->timer = 13;
            return;
        }

        if (dest.m_y > state->pos.m_y) {
            if (g_aiMgr->mode != 5) {
                if (fn_27_1ED3D8(g_aiMgr, Vec2f(state->pos.m_x, state->pos.m_y),
                                 dest, 28, 0, 0)) {
                    self->action = 60;
                    self->timer = 0;
                    return;
                }
            }

            if (fn_27_20BCBC(state, &state->pos, self->script->direction) <
                    K(0x24) &&
                fn_27_20BCBC(state, &state->pos, -self->script->direction) >
                    K(0x48)) {
                self->action = 70;
                return;
            }
        }

        self->action = 22;
        self->timer = 0;
    }
}
