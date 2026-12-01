#include <types.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_trig.h>
#include <mt/mt_prng.h>

#pragma force_active on

using namespace nw4r::math;

struct Bounds {
    char pad00[0x2C];
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
};

struct Body {
    char pad00[0x34];
    VEC3 pos;
    char pad40[0x70];
    f32 weight;
};

struct Ctx {
    char pad00[0x48];
    f32 scale;
    char pad4C[0x0C];
    f32 phase;
    u32 lastFrame;
    u32 lastValue;
    s32 counter;
    u8 flag;
};

struct Params {
    u16 type;
    u16 pad02;
    f32 a4;
    f32 a8;
    f32 aC;
    f32 a10;
    f32 a14;
    char pad18[4];
    s32 count;
};

extern "C" {
f32 fn_801ED04C(const VEC3*);
void fn_801ED008(const VEC3*, VEC3*);
f32 fn_8004E8F0(int);
unsigned int __cvt_fp2unsigned(f32);

extern int g_GameGlobal;
extern const f32 lbl_805A1BB8;
extern const f32 lbl_805A1BBC;
extern const f32 lbl_805A1C10;
extern const f32 lbl_805A1C60;
extern const f32 lbl_805A1C64;
extern const f32 lbl_805A1C68;
extern const f32 lbl_805A1C6C;
extern const f32 lbl_805A1C70;
extern const f32 lbl_805A1C74;
extern const f32 lbl_805A1C78;
extern const f32 lbl_805A1C7C;
extern const f32 lbl_805A1C80;
extern const f32 lbl_805A1C84;
extern const f32 lbl_805A1C88;
extern const f32 lbl_805A1C8C;
extern const f32 lbl_805A1C90;
extern const f32 lbl_805A1C94;
}

static inline void scaleInv(VEC3& v, f32 x) {
    v *= lbl_805A1BBC / x;
}

extern "C" f32 fn_800895B4(
    Ctx* self, Body* body, Bounds* bounds, Params* params, VEC3* out)
{
    VEC3 dir;
    VEC3 v;
    VEC3 offset;
    f32 angle, f30, f29;
    f32 radius = lbl_805A1BB8;
    angle = radius;
    s32 special = 0;
    dir.z = radius;

    if (params->type == 0xD && lbl_805A1C60 == params->a8) {
        special = 1;
        VEC2 center;
        center.y = radius;
        center.x = bounds->x0 + bounds->x1;
        center.x *= lbl_805A1C10;
        center.y = bounds->y0 + bounds->y1;
        center.y *= lbl_805A1C10;
        dir.x = body->pos.x - center.x;
        dir.y = body->pos.y - center.y;
        f32 len = fn_801ED04C(&dir);
        if (lbl_805A1BB8 != len) {
            fn_801ED008(&dir, &dir);
        }
        radius = params->a4 + len * params->a14;
        if (radius < lbl_805A1BB8) {
            radius = lbl_805A1BB8;
        }
    }

    if (!special) {
        radius = params->a4;
        angle = lbl_805A1C64 * params->a8;
    }

    radius *= lbl_805A1C68;
    s32 count = params->count;
    f30 = params->aC;
    f29 = params->a10;
    if (count > 100) {
        count = 100;
    } else if (count < 0) {
        count = 0;
    }

    if (!special) {
        dir.x = mtCosf(angle);
        dir.y = mtSinf(angle);
    }
    VEC3 original;
    original.x = dir.x;
    original.y = dir.y;
    original.z = dir.z;
    dir *= radius;

    u32 frame = (u32)fn_8004E8F0(g_GameGlobal);
    f32 f27 = lbl_805A1BB8;
    u32 r29 = 0;

    if (f30 >= lbl_805A1BBC) {
        u32 last = self->lastFrame;
        u32 elapsed = frame - last;
        s32 absSum = (s32)(body->pos.x + body->pos.y);
        if (absSum < 0) absSum = -absSum;

        if (frame - last >= (u32)(f30 * self->phase) || frame < last) {
            self->phase = self->phase + lbl_805A1C6C * f30 * randf() - lbl_805A1C70 * f30;
            if (self->phase < lbl_805A1C70 * (f32)(100 - count)) {
                self->phase = lbl_805A1C70 * (f32)(100 - count);
            } else if (lbl_805A1C70 * (f32)(count + 100) < self->phase) {
                self->phase = lbl_805A1C70 * (f32)(count + 100);
            }
            self->lastFrame = frame;
            r29 = 0;
        } else {
            u32 mod = (u32)f30;
            u32 q = ((u32)absSum * (u32)(f30 * self->phase)) /
                (u32)(s32)(lbl_805A1C74 * f29);
            r29 = (elapsed + q) % mod;
        }

        f29 *= self->phase;
        angle = lbl_805A1C64 *
            (f32)((r29 * 0x168) / (u32)(f30 * self->phase));
        f32 unused = lbl_805A1C64 *
            (f32)(((frame % (u32)(lbl_805A1C78 * f30)) * 0x168) / (u32)(lbl_805A1C78 * f30));
        special = frame % __cvt_fp2unsigned(lbl_805A1C7C * f30);
        f27 = lbl_805A1C64 *
            (f32)(((u32)special * 0x168) / __cvt_fp2unsigned(lbl_805A1C7C * f30));
    } else {
        angle = f27;
    }

    if (lbl_805A1C80 == f30) {
        self->flag = 1;
    } else if (lbl_805A1C84 == f30) {
        self->flag = 1;
    } else if (lbl_805A1C88 == f30) {
        self->flag = 1;
    } else {
        u32 lastValue = self->lastValue;
        u32 threshold = (u32)self->counter + r29 % 10;
        if ((frame - lastValue) >= threshold || frame < lastValue) {
            self->lastValue = frame;
            if (self->flag != 0) {
                f32 t = lbl_805A1BBC * randf();
                t = lbl_805A1BBC - t * t;
                self->counter = randi((s32)(lbl_805A1C10 * (t * f30))) + 4;
                self->flag = 0;
            } else {
                s32 n = (s32)f30;
                self->counter = randi(n * 4 - n);
                self->flag = 1;
            }
        }
    }

    if (self->flag == 0) {
        VEC3 zero;
        zero.x = lbl_805A1BB8;
        zero.y = lbl_805A1BB8;
        zero.z = lbl_805A1BB8;
        out->x = zero.x;
        out->y = zero.y;
        out->z = zero.z;
        return radius + f29;
    }

    v.x = mtCosf(angle);
    v.y = mtSinf(angle);
    v.z = lbl_805A1BB8;
    v *= f29 * (lbl_805A1BBC + lbl_805A1C8C * mtCosf(f27));

    if (!(frame & 1)) {
        offset.z = lbl_805A1BB8;
        if (count > 1) {
            s32 n = randi(count * count);
            s32 half = count / 2;
            offset.x = (f32)(((n / count) % count) - half);
            offset.y = (f32)((n % count) - half);
            scaleInv(offset, lbl_805A1C90);
        } else {
            offset = VEC3(lbl_805A1BB8, lbl_805A1BB8, lbl_805A1BB8);
        }
        dir += v + offset;
    } else {
        dir += v;
    }

    if (lbl_805A1BB8 != body->weight) {
        scaleInv(dir, body->weight);
    } else {
        scaleInv(dir, lbl_805A1C94);
    }
    *out = dir * self->scale;
    return radius + f29;
}
